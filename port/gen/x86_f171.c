#include "x86rt.h"
#include "x86_funcs.h"

void F_006447f0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6447f0: fld qword ptr [esp + 8]
  y1=(rt_f64(R64((uint32_t)(esp+0x8u))));
  // 0x6447f4: fld qword ptr [esp + 0x10]
  y2=(rt_f64(R64((uint32_t)(esp+0x10u))));
  // 0x6447f8: fld st(1)
  { double v=y1; y3=(v); }
  // 0x6447fa: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x6447fc: fsub qword ptr [0x68f100]
  { double v=rt_f64(R64((uint32_t)(0x68f100u))); y3=y3-v; }
  // 0x644802: fabs 
  y3=fabs(y3);
  // 0x644804: fcomp qword ptr [0x694b28]
  { double v=rt_f64(R64((uint32_t)(0x694b28u))); rt_fcom(c, y3, v); (void)0; }
  // 0x64480a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x64480c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64480f: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x644813: jne 0x644819
  if ((fr!=0)) goto L_00644819;
  // 0x644815: or byte ptr [eax + 0x61], 0x20
  { uint32_t r=R8((uint32_t)(eax+0x61u))|0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x61u),r); }
L_00644819:;
  // 0x644819: fstp dword ptr [eax + 0x130]
  W32((uint32_t)(eax+0x130u), rt_u32f((float)y2)); (void)0;
  // 0x64481f: fstp dword ptr [eax + 0x134]
  W32((uint32_t)(eax+0x134u), rt_u32f((float)y1)); (void)0;
  // 0x644825: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00644838(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x644838: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x64483c: or byte ptr [eax + 0x61], 0x10
  { uint32_t r=R8((uint32_t)(eax+0x61u))|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x61u),r); }
  // 0x644840: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00644841(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x644841: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x644845: or byte ptr [eax + 0x61], 0x10
  { uint32_t r=R8((uint32_t)(eax+0x61u))|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x61u),r); }
  // 0x644849: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0064484a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x64484a: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x64484e: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x644852: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x644853: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x644855: test byte ptr [eax + 0x61], 0x10
  { uint32_t r=R8((uint32_t)(eax+0x61u))&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x644859: je 0x644896
  if ((fr==0)) goto L_00644896;
  // 0x64485b: mov dl, byte ptr [ecx + 0x19]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x19u)))&0xffu);
  // 0x64485e: cmp dl, 3
  { uint32_t a=(edx&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644861: jne 0x644879
  if ((fa!=fb)) goto L_00644879;
  // 0x644863: cmp word ptr [eax + 0x10a], bx
  { uint32_t a=R16((uint32_t)(eax+0x10au)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64486a: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x64486d: lea edx, [edx*4 + 2]
  edx=(uint32_t)((uint32_t)(edx*4u+0x2u));
  // 0x644874: mov byte ptr [ecx + 0x19], dl
  W8((uint32_t)(ecx+0x19u),(edx&0xffu));
  // 0x644877: jmp 0x64488e
  goto L_0064488e;
L_00644879:;
  // 0x644879: cmp word ptr [eax + 0x10a], bx
  { uint32_t a=R16((uint32_t)(eax+0x10au)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644880: je 0x644888
  if ((fa==fb)) goto L_00644888;
  // 0x644882: or dl, 4
  { uint32_t r=(edx&0xffu)|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x644885: mov byte ptr [ecx + 0x19], dl
  W8((uint32_t)(ecx+0x19u),(edx&0xffu));
L_00644888:;
  // 0x644888: cmp byte ptr [ecx + 0x18], 8
  { uint32_t a=R8((uint32_t)(ecx+0x18u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64488c: jae 0x644892
  if ((fa>=fb)) goto L_00644892;
L_0064488e:;
  // 0x64488e: mov byte ptr [ecx + 0x18], 8
  W8((uint32_t)(ecx+0x18u),0x8u);
L_00644892:;
  // 0x644892: mov word ptr [ecx + 0x16], bx
  W16((uint32_t)(ecx+0x16u),(ebx&0xffffu));
L_00644896:;
  // 0x644896: test byte ptr [eax + 0x61], 0x20
  { uint32_t r=R8((uint32_t)(eax+0x61u))&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64489a: je 0x6448a5
  if ((fr==0)) goto L_006448a5;
  // 0x64489c: mov edx, dword ptr [eax + 0x130]
  edx=(uint32_t)(R32((uint32_t)(eax+0x130u)));
  // 0x6448a2: mov dword ptr [ecx + 0x28], edx
  W32((uint32_t)(ecx+0x28u),edx);
L_006448a5:;
  // 0x6448a5: test byte ptr [eax + 0x61], 4
  { uint32_t r=R8((uint32_t)(eax+0x61u))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6448a9: je 0x6448b5
  if ((fr==0)) goto L_006448b5;
  // 0x6448ab: cmp byte ptr [ecx + 0x18], 0x10
  { uint32_t a=R8((uint32_t)(ecx+0x18u)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6448af: jne 0x6448b5
  if ((fa!=fb)) goto L_006448b5;
  // 0x6448b1: mov byte ptr [ecx + 0x18], 8
  W8((uint32_t)(ecx+0x18u),0x8u);
L_006448b5:;
  // 0x6448b5: test byte ptr [eax + 0x60], 0x40
  { uint32_t r=R8((uint32_t)(eax+0x60u))&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6448b9: je 0x6448da
  if ((fr==0)) goto L_006448da;
  // 0x6448bb: mov dl, byte ptr [ecx + 0x19]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x19u)))&0xffu);
  // 0x6448be: cmp dl, 2
  { uint32_t a=(edx&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6448c1: je 0x6448c8
  if ((fa==fb)) goto L_006448c8;
  // 0x6448c3: cmp dl, 6
  { uint32_t a=(edx&0xffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6448c6: jne 0x6448da
  if ((fa!=fb)) goto L_006448da;
L_006448c8:;
  // 0x6448c8: cmp dword ptr [eax + 0x174], ebx
  { uint32_t a=R32((uint32_t)(eax+0x174u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6448ce: je 0x6448da
  if ((fa==fb)) goto L_006448da;
  // 0x6448d0: cmp byte ptr [ecx + 0x18], 8
  { uint32_t a=R8((uint32_t)(ecx+0x18u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6448d4: jne 0x6448da
  if ((fa!=fb)) goto L_006448da;
  // 0x6448d6: mov byte ptr [ecx + 0x19], 3
  W8((uint32_t)(ecx+0x19u),0x3u);
L_006448da:;
  // 0x6448da: test byte ptr [eax + 0x60], 4
  { uint32_t r=R8((uint32_t)(eax+0x60u))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6448de: je 0x6448ea
  if ((fr==0)) goto L_006448ea;
  // 0x6448e0: cmp byte ptr [ecx + 0x18], 8
  { uint32_t a=R8((uint32_t)(ecx+0x18u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6448e4: jae 0x6448ea
  if ((fa>=fb)) goto L_006448ea;
  // 0x6448e6: mov byte ptr [ecx + 0x18], 8
  W8((uint32_t)(ecx+0x18u),0x8u);
L_006448ea:;
  // 0x6448ea: mov dl, byte ptr [ecx + 0x19]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x19u)))&0xffu);
  // 0x6448ed: cmp dl, 3
  { uint32_t a=(edx&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6448f0: je 0x6448fd
  if ((fa==fb)) goto L_006448fd;
  // 0x6448f2: test dl, 2
  { uint32_t r=(edx&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6448f5: je 0x6448fd
  if ((fr==0)) goto L_006448fd;
  // 0x6448f7: mov byte ptr [ecx + 0x1d], 3
  W8((uint32_t)(ecx+0x1du),0x3u);
  // 0x6448fb: jmp 0x644901
  goto L_00644901;
L_006448fd:;
  // 0x6448fd: mov byte ptr [ecx + 0x1d], 1
  W8((uint32_t)(ecx+0x1du),0x1u);
L_00644901:;
  // 0x644901: test dl, 4
  { uint32_t r=(edx&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x644904: je 0x644909
  if ((fr==0)) goto L_00644909;
  // 0x644906: inc byte ptr [ecx + 0x1d]
  { uint32_t r=(R8((uint32_t)(ecx+0x1du))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ecx+0x1du),r); }
L_00644909:;
  // 0x644909: test byte ptr [eax + 0x61], 0x80
  { uint32_t r=R8((uint32_t)(eax+0x61u))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64490d: je 0x64491b
  if ((fr==0)) goto L_0064491b;
  // 0x64490f: cmp dl, 2
  { uint32_t a=(edx&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644912: je 0x644918
  if ((fa==fb)) goto L_00644918;
  // 0x644914: cmp dl, bl
  { uint32_t a=(edx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644916: jne 0x64491b
  if ((fa!=fb)) goto L_0064491b;
L_00644918:;
  // 0x644918: inc byte ptr [ecx + 0x1d]
  { uint32_t r=(R8((uint32_t)(ecx+0x1du))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ecx+0x1du),r); }
L_0064491b:;
  // 0x64491b: mov al, byte ptr [ecx + 0x18]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x18u)))&0xffu);
  // 0x64491e: imul byte ptr [ecx + 0x1d]
  { int32_t p=(int32_t)(int8_t)eax*(int8_t)R8((uint32_t)(ecx+0x1du)); eax=(eax&0xffff0000u)|((uint32_t)(p)&0xffffu); cf=of=(p!=(int8_t)p); }
  // 0x644921: mov byte ptr [ecx + 0x1e], al
  W8((uint32_t)(ecx+0x1eu),(eax&0xffu));
  // 0x644924: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x644927: imul eax, dword ptr [ecx]
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)R32((uint32_t)(ecx)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x64492a: add eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64492d: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x644930: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x644933: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x644934: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00644935(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x644935: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x644936: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x644938: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x644939: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x64493a: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x64493d: mov cl, byte ptr [ebx + 9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x9u)))&0xffu);
  // 0x644940: cmp cl, 8
  { uint32_t a=(ecx&0xffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644943: jae 0x644a42
  if ((fa>=fb)) goto L_00644a42;
  // 0x644949: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x64494b: movzx ecx, cl
  ecx=(uint32_t)((ecx&0xffu));
  // 0x64494e: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x64494f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x644950: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x644951: je 0x6449e9
  if (zf) goto L_006449e9;
  // 0x644957: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644958: je 0x6449a8
  if (zf) goto L_006449a8;
  // 0x64495a: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x64495b: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x64495c: jne 0x644a28
  if (!zf) goto L_00644a28;
  // 0x644962: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x644965: lea ecx, [eax - 1]
  ecx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x644968: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x64496a: shr esi, 1
  { uint32_t n=0x1u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x64496c: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x64496e: and ecx, 1
  { uint32_t r=ecx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644971: lea edi, [eax + edx - 1]
  edi=(uint32_t)((uint32_t)(eax+edx+0xffffffffu));
  // 0x644975: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x644977: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x64497a: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x64497b: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x64497d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64497f: jbe 0x644a28
  if ((fr==0)) goto L_00644a28;
  // 0x644985: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00644988:;
  // 0x644988: mov bl, byte ptr [esi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x64498a: mov cl, dl
  ecx=(ecx&0xffffff00u)|((uint32_t)((edx&0xffu))&0xffu);
  // 0x64498c: shr bl, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(ebx&0xffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x64498e: and bl, 0xf
  { uint32_t r=(ebx&0xffu)&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x644991: cmp edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644994: mov byte ptr [edi], bl
  W8((uint32_t)(edi),(ebx&0xffu));
  // 0x644996: jne 0x64499d
  if ((fa!=fb)) goto L_0064499d;
  // 0x644998: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x64499a: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x64499b: jmp 0x6449a0
  goto L_006449a0;
L_0064499d:;
  // 0x64499d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x64499f: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
L_006449a0:;
  // 0x6449a0: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6449a1: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6449a4: jne 0x644988
  if (!zf) goto L_00644988;
  // 0x6449a6: jmp 0x644a25
  goto L_00644a25;
L_006449a8:;
  // 0x6449a8: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6449ab: lea ecx, [eax - 1]
  ecx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x6449ae: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x6449b0: shr esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x6449b3: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6449b5: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6449b8: lea edi, [eax + edx - 1]
  edi=(uint32_t)((uint32_t)(eax+edx+0xffffffffu));
  // 0x6449bc: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x6449be: shl ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6449c0: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x6449c1: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6449c3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6449c5: jbe 0x644a28
  if ((fr==0)) goto L_00644a28;
  // 0x6449c7: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_006449ca:;
  // 0x6449ca: mov bl, byte ptr [esi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x6449cc: mov cl, dl
  ecx=(ecx&0xffffff00u)|((uint32_t)((edx&0xffu))&0xffu);
  // 0x6449ce: shr bl, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(ebx&0xffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x6449d0: and bl, 3
  { uint32_t r=(ebx&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x6449d3: cmp edx, 6
  { uint32_t a=edx, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6449d6: mov byte ptr [edi], bl
  W8((uint32_t)(edi),(ebx&0xffu));
  // 0x6449d8: jne 0x6449df
  if ((fa!=fb)) goto L_006449df;
  // 0x6449da: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6449dc: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6449dd: jmp 0x6449e1
  goto L_006449e1;
L_006449df:;
  // 0x6449df: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6449e0: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_006449e1:;
  // 0x6449e1: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6449e2: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6449e5: jne 0x6449ca
  if (!zf) goto L_006449ca;
  // 0x6449e7: jmp 0x644a25
  goto L_00644a25;
L_006449e9:;
  // 0x6449e9: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6449ec: lea ecx, [eax - 1]
  ecx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x6449ef: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x6449f1: shr esi, 3
  { uint32_t n=0x3u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x6449f4: add esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6449f6: lea edi, [eax + edx - 1]
  edi=(uint32_t)((uint32_t)(eax+edx+0xffffffffu));
  // 0x6449fa: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x6449fc: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6449ff: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x644a00: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x644a02: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x644a04: jbe 0x644a28
  if ((fr==0)) goto L_00644a28;
  // 0x644a06: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00644a09:;
  // 0x644a09: mov bl, byte ptr [esi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x644a0b: mov cl, dl
  ecx=(ecx&0xffffff00u)|((uint32_t)((edx&0xffu))&0xffu);
  // 0x644a0d: shr bl, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(ebx&0xffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x644a0f: and bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x644a12: cmp edx, 7
  { uint32_t a=edx, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644a15: mov byte ptr [edi], bl
  W8((uint32_t)(edi),(ebx&0xffu));
  // 0x644a17: jne 0x644a1e
  if ((fa!=fb)) goto L_00644a1e;
  // 0x644a19: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x644a1b: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x644a1c: jmp 0x644a1f
  goto L_00644a1f;
L_00644a1e:;
  // 0x644a1e: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_00644a1f:;
  // 0x644a1f: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644a20: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x644a23: jne 0x644a09
  if (!zf) goto L_00644a09;
L_00644a25:;
  // 0x644a25: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_00644a28:;
  // 0x644a28: mov cl, byte ptr [ebx + 0xa]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0xau)))&0xffu);
  // 0x644a2b: mov dl, cl
  edx=(edx&0xffffff00u)|((uint32_t)((ecx&0xffu))&0xffu);
  // 0x644a2d: movzx ecx, cl
  ecx=(uint32_t)((ecx&0xffu));
  // 0x644a30: shl dl, 3
  { uint32_t n=0x3u, a=(edx&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x644a33: imul ecx, eax
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x644a36: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x644a37: mov byte ptr [ebx + 9], 8
  W8((uint32_t)(ebx+0x9u),0x8u);
  // 0x644a3b: mov byte ptr [ebx + 0xb], dl
  W8((uint32_t)(ebx+0xbu),(edx&0xffu));
  // 0x644a3e: mov dword ptr [ebx + 4], ecx
  W32((uint32_t)(ebx+0x4u),ecx);
  // 0x644a41: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00644a42:;
  // 0x644a42: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x644a43: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x644a44: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00644a45(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x644a45: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x644a46: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x644a48: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x644a4b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x644a4c: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x644a4f: mov al, byte ptr [esi + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x8u)))&0xffu);
  // 0x644a52: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644a54: je 0x644bb9
  if ((fa==fb)) goto L_00644bb9;
  // 0x644a5a: and dword ptr [ebp + 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x644a5e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x644a5f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x644a60: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x644a62: test al, 2
  { uint32_t r=(eax&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x644a64: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x644a67: je 0x644a8f
  if ((fr==0)) goto L_00644a8f;
  // 0x644a69: movzx ecx, byte ptr [esi + 9]
  ecx=(uint32_t)(R8((uint32_t)(esi+0x9u)));
  // 0x644a6d: movzx ebx, byte ptr [eax]
  ebx=(uint32_t)(R8((uint32_t)(eax)));
  // 0x644a70: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x644a72: sub edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x644a74: movzx ebx, byte ptr [eax + 1]
  ebx=(uint32_t)(R8((uint32_t)(eax+0x1u)));
  // 0x644a78: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x644a7a: movzx ebx, byte ptr [eax + 2]
  ebx=(uint32_t)(R8((uint32_t)(eax+0x2u)));
  // 0x644a7e: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x644a81: movzx ecx, byte ptr [esi + 9]
  ecx=(uint32_t)(R8((uint32_t)(esi+0x9u)));
  // 0x644a85: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x644a87: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x644a89: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x644a8c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x644a8d: jmp 0x644a9c
  goto L_00644a9c;
L_00644a8f:;
  // 0x644a8f: movzx edx, byte ptr [esi + 9]
  edx=(uint32_t)(R8((uint32_t)(esi+0x9u)));
  // 0x644a93: movzx ecx, byte ptr [eax + 3]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x3u)));
  // 0x644a97: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x644a99: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x644a9b: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_00644a9c:;
  // 0x644a9c: test byte ptr [esi + 8], 4
  { uint32_t r=R8((uint32_t)(esi+0x8u))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x644aa0: mov dword ptr [ebp - 0x14], edx
  W32((uint32_t)(ebp+0xffffffecu),edx);
  // 0x644aa3: je 0x644ab7
  if ((fr==0)) goto L_00644ab7;
  // 0x644aa5: movzx ecx, byte ptr [eax + 4]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x4u)));
  // 0x644aa9: movzx eax, byte ptr [esi + 9]
  eax=(uint32_t)(R8((uint32_t)(esi+0x9u)));
  // 0x644aad: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x644aaf: mov dword ptr [ebp + ebx*4 - 0x14], eax
  W32((uint32_t)(ebp+ebx*4u+0xffffffecu),eax);
  // 0x644ab3: mov edx, dword ptr [ebp - 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x644ab6: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_00644ab7:;
  // 0x644ab7: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644ab9: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x644abb: jle 0x644bb7
  if (((fr==0||((fr>>31)&1u)))) goto L_00644bb7;
L_00644ac1:;
  // 0x644ac1: lea eax, [ebp + ecx*4 - 0x14]
  eax=(uint32_t)((uint32_t)(ebp+ecx*4u+0xffffffecu));
  // 0x644ac5: cmp dword ptr [eax], 0
  { uint32_t a=R32((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644ac8: jg 0x644ad2
  if (((int32_t)fa>(int32_t)fb)) goto L_00644ad2;
  // 0x644aca: and dword ptr [eax], 0
  { uint32_t r=R32((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x644acd: mov edx, dword ptr [ebp - 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x644ad0: jmp 0x644ad9
  goto L_00644ad9;
L_00644ad2:;
  // 0x644ad2: mov dword ptr [ebp + 8], 1
  W32((uint32_t)(ebp+0x8u),0x1u);
L_00644ad9:;
  // 0x644ad9: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644ada: cmp ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644adc: jl 0x644ac1
  if (((int32_t)fa<(int32_t)fb)) goto L_00644ac1;
  // 0x644ade: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644ae0: cmp word ptr [ebp + 8], cx
  { uint32_t a=R16((uint32_t)(ebp+0x8u)), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644ae4: je 0x644bb7
  if ((fa==fb)) goto L_00644bb7;
  // 0x644aea: movzx eax, byte ptr [esi + 9]
  eax=(uint32_t)(R8((uint32_t)(esi+0x9u)));
  // 0x644aee: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x644aef: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x644af0: je 0x644ba0
  if (zf) goto L_00644ba0;
  // 0x644af6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x644af7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x644af8: je 0x644b74
  if (zf) goto L_00644b74;
  // 0x644afa: sub eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x644afd: je 0x644b4f
  if ((fa==fb)) goto L_00644b4f;
  // 0x644aff: sub eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x644b02: jne 0x644bb7
  if ((fa!=fb)) goto L_00644bb7;
  // 0x644b08: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x644b0b: imul edi, ebx
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x644b0e: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644b10: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
  // 0x644b13: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x644b16: jbe 0x644bb7
  if ((fa<=fb)) goto L_00644bb7;
L_00644b1c:;
  // 0x644b1c: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x644b1f: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x644b21: div ebx
  { uint32_t d=ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x644b21u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x644b23: movzx ax, byte ptr [esi]
  eax=(eax&0xffff0000u)|((uint32_t)(R8((uint32_t)(esi)))&0xffffu);
  // 0x644b27: lea edi, [esi + 1]
  edi=(uint32_t)((uint32_t)(esi+0x1u));
  // 0x644b2a: movzx cx, byte ptr [edi]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R8((uint32_t)(edi)))&0xffffu);
  // 0x644b2e: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x644b31: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x644b33: mov cx, word ptr [ebp + edx*4 - 0x14]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+edx*4u+0xffffffecu)))&0xffffu);
  // 0x644b38: shr ax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(eax&0xffffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x644b3b: mov byte ptr [esi], ah
  W8((uint32_t)(esi),((eax>>8)&0xffu));
  // 0x644b3d: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x644b3f: mov byte ptr [esi], al
  W8((uint32_t)(esi),(eax&0xffu));
  // 0x644b41: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x644b42: inc dword ptr [ebp + 8]
  { uint32_t r=(R32((uint32_t)(ebp+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x644b45: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x644b48: cmp eax, dword ptr [ebp - 4]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffffcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644b4b: jb 0x644b1c
  if ((fa<fb)) goto L_00644b1c;
  // 0x644b4d: jmp 0x644bb7
  goto L_00644bb7;
L_00644b4f:;
  // 0x644b4f: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x644b52: imul edi, ebx
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)ebx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x644b55: mov dword ptr [ebp + 8], edi
  W32((uint32_t)(ebp+0x8u),edi);
  // 0x644b58: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644b5a: cmp dword ptr [ebp + 8], ecx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644b5d: jbe 0x644bb7
  if ((fa<=fb)) goto L_00644bb7;
L_00644b5f:;
  // 0x644b5f: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x644b61: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x644b63: div ebx
  { uint32_t d=ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x644b63u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x644b65: mov cl, byte ptr [ebp + edx*4 - 0x14]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+edx*4u+0xffffffecu)))&0xffu);
  // 0x644b69: shr byte ptr [esi], cl
  { uint32_t n=((ecx&0xffu)&31u), a=R8((uint32_t)(esi)), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi),r); } }
  // 0x644b6b: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x644b6c: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644b6d: cmp edi, dword ptr [ebp + 8]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644b70: jb 0x644b5f
  if ((fa<fb)) goto L_00644b5f;
  // 0x644b72: jmp 0x644bb7
  goto L_00644bb7;
L_00644b74:;
  // 0x644b74: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x644b77: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x644b7a: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x644b7c: mov eax, 0xf0
  eax=(uint32_t)(0xf0u);
  // 0x644b81: sar eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x644b83: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x644b85: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x644b86: sar ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x644b88: and al, 0xf0
  { uint32_t r=(eax&0xffu)&0xf0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x644b8a: or al, bl
  { uint32_t r=(eax&0xffu)|(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x644b8c: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x644b8e: jbe 0x644bb7
  if ((fr==0)) goto L_00644bb7;
L_00644b90:;
  // 0x644b90: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x644b92: mov cl, dl
  ecx=(ecx&0xffffff00u)|((uint32_t)((edx&0xffu))&0xffu);
  // 0x644b94: shr bl, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(ebx&0xffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x644b96: and bl, al
  { uint32_t r=(ebx&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x644b98: mov byte ptr [edi], bl
  W8((uint32_t)(edi),(ebx&0xffu));
  // 0x644b9a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644b9b: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x644b9c: jne 0x644b90
  if (!zf) goto L_00644b90;
  // 0x644b9e: jmp 0x644bb7
  goto L_00644bb7;
L_00644ba0:;
  // 0x644ba0: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x644ba3: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644ba5: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x644ba8: jbe 0x644bb7
  if ((fa<=fb)) goto L_00644bb7;
L_00644baa:;
  // 0x644baa: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x644bac: shr cl, 1
  { uint32_t n=0x1u, a=(ecx&0xffu), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x644bae: and cl, 0x55
  { uint32_t r=(ecx&0xffu)&0x55u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x644bb1: mov byte ptr [eax], cl
  W8((uint32_t)(eax),(ecx&0xffu));
  // 0x644bb3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x644bb4: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x644bb5: jne 0x644baa
  if (!zf) goto L_00644baa;
L_00644bb7:;
  // 0x644bb7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x644bb8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00644bb9:;
  // 0x644bb9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x644bba: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x644bbb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00644bbc(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x644bbc: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x644bc0: cmp byte ptr [eax + 9], 0x10
  { uint32_t a=R8((uint32_t)(eax+0x9u)), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644bc4: jne 0x644bff
  if ((fa!=fb)) goto L_00644bff;
  // 0x644bc6: movzx ecx, byte ptr [eax + 0xa]
  ecx=(uint32_t)(R8((uint32_t)(eax+0xau)));
  // 0x644bca: imul ecx, dword ptr [eax]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(eax)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x644bcd: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x644bcf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x644bd0: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x644bd4: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x644bd6: jbe 0x644be6
  if ((fr==0)) goto L_00644be6;
  // 0x644bd8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x644bd9: mov edi, ecx
  edi=(uint32_t)(ecx);
L_00644bdb:;
  // 0x644bdb: mov cl, byte ptr [edx]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx)))&0xffu);
  // 0x644bdd: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x644bde: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x644bdf: mov byte ptr [esi], cl
  W8((uint32_t)(esi),(ecx&0xffu));
  // 0x644be1: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x644be2: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644be3: jne 0x644bdb
  if (!zf) goto L_00644bdb;
  // 0x644be5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00644be6:;
  // 0x644be6: mov cl, byte ptr [eax + 0xa]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xau)))&0xffu);
  // 0x644be9: mov dl, cl
  edx=(edx&0xffffff00u)|((uint32_t)((ecx&0xffu))&0xffu);
  // 0x644beb: movzx ecx, cl
  ecx=(uint32_t)((ecx&0xffu));
  // 0x644bee: shl dl, 3
  { uint32_t n=0x3u, a=(edx&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x644bf1: imul ecx, dword ptr [eax]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(eax)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x644bf4: mov byte ptr [eax + 9], 8
  W8((uint32_t)(eax+0x9u),0x8u);
  // 0x644bf8: mov byte ptr [eax + 0xb], dl
  W8((uint32_t)(eax+0xbu),(edx&0xffu));
  // 0x644bfb: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x644bfe: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00644bff:;
  // 0x644bff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00644c00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x644c00: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x644c01: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x644c03: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x644c04: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x644c07: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x644c08: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x644c09: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x644c0c: mov cl, byte ptr [esi + 8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x8u)))&0xffu);
  // 0x644c0f: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x644c11: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x644c13: shr ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x644c16: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x644c18: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x644c19: mov byte ptr [ebp + 0xb], bl
  W8((uint32_t)(ebp+0xbu),(ebx&0xffu));
  // 0x644c1c: jne 0x644d03
  if ((fr!=0)) goto L_00644d03;
  // 0x644c22: mov cl, byte ptr [esi + 9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x9u)))&0xffu);
  // 0x644c25: cmp cl, 8
  { uint32_t a=(ecx&0xffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644c28: jne 0x644c7a
  if ((fa!=fb)) goto L_00644c7a;
  // 0x644c2a: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x644c2d: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x644c2f: test byte ptr [ebp + 0x14], 0x80
  { uint32_t r=R8((uint32_t)(ebp+0x14u))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x644c33: lea edi, [ecx + eax]
  edi=(uint32_t)((uint32_t)(ecx+eax));
  // 0x644c36: je 0x644c56
  if ((fr==0)) goto L_00644c56;
  // 0x644c38: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644c3b: jbe 0x644c51
  if ((fa<=fb)) goto L_00644c51;
  // 0x644c3d: lea ebx, [eax - 1]
  ebx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x644c40: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
L_00644c43:;
  // 0x644c43: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644c44: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644c45: mov byte ptr [edi], dl
  W8((uint32_t)(edi),(edx&0xffu));
  // 0x644c47: mov bl, byte ptr [ecx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x644c49: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644c4a: dec dword ptr [ebp + 8]
  { uint32_t a=R32((uint32_t)(ebp+0x8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x644c4d: mov byte ptr [edi], bl
  W8((uint32_t)(edi),(ebx&0xffu));
  // 0x644c4f: jne 0x644c43
  if (!zf) goto L_00644c43;
L_00644c51:;
  // 0x644c51: mov byte ptr [edi - 1], dl
  W8((uint32_t)(edi+0xffffffffu),(edx&0xffu));
  // 0x644c54: jmp 0x644c6b
  goto L_00644c6b;
L_00644c56:;
  // 0x644c56: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x644c58: jbe 0x644c6b
  if ((fr==0)) goto L_00644c6b;
  // 0x644c5a: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
L_00644c5d:;
  // 0x644c5d: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644c5e: mov bl, byte ptr [ecx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x644c60: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644c61: mov byte ptr [edi], bl
  W8((uint32_t)(edi),(ebx&0xffu));
  // 0x644c63: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644c64: dec dword ptr [ebp + 8]
  { uint32_t a=R32((uint32_t)(ebp+0x8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x644c67: mov byte ptr [edi], dl
  W8((uint32_t)(edi),(edx&0xffu));
  // 0x644c69: jne 0x644c5d
  if (!zf) goto L_00644c5d;
L_00644c6b:;
  // 0x644c6b: mov byte ptr [esi + 0xa], 2
  W8((uint32_t)(esi+0xau),0x2u);
  // 0x644c6f: mov byte ptr [esi + 0xb], 0x10
  W8((uint32_t)(esi+0xbu),0x10u);
  // 0x644c73: add eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x644c75: jmp 0x644e30
  goto L_00644e30;
L_00644c7a:;
  // 0x644c7a: cmp cl, 0x10
  { uint32_t a=(ecx&0xffu), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644c7d: jne 0x644e33
  if ((fa!=fb)) goto L_00644e33;
  // 0x644c83: test byte ptr [ebp + 0x14], 0x80
  { uint32_t r=R8((uint32_t)(ebp+0x14u))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x644c87: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x644c8a: je 0x644cc3
  if ((fr==0)) goto L_00644cc3;
  // 0x644c8c: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x644c8e: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x644c91: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x644c93: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644c96: jbe 0x644cbb
  if ((fa<=fb)) goto L_00644cbb;
  // 0x644c98: lea edi, [eax - 1]
  edi=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x644c9b: mov dword ptr [ebp + 0x10], edi
  W32((uint32_t)(ebp+0x10u),edi);
  // 0x644c9e: mov edi, dword ptr [ebp - 4]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
L_00644ca1:;
  // 0x644ca1: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644ca2: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x644ca4: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644ca5: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x644ca7: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644ca8: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x644caa: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644cab: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x644cad: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644cae: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x644cb0: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644cb1: dec dword ptr [ebp + 0x10]
  { uint32_t a=R32((uint32_t)(ebp+0x10u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x644cb4: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x644cb6: mov bl, byte ptr [ebp + 0xb]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xbu)))&0xffu);
  // 0x644cb9: jne 0x644ca1
  if (!zf) goto L_00644ca1;
L_00644cbb:;
  // 0x644cbb: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644cbc: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x644cbe: mov byte ptr [ecx - 1], dl
  W8((uint32_t)(ecx+0xffffffffu),(edx&0xffu));
  // 0x644cc1: jmp 0x644cf3
  goto L_00644cf3;
L_00644cc3:;
  // 0x644cc3: lea edi, [eax + ecx]
  edi=(uint32_t)((uint32_t)(eax+ecx));
  // 0x644cc6: mov dword ptr [ebp + 8], edi
  W32((uint32_t)(ebp+0x8u),edi);
  // 0x644cc9: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x644ccb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x644ccd: jbe 0x644cf3
  if ((fr==0)) goto L_00644cf3;
  // 0x644ccf: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_00644cd2:;
  // 0x644cd2: dec dword ptr [ebp + 8]
  { uint32_t a=R32((uint32_t)(ebp+0x8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x644cd5: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x644cd8: mov cl, byte ptr [ecx]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x644cda: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644cdb: dec dword ptr [ebp + 8]
  { uint32_t a=R32((uint32_t)(ebp+0x8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x644cde: mov byte ptr [edi], cl
  W8((uint32_t)(edi),(ecx&0xffu));
  // 0x644ce0: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x644ce3: mov cl, byte ptr [ecx]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x644ce5: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644ce6: mov byte ptr [edi], cl
  W8((uint32_t)(edi),(ecx&0xffu));
  // 0x644ce8: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644ce9: mov byte ptr [edi], bl
  W8((uint32_t)(edi),(ebx&0xffu));
  // 0x644ceb: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644cec: dec dword ptr [ebp + 0x10]
  { uint32_t a=R32((uint32_t)(ebp+0x10u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x644cef: mov byte ptr [edi], dl
  W8((uint32_t)(edi),(edx&0xffu));
  // 0x644cf1: jne 0x644cd2
  if (!zf) goto L_00644cd2;
L_00644cf3:;
  // 0x644cf3: mov byte ptr [esi + 0xa], 2
  W8((uint32_t)(esi+0xau),0x2u);
  // 0x644cf7: mov byte ptr [esi + 0xb], 0x20
  W8((uint32_t)(esi+0xbu),0x20u);
  // 0x644cfb: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x644cfe: jmp 0x644e30
  goto L_00644e30;
L_00644d03:;
  // 0x644d03: cmp cl, 2
  { uint32_t a=(ecx&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644d06: jne 0x644e33
  if ((fa!=fb)) goto L_00644e33;
  // 0x644d0c: mov cl, byte ptr [esi + 9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x9u)))&0xffu);
  // 0x644d0f: cmp cl, 8
  { uint32_t a=(ecx&0xffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644d12: jne 0x644d88
  if ((fa!=fb)) goto L_00644d88;
  // 0x644d14: test byte ptr [ebp + 0x14], 0x80
  { uint32_t r=R8((uint32_t)(ebp+0x14u))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x644d18: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x644d1b: je 0x644d51
  if ((fr==0)) goto L_00644d51;
  // 0x644d1d: lea edi, [ecx + eax*2]
  edi=(uint32_t)((uint32_t)(ecx+eax*2u));
  // 0x644d20: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x644d22: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x644d24: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644d27: lea edi, [ecx + eax]
  edi=(uint32_t)((uint32_t)(ecx+eax));
  // 0x644d2a: jbe 0x644d4c
  if ((fa<=fb)) goto L_00644d4c;
  // 0x644d2c: lea ebx, [eax - 1]
  ebx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x644d2f: mov dword ptr [ebp + 8], ebx
  W32((uint32_t)(ebp+0x8u),ebx);
L_00644d32:;
  // 0x644d32: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644d33: mov byte ptr [edi], dl
  W8((uint32_t)(edi),(edx&0xffu));
  // 0x644d35: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644d36: mov bl, byte ptr [ecx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x644d38: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644d39: mov byte ptr [edi], bl
  W8((uint32_t)(edi),(ebx&0xffu));
  // 0x644d3b: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644d3c: mov bl, byte ptr [ecx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x644d3e: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644d3f: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644d40: mov byte ptr [edi], bl
  W8((uint32_t)(edi),(ebx&0xffu));
  // 0x644d42: mov bl, byte ptr [ecx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x644d44: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644d45: dec dword ptr [ebp + 8]
  { uint32_t a=R32((uint32_t)(ebp+0x8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x644d48: mov byte ptr [edi], bl
  W8((uint32_t)(edi),(ebx&0xffu));
  // 0x644d4a: jne 0x644d32
  if (!zf) goto L_00644d32;
L_00644d4c:;
  // 0x644d4c: mov byte ptr [edi - 1], dl
  W8((uint32_t)(edi+0xffffffffu),(edx&0xffu));
  // 0x644d4f: jmp 0x644d7c
  goto L_00644d7c;
L_00644d51:;
  // 0x644d51: lea ecx, [ecx + eax*2]
  ecx=(uint32_t)((uint32_t)(ecx+eax*2u));
  // 0x644d54: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x644d56: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x644d58: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x644d5a: lea ecx, [edi + eax]
  ecx=(uint32_t)((uint32_t)(edi+eax));
  // 0x644d5d: jbe 0x644d7c
  if ((fr==0)) goto L_00644d7c;
  // 0x644d5f: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
L_00644d62:;
  // 0x644d62: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644d63: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x644d65: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644d66: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x644d68: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644d69: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x644d6b: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644d6c: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x644d6e: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644d6f: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x644d71: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644d72: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x644d74: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644d75: dec dword ptr [ebp + 8]
  { uint32_t a=R32((uint32_t)(ebp+0x8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x644d78: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x644d7a: jne 0x644d62
  if (!zf) goto L_00644d62;
L_00644d7c:;
  // 0x644d7c: mov byte ptr [esi + 0xb], 0x20
  W8((uint32_t)(esi+0xbu),0x20u);
  // 0x644d80: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x644d83: jmp 0x644e2c
  goto L_00644e2c;
L_00644d88:;
  // 0x644d88: cmp cl, 0x10
  { uint32_t a=(ecx&0xffu), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644d8b: jne 0x644e33
  if ((fa!=fb)) goto L_00644e33;
  // 0x644d91: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x644d94: lea ecx, [ecx + eax*2]
  ecx=(uint32_t)((uint32_t)(ecx+eax*2u));
  // 0x644d97: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x644d99: add edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x644d9b: test byte ptr [ebp + 0x14], 0x80
  { uint32_t r=R8((uint32_t)(ebp+0x14u))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x644d9f: lea ecx, [edi + eax]
  ecx=(uint32_t)((uint32_t)(edi+eax));
  // 0x644da2: je 0x644dec
  if ((fr==0)) goto L_00644dec;
  // 0x644da4: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644da7: jbe 0x644de4
  if ((fa<=fb)) goto L_00644de4;
  // 0x644da9: lea ebx, [eax - 1]
  ebx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x644dac: mov dword ptr [ebp + 0x10], ebx
  W32((uint32_t)(ebp+0x10u),ebx);
L_00644daf:;
  // 0x644daf: mov bl, byte ptr [ebp + 0xb]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xbu)))&0xffu);
  // 0x644db2: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644db3: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x644db5: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644db6: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x644db8: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644db9: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x644dbb: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644dbc: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x644dbe: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644dbf: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x644dc1: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644dc2: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x644dc4: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644dc5: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x644dc7: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644dc8: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x644dca: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644dcb: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x644dcd: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644dce: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x644dd0: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644dd1: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x644dd3: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644dd4: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644dd5: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x644dd7: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x644dd9: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644dda: dec dword ptr [ebp + 0x10]
  { uint32_t a=R32((uint32_t)(ebp+0x10u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x644ddd: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x644ddf: jne 0x644daf
  if (!zf) goto L_00644daf;
  // 0x644de1: mov bl, byte ptr [ebp + 0xb]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xbu)))&0xffu);
L_00644de4:;
  // 0x644de4: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644de5: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x644de7: mov byte ptr [ecx - 1], dl
  W8((uint32_t)(ecx+0xffffffffu),(edx&0xffu));
  // 0x644dea: jmp 0x644e25
  goto L_00644e25;
L_00644dec:;
  // 0x644dec: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x644dee: jbe 0x644e25
  if ((fr==0)) goto L_00644e25;
  // 0x644df0: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
L_00644df3:;
  // 0x644df3: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644df4: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x644df6: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644df7: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x644df9: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644dfa: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x644dfc: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644dfd: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x644dff: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644e00: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x644e02: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644e03: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x644e05: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644e06: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x644e08: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644e09: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x644e0b: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644e0c: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x644e0e: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644e0f: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x644e11: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x644e12: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x644e14: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644e15: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x644e17: mov bl, byte ptr [ebp + 0xb]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xbu)))&0xffu);
  // 0x644e1a: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644e1b: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x644e1d: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644e1e: dec dword ptr [ebp + 0x10]
  { uint32_t a=R32((uint32_t)(ebp+0x10u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x10u),r); }
  // 0x644e21: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x644e23: jne 0x644df3
  if (!zf) goto L_00644df3;
L_00644e25:;
  // 0x644e25: mov byte ptr [esi + 0xb], 0x40
  W8((uint32_t)(esi+0xbu),0x40u);
  // 0x644e29: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
L_00644e2c:;
  // 0x644e2c: mov byte ptr [esi + 0xa], 4
  W8((uint32_t)(esi+0xau),0x4u);
L_00644e30:;
  // 0x644e30: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
L_00644e33:;
  // 0x644e33: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x644e34: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x644e35: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x644e36: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x644e37: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00644e38(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x644e38: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x644e39: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x644e3d: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x644e3f: je 0x644e96
  if ((fr==0)) goto L_00644e96;
  // 0x644e41: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x644e45: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x644e46: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x644e47: je 0x644e74
  if (zf) goto L_00644e74;
  // 0x644e49: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x644e4a: je 0x644e6d
  if (zf) goto L_00644e6d;
  // 0x644e4c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x644e4d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x644e4e: je 0x644e65
  if (zf) goto L_00644e65;
  // 0x644e50: sub eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x644e53: je 0x644e5b
  if ((fa==fb)) goto L_00644e5b;
  // 0x644e55: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x644e57: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x644e59: jmp 0x644e7c
  goto L_00644e7c;
L_00644e5b:;
  // 0x644e5b: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x644e5d: mov edx, 0x100
  edx=(uint32_t)(0x100u);
  // 0x644e62: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x644e63: jmp 0x644e7c
  goto L_00644e7c;
L_00644e65:;
  // 0x644e65: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x644e67: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x644e68: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
L_00644e6a:;
  // 0x644e6a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x644e6b: jmp 0x644e7c
  goto L_00644e7c;
L_00644e6d:;
  // 0x644e6d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x644e6f: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x644e70: push 0x55
  { uint32_t v=0x55u; esp-=4; W32(esp,v); }
  // 0x644e72: jmp 0x644e6a
  goto L_00644e6a;
L_00644e74:;
  // 0x644e74: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x644e76: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x644e77: mov esi, 0xff
  esi=(uint32_t)(0xffu);
L_00644e7c:;
  // 0x644e7c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644e7e: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x644e80: jle 0x644e95
  if (((fr==0||((fr>>31)&1u)))) goto L_00644e95;
  // 0x644e82: lea eax, [edi + 2]
  eax=(uint32_t)((uint32_t)(edi+0x2u));
L_00644e85:;
  // 0x644e85: mov byte ptr [eax - 2], cl
  W8((uint32_t)(eax+0xfffffffeu),(ecx&0xffu));
  // 0x644e88: mov byte ptr [eax - 1], cl
  W8((uint32_t)(eax+0xffffffffu),(ecx&0xffu));
  // 0x644e8b: mov byte ptr [eax], cl
  W8((uint32_t)(eax),(ecx&0xffu));
  // 0x644e8d: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x644e90: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x644e92: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x644e93: jne 0x644e85
  if (!zf) goto L_00644e85;
L_00644e95:;
  // 0x644e95: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00644e96:;
  // 0x644e96: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x644e97: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00644e98(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x644e98: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x644e99: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x644e9b: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x644e9e: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x644ea1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x644ea2: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x644ea5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x644ea6: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x644ea9: mov cl, byte ptr [edi + 9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x9u)))&0xffu);
  // 0x644eac: cmp cl, 8
  { uint32_t a=(ecx&0xffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644eaf: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x644eb1: mov dword ptr [ebp - 0x14], edx
  W32((uint32_t)(ebp+0xffffffecu),edx);
  // 0x644eb4: ja 0x644eba
  if ((fa>fb)) goto L_00644eba;
  // 0x644eb6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x644eb8: jne 0x644ecb
  if ((fr!=0)) goto L_00644ecb;
L_00644eba:;
  // 0x644eba: cmp cl, 0x10
  { uint32_t a=(ecx&0xffu), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644ebd: jne 0x6451e2
  if ((fa!=fb)) goto L_006451e2;
  // 0x644ec3: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x644ec5: je 0x6451e2
  if ((fr==0)) goto L_006451e2;
L_00644ecb:;
  // 0x644ecb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x644ecc: movzx ebx, byte ptr [edi + 8]
  ebx=(uint32_t)(R8((uint32_t)(edi+0x8u)));
  // 0x644ed0: sub ebx, 0
  { uint32_t a=ebx, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x644ed3: je 0x645083
  if ((fa==fb)) goto L_00645083;
  // 0x644ed9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x644edb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x644edc: sub ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x644ede: je 0x644fe7
  if ((fa==fb)) goto L_00644fe7;
  // 0x644ee4: sub ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x644ee6: je 0x644f92
  if ((fa==fb)) goto L_00644f92;
  // 0x644eec: sub ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x644eee: jne 0x6451e1
  if ((fa!=fb)) goto L_006451e1;
  // 0x644ef4: cmp cl, 8
  { uint32_t a=(ecx&0xffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644ef7: jne 0x644f2a
  if ((fa!=fb)) goto L_00644f2a;
  // 0x644ef9: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x644efb: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x644efe: jbe 0x6451e1
  if ((fr==0)) goto L_006451e1;
  // 0x644f04: mov esi, edx
  esi=(uint32_t)(edx);
L_00644f06:;
  // 0x644f06: movzx edx, byte ptr [ecx]
  edx=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x644f09: mov dl, byte ptr [edx + eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+eax)))&0xffu);
  // 0x644f0c: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x644f0e: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644f0f: movzx edx, byte ptr [ecx]
  edx=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x644f12: mov dl, byte ptr [edx + eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+eax)))&0xffu);
  // 0x644f15: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x644f17: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x644f18: movzx edx, byte ptr [ecx]
  edx=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x644f1b: mov dl, byte ptr [edx + eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+eax)))&0xffu);
  // 0x644f1e: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x644f20: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x644f22: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x644f23: jne 0x644f06
  if (!zf) goto L_00644f06;
  // 0x644f25: jmp 0x6451e1
  goto L_006451e1;
L_00644f2a:;
  // 0x644f2a: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x644f2c: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x644f2f: jbe 0x6451e1
  if ((fr==0)) goto L_006451e1;
  // 0x644f35: movzx ebx, byte ptr [ebp + 0x18]
  ebx=(uint32_t)(R8((uint32_t)(ebp+0x18u)));
  // 0x644f39: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
L_00644f3c:;
  // 0x644f3c: movzx edx, byte ptr [eax + 1]
  edx=(uint32_t)(R8((uint32_t)(eax+0x1u)));
  // 0x644f40: mov cl, bl
  ecx=(ecx&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x644f42: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x644f44: movzx ecx, byte ptr [eax]
  ecx=(uint32_t)(R8((uint32_t)(eax)));
  // 0x644f47: mov edx, dword ptr [esi + edx*4]
  edx=(uint32_t)(R32((uint32_t)(esi+edx*4u)));
  // 0x644f4a: mov cx, word ptr [edx + ecx*2]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+ecx*2u)))&0xffffu);
  // 0x644f4e: mov byte ptr [eax + 1], cl
  W8((uint32_t)(eax+0x1u),(ecx&0xffu));
  // 0x644f51: mov byte ptr [eax], ch
  W8((uint32_t)(eax),((ecx>>8)&0xffu));
  // 0x644f53: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x644f55: movzx edx, byte ptr [eax + 1]
  edx=(uint32_t)(R8((uint32_t)(eax+0x1u)));
  // 0x644f59: mov cl, bl
  ecx=(ecx&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x644f5b: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x644f5d: movzx ecx, byte ptr [eax]
  ecx=(uint32_t)(R8((uint32_t)(eax)));
  // 0x644f60: mov edx, dword ptr [esi + edx*4]
  edx=(uint32_t)(R32((uint32_t)(esi+edx*4u)));
  // 0x644f63: mov cx, word ptr [edx + ecx*2]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+ecx*2u)))&0xffffu);
  // 0x644f67: mov byte ptr [eax + 1], cl
  W8((uint32_t)(eax+0x1u),(ecx&0xffu));
  // 0x644f6a: mov byte ptr [eax], ch
  W8((uint32_t)(eax),((ecx>>8)&0xffu));
  // 0x644f6c: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x644f6e: movzx edx, byte ptr [eax + 1]
  edx=(uint32_t)(R8((uint32_t)(eax+0x1u)));
  // 0x644f72: mov cl, bl
  ecx=(ecx&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x644f74: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x644f76: movzx ecx, byte ptr [eax]
  ecx=(uint32_t)(R8((uint32_t)(eax)));
  // 0x644f79: mov edx, dword ptr [esi + edx*4]
  edx=(uint32_t)(R32((uint32_t)(esi+edx*4u)));
  // 0x644f7c: mov cx, word ptr [edx + ecx*2]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+ecx*2u)))&0xffffu);
  // 0x644f80: mov byte ptr [eax], ch
  W8((uint32_t)(eax),((ecx>>8)&0xffu));
  // 0x644f82: mov byte ptr [eax + 1], cl
  W8((uint32_t)(eax+0x1u),(ecx&0xffu));
  // 0x644f85: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x644f88: dec dword ptr [ebp + 8]
  { uint32_t a=R32((uint32_t)(ebp+0x8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x644f8b: jne 0x644f3c
  if (!zf) goto L_00644f3c;
  // 0x644f8d: jmp 0x6451e1
  goto L_006451e1;
L_00644f92:;
  // 0x644f92: cmp cl, 8
  { uint32_t a=(ecx&0xffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644f95: jne 0x644fb6
  if ((fa!=fb)) goto L_00644fb6;
  // 0x644f97: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x644f99: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x644f9c: jbe 0x6451e1
  if ((fr==0)) goto L_006451e1;
  // 0x644fa2: mov esi, edx
  esi=(uint32_t)(edx);
L_00644fa4:;
  // 0x644fa4: movzx edx, byte ptr [ecx]
  edx=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x644fa7: mov dl, byte ptr [edx + eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+eax)))&0xffu);
  // 0x644faa: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x644fac: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x644fae: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x644faf: jne 0x644fa4
  if (!zf) goto L_00644fa4;
  // 0x644fb1: jmp 0x6451e1
  goto L_006451e1;
L_00644fb6:;
  // 0x644fb6: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x644fb8: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x644fbb: jbe 0x6451e1
  if ((fr==0)) goto L_006451e1;
  // 0x644fc1: movzx ebx, byte ptr [ebp + 0x18]
  ebx=(uint32_t)(R8((uint32_t)(ebp+0x18u)));
L_00644fc5:;
  // 0x644fc5: movzx edi, byte ptr [eax + 1]
  edi=(uint32_t)(R8((uint32_t)(eax+0x1u)));
  // 0x644fc9: mov cl, bl
  ecx=(ecx&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x644fcb: shr edi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edi, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x644fcd: movzx ecx, byte ptr [eax]
  ecx=(uint32_t)(R8((uint32_t)(eax)));
  // 0x644fd0: mov edi, dword ptr [esi + edi*4]
  edi=(uint32_t)(R32((uint32_t)(esi+edi*4u)));
  // 0x644fd3: mov cx, word ptr [edi + ecx*2]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+ecx*2u)))&0xffffu);
  // 0x644fd7: mov byte ptr [eax], ch
  W8((uint32_t)(eax),((ecx>>8)&0xffu));
  // 0x644fd9: mov byte ptr [eax + 1], cl
  W8((uint32_t)(eax+0x1u),(ecx&0xffu));
  // 0x644fdc: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x644fdf: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x644fe0: jne 0x644fc5
  if (!zf) goto L_00644fc5;
  // 0x644fe2: jmp 0x6451e1
  goto L_006451e1;
L_00644fe7:;
  // 0x644fe7: cmp cl, 8
  { uint32_t a=(ecx&0xffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x644fea: jne 0x64501c
  if ((fa!=fb)) goto L_0064501c;
  // 0x644fec: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x644fee: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x644ff1: jbe 0x6451e1
  if ((fr==0)) goto L_006451e1;
  // 0x644ff7: mov esi, edx
  esi=(uint32_t)(edx);
L_00644ff9:;
  // 0x644ff9: movzx edx, byte ptr [ecx]
  edx=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x644ffc: mov dl, byte ptr [edx + eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+eax)))&0xffu);
  // 0x644fff: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x645001: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x645002: movzx edx, byte ptr [ecx]
  edx=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x645005: mov dl, byte ptr [edx + eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+eax)))&0xffu);
  // 0x645008: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x64500a: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x64500b: movzx edx, byte ptr [ecx]
  edx=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x64500e: mov dl, byte ptr [edx + eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+eax)))&0xffu);
  // 0x645011: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x645013: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x645014: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x645015: jne 0x644ff9
  if (!zf) goto L_00644ff9;
  // 0x645017: jmp 0x6451e1
  goto L_006451e1;
L_0064501c:;
  // 0x64501c: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64501e: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x645021: jbe 0x6451e1
  if ((fr==0)) goto L_006451e1;
  // 0x645027: movzx ebx, byte ptr [ebp + 0x18]
  ebx=(uint32_t)(R8((uint32_t)(ebp+0x18u)));
  // 0x64502b: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
L_0064502e:;
  // 0x64502e: movzx edx, byte ptr [eax + 1]
  edx=(uint32_t)(R8((uint32_t)(eax+0x1u)));
  // 0x645032: mov cl, bl
  ecx=(ecx&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x645034: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x645036: movzx ecx, byte ptr [eax]
  ecx=(uint32_t)(R8((uint32_t)(eax)));
  // 0x645039: mov edx, dword ptr [esi + edx*4]
  edx=(uint32_t)(R32((uint32_t)(esi+edx*4u)));
  // 0x64503c: mov cx, word ptr [edx + ecx*2]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+ecx*2u)))&0xffffu);
  // 0x645040: mov byte ptr [eax + 1], cl
  W8((uint32_t)(eax+0x1u),(ecx&0xffu));
  // 0x645043: mov byte ptr [eax], ch
  W8((uint32_t)(eax),((ecx>>8)&0xffu));
  // 0x645045: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x645047: movzx edx, byte ptr [eax + 1]
  edx=(uint32_t)(R8((uint32_t)(eax+0x1u)));
  // 0x64504b: mov cl, bl
  ecx=(ecx&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x64504d: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x64504f: movzx ecx, byte ptr [eax]
  ecx=(uint32_t)(R8((uint32_t)(eax)));
  // 0x645052: mov edx, dword ptr [esi + edx*4]
  edx=(uint32_t)(R32((uint32_t)(esi+edx*4u)));
  // 0x645055: mov cx, word ptr [edx + ecx*2]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+ecx*2u)))&0xffffu);
  // 0x645059: mov byte ptr [eax + 1], cl
  W8((uint32_t)(eax+0x1u),(ecx&0xffu));
  // 0x64505c: mov byte ptr [eax], ch
  W8((uint32_t)(eax),((ecx>>8)&0xffu));
  // 0x64505e: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x645060: movzx edx, byte ptr [eax + 1]
  edx=(uint32_t)(R8((uint32_t)(eax+0x1u)));
  // 0x645064: mov cl, bl
  ecx=(ecx&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x645066: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x645068: movzx ecx, byte ptr [eax]
  ecx=(uint32_t)(R8((uint32_t)(eax)));
  // 0x64506b: mov edx, dword ptr [esi + edx*4]
  edx=(uint32_t)(R32((uint32_t)(esi+edx*4u)));
  // 0x64506e: mov cx, word ptr [edx + ecx*2]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+ecx*2u)))&0xffffu);
  // 0x645072: mov byte ptr [eax], ch
  W8((uint32_t)(eax),((ecx>>8)&0xffu));
  // 0x645074: mov byte ptr [eax + 1], cl
  W8((uint32_t)(eax+0x1u),(ecx&0xffu));
  // 0x645077: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x645079: dec dword ptr [ebp + 8]
  { uint32_t a=R32((uint32_t)(ebp+0x8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x64507c: jne 0x64502e
  if (!zf) goto L_0064502e;
  // 0x64507e: jmp 0x6451e1
  goto L_006451e1;
L_00645083:;
  // 0x645083: cmp cl, 2
  { uint32_t a=(ecx&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645086: jne 0x64514e
  if ((fa!=fb)) goto L_0064514e;
  // 0x64508c: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64508e: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x645091: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x645094: jbe 0x64514e
  if ((fr==0)) goto L_0064514e;
  // 0x64509a: lea ecx, [edx - 1]
  ecx=(uint32_t)((uint32_t)(edx+0xffffffffu));
  // 0x64509d: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6450a0: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6450a1: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
L_006450a4:;
  // 0x6450a4: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6450a7: movzx ecx, byte ptr [ecx]
  ecx=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x6450aa: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x6450ac: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x6450ae: and edx, 0xc0
  { uint32_t r=edx&0xc0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6450b4: mov dword ptr [ebp - 0x10], edx
  W32((uint32_t)(ebp+0xfffffff0u),edx);
  // 0x6450b7: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x6450b9: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6450bc: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x6450bf: and edx, 0xc
  { uint32_t r=edx&0xcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6450c2: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x6450c4: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6450c7: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6450c9: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6450cc: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x6450ce: sar ebx, 2
  { uint32_t n=0x2u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x6450d1: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6450d3: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6450d5: mov dl, byte ptr [ecx + eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+eax)))&0xffu);
  // 0x6450d8: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x6450db: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x6450dd: shl ebx, 2
  { uint32_t n=0x2u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x6450e0: or ebx, ecx
  { uint32_t r=ebx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6450e2: shl ebx, 2
  { uint32_t n=0x2u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x6450e5: or ebx, ecx
  { uint32_t r=ebx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6450e7: and edi, 0x30
  { uint32_t r=edi&0x30u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6450ea: shl ebx, 2
  { uint32_t n=0x2u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x6450ed: or ebx, ecx
  { uint32_t r=ebx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6450ef: mov cl, byte ptr [ebx + eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+eax)))&0xffu);
  // 0x6450f2: shr cl, 2
  { uint32_t n=0x2u, a=(ecx&0xffu), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x6450f5: and dl, 0xcf
  { uint32_t r=(edx&0xffu)&0xcfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x6450f8: or dl, cl
  { uint32_t r=(edx&0xffu)|(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x6450fa: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6450fc: sar ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6450ff: or ecx, edi
  { uint32_t r=ecx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x645101: sar ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x645104: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x645106: shl ebx, 2
  { uint32_t n=0x2u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x645109: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x64510b: or ecx, edi
  { uint32_t r=ecx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x64510d: mov cl, byte ptr [ecx + eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+eax)))&0xffu);
  // 0x645110: and cl, 0xc3
  { uint32_t r=(ecx&0xffu)&0xc3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x645113: shr dl, 2
  { uint32_t n=0x2u, a=(edx&0xffu), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x645116: or dl, cl
  { uint32_t r=(edx&0xffu)|(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x645118: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x64511b: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x64511d: sar edi, 2
  { uint32_t n=0x2u, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x645120: or edi, ecx
  { uint32_t r=edi|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x645122: sar edi, 2
  { uint32_t n=0x2u, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x645125: or edi, ecx
  { uint32_t r=edi|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x645127: sar edi, 2
  { uint32_t n=0x2u, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x64512a: or edi, ecx
  { uint32_t r=edi|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x64512c: mov cl, byte ptr [edi + eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax)))&0xffu);
  // 0x64512f: and cl, 0xc0
  { uint32_t r=(ecx&0xffu)&0xc0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x645132: shr dl, 2
  { uint32_t n=0x2u, a=(edx&0xffu), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x645135: or dl, cl
  { uint32_t r=(edx&0xffu)|(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x645137: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x64513a: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x64513d: dec dword ptr [ebp - 8]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x645140: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x645142: jne 0x6450a4
  if (!zf) goto L_006450a4;
  // 0x645148: mov edx, dword ptr [ebp - 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x64514b: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_0064514e:;
  // 0x64514e: mov cl, byte ptr [edi + 9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x9u)))&0xffu);
  // 0x645151: cmp cl, 4
  { uint32_t a=(ecx&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645154: jne 0x645199
  if ((fa!=fb)) goto L_00645199;
  // 0x645156: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x645158: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x64515b: jbe 0x6451e1
  if ((fr==0)) goto L_006451e1;
  // 0x645161: lea edi, [edx - 1]
  edi=(uint32_t)((uint32_t)(edx+0xffffffffu));
  // 0x645164: shr edi, 1
  { uint32_t n=0x1u, a=edi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x645166: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00645167:;
  // 0x645167: movzx ecx, byte ptr [esi]
  ecx=(uint32_t)(R8((uint32_t)(esi)));
  // 0x64516a: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x64516c: and edx, 0xf0
  { uint32_t r=edx&0xf0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x645172: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x645174: sar ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x645177: or ebx, edx
  { uint32_t r=ebx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x645179: mov dl, byte ptr [ebx + eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+eax)))&0xffu);
  // 0x64517c: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x64517f: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x645181: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x645184: or ebx, ecx
  { uint32_t r=ebx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x645186: mov cl, byte ptr [ebx + eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+eax)))&0xffu);
  // 0x645189: and dl, 0xf0
  { uint32_t r=(edx&0xffu)&0xf0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x64518c: shr cl, 4
  { uint32_t n=0x4u, a=(ecx&0xffu), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x64518f: or dl, cl
  { uint32_t r=(edx&0xffu)|(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x645191: mov byte ptr [esi], dl
  W8((uint32_t)(esi),(edx&0xffu));
  // 0x645193: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x645194: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x645195: jne 0x645167
  if (!zf) goto L_00645167;
  // 0x645197: jmp 0x6451e1
  goto L_006451e1;
L_00645199:;
  // 0x645199: cmp cl, 8
  { uint32_t a=(ecx&0xffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64519c: jne 0x6451b5
  if ((fa!=fb)) goto L_006451b5;
  // 0x64519e: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6451a0: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6451a3: jbe 0x6451e1
  if ((fr==0)) goto L_006451e1;
  // 0x6451a5: mov esi, edx
  esi=(uint32_t)(edx);
L_006451a7:;
  // 0x6451a7: movzx edx, byte ptr [ecx]
  edx=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x6451aa: mov dl, byte ptr [edx + eax]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+eax)))&0xffu);
  // 0x6451ad: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x6451af: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6451b0: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x6451b1: jne 0x6451a7
  if (!zf) goto L_006451a7;
  // 0x6451b3: jmp 0x6451e1
  goto L_006451e1;
L_006451b5:;
  // 0x6451b5: cmp cl, 0x10
  { uint32_t a=(ecx&0xffu), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6451b8: jne 0x6451e1
  if ((fa!=fb)) goto L_006451e1;
  // 0x6451ba: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6451bc: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6451bf: jbe 0x6451e1
  if ((fr==0)) goto L_006451e1;
  // 0x6451c1: movzx ebx, byte ptr [ebp + 0x18]
  ebx=(uint32_t)(R8((uint32_t)(ebp+0x18u)));
L_006451c5:;
  // 0x6451c5: movzx edi, byte ptr [eax + 1]
  edi=(uint32_t)(R8((uint32_t)(eax+0x1u)));
  // 0x6451c9: mov cl, bl
  ecx=(ecx&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x6451cb: shr edi, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edi, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x6451cd: movzx ecx, byte ptr [eax]
  ecx=(uint32_t)(R8((uint32_t)(eax)));
  // 0x6451d0: mov edi, dword ptr [esi + edi*4]
  edi=(uint32_t)(R32((uint32_t)(esi+edi*4u)));
  // 0x6451d3: mov cx, word ptr [edi + ecx*2]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+ecx*2u)))&0xffffu);
  // 0x6451d7: mov byte ptr [eax], ch
  W8((uint32_t)(eax),((ecx>>8)&0xffu));
  // 0x6451d9: mov byte ptr [eax + 1], cl
  W8((uint32_t)(eax+0x1u),(ecx&0xffu));
  // 0x6451dc: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6451dd: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6451de: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6451df: jne 0x6451c5
  if (!zf) goto L_006451c5;
L_006451e1:;
  // 0x6451e1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_006451e2:;
  // 0x6451e2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6451e3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6451e4: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6451e5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006451e6(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6451e6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6451e7: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6451e9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6451ea: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6451eb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6451ec: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6451ef: cmp byte ptr [esi + 8], 3
  { uint32_t a=R8((uint32_t)(esi+0x8u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6451f3: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6451f5: jne 0x6453eb
  if ((fa!=fb)) goto L_006453eb;
  // 0x6451fb: mov cl, byte ptr [esi + 9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x9u)))&0xffu);
  // 0x6451fe: cmp cl, 8
  { uint32_t a=(ecx&0xffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645201: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x645202: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x645203: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x645206: jae 0x645313
  if ((fa>=fb)) goto L_00645313;
  // 0x64520c: movzx ecx, cl
  ecx=(uint32_t)((ecx&0xffu));
  // 0x64520f: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x645210: je 0x6452bf
  if (zf) goto L_006452bf;
  // 0x645216: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x645217: je 0x645271
  if (zf) goto L_00645271;
  // 0x645219: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x64521a: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x64521b: jne 0x645308
  if (!zf) goto L_00645308;
  // 0x645221: lea ecx, [eax + edi - 1]
  ecx=(uint32_t)((uint32_t)(eax+edi+0xffffffffu));
  // 0x645225: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x645228: lea edx, [eax - 1]
  edx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x64522b: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x64522d: shr edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x64522f: and ecx, 1
  { uint32_t r=ecx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x645232: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x645235: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x645237: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x645239: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x64523c: jbe 0x645308
  if ((fr==0)) goto L_00645308;
  // 0x645242: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
L_00645245:;
  // 0x645245: mov bl, byte ptr [edx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx)))&0xffu);
  // 0x645247: shr bl, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(ebx&0xffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x645249: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x64524c: and bl, 0xf
  { uint32_t r=(ebx&0xffu)&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x64524f: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x645251: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x645254: cmp ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645257: jne 0x64525e
  if ((fa!=fb)) goto L_0064525e;
  // 0x645259: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x64525b: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x64525c: jmp 0x645261
  goto L_00645261;
L_0064525e:;
  // 0x64525e: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_00645261:;
  // 0x645261: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x645264: dec dword ptr [ebp - 8]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x645267: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x64526a: jne 0x645245
  if (!zf) goto L_00645245;
  // 0x64526c: jmp 0x645308
  goto L_00645308;
L_00645271:;
  // 0x645271: lea ecx, [eax + edi - 1]
  ecx=(uint32_t)((uint32_t)(eax+edi+0xffffffffu));
  // 0x645275: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x645278: lea ebx, [eax - 1]
  ebx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x64527b: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x64527d: and ebx, 3
  { uint32_t r=ebx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x645280: lea edx, [eax - 1]
  edx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x645283: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x645284: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x645287: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x645289: shl ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x64528b: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x64528d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64528f: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x645292: jbe 0x645308
  if ((fr==0)) goto L_00645308;
  // 0x645294: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
L_00645297:;
  // 0x645297: mov bl, byte ptr [edx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx)))&0xffu);
  // 0x645299: shr bl, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(ebx&0xffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x64529b: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x64529e: and bl, 3
  { uint32_t r=(ebx&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x6452a1: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x6452a3: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6452a6: cmp ecx, 6
  { uint32_t a=ecx, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6452a9: jne 0x6452b0
  if ((fa!=fb)) goto L_006452b0;
  // 0x6452ab: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6452ad: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6452ae: jmp 0x6452b2
  goto L_006452b2;
L_006452b0:;
  // 0x6452b0: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6452b1: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_006452b2:;
  // 0x6452b2: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6452b5: dec dword ptr [ebp - 8]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x6452b8: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x6452bb: jne 0x645297
  if (!zf) goto L_00645297;
  // 0x6452bd: jmp 0x645308
  goto L_00645308;
L_006452bf:;
  // 0x6452bf: lea ecx, [eax + edi - 1]
  ecx=(uint32_t)((uint32_t)(eax+edi+0xffffffffu));
  // 0x6452c3: lea edx, [eax - 1]
  edx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x6452c6: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x6452c9: lea ebx, [eax - 1]
  ebx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x6452cc: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x6452ce: shr edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6452d1: and ebx, 7
  { uint32_t r=ebx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6452d4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6452d5: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6452d7: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6452d9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6452db: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x6452de: jbe 0x645308
  if ((fr==0)) goto L_00645308;
  // 0x6452e0: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
L_006452e3:;
  // 0x6452e3: mov bl, byte ptr [edx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx)))&0xffu);
  // 0x6452e5: shr bl, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(ebx&0xffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x6452e7: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6452ea: and bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x6452ed: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x6452ef: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6452f2: cmp ecx, 7
  { uint32_t a=ecx, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6452f5: jne 0x6452fc
  if ((fa!=fb)) goto L_006452fc;
  // 0x6452f7: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6452f9: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6452fa: jmp 0x6452fd
  goto L_006452fd;
L_006452fc:;
  // 0x6452fc: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_006452fd:;
  // 0x6452fd: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x645300: dec dword ptr [ebp - 8]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x645303: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x645306: jne 0x6452e3
  if (!zf) goto L_006452e3;
L_00645308:;
  // 0x645308: mov byte ptr [esi + 9], 8
  W8((uint32_t)(esi+0x9u),0x8u);
  // 0x64530c: mov byte ptr [esi + 0xb], 8
  W8((uint32_t)(esi+0xbu),0x8u);
  // 0x645310: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
L_00645313:;
  // 0x645313: cmp byte ptr [esi + 9], 8
  { uint32_t a=R8((uint32_t)(esi+0x9u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645317: jne 0x6453e9
  if ((fa!=fb)) goto L_006453e9;
  // 0x64531d: cmp dword ptr [ebp + 0x14], 0
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645321: lea edx, [eax + edi - 1]
  edx=(uint32_t)((uint32_t)(eax+edi+0xffffffffu));
  // 0x645325: je 0x645393
  if ((fa==fb)) goto L_00645393;
  // 0x645327: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x645329: shl ebx, 2
  { uint32_t n=0x2u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x64532c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64532e: mov dword ptr [ebp - 8], ebx
  W32((uint32_t)(ebp+0xfffffff8u),ebx);
  // 0x645331: lea ecx, [ebx + edi - 1]
  ecx=(uint32_t)((uint32_t)(ebx+edi+0xffffffffu));
  // 0x645335: jbe 0x645385
  if ((fr==0)) goto L_00645385;
  // 0x645337: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x64533a: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
L_0064533d:;
  // 0x64533d: movzx edi, byte ptr [edx]
  edi=(uint32_t)(R8((uint32_t)(edx)));
  // 0x645340: cmp edi, dword ptr [ebp + 0x18]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0x18u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645343: jl 0x64534a
  if (((int32_t)fa<(int32_t)fb)) goto L_0064534a;
  // 0x645345: or byte ptr [ecx], 0xff
  { uint32_t r=R8((uint32_t)(ecx))|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ecx),r); }
  // 0x645348: jmp 0x645355
  goto L_00645355;
L_0064534a:;
  // 0x64534a: movzx edi, byte ptr [edx]
  edi=(uint32_t)(R8((uint32_t)(edx)));
  // 0x64534d: mov ebx, dword ptr [ebp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x645350: mov bl, byte ptr [edi + ebx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+ebx)))&0xffu);
  // 0x645353: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
L_00645355:;
  // 0x645355: movzx edi, byte ptr [edx]
  edi=(uint32_t)(R8((uint32_t)(edx)));
  // 0x645358: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x645359: lea ebx, [eax + edi*2]
  ebx=(uint32_t)((uint32_t)(eax+edi*2u));
  // 0x64535c: mov bl, byte ptr [edi + ebx + 2]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+ebx+0x2u)))&0xffu);
  // 0x645360: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x645362: movzx edi, byte ptr [edx]
  edi=(uint32_t)(R8((uint32_t)(edx)));
  // 0x645365: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x645366: lea ebx, [eax + edi*2]
  ebx=(uint32_t)((uint32_t)(eax+edi*2u));
  // 0x645369: mov bl, byte ptr [edi + ebx + 1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+ebx+0x1u)))&0xffu);
  // 0x64536d: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x64536f: movzx edi, byte ptr [edx]
  edi=(uint32_t)(R8((uint32_t)(edx)));
  // 0x645372: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x645373: lea ebx, [eax + edi*2]
  ebx=(uint32_t)((uint32_t)(eax+edi*2u));
  // 0x645376: mov bl, byte ptr [edi + ebx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+ebx)))&0xffu);
  // 0x645379: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x64537b: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x64537c: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x64537d: dec dword ptr [ebp + 8]
  { uint32_t a=R32((uint32_t)(ebp+0x8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x645380: jne 0x64533d
  if (!zf) goto L_0064533d;
  // 0x645382: mov ebx, dword ptr [ebp - 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
L_00645385:;
  // 0x645385: mov byte ptr [esi + 0xb], 0x20
  W8((uint32_t)(esi+0xbu),0x20u);
  // 0x645389: mov byte ptr [esi + 8], 6
  W8((uint32_t)(esi+0x8u),0x6u);
  // 0x64538d: mov byte ptr [esi + 0xa], 4
  W8((uint32_t)(esi+0xau),0x4u);
  // 0x645391: jmp 0x6453e2
  goto L_006453e2;
L_00645393:;
  // 0x645393: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x645395: lea ebx, [eax + eax*2]
  ebx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x645398: mov dword ptr [ebp - 8], ebx
  W32((uint32_t)(ebp+0xfffffff8u),ebx);
  // 0x64539b: lea ecx, [ebx + edi - 1]
  ecx=(uint32_t)((uint32_t)(ebx+edi+0xffffffffu));
  // 0x64539f: jbe 0x6453d6
  if ((fr==0)) goto L_006453d6;
  // 0x6453a1: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x6453a4: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
L_006453a7:;
  // 0x6453a7: movzx edi, byte ptr [edx]
  edi=(uint32_t)(R8((uint32_t)(edx)));
  // 0x6453aa: lea ebx, [eax + edi*2]
  ebx=(uint32_t)((uint32_t)(eax+edi*2u));
  // 0x6453ad: mov bl, byte ptr [edi + ebx + 2]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+ebx+0x2u)))&0xffu);
  // 0x6453b1: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x6453b3: movzx edi, byte ptr [edx]
  edi=(uint32_t)(R8((uint32_t)(edx)));
  // 0x6453b6: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6453b7: lea ebx, [eax + edi*2]
  ebx=(uint32_t)((uint32_t)(eax+edi*2u));
  // 0x6453ba: mov bl, byte ptr [edi + ebx + 1]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+ebx+0x1u)))&0xffu);
  // 0x6453be: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x6453c0: movzx edi, byte ptr [edx]
  edi=(uint32_t)(R8((uint32_t)(edx)));
  // 0x6453c3: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6453c4: lea ebx, [eax + edi*2]
  ebx=(uint32_t)((uint32_t)(eax+edi*2u));
  // 0x6453c7: mov bl, byte ptr [edi + ebx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+ebx)))&0xffu);
  // 0x6453ca: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x6453cc: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6453cd: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6453ce: dec dword ptr [ebp + 8]
  { uint32_t a=R32((uint32_t)(ebp+0x8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x6453d1: jne 0x6453a7
  if (!zf) goto L_006453a7;
  // 0x6453d3: mov ebx, dword ptr [ebp - 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
L_006453d6:;
  // 0x6453d6: mov byte ptr [esi + 0xb], 0x18
  W8((uint32_t)(esi+0xbu),0x18u);
  // 0x6453da: mov byte ptr [esi + 8], 2
  W8((uint32_t)(esi+0x8u),0x2u);
  // 0x6453de: mov byte ptr [esi + 0xa], 3
  W8((uint32_t)(esi+0xau),0x3u);
L_006453e2:;
  // 0x6453e2: mov byte ptr [esi + 9], 8
  W8((uint32_t)(esi+0x9u),0x8u);
  // 0x6453e6: mov dword ptr [esi + 4], ebx
  W32((uint32_t)(esi+0x4u),ebx);
L_006453e9:;
  // 0x6453e9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6453ea: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_006453eb:;
  // 0x6453eb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6453ec: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6453ed: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006453ee(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6453ee: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6453ef: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6453f1: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6453f4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6453f5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6453f6: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6453f9: mov cl, byte ptr [esi + 8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x8u)))&0xffu);
  // 0x6453fc: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6453fe: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x645400: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x645401: jne 0x645612
  if ((fr!=0)) goto L_00645612;
  // 0x645407: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x64540a: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x64540c: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64540e: je 0x645414
  if ((fr==0)) goto L_00645414;
  // 0x645410: mov bx, word ptr [ecx + 8]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x8u)))&0xffffu);
L_00645414:;
  // 0x645414: mov cl, byte ptr [esi + 9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x9u)))&0xffu);
  // 0x645417: cmp cl, 8
  { uint32_t a=(ecx&0xffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64541a: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x64541d: mov dword ptr [ebp - 8], ebx
  W32((uint32_t)(ebp+0xfffffff8u),ebx);
  // 0x645420: jae 0x645570
  if ((fa>=fb)) goto L_00645570;
  // 0x645426: movzx ecx, cl
  ecx=(uint32_t)((ecx&0xffu));
  // 0x645429: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x64542a: je 0x645506
  if (zf) goto L_00645506;
  // 0x645430: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x645431: je 0x64549c
  if (zf) goto L_0064549c;
  // 0x645433: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x645434: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x645435: jne 0x645562
  if (!zf) goto L_00645562;
  // 0x64543b: imul ebx, ebx, 0x11
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x11u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x64543e: lea ecx, [eax + edi - 1]
  ecx=(uint32_t)((uint32_t)(eax+edi+0xffffffffu));
  // 0x645442: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x645445: lea ecx, [eax - 1]
  ecx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x645448: and ecx, 1
  { uint32_t r=ecx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x64544b: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x64544e: mov dword ptr [ebp - 8], ebx
  W32((uint32_t)(ebp+0xfffffff8u),ebx);
  // 0x645451: lea edx, [eax - 1]
  edx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x645454: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x645456: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x645458: shr edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x64545a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64545b: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x64545d: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x64545f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x645461: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x645464: jbe 0x645562
  if ((fr==0)) goto L_00645562;
  // 0x64546a: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
L_0064546d:;
  // 0x64546d: movzx ebx, byte ptr [edx]
  ebx=(uint32_t)(R8((uint32_t)(edx)));
  // 0x645470: shr ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x645472: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x645474: and ebx, 0xf
  { uint32_t r=ebx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x645477: mov cl, bl
  ecx=(ecx&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x645479: shl cl, 4
  { uint32_t n=0x4u, a=(ecx&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x64547c: or cl, bl
  { uint32_t r=(ecx&0xffu)|(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x64547e: mov ebx, dword ptr [ebp - 4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x645481: mov byte ptr [ebx], cl
  W8((uint32_t)(ebx),(ecx&0xffu));
  // 0x645483: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x645484: cmp dword ptr [ebp + 8], ecx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645487: jne 0x64548c
  if ((fa!=fb)) goto L_0064548c;
  // 0x645489: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x64548b: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_0064548c:;
  // 0x64548c: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x64548f: dec dword ptr [ebp - 0xc]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x645492: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x645495: jne 0x64546d
  if (!zf) goto L_0064546d;
  // 0x645497: jmp 0x645562
  goto L_00645562;
L_0064549c:;
  // 0x64549c: imul ebx, ebx, 0x55
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0x55u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x64549f: mov dword ptr [ebp - 8], ebx
  W32((uint32_t)(ebp+0xfffffff8u),ebx);
  // 0x6454a2: lea ecx, [eax + edi - 1]
  ecx=(uint32_t)((uint32_t)(eax+edi+0xffffffffu));
  // 0x6454a6: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x6454a9: lea ebx, [eax - 1]
  ebx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x6454ac: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x6454ae: and ebx, 3
  { uint32_t r=ebx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6454b1: lea edx, [eax - 1]
  edx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x6454b4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6454b5: shr edx, 2
  { uint32_t n=0x2u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6454b8: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6454ba: shl ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6454bc: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x6454be: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6454c0: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x6454c3: jbe 0x645562
  if ((fr==0)) goto L_00645562;
  // 0x6454c9: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
L_006454cc:;
  // 0x6454cc: movzx ebx, byte ptr [edx]
  ebx=(uint32_t)(R8((uint32_t)(edx)));
  // 0x6454cf: shr ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x6454d1: and ebx, 3
  { uint32_t r=ebx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6454d4: mov cl, bl
  ecx=(ecx&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x6454d6: shl cl, 2
  { uint32_t n=0x2u, a=(ecx&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x6454d9: or cl, bl
  { uint32_t r=(ecx&0xffu)|(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x6454db: shl cl, 2
  { uint32_t n=0x2u, a=(ecx&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x6454de: or cl, bl
  { uint32_t r=(ecx&0xffu)|(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x6454e0: shl cl, 2
  { uint32_t n=0x2u, a=(ecx&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x6454e3: or cl, bl
  { uint32_t r=(ecx&0xffu)|(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x6454e5: mov ebx, dword ptr [ebp - 4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6454e8: mov byte ptr [ebx], cl
  W8((uint32_t)(ebx),(ecx&0xffu));
  // 0x6454ea: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6454ed: cmp ecx, 6
  { uint32_t a=ecx, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6454f0: jne 0x6454f7
  if ((fa!=fb)) goto L_006454f7;
  // 0x6454f2: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6454f4: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6454f5: jmp 0x6454f9
  goto L_006454f9;
L_006454f7:;
  // 0x6454f7: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6454f8: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_006454f9:;
  // 0x6454f9: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6454fc: dec dword ptr [ebp - 0xc]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x6454ff: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x645502: jne 0x6454cc
  if (!zf) goto L_006454cc;
  // 0x645504: jmp 0x645562
  goto L_00645562;
L_00645506:;
  // 0x645506: imul ebx, ebx, 0xff
  { int64_t p=(int64_t)(int32_t)ebx*(int32_t)0xffu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebx=(uint32_t)(r); }
  // 0x64550c: mov dword ptr [ebp - 8], ebx
  W32((uint32_t)(ebp+0xfffffff8u),ebx);
  // 0x64550f: lea ecx, [eax + edi - 1]
  ecx=(uint32_t)((uint32_t)(eax+edi+0xffffffffu));
  // 0x645513: lea edx, [eax - 1]
  edx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x645516: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x645519: lea ebx, [eax - 1]
  ebx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x64551c: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x64551e: shr edx, 3
  { uint32_t n=0x3u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x645521: and ebx, 7
  { uint32_t r=ebx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x645524: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x645525: sub ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x645527: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x645529: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64552b: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x64552e: jbe 0x645562
  if ((fr==0)) goto L_00645562;
  // 0x645530: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
L_00645533:;
  // 0x645533: mov bl, byte ptr [edx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx)))&0xffu);
  // 0x645535: shr bl, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(ebx&0xffu), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x645537: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x64553a: and bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x64553d: neg bl
  { uint32_t a=(ebx&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x64553f: sbb bl, bl
  { uint32_t a=(ebx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x645541: and ebx, 0xff
  { uint32_t r=ebx&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x645547: mov byte ptr [ecx], bl
  W8((uint32_t)(ecx),(ebx&0xffu));
  // 0x645549: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x64554c: cmp ecx, 7
  { uint32_t a=ecx, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64554f: jne 0x645556
  if ((fa!=fb)) goto L_00645556;
  // 0x645551: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x645553: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x645554: jmp 0x645557
  goto L_00645557;
L_00645556:;
  // 0x645556: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_00645557:;
  // 0x645557: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x64555a: dec dword ptr [ebp - 0xc]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x64555d: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x645560: jne 0x645533
  if (!zf) goto L_00645533;
L_00645562:;
  // 0x645562: mov ebx, dword ptr [ebp - 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x645565: mov byte ptr [esi + 9], 8
  W8((uint32_t)(esi+0x9u),0x8u);
  // 0x645569: mov byte ptr [esi + 0xb], 8
  W8((uint32_t)(esi+0xbu),0x8u);
  // 0x64556d: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
L_00645570:;
  // 0x645570: cmp dword ptr [ebp + 0x10], 0
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645574: je 0x64573b
  if ((fa==fb)) goto L_0064573b;
  // 0x64557a: mov cl, byte ptr [esi + 9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x9u)))&0xffu);
  // 0x64557d: cmp cl, 8
  { uint32_t a=(ecx&0xffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645580: jne 0x6455ae
  if ((fa!=fb)) goto L_006455ae;
  // 0x645582: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x645584: lea ecx, [eax + edi - 1]
  ecx=(uint32_t)((uint32_t)(eax+edi+0xffffffffu));
  // 0x645588: lea edi, [edi + eax*2 - 1]
  edi=(uint32_t)((uint32_t)(edi+eax*2u+0xffffffffu));
  // 0x64558c: jbe 0x645600
  if ((fr==0)) goto L_00645600;
  // 0x64558e: mov edx, eax
  edx=(uint32_t)(eax);
L_00645590:;
  // 0x645590: movzx bx, byte ptr [ecx]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffffu);
  // 0x645594: cmp bx, word ptr [ebp - 8]
  { uint32_t a=(ebx&0xffffu), b=R16((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645598: jne 0x64559f
  if ((fa!=fb)) goto L_0064559f;
  // 0x64559a: and byte ptr [edi], 0
  { uint32_t r=R8((uint32_t)(edi))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi),r); }
  // 0x64559d: jmp 0x6455a2
  goto L_006455a2;
L_0064559f:;
  // 0x64559f: or byte ptr [edi], 0xff
  { uint32_t r=R8((uint32_t)(edi))|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi),r); }
L_006455a2:;
  // 0x6455a2: mov bl, byte ptr [ecx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x6455a4: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6455a5: mov byte ptr [edi], bl
  W8((uint32_t)(edi),(ebx&0xffu));
  // 0x6455a7: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6455a8: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6455a9: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6455aa: jne 0x645590
  if (!zf) goto L_00645590;
  // 0x6455ac: jmp 0x645600
  goto L_00645600;
L_006455ae:;
  // 0x6455ae: cmp cl, 0x10
  { uint32_t a=(ecx&0xffu), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6455b1: jne 0x645600
  if ((fa!=fb)) goto L_00645600;
  // 0x6455b3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6455b5: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6455b8: lea ecx, [edx + edi - 1]
  ecx=(uint32_t)((uint32_t)(edx+edi+0xffffffffu));
  // 0x6455bc: lea edi, [edi + edx*2 - 1]
  edi=(uint32_t)((uint32_t)(edi+edx*2u+0xffffffffu));
  // 0x6455c0: jbe 0x645600
  if ((fr==0)) goto L_00645600;
  // 0x6455c2: movzx edx, bx
  edx=(uint32_t)((ebx&0xffffu));
  // 0x6455c5: mov dword ptr [ebp - 0xc], edx
  W32((uint32_t)(ebp+0xfffffff4u),edx);
  // 0x6455c8: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
L_006455cb:;
  // 0x6455cb: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6455cd: lea edx, [ecx - 1]
  edx=(uint32_t)((uint32_t)(ecx+0xffffffffu));
  // 0x6455d0: mov bh, byte ptr [edx]
  ebx=(ebx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(edx)))&0xffu)<<8);
  // 0x6455d2: mov dword ptr [ebp - 8], edx
  W32((uint32_t)(ebp+0xfffffff8u),edx);
  // 0x6455d5: mov bl, byte ptr [ecx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x6455d7: cmp ebx, dword ptr [ebp - 0xc]
  { uint32_t a=ebx, b=R32((uint32_t)(ebp+0xfffffff4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6455da: jne 0x6455e5
  if ((fa!=fb)) goto L_006455e5;
  // 0x6455dc: and byte ptr [edi], 0
  { uint32_t r=R8((uint32_t)(edi))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi),r); }
  // 0x6455df: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6455e0: and byte ptr [edi], 0
  { uint32_t r=R8((uint32_t)(edi))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi),r); }
  // 0x6455e3: jmp 0x6455ec
  goto L_006455ec;
L_006455e5:;
  // 0x6455e5: or byte ptr [edi], 0xff
  { uint32_t r=R8((uint32_t)(edi))|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi),r); }
  // 0x6455e8: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6455e9: or byte ptr [edi], 0xff
  { uint32_t r=R8((uint32_t)(edi))|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi),r); }
L_006455ec:;
  // 0x6455ec: mov cl, byte ptr [ecx]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x6455ee: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6455ef: mov byte ptr [edi], cl
  W8((uint32_t)(edi),(ecx&0xffu));
  // 0x6455f1: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6455f4: mov dl, byte ptr [ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x6455f6: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6455f7: mov byte ptr [edi], dl
  W8((uint32_t)(edi),(edx&0xffu));
  // 0x6455f9: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6455fa: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6455fb: dec dword ptr [ebp + 8]
  { uint32_t a=R32((uint32_t)(ebp+0x8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x6455fe: jne 0x6455cb
  if (!zf) goto L_006455cb;
L_00645600:;
  // 0x645600: mov cl, byte ptr [esi + 9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x9u)))&0xffu);
  // 0x645603: mov byte ptr [esi + 8], 4
  W8((uint32_t)(esi+0x8u),0x4u);
  // 0x645607: mov byte ptr [esi + 0xa], 2
  W8((uint32_t)(esi+0xau),0x2u);
  // 0x64560b: shl cl, 1
  { uint32_t n=0x1u, a=(ecx&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x64560d: jmp 0x64572c
  goto L_0064572c;
L_00645612:;
  // 0x645612: cmp cl, 2
  { uint32_t a=(ecx&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645615: jne 0x64573b
  if ((fa!=fb)) goto L_0064573b;
  // 0x64561b: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x64561e: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x645620: je 0x64573b
  if ((fr==0)) goto L_0064573b;
  // 0x645626: mov cl, byte ptr [esi + 9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x9u)))&0xffu);
  // 0x645629: cmp cl, 8
  { uint32_t a=(ecx&0xffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64562c: jne 0x64568c
  if ((fa!=fb)) goto L_0064568c;
  // 0x64562e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x645630: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x645633: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x645636: lea ecx, [ecx + edi - 1]
  ecx=(uint32_t)((uint32_t)(ecx+edi+0xffffffffu));
  // 0x64563a: lea edi, [edi + eax*4 - 1]
  edi=(uint32_t)((uint32_t)(edi+eax*4u+0xffffffffu));
  // 0x64563e: jbe 0x64571e
  if ((fr==0)) goto L_0064571e;
  // 0x645644: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
L_00645647:;
  // 0x645647: movzx bx, byte ptr [ecx - 2]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R8((uint32_t)(ecx+0xfffffffeu)))&0xffffu);
  // 0x64564c: cmp bx, word ptr [edx + 2]
  { uint32_t a=(ebx&0xffffu), b=R16((uint32_t)(edx+0x2u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645650: jne 0x64566c
  if ((fa!=fb)) goto L_0064566c;
  // 0x645652: movzx bx, byte ptr [ecx - 1]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R8((uint32_t)(ecx+0xffffffffu)))&0xffffu);
  // 0x645657: cmp bx, word ptr [edx + 4]
  { uint32_t a=(ebx&0xffffu), b=R16((uint32_t)(edx+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64565b: jne 0x64566c
  if ((fa!=fb)) goto L_0064566c;
  // 0x64565d: movzx bx, byte ptr [ecx]
  ebx=(ebx&0xffff0000u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffffu);
  // 0x645661: cmp bx, word ptr [edx + 6]
  { uint32_t a=(ebx&0xffffu), b=R16((uint32_t)(edx+0x6u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645665: jne 0x64566c
  if ((fa!=fb)) goto L_0064566c;
  // 0x645667: and byte ptr [edi], 0
  { uint32_t r=R8((uint32_t)(edi))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi),r); }
  // 0x64566a: jmp 0x64566f
  goto L_0064566f;
L_0064566c:;
  // 0x64566c: or byte ptr [edi], 0xff
  { uint32_t r=R8((uint32_t)(edi))|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi),r); }
L_0064566f:;
  // 0x64566f: mov bl, byte ptr [ecx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x645671: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x645672: mov byte ptr [edi], bl
  W8((uint32_t)(edi),(ebx&0xffu));
  // 0x645674: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x645675: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x645676: mov bl, byte ptr [ecx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x645678: mov byte ptr [edi], bl
  W8((uint32_t)(edi),(ebx&0xffu));
  // 0x64567a: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x64567b: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x64567c: mov bl, byte ptr [ecx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x64567e: mov byte ptr [edi], bl
  W8((uint32_t)(edi),(ebx&0xffu));
  // 0x645680: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x645681: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x645682: dec dword ptr [ebp + 8]
  { uint32_t a=R32((uint32_t)(ebp+0x8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x645685: jne 0x645647
  if (!zf) goto L_00645647;
  // 0x645687: jmp 0x64571e
  goto L_0064571e;
L_0064568c:;
  // 0x64568c: cmp cl, 0x10
  { uint32_t a=(ecx&0xffu), b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64568f: jne 0x64571e
  if ((fa!=fb)) goto L_0064571e;
  // 0x645695: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x645697: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x64569a: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x64569d: lea ecx, [ecx + edi - 1]
  ecx=(uint32_t)((uint32_t)(ecx+edi+0xffffffffu));
  // 0x6456a1: lea edi, [edi + eax*8 - 1]
  edi=(uint32_t)((uint32_t)(edi+eax*8u+0xffffffffu));
  // 0x6456a5: jbe 0x64571e
  if ((fr==0)) goto L_0064571e;
  // 0x6456a7: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x6456aa: jmp 0x6456af
  goto L_006456af;
L_006456ac:;
  // 0x6456ac: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
L_006456af:;
  // 0x6456af: movzx edx, word ptr [edx + 2]
  edx=(uint32_t)(R16((uint32_t)(edx+0x2u)));
  // 0x6456b3: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6456b5: mov bh, byte ptr [ecx - 5]
  ebx=(ebx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(ecx+0xfffffffbu)))&0xffu)<<8);
  // 0x6456b8: mov bl, byte ptr [ecx - 4]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0xfffffffcu)))&0xffu);
  // 0x6456bb: cmp ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6456bd: jne 0x6456ed
  if ((fa!=fb)) goto L_006456ed;
  // 0x6456bf: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6456c2: movzx ebx, word ptr [ebx + 4]
  ebx=(uint32_t)(R16((uint32_t)(ebx+0x4u)));
  // 0x6456c6: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6456c8: mov dh, byte ptr [ecx - 3]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(ecx+0xfffffffdu)))&0xffu)<<8);
  // 0x6456cb: mov dl, byte ptr [ecx - 2]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0xfffffffeu)))&0xffu);
  // 0x6456ce: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6456d0: jne 0x6456ed
  if ((fa!=fb)) goto L_006456ed;
  // 0x6456d2: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x6456d5: movzx ebx, word ptr [ebx + 6]
  ebx=(uint32_t)(R16((uint32_t)(ebx+0x6u)));
  // 0x6456d9: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6456db: mov dh, byte ptr [ecx - 1]
  edx=(edx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(ecx+0xffffffffu)))&0xffu)<<8);
  // 0x6456de: mov dl, byte ptr [ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x6456e0: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6456e2: jne 0x6456ed
  if ((fa!=fb)) goto L_006456ed;
  // 0x6456e4: and byte ptr [edi], 0
  { uint32_t r=R8((uint32_t)(edi))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi),r); }
  // 0x6456e7: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6456e8: and byte ptr [edi], 0
  { uint32_t r=R8((uint32_t)(edi))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi),r); }
  // 0x6456eb: jmp 0x6456f4
  goto L_006456f4;
L_006456ed:;
  // 0x6456ed: or byte ptr [edi], 0xff
  { uint32_t r=R8((uint32_t)(edi))|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi),r); }
  // 0x6456f0: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6456f1: or byte ptr [edi], 0xff
  { uint32_t r=R8((uint32_t)(edi))|0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edi),r); }
L_006456f4:;
  // 0x6456f4: mov dl, byte ptr [ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x6456f6: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6456f7: mov byte ptr [edi], dl
  W8((uint32_t)(edi),(edx&0xffu));
  // 0x6456f9: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6456fa: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6456fb: mov dl, byte ptr [ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x6456fd: mov byte ptr [edi], dl
  W8((uint32_t)(edi),(edx&0xffu));
  // 0x6456ff: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x645700: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x645701: mov dl, byte ptr [ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x645703: mov byte ptr [edi], dl
  W8((uint32_t)(edi),(edx&0xffu));
  // 0x645705: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x645706: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x645707: mov dl, byte ptr [ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x645709: mov byte ptr [edi], dl
  W8((uint32_t)(edi),(edx&0xffu));
  // 0x64570b: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x64570c: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x64570d: mov dl, byte ptr [ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x64570f: mov byte ptr [edi], dl
  W8((uint32_t)(edi),(edx&0xffu));
  // 0x645711: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x645712: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x645713: mov dl, byte ptr [ecx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x645715: mov byte ptr [edi], dl
  W8((uint32_t)(edi),(edx&0xffu));
  // 0x645717: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x645718: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x645719: dec dword ptr [ebp + 8]
  { uint32_t a=R32((uint32_t)(ebp+0x8u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x64571c: jne 0x6456ac
  if (!zf) goto L_006456ac;
L_0064571e:;
  // 0x64571e: mov cl, byte ptr [esi + 9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x9u)))&0xffu);
  // 0x645721: mov byte ptr [esi + 8], 6
  W8((uint32_t)(esi+0x8u),0x6u);
  // 0x645725: mov byte ptr [esi + 0xa], 4
  W8((uint32_t)(esi+0xau),0x4u);
  // 0x645729: shl cl, 2
  { uint32_t n=0x2u, a=(ecx&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
L_0064572c:;
  // 0x64572c: mov byte ptr [esi + 0xb], cl
  W8((uint32_t)(esi+0xbu),(ecx&0xffu));
  // 0x64572f: movzx ecx, cl
  ecx=(uint32_t)((ecx&0xffu));
  // 0x645732: imul ecx, eax
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x645735: shr ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x645738: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
L_0064573b:;
  // 0x64573b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x64573c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x64573d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x64573e: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x64573f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00645740(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x645740: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x645741: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x645743: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x645744: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x645745: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x645746: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x645747: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x645748: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x64574b: mov cl, byte ptr [edi + 8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x8u)))&0xffu);
  // 0x64574e: cmp cl, 2
  { uint32_t a=(ecx&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645751: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x645753: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x645756: jne 0x6457cb
  if ((fa!=fb)) goto L_006457cb;
  // 0x645758: cmp dword ptr [ebp + 0x10], 0
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64575c: je 0x6457cb
  if ((fa==fb)) goto L_006457cb;
  // 0x64575e: cmp byte ptr [edi + 9], 8
  { uint32_t a=R8((uint32_t)(edi+0x9u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645762: jne 0x6457cb
  if ((fa!=fb)) goto L_006457cb;
  // 0x645764: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x645766: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x645769: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x64576c: jbe 0x6457ac
  if ((fr==0)) goto L_006457ac;
  // 0x64576e: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x645771: mov ecx, 0xf8
  ecx=(uint32_t)(0xf8u);
L_00645776:;
  // 0x645776: movzx eax, byte ptr [edx]
  eax=(uint32_t)(R8((uint32_t)(edx)));
  // 0x645779: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x64577a: movzx ebx, byte ptr [edx]
  ebx=(uint32_t)(R8((uint32_t)(edx)));
  // 0x64577d: and eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x64577f: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x645780: movzx esi, byte ptr [edx]
  esi=(uint32_t)(R8((uint32_t)(edx)));
  // 0x645783: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x645786: and ebx, ecx
  { uint32_t r=ebx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x645788: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x64578a: sar esi, 3
  { uint32_t n=0x3u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x64578d: and esi, 0x1f
  { uint32_t r=esi&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x645790: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x645793: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x645795: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x645798: mov al, byte ptr [eax + esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+esi)))&0xffu);
  // 0x64579b: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x64579e: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x64579f: inc dword ptr [ebp + 8]
  { uint32_t r=(R32((uint32_t)(ebp+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x6457a2: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6457a5: mov byte ptr [esi], al
  W8((uint32_t)(esi),(eax&0xffu));
  // 0x6457a7: jne 0x645776
  if (!zf) goto L_00645776;
L_006457a9:;
  // 0x6457a9: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
L_006457ac:;
  // 0x6457ac: mov cl, byte ptr [edi + 9]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x9u)))&0xffu);
  // 0x6457af: mov byte ptr [edi + 0xb], cl
  W8((uint32_t)(edi+0xbu),(ecx&0xffu));
  // 0x6457b2: movzx ecx, cl
  ecx=(uint32_t)((ecx&0xffu));
  // 0x6457b5: imul ecx, eax
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x6457b8: add ecx, 7
  { uint32_t a=ecx, b=0x7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x6457bb: shr ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6457be: mov byte ptr [edi + 8], 3
  W8((uint32_t)(edi+0x8u),0x3u);
  // 0x6457c2: mov byte ptr [edi + 0xa], 1
  W8((uint32_t)(edi+0xau),0x1u);
  // 0x6457c6: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x6457c9: jmp 0x645849
  goto L_00645849;
L_006457cb:;
  // 0x6457cb: cmp cl, 6
  { uint32_t a=(ecx&0xffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6457ce: jne 0x645824
  if ((fa!=fb)) goto L_00645824;
  // 0x6457d0: cmp dword ptr [ebp + 0x10], 0
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6457d4: je 0x645824
  if ((fa==fb)) goto L_00645824;
  // 0x6457d6: cmp byte ptr [edi + 9], 8
  { uint32_t a=R8((uint32_t)(edi+0x9u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6457da: jne 0x645824
  if ((fa!=fb)) goto L_00645824;
  // 0x6457dc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6457de: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6457e1: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
  // 0x6457e4: jbe 0x6457ac
  if ((fr==0)) goto L_006457ac;
  // 0x6457e6: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x6457e9: mov ecx, 0xf8
  ecx=(uint32_t)(0xf8u);
L_006457ee:;
  // 0x6457ee: movzx eax, byte ptr [edx]
  eax=(uint32_t)(R8((uint32_t)(edx)));
  // 0x6457f1: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6457f2: movzx ebx, byte ptr [edx]
  ebx=(uint32_t)(R8((uint32_t)(edx)));
  // 0x6457f5: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6457f6: movzx esi, byte ptr [edx]
  esi=(uint32_t)(R8((uint32_t)(edx)));
  // 0x6457f9: and eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6457fb: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6457fe: and ebx, ecx
  { uint32_t r=ebx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x645800: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x645802: sar esi, 3
  { uint32_t n=0x3u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x645805: and esi, 0x1f
  { uint32_t r=esi&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x645808: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x64580b: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x64580d: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x645810: mov al, byte ptr [eax + esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+esi)))&0xffu);
  // 0x645813: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x645816: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x645817: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x645818: inc dword ptr [ebp + 8]
  { uint32_t r=(R32((uint32_t)(ebp+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x64581b: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x64581e: mov byte ptr [esi], al
  W8((uint32_t)(esi),(eax&0xffu));
  // 0x645820: jne 0x6457ee
  if (!zf) goto L_006457ee;
  // 0x645822: jmp 0x6457a9
  goto L_006457a9;
L_00645824:;
  // 0x645824: cmp cl, 3
  { uint32_t a=(ecx&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645827: jne 0x645849
  if ((fa!=fb)) goto L_00645849;
  // 0x645829: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x64582c: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x64582e: je 0x645849
  if ((fr==0)) goto L_00645849;
  // 0x645830: cmp byte ptr [edi + 9], 8
  { uint32_t a=R8((uint32_t)(edi+0x9u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645834: jne 0x645849
  if ((fa!=fb)) goto L_00645849;
  // 0x645836: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x645838: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x64583b: jbe 0x645849
  if ((fr==0)) goto L_00645849;
L_0064583d:;
  // 0x64583d: movzx edx, byte ptr [ecx]
  edx=(uint32_t)(R8((uint32_t)(ecx)));
  // 0x645840: mov dl, byte ptr [edx + esi]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+esi)))&0xffu);
  // 0x645843: mov byte ptr [ecx], dl
  W8((uint32_t)(ecx),(edx&0xffu));
  // 0x645845: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x645846: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x645847: jne 0x64583d
  if (!zf) goto L_0064583d;
L_00645849:;
  // 0x645849: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x64584a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x64584b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x64584c: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x64584d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0064584e(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x64584e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x64584f: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x645851: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x645854: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x645855: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x645858: fld dword ptr [esi + 0x130]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x130u))));
  // 0x64585e: fcomp qword ptr [0x68e4f8]
  { double v=rt_f64(R64((uint32_t)(0x68e4f8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x645864: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x645866: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x645869: jnp 0x645b54
  if (!pf) goto L_00645b54;
  // 0x64586f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x645870: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x645871: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x645873: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x645874: cmp byte ptr [esi + 0x117], cl
  { uint32_t a=R8((uint32_t)(esi+0x117u)), b=(ecx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64587a: ja 0x6458f9
  if ((fa>fb)) goto L_006458f9;
  // 0x64587c: lea ecx, [esi + 0x134]
  ecx=(uint32_t)((uint32_t)(esi+0x134u));
  // 0x645882: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x645884: fcomp qword ptr [0x69e8f0]
  { double v=rt_f64(R64((uint32_t)(0x69e8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x64588a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x64588c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64588f: jne 0x6458a1
  if ((fr!=0)) goto L_006458a1;
  // 0x645891: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x645893: fmul dword ptr [esi + 0x130]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x130u))); y1=y1*v; }
  // 0x645899: fdivr qword ptr [0x68f100]
  { double v=rt_f64(R64((uint32_t)(0x68f100u))); y1=v/y1; }
  // 0x64589f: jmp 0x6458a3
  goto L_006458a3;
L_006458a1:;
  // 0x6458a1: fld1 
  y1=(1.0);
L_006458a3:;
  // 0x6458a3: mov edi, 0x100
  edi=(uint32_t)(0x100u);
  // 0x6458a8: fstp qword ptr [ebp - 0x20]
  W64((uint32_t)(ebp+0xffffffe0u), rt_u64f(y1)); (void)0;
  // 0x6458ab: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6458ac: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6458ad: call 0x64b655
  esp-=4; W32(esp,0x6458b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0064b655(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6458b2: and dword ptr [ebp + 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x6458b6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6458b7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6458b8: mov dword ptr [esi + 0x138], eax
  W32((uint32_t)(esi+0x138u),eax);
L_006458be:;
  // 0x6458be: fild dword ptr [ebp + 8]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x6458c1: fmul qword ptr [0x69e8e8]
  { double v=rt_f64(R64((uint32_t)(0x69e8e8u))); y1=y1*v; }
  // 0x6458c7: fld qword ptr [ebp - 0x20]
  y2=(rt_f64(R64((uint32_t)(ebp+0xffffffe0u))));
  // 0x6458ca: call 0x663650
  esp-=4; W32(esp,0x6458cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00663650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x6458cf: fmul qword ptr [0x69e8e0]
  { double v=rt_f64(R64((uint32_t)(0x69e8e0u))); y1=y1*v; }
  // 0x6458d5: fadd qword ptr [0x68ef80]
  { double v=rt_f64(R64((uint32_t)(0x68ef80u))); y1=y1+v; }
  // 0x6458db: call 0x665820
  esp-=4; W32(esp,0x6458e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00665820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6458e0: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6458e3: inc dword ptr [ebp + 8]
  { uint32_t r=(R32((uint32_t)(ebp+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x6458e6: cmp dword ptr [ebp + 8], edi
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6458e9: mov ecx, dword ptr [esi + 0x138]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x138u)));
  // 0x6458ef: mov byte ptr [edx + ecx], al
  W8((uint32_t)(edx+ecx),(eax&0xffu));
  // 0x6458f2: jl 0x6458be
  if (((int32_t)fa<(int32_t)fb)) goto L_006458be;
  // 0x6458f4: jmp 0x645b52
  goto L_00645b52;
L_006458f9:;
  // 0x6458f9: test byte ptr [esi + 0x116], 2
  { uint32_t r=R8((uint32_t)(esi+0x116u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x645900: je 0x645925
  if ((fr==0)) goto L_00645925;
  // 0x645902: movzx eax, byte ptr [esi + 0x150]
  eax=(uint32_t)(R8((uint32_t)(esi+0x150u)));
  // 0x645909: movzx edx, byte ptr [esi + 0x151]
  edx=(uint32_t)(R8((uint32_t)(esi+0x151u)));
  // 0x645910: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645912: jle 0x645916
  if (((int32_t)fa<=(int32_t)fb)) goto L_00645916;
  // 0x645914: mov eax, edx
  eax=(uint32_t)(edx);
L_00645916:;
  // 0x645916: movzx edx, byte ptr [esi + 0x152]
  edx=(uint32_t)(R8((uint32_t)(esi+0x152u)));
  // 0x64591d: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64591f: jle 0x64592c
  if (((int32_t)fa<=(int32_t)fb)) goto L_0064592c;
  // 0x645921: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x645923: jmp 0x64592c
  goto L_0064592c;
L_00645925:;
  // 0x645925: movzx eax, byte ptr [esi + 0x153]
  eax=(uint32_t)(R8((uint32_t)(esi+0x153u)));
L_0064592c:;
  // 0x64592c: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x64592e: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645930: jle 0x64593c
  if (((int32_t)fa<=(int32_t)fb)) goto L_0064593c;
  // 0x645932: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x645934: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x645935: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x645937: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x64593a: jmp 0x64593f
  goto L_0064593f;
L_0064593c:;
  // 0x64593c: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
L_0064593f:;
  // 0x64593f: test byte ptr [esi + 0x61], 4
  { uint32_t r=R8((uint32_t)(esi+0x61u))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x645943: je 0x645950
  if ((fr==0)) goto L_00645950;
  // 0x645945: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x645947: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x645948: cmp dword ptr [ebp - 4], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64594b: jge 0x645950
  if (((int32_t)fa>=(int32_t)fb)) goto L_00645950;
  // 0x64594d: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00645950:;
  // 0x645950: cmp dword ptr [ebp - 4], ecx
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645953: jle 0x645958
  if (((int32_t)fa<=(int32_t)fb)) goto L_00645958;
  // 0x645955: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
L_00645958:;
  // 0x645958: cmp dword ptr [ebp - 4], edi
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64595b: jge 0x645960
  if (((int32_t)fa>=(int32_t)fb)) goto L_00645960;
  // 0x64595d: mov dword ptr [ebp - 4], edi
  W32((uint32_t)(ebp+0xfffffffcu),edi);
L_00645960:;
  // 0x645960: sub ecx, dword ptr [ebp - 4]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xfffffffcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x645963: movzx eax, byte ptr [ebp - 4]
  eax=(uint32_t)(R8((uint32_t)(ebp+0xfffffffcu)));
  // 0x645967: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x645969: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x64596a: shl ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x64596c: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x64596f: lea ecx, [esi + 0x134]
  ecx=(uint32_t)((uint32_t)(esi+0x134u));
  // 0x645975: mov dword ptr [esi + 0x12c], eax
  W32((uint32_t)(esi+0x12cu),eax);
  // 0x64597b: mov dword ptr [ebp - 0x14], ebx
  W32((uint32_t)(ebp+0xffffffecu),ebx);
  // 0x64597e: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x645980: fcomp qword ptr [0x69e8f0]
  { double v=rt_f64(R64((uint32_t)(0x69e8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x645986: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x645988: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64598b: jne 0x64599d
  if ((fr!=0)) goto L_0064599d;
  // 0x64598d: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x64598f: fmul dword ptr [esi + 0x130]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x130u))); y1=y1*v; }
  // 0x645995: fdivr qword ptr [0x68f100]
  { double v=rt_f64(R64((uint32_t)(0x68f100u))); y1=v/y1; }
  // 0x64599b: jmp 0x64599f
  goto L_0064599f;
L_0064599d:;
  // 0x64599d: fld1 
  y1=(1.0);
L_0064599f:;
  // 0x64599f: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x6459a1: fstp qword ptr [ebp - 0x20]
  W64((uint32_t)(ebp+0xffffffe0u), rt_u64f(y1)); (void)0;
  // 0x6459a4: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x6459a7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6459a8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6459a9: call 0x64b655
  esp-=4; W32(esp,0x6459aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0064b655(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6459ae: test word ptr [esi + 0x60], 0x480
  { uint32_t r=R16((uint32_t)(esi+0x60u))&0x480u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x6459b4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6459b5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6459b6: mov dword ptr [esi + 0x144], eax
  W32((uint32_t)(esi+0x144u),eax);
  // 0x6459bc: mov dword ptr [ebp + 8], edi
  W32((uint32_t)(ebp+0x8u),edi);
  // 0x6459bf: je 0x645abc
  if ((fr==0)) goto L_00645abc;
  // 0x6459c5: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6459c7: jle 0x6459ed
  if (((int32_t)fa<=(int32_t)fb)) goto L_006459ed;
  // 0x6459c9: mov edi, 0x200
  edi=(uint32_t)(0x200u);
L_006459ce:;
  // 0x6459ce: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6459cf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6459d0: call 0x64b655
  esp-=4; W32(esp,0x6459d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0064b655(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x6459d5: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6459d8: inc dword ptr [ebp + 8]
  { uint32_t r=(R32((uint32_t)(ebp+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x6459db: cmp dword ptr [ebp + 8], ebx
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6459de: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6459df: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6459e0: mov ecx, dword ptr [esi + 0x144]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x144u)));
  // 0x6459e6: mov dword ptr [ecx + edx*4], eax
  W32((uint32_t)(ecx+edx*4u),eax);
  // 0x6459e9: jl 0x6459ce
  if (((int32_t)fa<(int32_t)fb)) goto L_006459ce;
  // 0x6459eb: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_006459ed:;
  // 0x6459ed: fld1 
  y1=(1.0);
  // 0x6459ef: shl ebx, 8
  { uint32_t n=0x8u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x6459f2: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6459f4: fdiv qword ptr [ebp - 0x20]
  { double v=rt_f64(R64((uint32_t)(ebp+0xffffffe0u))); y1=y1/v; }
  // 0x6459f7: mov dword ptr [ebp - 0x18], ebx
  W32((uint32_t)(ebp+0xffffffe8u),ebx);
  // 0x6459fa: mov dword ptr [ebp + 8], edi
  W32((uint32_t)(ebp+0x8u),edi);
  // 0x6459fd: mov dword ptr [ebp - 0x14], ebx
  W32((uint32_t)(ebp+0xffffffecu),ebx);
  // 0x645a00: fstp qword ptr [ebp - 0x20]
  W64((uint32_t)(ebp+0xffffffe0u), rt_u64f(y1)); (void)0;
  // 0x645a03: fild dword ptr [ebp - 0x18]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x645a06: jge 0x645a0e
  if ((!((fr>>31)&1u))) goto L_00645a0e;
  // 0x645a08: fadd qword ptr [0x6a08c8]
  { double v=rt_f64(R64((uint32_t)(0x6a08c8u))); y1=y1+v; }
L_00645a0e:;
  // 0x645a0e: fstp qword ptr [ebp - 0x28]
  W64((uint32_t)(ebp+0xffffffd8u), rt_u64f(y1)); (void)0;
L_00645a11:;
  // 0x645a11: fild dword ptr [ebp + 8]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x645a14: fadd qword ptr [0x68ef80]
  { double v=rt_f64(R64((uint32_t)(0x68ef80u))); y1=y1+v; }
  // 0x645a1a: fmul qword ptr [0x6a08c0]
  { double v=rt_f64(R64((uint32_t)(0x6a08c0u))); y1=y1*v; }
  // 0x645a20: fld qword ptr [ebp - 0x20]
  y2=(rt_f64(R64((uint32_t)(ebp+0xffffffe0u))));
  // 0x645a23: call 0x663650
  esp-=4; W32(esp,0x645a28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00663650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x645a28: fmul qword ptr [ebp - 0x28]
  { double v=rt_f64(R64((uint32_t)(ebp+0xffffffd8u))); y1=y1*v; }
  // 0x645a2b: call 0x665820
  esp-=4; W32(esp,0x645a30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00665820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x645a30: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645a32: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x645a35: ja 0x645a74
  if ((fa>fb)) goto L_00645a74;
  // 0x645a37: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x645a3a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x645a3c: mov ch, al
  ecx=(ecx&0xffff00ffu)|(((uint32_t)((eax&0xffu))&0xffu)<<8);
  // 0x645a3e: mov dword ptr [ebp - 8], 0xff
  W32((uint32_t)(ebp+0xfffffff8u),0xffu);
  // 0x645a45: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x645a48: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x645a4b: or dword ptr [ebp - 0xc], eax
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff4u))|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x645a4e: sar dword ptr [ebp - 8], cl
  { uint32_t n=((ecx&0xffu)&31u), a=R32((uint32_t)(ebp+0xfffffff8u)), r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); } }
L_00645a51:;
  // 0x645a51: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x645a54: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x645a57: mov edx, dword ptr [esi + 0x144]
  edx=(uint32_t)(R32((uint32_t)(esi+0x144u)));
  // 0x645a5d: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x645a5f: shr ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x645a61: mov cx, word ptr [ebp - 0xc]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xfffffff4u)))&0xffffu);
  // 0x645a65: and eax, edi
  { uint32_t r=eax&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x645a67: mov eax, dword ptr [edx + eax*4]
  eax=(uint32_t)(R32((uint32_t)(edx+eax*4u)));
  // 0x645a6a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x645a6b: cmp edi, dword ptr [ebp - 0x18]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0xffffffe8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645a6e: mov word ptr [eax + ebx*2], cx
  W16((uint32_t)(eax+ebx*2u),(ecx&0xffffu));
  // 0x645a72: jbe 0x645a51
  if ((fa<=fb)) goto L_00645a51;
L_00645a74:;
  // 0x645a74: inc dword ptr [ebp + 8]
  { uint32_t r=(R32((uint32_t)(ebp+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x645a77: cmp dword ptr [ebp + 8], 0x100
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645a7e: jl 0x645a11
  if (((int32_t)fa<(int32_t)fb)) goto L_00645a11;
  // 0x645a80: cmp edi, dword ptr [ebp - 0x14]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0xffffffecu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645a83: jae 0x645b52
  if ((fa>=fb)) goto L_00645b52;
  // 0x645a89: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x645a8c: mov dword ptr [ebp - 8], 0xff
  W32((uint32_t)(ebp+0xfffffff8u),0xffu);
  // 0x645a93: sar dword ptr [ebp - 8], cl
  { uint32_t n=((ecx&0xffu)&31u), a=R32((uint32_t)(ebp+0xfffffff8u)), r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); } }
L_00645a96:;
  // 0x645a96: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x645a99: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x645a9c: mov edx, dword ptr [esi + 0x144]
  edx=(uint32_t)(R32((uint32_t)(esi+0x144u)));
  // 0x645aa2: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x645aa4: shr ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x645aa6: and eax, edi
  { uint32_t r=eax&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x645aa8: mov eax, dword ptr [edx + eax*4]
  eax=(uint32_t)(R32((uint32_t)(edx+eax*4u)));
  // 0x645aab: or word ptr [eax + ebx*2], 0xffff
  { uint32_t r=R16((uint32_t)(eax+ebx*2u))|0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+ebx*2u),r); }
  // 0x645ab1: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x645ab2: cmp edi, dword ptr [ebp - 0x14]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0xffffffecu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645ab5: jb 0x645a96
  if ((fa<fb)) goto L_00645a96;
  // 0x645ab7: jmp 0x645b52
  goto L_00645b52;
L_00645abc:;
  // 0x645abc: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645abe: jle 0x645b52
  if (((int32_t)fa<=(int32_t)fb)) goto L_00645b52;
  // 0x645ac4: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x645ac7: lea eax, [eax*4 + 0x7267c8]
  eax=(uint32_t)((uint32_t)(eax*4u+0x7267c8u));
  // 0x645ace: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x645ad1: mov edi, 0x200
  edi=(uint32_t)(0x200u);
L_00645ad6:;
  // 0x645ad6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x645ad7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x645ad8: call 0x64b655
  esp-=4; W32(esp,0x645addu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0064b655(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x645add: mov edx, dword ptr [esi + 0x144]
  edx=(uint32_t)(R32((uint32_t)(esi+0x144u)));
  // 0x645ae3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x645ae4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x645ae5: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x645ae8: mov dword ptr [edx + ecx*4], eax
  W32((uint32_t)(edx+ecx*4u),eax);
  // 0x645aeb: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x645aee: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x645af0: imul eax, ecx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x645af3: shr eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x645af6: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x645af8: mov dword ptr [ebp - 0xc], eax
  W32((uint32_t)(ebp+0xfffffff4u),eax);
L_00645afb:;
  // 0x645afb: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x645afe: fild dword ptr [ebp - 0xc]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x645b01: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x645b03: jge 0x645b0b
  if ((!((fr>>31)&1u))) goto L_00645b0b;
  // 0x645b05: fadd qword ptr [0x6a08c8]
  { double v=rt_f64(R64((uint32_t)(0x6a08c8u))); y1=y1+v; }
L_00645b0b:;
  // 0x645b0b: fmul qword ptr [0x6a08b8]
  { double v=rt_f64(R64((uint32_t)(0x6a08b8u))); y1=y1*v; }
  // 0x645b11: fld qword ptr [ebp - 0x20]
  y2=(rt_f64(R64((uint32_t)(ebp+0xffffffe0u))));
  // 0x645b14: call 0x663650
  esp-=4; W32(esp,0x645b19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00663650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x645b19: fmul qword ptr [0x6a08b0]
  { double v=rt_f64(R64((uint32_t)(0x6a08b0u))); y1=y1*v; }
  // 0x645b1f: fadd qword ptr [0x68ef80]
  { double v=rt_f64(R64((uint32_t)(0x68ef80u))); y1=y1+v; }
  // 0x645b25: call 0x665820
  esp-=4; W32(esp,0x645b2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00665820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x645b2a: mov ecx, dword ptr [esi + 0x144]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x144u)));
  // 0x645b30: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x645b33: mov ecx, dword ptr [ecx + edx*4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+edx*4u)));
  // 0x645b36: add dword ptr [ebp - 0xc], 0x100
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x645b3d: mov word ptr [ebx + ecx], ax
  W16((uint32_t)(ebx+ecx),(eax&0xffffu));
  // 0x645b41: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x645b42: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x645b43: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645b45: jl 0x645afb
  if (((int32_t)fa<(int32_t)fb)) goto L_00645afb;
  // 0x645b47: inc dword ptr [ebp + 8]
  { uint32_t r=(R32((uint32_t)(ebp+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x645b4a: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x645b4d: cmp eax, dword ptr [ebp - 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xffffffecu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645b50: jl 0x645ad6
  if (((int32_t)fa<(int32_t)fb)) goto L_00645ad6;
L_00645b52:;
  // 0x645b52: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x645b53: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00645b54:;
  // 0x645b54: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x645b55: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x645b56: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00645a5a(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00645a5a;
L_00645a11:;
  // 0x645a11: fild dword ptr [ebp + 8]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0x8u)));
  // 0x645a14: fadd qword ptr [0x68ef80]
  { double v=rt_f64(R64((uint32_t)(0x68ef80u))); y1=y1+v; }
  // 0x645a1a: fmul qword ptr [0x6a08c0]
  { double v=rt_f64(R64((uint32_t)(0x6a08c0u))); y1=y1*v; }
  // 0x645a20: fld qword ptr [ebp - 0x20]
  y2=(rt_f64(R64((uint32_t)(ebp+0xffffffe0u))));
  // 0x645a23: call 0x663650
  esp-=4; W32(esp,0x645a28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00663650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x645a28: fmul qword ptr [ebp - 0x28]
  { double v=rt_f64(R64((uint32_t)(ebp+0xffffffd8u))); y1=y1*v; }
  // 0x645a2b: call 0x665820
  esp-=4; W32(esp,0x645a30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00665820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x645a30: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645a32: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x645a35: ja 0x645a74
  if ((fa>fb)) goto L_00645a74;
  // 0x645a37: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x645a3a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x645a3c: mov ch, al
  ecx=(ecx&0xffff00ffu)|(((uint32_t)((eax&0xffu))&0xffu)<<8);
  // 0x645a3e: mov dword ptr [ebp - 8], 0xff
  W32((uint32_t)(ebp+0xfffffff8u),0xffu);
  // 0x645a45: mov dword ptr [ebp - 0xc], ecx
  W32((uint32_t)(ebp+0xfffffff4u),ecx);
  // 0x645a48: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x645a4b: or dword ptr [ebp - 0xc], eax
  { uint32_t r=R32((uint32_t)(ebp+0xfffffff4u))|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x645a4e: sar dword ptr [ebp - 8], cl
  { uint32_t n=((ecx&0xffu)&31u), a=R32((uint32_t)(ebp+0xfffffff8u)), r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); } }
L_00645a51:;
  // 0x645a51: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x645a54: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x645a57: mov edx, dword ptr [esi + 0x144]
  edx=(uint32_t)(R32((uint32_t)(esi+0x144u)));
  goto L_00645a5d;
L_00645a5a:;
  // 0x645a5a: add dword ptr [eax], eax
  { uint32_t a=R32((uint32_t)(eax)), b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(eax),r); }
  // 0x645a5c: add byte ptr [ebx + 0x66ebd3df], cl
  { uint32_t a=R8((uint32_t)(ebx+0x66ebd3dfu)), b=(ecx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ebx+0x66ebd3dfu),r); }
  goto L_00645a62;
L_00645a5d:;
  // 0x645a5d: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x645a5f: shr ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x645a61: mov cx, word ptr [ebp - 0xc]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0xfffffff4u)))&0xffffu);
  goto L_00645a65;
L_00645a62:;
  // 0x645a62: mov ecx, dword ptr [ebp - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
L_00645a65:;
  // 0x645a65: and eax, edi
  { uint32_t r=eax&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x645a67: mov eax, dword ptr [edx + eax*4]
  eax=(uint32_t)(R32((uint32_t)(edx+eax*4u)));
  // 0x645a6a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x645a6b: cmp edi, dword ptr [ebp - 0x18]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0xffffffe8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645a6e: mov word ptr [eax + ebx*2], cx
  W16((uint32_t)(eax+ebx*2u),(ecx&0xffffu));
  // 0x645a72: jbe 0x645a51
  if ((fa<=fb)) goto L_00645a51;
L_00645a74:;
  // 0x645a74: inc dword ptr [ebp + 8]
  { uint32_t r=(R32((uint32_t)(ebp+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
  // 0x645a77: cmp dword ptr [ebp + 8], 0x100
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645a7e: jl 0x645a11
  if (((int32_t)fa<(int32_t)fb)) goto L_00645a11;
  // 0x645a80: cmp edi, dword ptr [ebp - 0x14]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0xffffffecu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645a83: jae 0x645b52
  if ((fa>=fb)) goto L_00645b52;
  // 0x645a89: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x645a8c: mov dword ptr [ebp - 8], 0xff
  W32((uint32_t)(ebp+0xfffffff8u),0xffu);
  // 0x645a93: sar dword ptr [ebp - 8], cl
  { uint32_t n=((ecx&0xffu)&31u), a=R32((uint32_t)(ebp+0xfffffff8u)), r; if (n) { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); } }
L_00645a96:;
  // 0x645a96: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x645a99: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x645a9c: mov edx, dword ptr [esi + 0x144]
  edx=(uint32_t)(R32((uint32_t)(esi+0x144u)));
  // 0x645aa2: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x645aa4: shr ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x645aa6: and eax, edi
  { uint32_t r=eax&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x645aa8: mov eax, dword ptr [edx + eax*4]
  eax=(uint32_t)(R32((uint32_t)(edx+eax*4u)));
  // 0x645aab: or word ptr [eax + ebx*2], 0xffff
  { uint32_t r=R16((uint32_t)(eax+ebx*2u))|0xffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(eax+ebx*2u),r); }
  // 0x645ab1: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x645ab2: cmp edi, dword ptr [ebp - 0x14]
  { uint32_t a=edi, b=R32((uint32_t)(ebp+0xffffffecu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645ab5: jb 0x645a96
  if ((fa<fb)) goto L_00645a96;
  // 0x645ab7: jmp 0x645b52
  goto L_00645b52;
L_00645b52:;
  // 0x645b52: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x645b53: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x645b54: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x645b55: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x645b56: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00645b57(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x645b57: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x645b58: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x645b5a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x645b5b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x645b5c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x645b5d: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x645b60: test dword ptr [esi + 0x60], 0x602000
  { uint32_t r=R32((uint32_t)(esi+0x60u))&0x602000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x645b67: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x645b68: movzx edi, byte ptr [esi + 0x116]
  edi=(uint32_t)(R8((uint32_t)(esi+0x116u)));
  // 0x645b6f: je 0x645bc5
  if ((fr==0)) goto L_00645bc5;
  // 0x645b71: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x645b72: call 0x64584e
  esp-=4; W32(esp,0x645b77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064584e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x645b77: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645b7a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x645b7b: jne 0x645bc5
  if ((fa!=fb)) goto L_00645bc5;
  // 0x645b7d: movzx ecx, word ptr [esi + 0x108]
  ecx=(uint32_t)(R16((uint32_t)(esi+0x108u)));
  // 0x645b84: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x645b86: mov eax, dword ptr [esi + 0x104]
  eax=(uint32_t)(R32((uint32_t)(esi+0x104u)));
  // 0x645b8c: jle 0x645bc5
  if (((fr==0||((fr>>31)&1u)))) goto L_00645bc5;
  // 0x645b8e: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_00645b91:;
  // 0x645b91: movzx edx, byte ptr [eax - 2]
  edx=(uint32_t)(R8((uint32_t)(eax+0xfffffffeu)));
  // 0x645b95: mov ebx, dword ptr [esi + 0x138]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x138u)));
  // 0x645b9b: mov dl, byte ptr [edx + ebx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+ebx)))&0xffu);
  // 0x645b9e: mov byte ptr [eax - 2], dl
  W8((uint32_t)(eax+0xfffffffeu),(edx&0xffu));
  // 0x645ba1: movzx edx, byte ptr [eax - 1]
  edx=(uint32_t)(R8((uint32_t)(eax+0xffffffffu)));
  // 0x645ba5: mov ebx, dword ptr [esi + 0x138]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x138u)));
  // 0x645bab: mov dl, byte ptr [edx + ebx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+ebx)))&0xffu);
  // 0x645bae: mov byte ptr [eax - 1], dl
  W8((uint32_t)(eax+0xffffffffu),(edx&0xffu));
  // 0x645bb1: movzx edx, byte ptr [eax]
  edx=(uint32_t)(R8((uint32_t)(eax)));
  // 0x645bb4: mov ebx, dword ptr [esi + 0x138]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x138u)));
  // 0x645bba: mov dl, byte ptr [edx + ebx]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+ebx)))&0xffu);
  // 0x645bbd: mov byte ptr [eax], dl
  W8((uint32_t)(eax),(edx&0xffu));
  // 0x645bbf: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x645bc2: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x645bc3: jne 0x645b91
  if (!zf) goto L_00645b91;
L_00645bc5:;
  // 0x645bc5: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x645bc7: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x645bc8: test byte ptr [esi + 0x60], dl
  { uint32_t r=R8((uint32_t)(esi+0x60u))&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x645bcb: je 0x645c65
  if ((fr==0)) goto L_00645c65;
  // 0x645bd1: cmp edi, 3
  { uint32_t a=edi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645bd4: jne 0x645c65
  if ((fa!=fb)) goto L_00645c65;
  // 0x645bda: movzx eax, byte ptr [esi + 0x150]
  eax=(uint32_t)(R8((uint32_t)(esi+0x150u)));
  // 0x645be1: movzx ecx, byte ptr [esi + 0x151]
  ecx=(uint32_t)(R8((uint32_t)(esi+0x151u)));
  // 0x645be8: movzx edi, byte ptr [esi + 0x152]
  edi=(uint32_t)(R8((uint32_t)(esi+0x152u)));
  // 0x645bef: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x645bf1: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x645bf3: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x645bf5: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x645bf7: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x645bf9: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x645bfb: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x645bfd: mov dword ptr [ebp + 8], eax
  W32((uint32_t)(ebp+0x8u),eax);
  // 0x645c00: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x645c03: jl 0x645c09
  if ((((fr>>31)&1u))) goto L_00645c09;
  // 0x645c05: cmp ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645c07: jle 0x645c0b
  if (((int32_t)fa<=(int32_t)fb)) goto L_00645c0b;
L_00645c09:;
  // 0x645c09: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_00645c0b:;
  // 0x645c0b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x645c0d: jl 0x645c13
  if ((((fr>>31)&1u))) goto L_00645c13;
  // 0x645c0f: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645c11: jle 0x645c17
  if (((int32_t)fa<=(int32_t)fb)) goto L_00645c17;
L_00645c13:;
  // 0x645c13: and dword ptr [ebp + 8], 0
  { uint32_t r=R32((uint32_t)(ebp+0x8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x8u),r); }
L_00645c17:;
  // 0x645c17: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x645c19: jl 0x645c1f
  if ((((fr>>31)&1u))) goto L_00645c1f;
  // 0x645c1b: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645c1d: jle 0x645c23
  if (((int32_t)fa<=(int32_t)fb)) goto L_00645c23;
L_00645c1f:;
  // 0x645c1f: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
L_00645c23:;
  // 0x645c23: mov cx, word ptr [esi + 0x108]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x108u)))&0xffffu);
  // 0x645c2a: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x645c2d: jbe 0x645c65
  if ((fr==0)) goto L_00645c65;
  // 0x645c2f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x645c31: movzx edi, cx
  edi=(uint32_t)((ecx&0xffffu));
L_00645c34:;
  // 0x645c34: mov ecx, dword ptr [esi + 0x104]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x104u)));
  // 0x645c3a: lea edx, [eax + ecx]
  edx=(uint32_t)((uint32_t)(eax+ecx));
  // 0x645c3d: mov cl, bl
  ecx=(ecx&0xffffff00u)|((uint32_t)((ebx&0xffu))&0xffu);
  // 0x645c3f: shr byte ptr [edx], cl
  { uint32_t n=((ecx&0xffu)&31u), a=R8((uint32_t)(edx)), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edx),r); } }
  // 0x645c41: mov ecx, dword ptr [esi + 0x104]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x104u)));
  // 0x645c47: lea edx, [eax + ecx + 1]
  edx=(uint32_t)((uint32_t)(eax+ecx+0x1u));
  // 0x645c4b: mov cl, byte ptr [ebp + 8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x8u)))&0xffu);
  // 0x645c4e: shr byte ptr [edx], cl
  { uint32_t n=((ecx&0xffu)&31u), a=R8((uint32_t)(edx)), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edx),r); } }
  // 0x645c50: mov ecx, dword ptr [esi + 0x104]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x104u)));
  // 0x645c56: lea edx, [eax + ecx + 2]
  edx=(uint32_t)((uint32_t)(eax+ecx+0x2u));
  // 0x645c5a: mov cl, byte ptr [ebp - 4]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xfffffffcu)))&0xffu);
  // 0x645c5d: shr byte ptr [edx], cl
  { uint32_t n=((ecx&0xffu)&31u), a=R8((uint32_t)(edx)), r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(edx),r); } }
  // 0x645c5f: add eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x645c62: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x645c63: jne 0x645c34
  if (!zf) goto L_00645c34;
L_00645c65:;
  // 0x645c65: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x645c66: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x645c67: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x645c68: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x645c69: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00645c6a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x645c6a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x645c6b: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x645c6f: cmp dword ptr [esi + 0xdc], 0
  { uint32_t a=R32((uint32_t)(esi+0xdcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645c76: jne 0x645c85
  if ((fa!=fb)) goto L_00645c85;
  // 0x645c78: push 0x6a08f4
  { uint32_t v=0x6a08f4u; esp-=4; W32(esp,v); }
  // 0x645c7d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x645c7e: call 0x643255
  esp-=4; W32(esp,0x645c83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643255(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x645c83: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x645c84: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00645c85:;
  // 0x645c85: test byte ptr [esi + 0x61], 0x10
  { uint32_t r=R8((uint32_t)(esi+0x61u))&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x645c89: je 0x645ced
  if ((fr==0)) goto L_00645ced;
  // 0x645c8b: cmp byte ptr [esi + 0xf8], 3
  { uint32_t a=R8((uint32_t)(esi+0xf8u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645c92: jne 0x645cc1
  if ((fa!=fb)) goto L_00645cc1;
  // 0x645c94: movzx eax, word ptr [esi + 0x10a]
  eax=(uint32_t)(R16((uint32_t)(esi+0x10au)));
  // 0x645c9b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x645c9c: push dword ptr [esi + 0x15c]
  { uint32_t v=R32((uint32_t)(esi+0x15cu)); esp-=4; W32(esp,v); }
  // 0x645ca2: mov eax, dword ptr [esi + 0xdc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xdcu)));
  // 0x645ca8: push dword ptr [esi + 0x104]
  { uint32_t v=R32((uint32_t)(esi+0x104u)); esp-=4; W32(esp,v); }
  // 0x645cae: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x645caf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x645cb0: lea eax, [esi + 0xf0]
  eax=(uint32_t)((uint32_t)(esi+0xf0u));
  // 0x645cb6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x645cb7: call 0x6451e6
  esp-=4; W32(esp,0x645cbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006451e6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x645cbc: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x645cbf: jmp 0x645ced
  goto L_00645ced;
L_00645cc1:;
  // 0x645cc1: cmp word ptr [esi + 0x10a], 0
  { uint32_t a=R16((uint32_t)(esi+0x10au)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645cc9: je 0x645cd4
  if ((fa==fb)) goto L_00645cd4;
  // 0x645ccb: lea eax, [esi + 0x160]
  eax=(uint32_t)((uint32_t)(esi+0x160u));
  // 0x645cd1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x645cd2: jmp 0x645cd6
  goto L_00645cd6;
L_00645cd4:;
  // 0x645cd4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
L_00645cd6:;
  // 0x645cd6: mov eax, dword ptr [esi + 0xdc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xdcu)));
  // 0x645cdc: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x645cdd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x645cde: lea eax, [esi + 0xf0]
  eax=(uint32_t)((uint32_t)(esi+0xf0u));
  // 0x645ce4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x645ce5: call 0x6453ee
  esp-=4; W32(esp,0x645ceau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006453ee(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x645cea: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00645ced:;
  // 0x645ced: test byte ptr [esi + 0x61], 0x20
  { uint32_t r=R8((uint32_t)(esi+0x61u))&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x645cf1: je 0x645d25
  if ((fr==0)) goto L_00645d25;
  // 0x645cf3: cmp byte ptr [esi + 0x116], 3
  { uint32_t a=R8((uint32_t)(esi+0x116u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645cfa: je 0x645d25
  if ((fa==fb)) goto L_00645d25;
  // 0x645cfc: push dword ptr [esi + 0x12c]
  { uint32_t v=R32((uint32_t)(esi+0x12cu)); esp-=4; W32(esp,v); }
  // 0x645d02: mov eax, dword ptr [esi + 0xdc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xdcu)));
  // 0x645d08: push dword ptr [esi + 0x144]
  { uint32_t v=R32((uint32_t)(esi+0x144u)); esp-=4; W32(esp,v); }
  // 0x645d0e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x645d0f: push dword ptr [esi + 0x138]
  { uint32_t v=R32((uint32_t)(esi+0x138u)); esp-=4; W32(esp,v); }
  // 0x645d15: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x645d16: lea eax, [esi + 0xf0]
  eax=(uint32_t)((uint32_t)(esi+0xf0u));
  // 0x645d1c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x645d1d: call 0x644e98
  esp-=4; W32(esp,0x645d22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00644e98(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x645d22: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00645d25:;
  // 0x645d25: test byte ptr [esi + 0x61], 4
  { uint32_t r=R8((uint32_t)(esi+0x61u))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x645d29: je 0x645d41
  if ((fr==0)) goto L_00645d41;
  // 0x645d2b: mov eax, dword ptr [esi + 0xdc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xdcu)));
  // 0x645d31: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x645d32: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x645d33: lea eax, [esi + 0xf0]
  eax=(uint32_t)((uint32_t)(esi+0xf0u));
  // 0x645d39: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x645d3a: call 0x644bbc
  esp-=4; W32(esp,0x645d3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00644bbc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x645d3f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x645d40: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00645d41:;
  // 0x645d41: test byte ptr [esi + 0x60], 0x40
  { uint32_t r=R8((uint32_t)(esi+0x60u))&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x645d45: je 0x645d80
  if ((fr==0)) goto L_00645d80;
  // 0x645d47: push dword ptr [esi + 0x178]
  { uint32_t v=R32((uint32_t)(esi+0x178u)); esp-=4; W32(esp,v); }
  // 0x645d4d: mov eax, dword ptr [esi + 0xdc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xdcu)));
  // 0x645d53: push dword ptr [esi + 0x174]
  { uint32_t v=R32((uint32_t)(esi+0x174u)); esp-=4; W32(esp,v); }
  // 0x645d59: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x645d5a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x645d5b: lea eax, [esi + 0xf0]
  eax=(uint32_t)((uint32_t)(esi+0xf0u));
  // 0x645d61: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x645d62: call 0x645740
  esp-=4; W32(esp,0x645d67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00645740(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x645d67: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x645d6a: cmp dword ptr [esi + 0xf4], 0
  { uint32_t a=R32((uint32_t)(esi+0xf4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645d71: jne 0x645d80
  if ((fa!=fb)) goto L_00645d80;
  // 0x645d73: push 0x6a08d0
  { uint32_t v=0x6a08d0u; esp-=4; W32(esp,v); }
  // 0x645d78: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x645d79: call 0x643255
  esp-=4; W32(esp,0x645d7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643255(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x645d7e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x645d7f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00645d80:;
  // 0x645d80: test byte ptr [esi + 0x60], 8
  { uint32_t r=R8((uint32_t)(esi+0x60u))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x645d84: je 0x645da4
  if ((fr==0)) goto L_00645da4;
  // 0x645d86: lea eax, [esi + 0x155]
  eax=(uint32_t)((uint32_t)(esi+0x155u));
  // 0x645d8c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x645d8d: mov eax, dword ptr [esi + 0xdc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xdcu)));
  // 0x645d93: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x645d94: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x645d95: lea eax, [esi + 0xf0]
  eax=(uint32_t)((uint32_t)(esi+0xf0u));
  // 0x645d9b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x645d9c: call 0x644a45
  esp-=4; W32(esp,0x645da1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00644a45(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x645da1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00645da4:;
  // 0x645da4: test byte ptr [esi + 0x60], 4
  { uint32_t r=R8((uint32_t)(esi+0x60u))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x645da8: je 0x645dc0
  if ((fr==0)) goto L_00645dc0;
  // 0x645daa: mov eax, dword ptr [esi + 0xdc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xdcu)));
  // 0x645db0: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x645db1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x645db2: lea eax, [esi + 0xf0]
  eax=(uint32_t)((uint32_t)(esi+0xf0u));
  // 0x645db8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x645db9: call 0x644935
  esp-=4; W32(esp,0x645dbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00644935(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x645dbe: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x645dbf: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00645dc0:;
  // 0x645dc0: test byte ptr [esi + 0x60], 1
  { uint32_t r=R8((uint32_t)(esi+0x60u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x645dc4: je 0x645ddc
  if ((fr==0)) goto L_00645ddc;
  // 0x645dc6: mov eax, dword ptr [esi + 0xdc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xdcu)));
  // 0x645dcc: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x645dcd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x645dce: lea eax, [esi + 0xf0]
  eax=(uint32_t)((uint32_t)(esi+0xf0u));
  // 0x645dd4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x645dd5: call 0x644056
  esp-=4; W32(esp,0x645ddau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00644056(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x645dda: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x645ddb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00645ddc:;
  // 0x645ddc: test byte ptr [esi + 0x61], 0x80
  { uint32_t r=R8((uint32_t)(esi+0x61u))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x645de0: je 0x645e04
  if ((fr==0)) goto L_00645e04;
  // 0x645de2: push dword ptr [esi + 0x5c]
  { uint32_t v=R32((uint32_t)(esi+0x5cu)); esp-=4; W32(esp,v); }
  // 0x645de5: movzx eax, word ptr [esi + 0x11e]
  eax=(uint32_t)(R16((uint32_t)(esi+0x11eu)));
  // 0x645dec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x645ded: mov eax, dword ptr [esi + 0xdc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xdcu)));
  // 0x645df3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x645df4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x645df5: lea eax, [esi + 0xf0]
  eax=(uint32_t)((uint32_t)(esi+0xf0u));
  // 0x645dfb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x645dfc: call 0x644c00
  esp-=4; W32(esp,0x645e01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00644c00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x645e01: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00645e04:;
  // 0x645e04: test byte ptr [esi + 0x60], 0x10
  { uint32_t r=R8((uint32_t)(esi+0x60u))&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x645e08: je 0x645e20
  if ((fr==0)) goto L_00645e20;
  // 0x645e0a: mov eax, dword ptr [esi + 0xdc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xdcu)));
  // 0x645e10: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x645e11: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x645e12: add esi, 0xf0
  { uint32_t a=esi, b=0xf0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x645e18: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x645e19: call 0x644029
  esp-=4; W32(esp,0x645e1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00644029(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x645e1e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x645e1f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00645e20:;
  // 0x645e20: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x645e21: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00645e22(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x645e22: cmp dword ptr [esp + 4], 0
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645e27: je 0x645e3c
  if ((fa==fb)) goto L_00645e3c;
  // 0x645e29: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x645e2d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x645e2f: je 0x645e3c
  if ((fr==0)) goto L_00645e3c;
  // 0x645e31: fld qword ptr [esp + 0xc]
  y1=(rt_f64(R64((uint32_t)(esp+0xcu))));
  // 0x645e35: or dword ptr [eax + 8], 1
  { uint32_t r=R32((uint32_t)(eax+0x8u))|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x8u),r); }
  // 0x645e39: fstp dword ptr [eax + 0x28]
  W32((uint32_t)(eax+0x28u), rt_u32f((float)y1)); (void)0;
L_00645e3c:;
  // 0x645e3c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00645e3d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x645e3d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x645e3e: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x645e40: cmp dword ptr [ebp + 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645e44: je 0x645edc
  if ((fa==fb)) goto L_00645edc;
  // 0x645e4a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x645e4b: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x645e4e: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x645e50: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x645e51: je 0x645eda
  if ((fr==0)) goto L_00645eda;
  // 0x645e57: mov dl, byte ptr [ebp + 0x24]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x24u)))&0xffu);
  // 0x645e5a: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x645e5d: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x645e60: mov cl, byte ptr [ebp + 0x18]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x18u)))&0xffu);
  // 0x645e63: mov byte ptr [esi + 0x1a], dl
  W8((uint32_t)(esi+0x1au),(edx&0xffu));
  // 0x645e66: mov dl, byte ptr [ebp + 0x28]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x28u)))&0xffu);
  // 0x645e69: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x645e6c: mov al, byte ptr [ebp + 0x1c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x1cu)))&0xffu);
  // 0x645e6f: cmp al, 3
  { uint32_t a=(eax&0xffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645e71: mov byte ptr [esi + 0x1b], dl
  W8((uint32_t)(esi+0x1bu),(edx&0xffu));
  // 0x645e74: mov dl, byte ptr [ebp + 0x20]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x20u)))&0xffu);
  // 0x645e77: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x645e79: mov byte ptr [esi + 0x18], cl
  W8((uint32_t)(esi+0x18u),(ecx&0xffu));
  // 0x645e7c: mov byte ptr [esi + 0x19], al
  W8((uint32_t)(esi+0x19u),(eax&0xffu));
  // 0x645e7f: mov byte ptr [esi + 0x1c], dl
  W8((uint32_t)(esi+0x1cu),(edx&0xffu));
  // 0x645e82: je 0x645e8e
  if ((fa==fb)) goto L_00645e8e;
  // 0x645e84: test al, 2
  { uint32_t r=(eax&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x645e86: je 0x645e8e
  if ((fr==0)) goto L_00645e8e;
  // 0x645e88: mov byte ptr [esi + 0x1d], 3
  W8((uint32_t)(esi+0x1du),0x3u);
  // 0x645e8c: jmp 0x645e92
  goto L_00645e92;
L_00645e8e:;
  // 0x645e8e: mov byte ptr [esi + 0x1d], 1
  W8((uint32_t)(esi+0x1du),0x1u);
L_00645e92:;
  // 0x645e92: test al, 4
  { uint32_t r=(eax&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x645e94: je 0x645e99
  if ((fr==0)) goto L_00645e99;
  // 0x645e96: inc byte ptr [esi + 0x1d]
  { uint32_t r=(R8((uint32_t)(esi+0x1du))+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(esi+0x1du),r); }
L_00645e99:;
  // 0x645e99: mov al, byte ptr [esi + 0x1d]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x1du)))&0xffu);
  // 0x645e9c: imul cl
  { int32_t p=(int32_t)(int8_t)eax*(int8_t)(ecx&0xffu); eax=(eax&0xffff0000u)|((uint32_t)(p)&0xffffu); cf=of=(p!=(int8_t)p); }
  // 0x645e9e: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x645ea1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x645ea2: mov byte ptr [esi + 0x1e], al
  W8((uint32_t)(esi+0x1eu),(eax&0xffu));
  // 0x645ea5: lea ebx, [ecx + 7]
  ebx=(uint32_t)((uint32_t)(ecx+0x7u));
  // 0x645ea8: sar ebx, 3
  { uint32_t n=0x3u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x645eab: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x645ead: mov eax, 0x7fffffff
  eax=(uint32_t)(0x7fffffffu);
  // 0x645eb2: div ebx
  { uint32_t d=ebx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x645eb2u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x645eb4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x645eb5: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645eb7: jbe 0x645ece
  if ((fa<=fb)) goto L_00645ece;
  // 0x645eb9: push 0x6a0904
  { uint32_t v=0x6a0904u; esp-=4; W32(esp,v); }
  // 0x645ebe: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x645ec1: call 0x643273
  esp-=4; W32(esp,0x645ec6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643273(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x645ec6: and dword ptr [esi + 0xc], 0
  { uint32_t r=R32((uint32_t)(esi+0xcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0xcu),r); }
  // 0x645eca: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x645ecb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x645ecc: jmp 0x645eda
  goto L_00645eda;
L_00645ece:;
  // 0x645ece: imul ecx, edi
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)edi; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x645ed1: add ecx, 7
  { uint32_t a=ecx, b=0x7u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x645ed4: shr ecx, 3
  { uint32_t n=0x3u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x645ed7: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
L_00645eda:;
  // 0x645eda: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x645edb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00645edc:;
  // 0x645edc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x645edd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00645ede(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x645ede: cmp dword ptr [esp + 4], 0
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645ee3: je 0x645f01
  if ((fa==fb)) goto L_00645f01;
  // 0x645ee5: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x645ee9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x645eeb: je 0x645f01
  if ((fr==0)) goto L_00645f01;
  // 0x645eed: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x645ef1: or dword ptr [eax + 8], 8
  { uint32_t r=R32((uint32_t)(eax+0x8u))|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x8u),r); }
  // 0x645ef5: mov dword ptr [eax + 0x10], ecx
  W32((uint32_t)(eax+0x10u),ecx);
  // 0x645ef8: mov cx, word ptr [esp + 0x10]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x10u)))&0xffffu);
  // 0x645efd: mov word ptr [eax + 0x14], cx
  W16((uint32_t)(eax+0x14u),(ecx&0xffffu));
L_00645f01:;
  // 0x645f01: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00645f02(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x645f02: cmp dword ptr [esp + 4], 0
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645f07: je 0x645f1c
  if ((fa==fb)) goto L_00645f1c;
  // 0x645f09: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x645f0d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x645f0f: je 0x645f1c
  if ((fr==0)) goto L_00645f1c;
  // 0x645f11: mov cl, byte ptr [esp + 0xc]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0xcu)))&0xffu);
  // 0x645f15: or byte ptr [eax + 9], 8
  { uint32_t r=R8((uint32_t)(eax+0x9u))|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x9u),r); }
  // 0x645f19: mov byte ptr [eax + 0x2c], cl
  W8((uint32_t)(eax+0x2cu),(ecx&0xffu));
L_00645f1c:;
  // 0x645f1c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00645f1d(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x645f1d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x645f1e: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x645f20: cmp dword ptr [ebp + 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645f24: je 0x645f54
  if ((fa==fb)) goto L_00645f54;
  // 0x645f26: cmp dword ptr [ebp + 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645f2a: je 0x645f54
  if ((fa==fb)) goto L_00645f54;
  // 0x645f2c: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x645f2f: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x645f32: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x645f35: call 0x645f02
  esp-=4; W32(esp,0x645f3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00645f02(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x645f3a: fld qword ptr [0x6a0948]
  y1=(rt_f64(R64((uint32_t)(0x6a0948u))));
  // 0x645f40: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x645f43: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x645f46: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x645f49: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x645f4c: call 0x645e22
  esp-=4; W32(esp,0x645f51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00645e22(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x645f51: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00645f54:;
  // 0x645f54: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x645f55: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00645f56(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x645f56: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x645f57: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x645f59: cmp dword ptr [ebp + 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645f5d: je 0x645f9b
  if ((fa==fb)) goto L_00645f9b;
  // 0x645f5f: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x645f62: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x645f64: je 0x645f9b
  if ((fr==0)) goto L_00645f9b;
  // 0x645f66: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x645f69: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x645f6b: je 0x645f70
  if ((fr==0)) goto L_00645f70;
  // 0x645f6d: mov dword ptr [eax + 0x30], ecx
  W32((uint32_t)(eax+0x30u),ecx);
L_00645f70:;
  // 0x645f70: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x645f71: mov esi, dword ptr [ebp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x645f74: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x645f76: je 0x645f8e
  if ((fr==0)) goto L_00645f8e;
  // 0x645f78: cmp dword ptr [ebp + 0x14], 0
  { uint32_t a=R32((uint32_t)(ebp+0x14u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645f7c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x645f7d: lea edi, [eax + 0x34]
  edi=(uint32_t)((uint32_t)(eax+0x34u));
  // 0x645f80: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x645f81: movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; W32(edi,R32(esi)); esi+=st; edi+=st; }
  // 0x645f82: movsw word ptr es:[edi], word ptr [esi]
  { int32_t st=c->df?-2:2; W16(edi,R16(esi)); esi+=st; edi+=st; }
  // 0x645f84: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x645f85: jne 0x645f8e
  if (!zf) goto L_00645f8e;
  // 0x645f87: mov dword ptr [ebp + 0x14], 1
  W32((uint32_t)(ebp+0x14u),0x1u);
L_00645f8e:;
  // 0x645f8e: mov cx, word ptr [ebp + 0x14]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x14u)))&0xffffu);
  // 0x645f92: or dword ptr [eax + 8], 0x10
  { uint32_t r=R32((uint32_t)(eax+0x8u))|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x8u),r); }
  // 0x645f96: mov word ptr [eax + 0x16], cx
  W16((uint32_t)(eax+0x16u),(ecx&0xffffu));
  // 0x645f9a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00645f9b:;
  // 0x645f9b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x645f9c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00645fb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x645fb0: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x645fb4: mov eax, dword ptr [ecx + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x50u)));
  // 0x645fb7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x645fb9: je 0x645fca
  if ((fr==0)) goto L_00645fca;
  // 0x645fbb: push dword ptr [esp + 0xc]
  { uint32_t v=R32((uint32_t)(esp+0xcu)); esp-=4; W32(esp,v); }
  // 0x645fbf: push dword ptr [esp + 0xc]
  { uint32_t v=R32((uint32_t)(esp+0xcu)); esp-=4; W32(esp,v); }
  // 0x645fc3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x645fc4: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x645fc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x645fc6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x645fc9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00645fca:;
  // 0x645fca: push 0x6a0950
  { uint32_t v=0x6a0950u; esp-=4; W32(esp,v); }
  // 0x645fcf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x645fd0: call 0x643255
  esp-=4; W32(esp,0x645fd5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643255(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x645fd5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x645fd6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x645fd7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00645fd8(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x645fd8: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x645fdc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x645fdd: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x645fe1: cmp dword ptr [esi + 0x4c], 0
  { uint32_t a=R32((uint32_t)(esi+0x4cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x645fe5: mov dword ptr [esi + 0x54], eax
  W32((uint32_t)(esi+0x54u),eax);
  // 0x645fe8: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x645fec: mov dword ptr [esi + 0x50], eax
  W32((uint32_t)(esi+0x50u),eax);
  // 0x645fef: je 0x64600e
  if ((fa==fb)) goto L_0064600e;
  // 0x645ff1: and dword ptr [esi + 0x4c], 0
  { uint32_t r=R32((uint32_t)(esi+0x4cu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x4cu),r); }
  // 0x645ff5: push 0x6a09a0
  { uint32_t v=0x6a09a0u; esp-=4; W32(esp,v); }
  // 0x645ffa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x645ffb: call 0x643273
  esp-=4; W32(esp,0x646000u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643273(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x646000: push 0x6a096c
  { uint32_t v=0x6a096cu; esp-=4; W32(esp,v); }
  // 0x646005: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x646006: call 0x643273
  esp-=4; W32(esp,0x64600bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00643273(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64600b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0064600e:;
  // 0x64600e: and dword ptr [esi + 0x120], 0
  { uint32_t r=R32((uint32_t)(esi+0x120u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x120u),r); }
  // 0x646015: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x646016: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0064604a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x64604a: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x64604e: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x646050: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x646051: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646053: jbe 0x646059
  if ((fa<=fb)) goto L_00646059;
  // 0x646055: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x646057: jmp 0x64605e
  goto L_0064605e;
L_00646059:;
  // 0x646059: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x64605c: jb 0x646067
  if ((fa<fb)) goto L_00646067;
L_0064605e:;
  // 0x64605e: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x646062: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646065: jbe 0x64606a
  if ((fa<=fb)) goto L_0064606a;
L_00646067:;
  // 0x646067: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x646069: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0064606a:;
  // 0x64606a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64606b: lea esi, [eax + ecx]
  esi=(uint32_t)((uint32_t)(eax+ecx));
  // 0x64606e: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646070: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x646071: jbe 0x646077
  if ((fa<=fb)) goto L_00646077;
  // 0x646073: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x646075: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_00646077:;
  // 0x646077: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x64607b: lea edi, [eax + 0x6a09e4]
  edi=(uint32_t)((uint32_t)(eax+0x6a09e4u));
  // 0x646081: lea esi, [edx + eax]
  esi=(uint32_t)((uint32_t)(edx+eax));
  // 0x646084: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x646086: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x646088: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x646089: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x64608a: je 0x646091
  if (zf) goto L_00646091;
  // 0x64608c: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64608e: sbb eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_00646091:;
  // 0x646091: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00646068(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x646068: rol bl, 0x56
  { uint32_t raw=(0x56u)&31u, n=raw%8u, a=(ebx&0xffu), r; if (raw) { r=n?((a<<n)|(a>>(8u-n)))&0xffu:a; cf=r&1u; if (raw==1) of=((r>>7)&1u)^cf; ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x64606b: lea esi, [eax + ecx]
  esi=(uint32_t)((uint32_t)(eax+ecx));
  // 0x64606e: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646070: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x646071: jbe 0x646077
  if ((fa<=fb)) goto L_00646077;
  // 0x646073: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x646075: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_00646077:;
  // 0x646077: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x64607b: lea edi, [eax + 0x6a09e4]
  edi=(uint32_t)((uint32_t)(eax+0x6a09e4u));
  // 0x646081: lea esi, [edx + eax]
  esi=(uint32_t)((uint32_t)(edx+eax));
  // 0x646084: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x646086: repe cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; while (ecx) { uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; ecx--; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); if (!zf) break; } }
  // 0x646088: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x646089: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x64608a: je 0x646091
  if (zf) goto L_00646091;
  // 0x64608c: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x64608e: sbb eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_00646091:;
  // 0x646091: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006460aa(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6460aa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6460ab: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x6460af: imul esi, dword ptr [esp + 0x10]
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)R32((uint32_t)(esp+0x10u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x6460b4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6460b5: push dword ptr [esp + 0xc]
  { uint32_t v=R32((uint32_t)(esp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6460b9: call 0x64b655
  esp-=4; W32(esp,0x6460beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b655(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6460be: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x6460c0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6460c1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6460c3: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6460c5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6460c6: je 0x6460fb
  if ((fr==0)) goto L_006460fb;
  // 0x6460c8: cmp esi, 0x8000
  { uint32_t a=esi, b=0x8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6460ce: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6460cf: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x6460d1: jbe 0x6460e8
  if ((fa<=fb)) goto L_006460e8;
  // 0x6460d3: mov ecx, 0x2000
  ecx=(uint32_t)(0x2000u);
  // 0x6460d8: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x6460da: lea ecx, [esi - 0x8000]
  ecx=(uint32_t)((uint32_t)(esi+0xffff8000u));
  // 0x6460e0: lea edi, [edx + 0x8000]
  edi=(uint32_t)((uint32_t)(edx+0x8000u));
  // 0x6460e6: jmp 0x6460ea
  goto L_006460ea;
L_006460e8:;
  // 0x6460e8: mov ecx, esi
  ecx=(uint32_t)(esi);
L_006460ea:;
  // 0x6460ea: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x6460ec: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x6460ef: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x6460f1: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x6460f3: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6460f6: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
  // 0x6460f8: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x6460fa: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_006460fb:;
  // 0x6460fb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6460fc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00646102(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x646102: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x646104: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x646105: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x646106: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x646107: call 0x64ca19
  esp-=4; W32(esp,0x64610cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064ca19(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x64610c: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x646110: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x646113: mov dword ptr [ecx + 0x100], eax
  W32((uint32_t)(ecx+0x100u),eax);
  // 0x646119: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0064611a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x64611a: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x64611e: test byte ptr [eax + 0x10c], 0x20
  { uint32_t r=R8((uint32_t)(eax+0x10cu))&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646125: je 0x646136
  if ((fr==0)) goto L_00646136;
  // 0x646127: mov edx, dword ptr [eax + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x5cu)));
  // 0x64612a: mov ecx, 0x300
  ecx=(uint32_t)(0x300u);
  // 0x64612f: and edx, ecx
  { uint32_t r=edx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x646131: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646133: jne 0x64613c
  if ((fa!=fb)) goto L_0064613c;
  // 0x646135: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00646136:;
  // 0x646136: test byte ptr [eax + 0x5d], 8
  { uint32_t r=R8((uint32_t)(eax+0x5du))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64613a: jne 0x646158
  if ((fr!=0)) goto L_00646158;
L_0064613c:;
  // 0x64613c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x64613d: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x646141: lea esi, [eax + 0x100]
  esi=(uint32_t)((uint32_t)(eax+0x100u));
  // 0x646147: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x64614b: push dword ptr [esi]
  { uint32_t v=R32((uint32_t)(esi)); esp-=4; W32(esp,v); }
  // 0x64614d: call 0x64ca19
  esp-=4; W32(esp,0x646152u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064ca19(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x646152: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x646155: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x646157: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00646158:;
  // 0x646158: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00646159(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x646159: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x64615a: mov edi, dword ptr [esp + 8]
  edi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x64615e: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x646160: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x646161: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x646163: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x646165: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x646166: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00646167(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x646167: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x646168: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x64616c: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x64616e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64616f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x646171: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x646173: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x646174: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0064616d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x64616d: adc byte ptr [ecx + 0x33], bl
  { uint32_t a=R8((uint32_t)(ecx+0x33u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ecx+0x33u),r); }
  // 0x646170: sal bl, 0xab
  { uint32_t n=0xbu, a=(ebx&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x646173: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x646174: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00646184(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x646184: cmp dword ptr [esp + 4], 0
  { uint32_t a=R32((uint32_t)(esp+0x4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x646189: jne 0x64618e
  if ((fa!=fb)) goto L_0064618e;
  // 0x64618b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x64618d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0064618e:;
  // 0x64618e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x646190: call 0x64b606
  esp-=4; W32(esp,0x646195u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b606(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x646195: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x646197: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x646199: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x64619a: je 0x6461a7
  if ((fr==0)) goto L_006461a7;
  // 0x64619c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x64619d: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x64619f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6461a0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6461a2: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x6461a4: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x6461a6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_006461a7:;
  // 0x6461a7: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x6461a9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006461aa(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6461aa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6461ab: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x6461af: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6461b1: je 0x6461ce
  if ((fr==0)) goto L_006461ce;
  // 0x6461b3: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x6461b5: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6461b7: je 0x6461ce
  if ((fr==0)) goto L_006461ce;
  // 0x6461b9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6461ba: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x6461bc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6461bd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6461bf: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x6461c1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x6461c2: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x6461c4: call 0x64b648
  esp-=4; W32(esp,0x6461c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0064b648(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6461c9: and dword ptr [esi], 0
  { uint32_t r=R32((uint32_t)(esi))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x6461cc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6461cd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_006461ce:;
  // 0x6461ce: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6461cf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006461d0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6461d0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6461d1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x6461d3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x6461d4: fld dword ptr [0x69e934]
  y1=((double)rt_f32(R32((uint32_t)(0x69e934u))));
  // 0x6461da: mov dx, cx
  edx=(edx&0xffff0000u)|((uint32_t)((ecx&0xffffu))&0xffffu);
  // 0x6461dd: shr dx, 0xb
  { uint32_t n=0xbu, a=(edx&0xffffu), r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edx=(edx&0xffff0000u)|((uint32_t)(r)&0xffffu); } }
  // 0x6461e1: movzx edx, dx
  edx=(uint32_t)((edx&0xffffu));
  // 0x6461e4: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x6461e7: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x6461e9: shr edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6461ec: fild dword ptr [ebp - 4]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6461ef: and edx, 0x3f
  { uint32_t r=edx&0x3fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6461f2: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x6461f5: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6461f8: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x6461fa: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x6461fc: fild dword ptr [ebp - 4]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6461ff: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x646202: fmul dword ptr [0x69e930]
  { double v=(double)rt_f32(R32((uint32_t)(0x69e930u))); y2=y2*v; }
  // 0x646208: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x64620b: fild dword ptr [ebp - 4]
  y2=((double)(int32_t)R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x64620e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x646210: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x646213: fstp st(0)
  y1=y1; (void)0;
  // 0x646215: fld1 
  y1=(1.0);
  // 0x646217: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x64621a: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x64621b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0064621c(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x64621c: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x64621e: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
L_0064621f:;
  // 0x64621f: fldz 
  y1=(0.0);
  // 0x646221: fcomp dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x646224: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x646226: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646229: jp 0x646238
  if (pf) goto L_00646238;
  // 0x64622b: fldz 
  y1=(0.0);
  // 0x64622d: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x64622f: fldz 
  y1=(0.0);
  // 0x646231: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x646234: fldz 
  y1=(0.0);
  // 0x646236: jmp 0x64628e
  goto L_0064628e;
L_00646238:;
  // 0x646238: fld1 
  y1=(1.0);
  // 0x64623a: fcomp dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x64623d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x64623f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646242: jne 0x646291
  if ((fr!=0)) goto L_00646291;
  // 0x646244: fld1 
  y1=(1.0);
  // 0x646246: fdiv dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y1=y1/v; }
  // 0x646249: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x64624b: fcomp dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); rt_fcom(c, y2, v); (void)0; }
  // 0x64624e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x646250: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646253: jp 0x64625b
  if (pf) goto L_0064625b;
  // 0x646255: fld st(0)
  { double v=y1; y2=(v); }
  // 0x646257: fmul dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y2=y2*v; }
  // 0x646259: jmp 0x64625d
  goto L_0064625d;
L_0064625b:;
  // 0x64625b: fld1 
  y2=(1.0);
L_0064625d:;
  // 0x64625d: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y2)); (void)0;
  // 0x64625f: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x646262: fcomp dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); rt_fcom(c, y2, v); (void)0; }
  // 0x646265: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x646267: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x64626a: jp 0x646273
  if (pf) goto L_00646273;
  // 0x64626c: fld st(0)
  { double v=y1; y2=(v); }
  // 0x64626e: fmul dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2*v; }
  // 0x646271: jmp 0x646275
  goto L_00646275;
L_00646273:;
  // 0x646273: fld1 
  y2=(1.0);
L_00646275:;
  // 0x646275: fstp dword ptr [ecx + 4]
  W32((uint32_t)(ecx+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x646278: fld dword ptr [ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x64627b: fcomp dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); rt_fcom(c, y2, v); (void)0; }
  // 0x64627e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x646280: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x646283: jp 0x64628a
  if (pf) goto L_0064628a;
  // 0x646285: fmul dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y1=y1*v; }
  // 0x646288: jmp 0x64628e
  goto L_0064628e;
L_0064628a:;
  // 0x64628a: fstp st(0)
  y1=y1; (void)0;
  // 0x64628c: fld1 
  y1=(1.0);
L_0064628e:;
  // 0x64628e: fstp dword ptr [ecx + 8]
  W32((uint32_t)(ecx+0x8u), rt_u32f((float)y1)); (void)0;
L_00646291:;
  // 0x646291: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x646294: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x646295: jne 0x64621f
  if (!zf) goto L_0064621f;
  // 0x646297: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x646299: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
