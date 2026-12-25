#include "x86rt.h"
#include "x86_funcs.h"

void F_005a4b20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a4b20: sub esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a4b23: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a4b24: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a4b25: mov ebp, dword ptr [esp + 0x68]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x5a4b29: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5a4b2d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a4b2e: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5a4b30: mov dword ptr [esp + 0x24], 0x80
  W32((uint32_t)(esp+0x24u),0x80u);
  // 0x5a4b38: lea edi, [esp + 0x28]
  edi=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5a4b3c: sub ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5a4b3e: mov edi, edi
  edi=(uint32_t)(edi);
L_005a4b40:;
  // 0x5a4b40: lea ecx, [edi + ebp]
  ecx=(uint32_t)((uint32_t)(edi+ebp));
  // 0x5a4b43: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a4b44: push 0x7119e50
  { uint32_t v=0x7119e50u; esp-=4; W32(esp,v); }
  // 0x5a4b49: call 0x4a0520
  esp-=4; W32(esp,0x5a4b4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a0520(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a4b4e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a4b4f: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5a4b53: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a4b54: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a4b55: call 0x59ece0
  esp-=4; W32(esp,0x5a4b5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059ece0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a4b5a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a4b5d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a4b5f: jne 0x5a4ee6
  if ((fr!=0)) goto L_005a4ee6;
  // 0x5a4b65: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5a4b66: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5a4b69: cmp ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a4b6c: jl 0x5a4b40
  if (((int32_t)fa<(int32_t)fb)) goto L_005a4b40;
  // 0x5a4b6e: call 0x457010
  esp-=4; W32(esp,0x5a4b73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00457010(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a4b73: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); ST(0)=ST(0)*v; }
  // 0x5a4b77: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)ST(0))); FPOP();
  // 0x5a4b7b: call 0x457000
  esp-=4; W32(esp,0x5a4b80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00457000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a4b80: fadd dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); ST(0)=ST(0)+v; }
  // 0x5a4b84: call 0x662c40
  esp-=4; W32(esp,0x5a4b89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a4b89: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a4b8b: jge 0x5a4b94
  if ((!((fr>>31)&1u))) goto L_005a4b94;
  // 0x5a4b8d: mov byte ptr [esp + 0xf], 0
  W8((uint32_t)(esp+0xfu),0x0u);
  // 0x5a4b92: jmp 0x5a4ba4
  goto L_005a4ba4;
L_005a4b94:;
  // 0x5a4b94: cmp eax, 0xff
  { uint32_t a=eax, b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a4b99: mov byte ptr [esp + 0xf], 0xff
  W8((uint32_t)(esp+0xfu),0xffu);
  // 0x5a4b9e: jg 0x5a4ba4
  if (((int32_t)fa>(int32_t)fb)) goto L_005a4ba4;
  // 0x5a4ba0: mov byte ptr [esp + 0xf], al
  W8((uint32_t)(esp+0xfu),(eax&0xffu));
L_005a4ba4:;
  // 0x5a4ba4: call 0x464950
  esp-=4; W32(esp,0x5a4ba9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a4ba9: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5a4bab: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a4bac: call 0x4651d0
  esp-=4; W32(esp,0x5a4bb1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004651d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a4bb1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a4bb4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a4bb6: je 0x5a4bca
  if ((fr==0)) goto L_005a4bca;
  // 0x5a4bb8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a4bb9: call 0x465150
  esp-=4; W32(esp,0x5a4bbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00465150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a4bbe: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a4bc1: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a4bc4: jne 0x5a4d0e
  if ((fa!=fb)) goto L_005a4d0e;
L_005a4bca:;
  // 0x5a4bca: call 0x496b90
  esp-=4; W32(esp,0x5a4bcfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a4bcf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a4bd1: je 0x5a4d0e
  if ((fr==0)) goto L_005a4d0e;
  // 0x5a4bd7: mov eax, dword ptr [0x7119e48]
  eax=(uint32_t)(R32((uint32_t)(0x7119e48u)));
  // 0x5a4bdc: mov ecx, dword ptr [0x7119e40]
  ecx=(uint32_t)(R32((uint32_t)(0x7119e40u)));
  // 0x5a4be2: mov edi, dword ptr [esp + 0x6c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5a4be6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a4be7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a4be8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a4be9: push 0x7119e20
  { uint32_t v=0x7119e20u; esp-=4; W32(esp,v); }
  // 0x5a4bee: push 0x7119e10
  { uint32_t v=0x7119e10u; esp-=4; W32(esp,v); }
  // 0x5a4bf3: call 0x59f2e0
  esp-=4; W32(esp,0x5a4bf8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059f2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a4bf8: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a4bfb: lea ebp, [edi + 0x40]
  ebp=(uint32_t)((uint32_t)(edi+0x40u));
  // 0x5a4bfe: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5a4c00: mov ebx, 3
  ebx=(uint32_t)(0x3u);
  // 0x5a4c05: jmp 0x5a4c10
  goto L_005a4c10;
L_005a4c10:;
  // 0x5a4c10: movzx edx, byte ptr [ebp]
  edx=(uint32_t)(R8((uint32_t)(ebp)));
  // 0x5a4c14: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5a4c18: fild dword ptr [esp + 0x10]
  FPUSH((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x5a4c1c: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)ST(0)));
  // 0x5a4c20: fmul st(1)
  { double v=ST(1); ST(0)=ST(0)*v; }
  // 0x5a4c22: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v);  }
  // 0x5a4c28: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x5a4c2a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a4c2d: jp 0x5a4c39
  if (pf) goto L_005a4c39;
  // 0x5a4c2f: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x5a4c31: fld dword ptr [0x68a868]
  FPUSH((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5a4c37: jmp 0x5a4c4e
  goto L_005a4c4e;
L_005a4c39:;
  // 0x5a4c39: fcom dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); rt_fcom(c, ST(0), v);  }
  // 0x5a4c3f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x5a4c41: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a4c44: jne 0x5a4c4e
  if ((fr!=0)) goto L_005a4c4e;
  // 0x5a4c46: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x5a4c48: fld dword ptr [0x68e6fc]
  FPUSH((double)rt_f32(R32((uint32_t)(0x68e6fcu))));
L_005a4c4e:;
  // 0x5a4c4e: fld dword ptr [edi + 0x7119e00]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+0x7119e00u))));
  // 0x5a4c54: fcomp dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x5a4c5a: fld dword ptr [edi + 0x7119e00]
  FPUSH((double)rt_f32(R32((uint32_t)(edi+0x7119e00u))));
  // 0x5a4c60: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x5a4c62: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a4c65: jp 0x5a4cb2
  if (pf) goto L_005a4cb2;
  // 0x5a4c67: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); ST(0)=ST(0)*v; }
  // 0x5a4c6d: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); ST(0)=ST(0)*v; }
  // 0x5a4c71: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v);  }
  // 0x5a4c77: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x5a4c79: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a4c7c: jp 0x5a4c88
  if (pf) goto L_005a4c88;
  // 0x5a4c7e: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x5a4c80: fld dword ptr [0x68a868]
  FPUSH((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5a4c86: jmp 0x5a4c9d
  goto L_005a4c9d;
L_005a4c88:;
  // 0x5a4c88: fcom dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); rt_fcom(c, ST(0), v);  }
  // 0x5a4c8e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x5a4c90: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a4c93: jne 0x5a4c9d
  if ((fr!=0)) goto L_005a4c9d;
  // 0x5a4c95: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x5a4c97: fld dword ptr [0x68e6fc]
  FPUSH((double)rt_f32(R32((uint32_t)(0x68e6fcu))));
L_005a4c9d:;
  // 0x5a4c9d: faddp st(1)
  ST(1)=ST(1)+ST(0); FPOP();
  // 0x5a4c9f: fcom dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, ST(0), v);  }
  // 0x5a4ca3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x5a4ca5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a4ca8: jne 0x5a4ce4
  if ((fr!=0)) goto L_005a4ce4;
  // 0x5a4caa: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x5a4cac: fld dword ptr [esp + 0x10]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5a4cb0: jmp 0x5a4ce4
  goto L_005a4ce4;
L_005a4cb2:;
  // 0x5a4cb2: fmul dword ptr [0x68e758]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e758u))); ST(0)=ST(0)*v; }
  // 0x5a4cb8: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)ST(0))); FPOP();
  // 0x5a4cbc: fcom dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, ST(0), v);  }
  // 0x5a4cc0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x5a4cc2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a4cc5: jp 0x5a4ccf
  if (pf) goto L_005a4ccf;
  // 0x5a4cc7: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x5a4cc9: fld dword ptr [esp + 0x10]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5a4ccd: jmp 0x5a4ce4
  goto L_005a4ce4;
L_005a4ccf:;
  // 0x5a4ccf: fcom dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); rt_fcom(c, ST(0), v);  }
  // 0x5a4cd5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x5a4cd7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a4cda: jne 0x5a4ce4
  if ((fr!=0)) goto L_005a4ce4;
  // 0x5a4cdc: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x5a4cde: fld dword ptr [0x68e6fc]
  FPUSH((double)rt_f32(R32((uint32_t)(0x68e6fcu))));
L_005a4ce4:;
  // 0x5a4ce4: call 0x662c40
  esp-=4; W32(esp,0x5a4ce9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a4ce9: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5a4cec: mov dword ptr [esp + edi + 0x18], eax
  W32((uint32_t)(esp+edi+0x18u),eax);
  // 0x5a4cf0: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5a4cf1: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5a4cf4: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5a4cf5: jne 0x5a4c10
  if (!zf) goto L_005a4c10;
  // 0x5a4cfb: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5a4cff: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x5a4d01: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5a4d05: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5a4d09: jmp 0x5a4df6
  goto L_005a4df6;
L_005a4d0e:;
  // 0x5a4d0e: mov ebx, dword ptr [esp + 0x6c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5a4d12: fld dword ptr [0x7119e00]
  FPUSH((double)rt_f32(R32((uint32_t)(0x7119e00u))));
  // 0x5a4d18: movzx ecx, byte ptr [ebx + 0x40]
  ecx=(uint32_t)(R8((uint32_t)(ebx+0x40u)));
  // 0x5a4d1c: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); ST(0)=ST(0)*v; }
  // 0x5a4d22: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5a4d26: fimul dword ptr [esp + 0x10]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x10u)); ST(0)=ST(0)*v; }
  // 0x5a4d2a: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v);  }
  // 0x5a4d30: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x5a4d32: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a4d35: jp 0x5a4d41
  if (pf) goto L_005a4d41;
  // 0x5a4d37: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x5a4d39: fld dword ptr [0x68a868]
  FPUSH((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5a4d3f: jmp 0x5a4d56
  goto L_005a4d56;
L_005a4d41:;
  // 0x5a4d41: fcom dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); rt_fcom(c, ST(0), v);  }
  // 0x5a4d47: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x5a4d49: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a4d4c: jne 0x5a4d56
  if ((fr!=0)) goto L_005a4d56;
  // 0x5a4d4e: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x5a4d50: fld dword ptr [0x68e6fc]
  FPUSH((double)rt_f32(R32((uint32_t)(0x68e6fcu))));
L_005a4d56:;
  // 0x5a4d56: call 0x662c40
  esp-=4; W32(esp,0x5a4d5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a4d5b: fld dword ptr [0x7119e04]
  FPUSH((double)rt_f32(R32((uint32_t)(0x7119e04u))));
  // 0x5a4d61: movzx edx, byte ptr [ebx + 0x41]
  edx=(uint32_t)(R8((uint32_t)(ebx+0x41u)));
  // 0x5a4d65: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); ST(0)=ST(0)*v; }
  // 0x5a4d6b: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5a4d6f: movzx ebp, al
  ebp=(uint32_t)((eax&0xffu));
  // 0x5a4d72: fimul dword ptr [esp + 0x10]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x10u)); ST(0)=ST(0)*v; }
  // 0x5a4d76: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v);  }
  // 0x5a4d7c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x5a4d7e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a4d81: jp 0x5a4d8d
  if (pf) goto L_005a4d8d;
  // 0x5a4d83: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x5a4d85: fld dword ptr [0x68a868]
  FPUSH((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5a4d8b: jmp 0x5a4da2
  goto L_005a4da2;
L_005a4d8d:;
  // 0x5a4d8d: fcom dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); rt_fcom(c, ST(0), v);  }
  // 0x5a4d93: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x5a4d95: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a4d98: jne 0x5a4da2
  if ((fr!=0)) goto L_005a4da2;
  // 0x5a4d9a: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x5a4d9c: fld dword ptr [0x68e6fc]
  FPUSH((double)rt_f32(R32((uint32_t)(0x68e6fcu))));
L_005a4da2:;
  // 0x5a4da2: call 0x662c40
  esp-=4; W32(esp,0x5a4da7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a4da7: fld dword ptr [0x7119e08]
  FPUSH((double)rt_f32(R32((uint32_t)(0x7119e08u))));
  // 0x5a4dad: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); ST(0)=ST(0)*v; }
  // 0x5a4db3: movzx edi, al
  edi=(uint32_t)((eax&0xffu));
  // 0x5a4db6: movzx eax, byte ptr [ebx + 0x42]
  eax=(uint32_t)(R8((uint32_t)(ebx+0x42u)));
  // 0x5a4dba: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5a4dbe: fimul dword ptr [esp + 0x10]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x10u)); ST(0)=ST(0)*v; }
  // 0x5a4dc2: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v);  }
  // 0x5a4dc8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x5a4dca: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a4dcd: jp 0x5a4dd9
  if (pf) goto L_005a4dd9;
  // 0x5a4dcf: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x5a4dd1: fld dword ptr [0x68a868]
  FPUSH((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5a4dd7: jmp 0x5a4dee
  goto L_005a4dee;
L_005a4dd9:;
  // 0x5a4dd9: fcom dword ptr [0x68e6fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6fcu))); rt_fcom(c, ST(0), v);  }
  // 0x5a4ddf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x5a4de1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a4de4: jne 0x5a4dee
  if ((fr!=0)) goto L_005a4dee;
  // 0x5a4de6: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x5a4de8: fld dword ptr [0x68e6fc]
  FPUSH((double)rt_f32(R32((uint32_t)(0x68e6fcu))));
L_005a4dee:;
  // 0x5a4dee: call 0x662c40
  esp-=4; W32(esp,0x5a4df3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a4df3: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
L_005a4df6:;
  // 0x5a4df6: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5a4df8: movzx eax, byte ptr [esp + 0xf]
  eax=(uint32_t)(R8((uint32_t)(esp+0xfu)));
  // 0x5a4dfd: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5a4e00: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x5a4e04: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x5a4e08: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
  // 0x5a4e0c: mov dword ptr [esp + 0x64], eax
  W32((uint32_t)(esp+0x64u),eax);
  // 0x5a4e10: mov eax, 0x24
  eax=(uint32_t)(0x24u);
  // 0x5a4e15: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5a4e17: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a4e19: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x5a4e1c: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5a4e20: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5a4e23: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5a4e27: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x5a4e2a: mov ebx, dword ptr [esi]
  ebx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5a4e2c: add ebx, 0x10
  { uint32_t a=ebx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5a4e2f: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x5a4e31: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5a4e33: mov dword ptr [eax], ebp
  W32((uint32_t)(eax),ebp);
  // 0x5a4e35: mov dword ptr [eax + 4], edi
  W32((uint32_t)(eax+0x4u),edi);
  // 0x5a4e38: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x5a4e3b: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5a4e3f: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x5a4e42: mov edi, dword ptr [esi]
  edi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5a4e44: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5a4e48: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5a4e4b: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x5a4e4d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5a4e4f: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5a4e51: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5a4e55: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x5a4e58: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5a4e5c: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5a4e5f: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5a4e63: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x5a4e66: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5a4e68: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5a4e6b: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x5a4e6d: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5a4e6f: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5a4e73: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5a4e75: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5a4e79: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x5a4e7c: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5a4e80: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5a4e83: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5a4e87: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x5a4e8a: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5a4e8c: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5a4e90: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5a4e93: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x5a4e95: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5a4e97: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5a4e99: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5a4e9d: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x5a4ea0: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5a4ea4: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5a4ea7: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5a4eab: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x5a4eae: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5a4eb0: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5a4eb4: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a4eb7: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5a4eb9: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5a4ebb: mov ecx, dword ptr [esp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5a4ebf: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x5a4ec2: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5a4ec6: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5a4ec9: mov ecx, dword ptr [esp + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5a4ecd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5a4ecf: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x5a4ed2: mov ebp, dword ptr [esi]
  ebp=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5a4ed4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5a4ed6: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5a4ed8: add ebp, 0x10
  { uint32_t a=ebp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5a4edb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a4edc: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x5a4ede: call 0x6788d0
  esp-=4; W32(esp,0x5a4ee3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a4ee3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005a4ee6:;
  // 0x5a4ee6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a4ee7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a4ee8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a4ee9: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a4eec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a4e45(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a4e45: push esp
  { uint32_t v=esp; esp-=4; W32(esp,v); }
  // 0x5a4e46: and al, 0x28
  { uint32_t r=(eax&0xffu)&0x28u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5a4e48: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5a4e4b: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x5a4e4d: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5a4e4f: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5a4e51: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5a4e55: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x5a4e58: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x5a4e5c: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5a4e5f: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5a4e63: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x5a4e66: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5a4e68: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5a4e6b: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x5a4e6d: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5a4e6f: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5a4e73: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5a4e75: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5a4e79: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x5a4e7c: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5a4e80: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5a4e83: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x5a4e87: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x5a4e8a: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5a4e8c: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5a4e90: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5a4e93: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x5a4e95: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5a4e97: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5a4e99: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5a4e9d: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x5a4ea0: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5a4ea4: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5a4ea7: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5a4eab: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x5a4eae: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5a4eb0: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5a4eb4: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a4eb7: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5a4eb9: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5a4ebb: mov ecx, dword ptr [esp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5a4ebf: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x5a4ec2: mov edx, dword ptr [esp + 0x60]
  edx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5a4ec6: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5a4ec9: mov ecx, dword ptr [esp + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5a4ecd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5a4ecf: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x5a4ed2: mov ebp, dword ptr [esi]
  ebp=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5a4ed4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5a4ed6: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5a4ed8: add ebp, 0x10
  { uint32_t a=ebp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5a4edb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a4edc: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x5a4ede: call 0x6788d0
  esp-=4; W32(esp,0x5a4ee3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a4ee3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a4ee6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a4ee7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a4ee8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a4ee9: add esp, 0x5c
  { uint32_t a=esp, b=0x5cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a4eec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a4ef0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a4ef0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a4ef1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5a4ef3: sub esp, 0x168
  { uint32_t a=esp, b=0x168u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a4ef9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a4efa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a4efb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a4efc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5a4efe: call 0x5f65b0
  esp-=4; W32(esp,0x5a4f03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a4f03: push 0x7119e00
  { uint32_t v=0x7119e00u; esp-=4; W32(esp,v); }
  // 0x5a4f08: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5a4f0a: call 0x59e5b0
  esp-=4; W32(esp,0x5a4f0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059e5b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a4f0f: call 0x464950
  esp-=4; W32(esp,0x5a4f14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a4f14: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5a4f16: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a4f17: call 0x4651d0
  esp-=4; W32(esp,0x5a4f1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004651d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a4f1c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a4f1f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a4f21: je 0x5a4f31
  if ((fr==0)) goto L_005a4f31;
  // 0x5a4f23: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a4f24: call 0x465150
  esp-=4; W32(esp,0x5a4f29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00465150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a4f29: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a4f2c: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a4f2f: jne 0x5a4f56
  if ((fa!=fb)) goto L_005a4f56;
L_005a4f31:;
  // 0x5a4f31: call 0x496b90
  esp-=4; W32(esp,0x5a4f36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a4f36: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a4f38: je 0x5a4f56
  if ((fr==0)) goto L_005a4f56;
  // 0x5a4f3a: push 0x7119e40
  { uint32_t v=0x7119e40u; esp-=4; W32(esp,v); }
  // 0x5a4f3f: push 0x7119e30
  { uint32_t v=0x7119e30u; esp-=4; W32(esp,v); }
  // 0x5a4f44: push 0x7119e20
  { uint32_t v=0x7119e20u; esp-=4; W32(esp,v); }
  // 0x5a4f49: push 0x7119e10
  { uint32_t v=0x7119e10u; esp-=4; W32(esp,v); }
  // 0x5a4f4e: call 0x59f230
  esp-=4; W32(esp,0x5a4f53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059f230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a4f53: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005a4f56:;
  // 0x5a4f56: push 0x7119e50
  { uint32_t v=0x7119e50u; esp-=4; W32(esp,v); }
  // 0x5a4f5b: call 0x59e4c0
  esp-=4; W32(esp,0x5a4f60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059e4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a4f60: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5a4f63: mov eax, dword ptr [edx + 0x40]
  eax=(uint32_t)(R32((uint32_t)(edx+0x40u)));
  // 0x5a4f66: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a4f69: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a4f6a: cmp eax, 0x11
  { uint32_t a=eax, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a4f6d: ja 0x5a4f9b
  if ((fa>fb)) goto L_005a4f9b;
  // 0x5a4f6f: movzx eax, byte ptr [eax + 0x5a55b4]
  eax=(uint32_t)(R8((uint32_t)(eax+0x5a55b4u)));
  // 0x5a4f76: jmp dword ptr [eax*4 + 0x5a55a8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5a55a8u)); switch (t) { case 0x5a4f7du: goto L_005a4f7d; case 0x5a4f8cu: goto L_005a4f8c; case 0x5a4f9bu: goto L_005a4f9b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005a4f7d:;
  // 0x5a4f7d: fld dword ptr [0x69004c]
  FPUSH((double)rt_f32(R32((uint32_t)(0x69004cu))));
  // 0x5a4f83: mov dword ptr [ebp - 4], 0x40a00000
  W32((uint32_t)(ebp+0xfffffffcu),0x40a00000u);
  // 0x5a4f8a: jmp 0x5a4f9e
  goto L_005a4f9e;
L_005a4f8c:;
  // 0x5a4f8c: fld dword ptr [0x68efa0]
  FPUSH((double)rt_f32(R32((uint32_t)(0x68efa0u))));
  // 0x5a4f92: mov dword ptr [ebp - 4], 0x40200000
  W32((uint32_t)(ebp+0xfffffffcu),0x40200000u);
  // 0x5a4f99: jmp 0x5a4f9e
  goto L_005a4f9e;
L_005a4f9b:;
  // 0x5a4f9b: fld dword ptr [ebp + 8]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
L_005a4f9e:;
  // 0x5a4f9e: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5a4fa1: fstp dword ptr [ebp - 0xa8]
  W32((uint32_t)(ebp+0xffffff58u), rt_u32f((float)ST(0))); FPOP();
  // 0x5a4fa7: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5a4fac: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5a4fb1: lea edi, [ebp - 0xe8]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff18u));
  // 0x5a4fb7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a4fb8: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5a4fba: lea ecx, [ebp - 0xe8]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff18u));
  // 0x5a4fc0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a4fc1: lea edx, [ebp - 0xe8]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff18u));
  // 0x5a4fc7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a4fc8: mov dword ptr [ebp - 0x8c], 0x3f800000
  W32((uint32_t)(ebp+0xffffff74u),0x3f800000u);
  // 0x5a4fd2: mov dword ptr [ebp - 0x7c], 0x3f800000
  W32((uint32_t)(ebp+0xffffff84u),0x3f800000u);
  // 0x5a4fd9: mov dword ptr [ebp - 0x6c], 0x3f800000
  W32((uint32_t)(ebp+0xffffff94u),0x3f800000u);
  // 0x5a4fe0: mov dword ptr [ebp - 0x5c], 0x3f800000
  W32((uint32_t)(ebp+0xffffffa4u),0x3f800000u);
  // 0x5a4fe7: mov dword ptr [ebp - 0x48], 0x3f800000
  W32((uint32_t)(ebp+0xffffffb8u),0x3f800000u);
  // 0x5a4fee: mov dword ptr [ebp - 0x38], 0x3f800000
  W32((uint32_t)(ebp+0xffffffc8u),0x3f800000u);
  // 0x5a4ff5: mov dword ptr [ebp - 0x28], 0x3f800000
  W32((uint32_t)(ebp+0xffffffd8u),0x3f800000u);
  // 0x5a4ffc: mov dword ptr [ebp - 0x18], 0x3f800000
  W32((uint32_t)(ebp+0xffffffe8u),0x3f800000u);
  // 0x5a5003: mov dword ptr [ebp - 0xa4], 0
  W32((uint32_t)(ebp+0xffffff5cu),0x0u);
  // 0x5a500d: mov dword ptr [ebp - 0xa0], 0
  W32((uint32_t)(ebp+0xffffff60u),0x0u);
  // 0x5a5017: mov dword ptr [ebp - 0x9c], 0x3f800000
  W32((uint32_t)(ebp+0xffffff64u),0x3f800000u);
  // 0x5a5021: mov byte ptr [ebp - 0x58], 0xb6
  W8((uint32_t)(ebp+0xffffffa8u),0xb6u);
  // 0x5a5025: mov byte ptr [ebp - 0x57], 0x95
  W8((uint32_t)(ebp+0xffffffa9u),0x95u);
  // 0x5a5029: mov byte ptr [ebp - 0x56], 0x10
  W8((uint32_t)(ebp+0xffffffaau),0x10u);
  // 0x5a502d: mov byte ptr [ebp - 0x55], 0x80
  W8((uint32_t)(ebp+0xffffffabu),0x80u);
  // 0x5a5031: call 0x60bd90
  esp-=4; W32(esp,0x5a5036u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bd90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a5036: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5a5039: fld dword ptr [ebp - 0xb8]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0xffffff48u))));
  // 0x5a503f: mov edx, dword ptr [eax + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4cu)));
  // 0x5a5042: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); ST(0)=ST(0)+v; }
  // 0x5a5044: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a5047: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a5049: fstp dword ptr [ebp - 0xb8]
  W32((uint32_t)(ebp+0xffffff48u), rt_u32f((float)ST(0))); FPOP();
  // 0x5a504f: fld dword ptr [ebp - 0xb4]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0xffffff4cu))));
  // 0x5a5055: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); ST(0)=ST(0)+v; }
  // 0x5a5058: fstp dword ptr [ebp - 0xb4]
  W32((uint32_t)(ebp+0xffffff4cu), rt_u32f((float)ST(0))); FPOP();
  // 0x5a505e: fld dword ptr [ebp - 0xb0]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0xffffff50u))));
  // 0x5a5064: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); ST(0)=ST(0)+v; }
  // 0x5a5067: fstp dword ptr [ebp - 0xb0]
  W32((uint32_t)(ebp+0xffffff50u), rt_u32f((float)ST(0))); FPOP();
  // 0x5a506d: je 0x5a50db
  if ((fr==0)) goto L_005a50db;
  // 0x5a506f: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5a5071: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5a5074: lea eax, [ebp + eax - 0x178]
  eax=(uint32_t)((uint32_t)(ebp+eax+0xfffffe88u));
  // 0x5a507b: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5a5080: lea esi, [ebp - 0xe8]
  esi=(uint32_t)((uint32_t)(ebp+0xffffff18u));
  // 0x5a5086: lea edi, [ebp - 0x168]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffe98u));
  // 0x5a508c: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5a508e: fld dword ptr [eax]
  FPUSH((double)rt_f32(R32((uint32_t)(eax))));
  // 0x5a5090: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); ST(0)=ST(0)*v; }
  // 0x5a5096: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)ST(0))); FPOP();
  // 0x5a5098: fld dword ptr [eax + 4]
  FPUSH((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x5a509b: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); ST(0)=ST(0)*v; }
  // 0x5a50a1: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)ST(0))); FPOP();
  // 0x5a50a4: fld dword ptr [eax + 8]
  FPUSH((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x5a50a7: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); ST(0)=ST(0)*v; }
  // 0x5a50ad: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)ST(0))); FPOP();
  // 0x5a50b0: fld dword ptr [eax + 0xc]
  FPUSH((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x5a50b3: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); ST(0)=ST(0)*v; }
  // 0x5a50b9: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)ST(0))); FPOP();
  // 0x5a50bc: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5a50bf: fld dword ptr [ebp + edx*4 - 0xbc]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+edx*4u+0xffffff44u))));
  // 0x5a50c6: fsub dword ptr [eax + edx*4 + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+edx*4u+0x4cu))); ST(0)=ST(0)-v; }
  // 0x5a50ca: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); ST(0)=ST(0)*v; }
  // 0x5a50d0: fadd dword ptr [eax + edx*4 + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+edx*4u+0x4cu))); ST(0)=ST(0)+v; }
  // 0x5a50d4: fstp dword ptr [ebp + edx*4 - 0x13c]
  W32((uint32_t)(ebp+edx*4u+0xfffffec4u), rt_u32f((float)ST(0))); FPOP();
L_005a50db:;
  // 0x5a50db: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x5a50de: fld dword ptr [ebp - 4]
  FPUSH((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x5a50e1: fchs 
  ST(0)=-ST(0);
  // 0x5a50e3: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5a50e5: fst dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)ST(0)));
  // 0x5a50e8: mov dword ptr [ebp - 0x4c], ecx
  W32((uint32_t)(ebp+0xffffffb4u),ecx);
  // 0x5a50eb: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)ST(0))); FPOP();
  // 0x5a50ee: mov dword ptr [ebp - 0x3c], edx
  W32((uint32_t)(ebp+0xffffffc4u),edx);
  // 0x5a50f1: mov dword ptr [ebp - 4], 0
  W32((uint32_t)(ebp+0xfffffffcu),0x0u);
  // 0x5a50f8: jmp 0x5a5100
  goto L_005a5100;
L_005a5100:;
  // 0x5a5100: fild dword ptr [ebp - 4]
  FPUSH((double)(int32_t)R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x5a5103: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5a5108: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5a510d: lea edi, [ebp - 0x128]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffed8u));
  // 0x5a5113: fmul dword ptr [0x68f19c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f19cu))); ST(0)=ST(0)*v; }
  // 0x5a5119: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5a511b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a511c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)ST(0))); FPOP();
  // 0x5a511f: call 0x4a0960
  esp-=4; W32(esp,0x5a5124u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a0960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a5124: lea eax, [ebp - 0x128]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffed8u));
  // 0x5a512a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)ST(0))); FPOP();
  // 0x5a512d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a512e: lea ecx, [ebp - 0x128]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffed8u));
  // 0x5a5134: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a5135: call 0x60c2b0
  esp-=4; W32(esp,0x5a513au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c2b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a513a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a513d: lea edx, [ebp - 0x128]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffed8u));
  // 0x5a5143: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a5144: lea eax, [ebp - 0xa8]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff58u));
  // 0x5a514a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a514b: lea ecx, [ebp - 0x14]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x5a514e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a514f: call 0x62ade0
  esp-=4; W32(esp,0x5a5154u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a5154: mov edx, dword ptr [ebp - 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x5a5157: mov eax, dword ptr [ebp - 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x5a515a: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5a515c: mov dword ptr [ebp - 0x24], ecx
  W32((uint32_t)(ebp+0xffffffdcu),ecx);
  // 0x5a515f: mov dword ptr [ebp - 0x54], edx
  W32((uint32_t)(ebp+0xffffffacu),edx);
  // 0x5a5162: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5a5164: mov dword ptr [ebp - 0x50], eax
  W32((uint32_t)(ebp+0xffffffb0u),eax);
  // 0x5a5167: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x5a516a: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5a516f: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5a5174: lea edi, [ebp - 0x128]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffed8u));
  // 0x5a517a: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5a517c: add eax, 0x2d
  { uint32_t a=eax, b=0x2du; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a517f: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x5a5182: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a5183: mov dword ptr [ebp - 0x20], edx
  W32((uint32_t)(ebp+0xffffffe0u),edx);
  // 0x5a5186: fild dword ptr [ebp - 4]
  FPUSH((double)(int32_t)R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x5a5189: fmul dword ptr [0x68f19c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f19cu))); ST(0)=ST(0)*v; }
  // 0x5a518f: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)ST(0))); FPOP();
  // 0x5a5192: call 0x4a0960
  esp-=4; W32(esp,0x5a5197u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a0960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a5197: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)ST(0))); FPOP();
  // 0x5a519a: lea ecx, [ebp - 0x128]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffed8u));
  // 0x5a51a0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a51a1: lea edx, [ebp - 0x128]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffed8u));
  // 0x5a51a7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a51a8: call 0x60c2b0
  esp-=4; W32(esp,0x5a51adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c2b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a51ad: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a51b0: lea eax, [ebp - 0x128]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffed8u));
  // 0x5a51b6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a51b7: lea ecx, [ebp - 0xa8]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff58u));
  // 0x5a51bd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a51be: lea edx, [ebp - 0x14]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x5a51c1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a51c2: call 0x62ade0
  esp-=4; W32(esp,0x5a51c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a51c7: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x5a51ca: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x5a51cd: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5a51cf: mov dword ptr [ebp - 0x44], eax
  W32((uint32_t)(ebp+0xffffffbcu),eax);
  // 0x5a51d2: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5a51d4: mov dword ptr [ebp - 0x40], ecx
  W32((uint32_t)(ebp+0xffffffc0u),ecx);
  // 0x5a51d7: lea ecx, [ebp - 0xe8]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff18u));
  // 0x5a51dd: mov dword ptr [ebp - 0x34], edx
  W32((uint32_t)(ebp+0xffffffccu),edx);
  // 0x5a51e0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a51e1: lea edx, [ebp - 0x54]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x5a51e4: mov dword ptr [ebp - 0x30], eax
  W32((uint32_t)(ebp+0xffffffd0u),eax);
  // 0x5a51e7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a51e8: lea eax, [ebp - 0x98]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff68u));
  // 0x5a51ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a51ef: call 0x62ade0
  esp-=4; W32(esp,0x5a51f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a51f4: lea ecx, [ebp - 0xe8]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff18u));
  // 0x5a51fa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a51fb: lea edx, [ebp - 0x44]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffbcu));
  // 0x5a51fe: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a51ff: lea eax, [ebp - 0x88]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff78u));
  // 0x5a5205: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a5206: call 0x62ade0
  esp-=4; W32(esp,0x5a520bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a520b: lea ecx, [ebp - 0xe8]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff18u));
  // 0x5a5211: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a5212: lea edx, [ebp - 0x34]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffccu));
  // 0x5a5215: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a5216: lea eax, [ebp - 0x78]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff88u));
  // 0x5a5219: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a521a: call 0x62ade0
  esp-=4; W32(esp,0x5a521fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a521f: lea ecx, [ebp - 0xe8]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff18u));
  // 0x5a5225: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a5226: lea edx, [ebp - 0x24]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x5a5229: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a522a: lea eax, [ebp - 0x68]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff98u));
  // 0x5a522d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a522e: call 0x62ade0
  esp-=4; W32(esp,0x5a5233u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a5233: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a5236: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a5238: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x5a523a: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5a523c: mov eax, 0x70000000
  eax=(uint32_t)(0x70000000u);
  // 0x5a5241: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5a5244: mov edi, 0xe444410
  edi=(uint32_t)(0xe444410u);
  // 0x5a5249: mov dword ptr [ecx + 8], edi
  W32((uint32_t)(ecx+0x8u),edi);
  // 0x5a524c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a524e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a524f: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5a5252: call 0x678900
  esp-=4; W32(esp,0x5a5257u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a5257: lea edx, [ebp - 0x98]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff68u));
  // 0x5a525d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a525e: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x5a5260: call 0x5a4b20
  esp-=4; W32(esp,0x5a5265u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005a4b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a5265: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a5266: call 0x678930
  esp-=4; W32(esp,0x5a526bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a526b: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5a526e: mov ecx, dword ptr [eax + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4cu)));
  // 0x5a5271: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a5274: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a5276: je 0x5a5306
  if ((fr==0)) goto L_005a5306;
  // 0x5a527c: lea ecx, [ebp - 0x168]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffe98u));
  // 0x5a5282: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a5283: lea edx, [ebp - 0x54]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x5a5286: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a5287: lea eax, [ebp - 0x98]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff68u));
  // 0x5a528d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a528e: call 0x62ade0
  esp-=4; W32(esp,0x5a5293u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a5293: lea ecx, [ebp - 0x168]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffe98u));
  // 0x5a5299: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a529a: lea edx, [ebp - 0x44]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffbcu));
  // 0x5a529d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a529e: lea eax, [ebp - 0x88]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff78u));
  // 0x5a52a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a52a5: call 0x62ade0
  esp-=4; W32(esp,0x5a52aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a52aa: lea ecx, [ebp - 0x168]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffe98u));
  // 0x5a52b0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a52b1: lea edx, [ebp - 0x34]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffccu));
  // 0x5a52b4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a52b5: lea eax, [ebp - 0x78]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff88u));
  // 0x5a52b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a52b9: call 0x62ade0
  esp-=4; W32(esp,0x5a52beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a52be: lea ecx, [ebp - 0x168]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffe98u));
  // 0x5a52c4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a52c5: lea edx, [ebp - 0x24]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x5a52c8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a52c9: lea eax, [ebp - 0x68]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff98u));
  // 0x5a52cc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a52cd: call 0x62ade0
  esp-=4; W32(esp,0x5a52d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a52d2: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a52d5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a52d7: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x5a52d9: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5a52db: mov eax, 0x70000000
  eax=(uint32_t)(0x70000000u);
  // 0x5a52e0: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5a52e3: mov dword ptr [ecx + 8], edi
  W32((uint32_t)(ecx+0x8u),edi);
  // 0x5a52e6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a52e8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a52e9: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5a52ec: call 0x678900
  esp-=4; W32(esp,0x5a52f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a52f1: lea edx, [ebp - 0x98]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff68u));
  // 0x5a52f7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a52f8: call 0x5a4b20
  esp-=4; W32(esp,0x5a52fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005a4b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a52fd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a52fe: call 0x678930
  esp-=4; W32(esp,0x5a5303u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a5303: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005a5306:;
  // 0x5a5306: mov al, byte ptr [ebp - 0x57]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xffffffa9u)))&0xffu);
  // 0x5a5309: mov cl, byte ptr [ebp - 0x58]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xffffffa8u)))&0xffu);
  // 0x5a530c: mov dl, byte ptr [ebp - 0x56]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xffffffaau)))&0xffu);
  // 0x5a530f: add al, 8
  { uint32_t a=(eax&0xffu), b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5a5311: add cl, 0xa
  { uint32_t a=(ecx&0xffu), b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5a5314: mov byte ptr [ebp - 0x57], al
  W8((uint32_t)(ebp+0xffffffa9u),(eax&0xffu));
  // 0x5a5317: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x5a531a: inc dl
  { uint32_t r=((edx&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5a531c: cmp eax, 0x168
  { uint32_t a=eax, b=0x168u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a5321: mov byte ptr [ebp - 0x58], cl
  W8((uint32_t)(ebp+0xffffffa8u),(ecx&0xffu));
  // 0x5a5324: mov byte ptr [ebp - 0x56], dl
  W8((uint32_t)(ebp+0xffffffaau),(edx&0xffu));
  // 0x5a5327: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x5a532a: jl 0x5a5100
  if (((int32_t)fa<(int32_t)fb)) goto L_005a5100;
  // 0x5a5330: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5a5333: cmp dword ptr [eax + 0x40], 2
  { uint32_t a=R32((uint32_t)(eax+0x40u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a5337: jne 0x5a55a0
  if ((fa!=fb)) goto L_005a55a0;
  // 0x5a533d: mov al, 0x20
  eax=(eax&0xffffff00u)|((uint32_t)(0x20u)&0xffu);
  // 0x5a533f: mov byte ptr [ebp - 0x58], 0xb6
  W8((uint32_t)(ebp+0xffffffa8u),0xb6u);
  // 0x5a5343: mov byte ptr [ebp - 0x57], al
  W8((uint32_t)(ebp+0xffffffa9u),(eax&0xffu));
  // 0x5a5346: mov byte ptr [ebp - 0x56], al
  W8((uint32_t)(ebp+0xffffffaau),(eax&0xffu));
  // 0x5a5349: mov dword ptr [ebp - 0x4c], 0x418c0000
  W32((uint32_t)(ebp+0xffffffb4u),0x418c0000u);
  // 0x5a5350: mov dword ptr [ebp - 0x3c], 0x418c0000
  W32((uint32_t)(ebp+0xffffffc4u),0x418c0000u);
  // 0x5a5357: mov dword ptr [ebp - 0x2c], 0x40200000
  W32((uint32_t)(ebp+0xffffffd4u),0x40200000u);
  // 0x5a535e: mov dword ptr [ebp - 0x1c], 0x40200000
  W32((uint32_t)(ebp+0xffffffe4u),0x40200000u);
  // 0x5a5365: mov dword ptr [ebp - 4], 0
  W32((uint32_t)(ebp+0xfffffffcu),0x0u);
  // 0x5a536c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005a5370:;
  // 0x5a5370: fild dword ptr [ebp - 4]
  FPUSH((double)(int32_t)R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x5a5373: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5a5378: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5a537d: lea edi, [ebp - 0x128]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffed8u));
  // 0x5a5383: fmul dword ptr [0x68f19c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f19cu))); ST(0)=ST(0)*v; }
  // 0x5a5389: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5a538b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a538c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)ST(0))); FPOP();
  // 0x5a538f: call 0x4a0960
  esp-=4; W32(esp,0x5a5394u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a0960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a5394: lea ecx, [ebp - 0x128]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffed8u));
  // 0x5a539a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)ST(0))); FPOP();
  // 0x5a539d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a539e: lea edx, [ebp - 0x128]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffed8u));
  // 0x5a53a4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a53a5: call 0x60c2b0
  esp-=4; W32(esp,0x5a53aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c2b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a53aa: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a53ad: lea eax, [ebp - 0x128]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffed8u));
  // 0x5a53b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a53b4: lea ecx, [ebp - 0xa8]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff58u));
  // 0x5a53ba: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a53bb: lea edx, [ebp - 0x14]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x5a53be: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a53bf: call 0x62ade0
  esp-=4; W32(esp,0x5a53c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a53c4: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x5a53c7: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x5a53ca: mov dword ptr [ebp - 0x50], ecx
  W32((uint32_t)(ebp+0xffffffb0u),ecx);
  // 0x5a53cd: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5a53cf: mov dword ptr [ebp - 0x54], eax
  W32((uint32_t)(ebp+0xffffffacu),eax);
  // 0x5a53d2: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5a53d4: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5a53d9: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5a53de: lea edi, [ebp - 0x128]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffed8u));
  // 0x5a53e4: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5a53e6: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x5a53e9: add ecx, 0x2d
  { uint32_t a=ecx, b=0x2du; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5a53ec: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x5a53ef: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a53f0: mov dword ptr [ebp - 0x24], edx
  W32((uint32_t)(ebp+0xffffffdcu),edx);
  // 0x5a53f3: fild dword ptr [ebp - 4]
  FPUSH((double)(int32_t)R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x5a53f6: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x5a53f9: fmul dword ptr [0x68f19c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f19cu))); ST(0)=ST(0)*v; }
  // 0x5a53ff: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)ST(0))); FPOP();
  // 0x5a5402: call 0x4a0960
  esp-=4; W32(esp,0x5a5407u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a0960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a5407: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)ST(0))); FPOP();
  // 0x5a540a: lea edx, [ebp - 0x128]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffed8u));
  // 0x5a5410: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a5411: lea eax, [ebp - 0x128]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffed8u));
  // 0x5a5417: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a5418: call 0x60c2b0
  esp-=4; W32(esp,0x5a541du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c2b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a541d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a5420: lea ecx, [ebp - 0x128]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffed8u));
  // 0x5a5426: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a5427: lea edx, [ebp - 0xa8]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff58u));
  // 0x5a542d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a542e: lea eax, [ebp - 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x5a5431: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a5432: call 0x62ade0
  esp-=4; W32(esp,0x5a5437u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a5437: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x5a543a: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x5a543d: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5a543f: mov dword ptr [ebp - 0x44], ecx
  W32((uint32_t)(ebp+0xffffffbcu),ecx);
  // 0x5a5442: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5a5444: mov dword ptr [ebp - 0x40], edx
  W32((uint32_t)(ebp+0xffffffc0u),edx);
  // 0x5a5447: lea edx, [ebp - 0xe8]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff18u));
  // 0x5a544d: mov dword ptr [ebp - 0x34], eax
  W32((uint32_t)(ebp+0xffffffccu),eax);
  // 0x5a5450: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a5451: lea eax, [ebp - 0x54]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x5a5454: mov dword ptr [ebp - 0x30], ecx
  W32((uint32_t)(ebp+0xffffffd0u),ecx);
  // 0x5a5457: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a5458: lea ecx, [ebp - 0x98]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff68u));
  // 0x5a545e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a545f: call 0x62ade0
  esp-=4; W32(esp,0x5a5464u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a5464: lea edx, [ebp - 0xe8]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff18u));
  // 0x5a546a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a546b: lea eax, [ebp - 0x44]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffbcu));
  // 0x5a546e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a546f: lea ecx, [ebp - 0x88]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff78u));
  // 0x5a5475: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a5476: call 0x62ade0
  esp-=4; W32(esp,0x5a547bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a547b: lea edx, [ebp - 0xe8]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff18u));
  // 0x5a5481: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a5482: lea eax, [ebp - 0x34]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffccu));
  // 0x5a5485: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a5486: lea ecx, [ebp - 0x78]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff88u));
  // 0x5a5489: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a548a: call 0x62ade0
  esp-=4; W32(esp,0x5a548fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a548f: lea edx, [ebp - 0xe8]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff18u));
  // 0x5a5495: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a5496: lea eax, [ebp - 0x24]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x5a5499: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a549a: lea ecx, [ebp - 0x68]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff98u));
  // 0x5a549d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a549e: call 0x62ade0
  esp-=4; W32(esp,0x5a54a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a54a3: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a54a6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a54a8: mov edx, esp
  edx=(uint32_t)(esp);
  // 0x5a54aa: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5a54ac: mov eax, 0x70000000
  eax=(uint32_t)(0x70000000u);
  // 0x5a54b1: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x5a54b4: mov edi, 0xe444410
  edi=(uint32_t)(0xe444410u);
  // 0x5a54b9: mov dword ptr [edx + 8], edi
  W32((uint32_t)(edx+0x8u),edi);
  // 0x5a54bc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a54be: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a54bf: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x5a54c2: call 0x678900
  esp-=4; W32(esp,0x5a54c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a54c7: lea eax, [ebp - 0x98]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff68u));
  // 0x5a54cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a54ce: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x5a54d0: call 0x5a4b20
  esp-=4; W32(esp,0x5a54d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005a4b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a54d5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a54d6: call 0x678930
  esp-=4; W32(esp,0x5a54dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a54db: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5a54de: mov eax, dword ptr [ecx + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4cu)));
  // 0x5a54e1: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a54e4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a54e6: je 0x5a5576
  if ((fr==0)) goto L_005a5576;
  // 0x5a54ec: lea edx, [ebp - 0x168]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffe98u));
  // 0x5a54f2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a54f3: lea eax, [ebp - 0x54]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x5a54f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a54f7: lea ecx, [ebp - 0x98]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff68u));
  // 0x5a54fd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a54fe: call 0x62ade0
  esp-=4; W32(esp,0x5a5503u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a5503: lea edx, [ebp - 0x168]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffe98u));
  // 0x5a5509: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a550a: lea eax, [ebp - 0x44]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffbcu));
  // 0x5a550d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a550e: lea ecx, [ebp - 0x88]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff78u));
  // 0x5a5514: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a5515: call 0x62ade0
  esp-=4; W32(esp,0x5a551au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a551a: lea edx, [ebp - 0x168]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffe98u));
  // 0x5a5520: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a5521: lea eax, [ebp - 0x34]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffccu));
  // 0x5a5524: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a5525: lea ecx, [ebp - 0x78]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff88u));
  // 0x5a5528: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a5529: call 0x62ade0
  esp-=4; W32(esp,0x5a552eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a552e: lea edx, [ebp - 0x168]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffe98u));
  // 0x5a5534: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a5535: lea eax, [ebp - 0x24]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x5a5538: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a5539: lea ecx, [ebp - 0x68]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff98u));
  // 0x5a553c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a553d: call 0x62ade0
  esp-=4; W32(esp,0x5a5542u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a5542: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a5545: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a5547: mov edx, esp
  edx=(uint32_t)(esp);
  // 0x5a5549: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5a554b: mov eax, 0x70000000
  eax=(uint32_t)(0x70000000u);
  // 0x5a5550: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x5a5553: mov dword ptr [edx + 8], edi
  W32((uint32_t)(edx+0x8u),edi);
  // 0x5a5556: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a5558: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a5559: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x5a555c: call 0x678900
  esp-=4; W32(esp,0x5a5561u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a5561: lea eax, [ebp - 0x98]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff68u));
  // 0x5a5567: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a5568: call 0x5a4b20
  esp-=4; W32(esp,0x5a556du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005a4b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a556d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a556e: call 0x678930
  esp-=4; W32(esp,0x5a5573u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a5573: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005a5576:;
  // 0x5a5576: mov al, byte ptr [ebp - 0x57]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xffffffa9u)))&0xffu);
  // 0x5a5579: mov cl, byte ptr [ebp - 0x58]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xffffffa8u)))&0xffu);
  // 0x5a557c: mov dl, byte ptr [ebp - 0x56]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xffffffaau)))&0xffu);
  // 0x5a557f: add al, 8
  { uint32_t a=(eax&0xffu), b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5a5581: add cl, 0xa
  { uint32_t a=(ecx&0xffu), b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5a5584: mov byte ptr [ebp - 0x57], al
  W8((uint32_t)(ebp+0xffffffa9u),(eax&0xffu));
  // 0x5a5587: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x5a558a: inc dl
  { uint32_t r=((edx&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5a558c: cmp eax, 0x168
  { uint32_t a=eax, b=0x168u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a5591: mov byte ptr [ebp - 0x58], cl
  W8((uint32_t)(ebp+0xffffffa8u),(ecx&0xffu));
  // 0x5a5594: mov byte ptr [ebp - 0x56], dl
  W8((uint32_t)(ebp+0xffffffaau),(edx&0xffu));
  // 0x5a5597: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x5a559a: jl 0x5a5370
  if (((int32_t)fa<(int32_t)fb)) goto L_005a5370;
L_005a55a0:;
  // 0x5a55a0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a55a1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a55a2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a55a3: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5a55a5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a55a6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a5345(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a5345: test eax, 0xc7aa4588
  { uint32_t r=eax&0xc7aa4588u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a534a: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5a534b: mov ah, 0
  eax=(eax&0xffff00ffu)|(((uint32_t)(0x0u)&0xffu)<<8);
  // 0x5a534d: add byte ptr [ecx + eax*2 + 0xc445c7], cl
  { uint32_t a=R8((uint32_t)(ecx+eax*2u+0xc445c7u)), b=(ecx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ecx+eax*2u+0xc445c7u),r); }
  // 0x5a5354: add byte ptr [ecx + eax*2 + 0xd445c7], cl
  { uint32_t a=R8((uint32_t)(ecx+eax*2u+0xd445c7u)), b=(ecx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ecx+eax*2u+0xd445c7u),r); }
  // 0x5a535b: add byte ptr [eax], ah
  { uint32_t a=R8((uint32_t)(eax)), b=((eax>>8)&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x5a535d: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a535e: mov dword ptr [ebp - 0x1c], 0x40200000
  W32((uint32_t)(ebp+0xffffffe4u),0x40200000u);
  // 0x5a5365: mov dword ptr [ebp - 4], 0
  W32((uint32_t)(ebp+0xfffffffcu),0x0u);
  // 0x5a536c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005a5370:;
  // 0x5a5370: fild dword ptr [ebp - 4]
  FPUSH((double)(int32_t)R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x5a5373: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5a5378: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5a537d: lea edi, [ebp - 0x128]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffed8u));
  // 0x5a5383: fmul dword ptr [0x68f19c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f19cu))); ST(0)=ST(0)*v; }
  // 0x5a5389: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5a538b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a538c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)ST(0))); FPOP();
  // 0x5a538f: call 0x4a0960
  esp-=4; W32(esp,0x5a5394u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a0960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a5394: lea ecx, [ebp - 0x128]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffed8u));
  // 0x5a539a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)ST(0))); FPOP();
  // 0x5a539d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a539e: lea edx, [ebp - 0x128]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffed8u));
  // 0x5a53a4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a53a5: call 0x60c2b0
  esp-=4; W32(esp,0x5a53aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c2b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a53aa: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a53ad: lea eax, [ebp - 0x128]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffed8u));
  // 0x5a53b3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a53b4: lea ecx, [ebp - 0xa8]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff58u));
  // 0x5a53ba: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a53bb: lea edx, [ebp - 0x14]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x5a53be: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a53bf: call 0x62ade0
  esp-=4; W32(esp,0x5a53c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a53c4: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x5a53c7: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x5a53ca: mov dword ptr [ebp - 0x50], ecx
  W32((uint32_t)(ebp+0xffffffb0u),ecx);
  // 0x5a53cd: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5a53cf: mov dword ptr [ebp - 0x54], eax
  W32((uint32_t)(ebp+0xffffffacu),eax);
  // 0x5a53d2: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5a53d4: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5a53d9: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5a53de: lea edi, [ebp - 0x128]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffed8u));
  // 0x5a53e4: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5a53e6: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x5a53e9: add ecx, 0x2d
  { uint32_t a=ecx, b=0x2du; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5a53ec: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x5a53ef: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a53f0: mov dword ptr [ebp - 0x24], edx
  W32((uint32_t)(ebp+0xffffffdcu),edx);
  // 0x5a53f3: fild dword ptr [ebp - 4]
  FPUSH((double)(int32_t)R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x5a53f6: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x5a53f9: fmul dword ptr [0x68f19c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f19cu))); ST(0)=ST(0)*v; }
  // 0x5a53ff: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)ST(0))); FPOP();
  // 0x5a5402: call 0x4a0960
  esp-=4; W32(esp,0x5a5407u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a0960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a5407: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)ST(0))); FPOP();
  // 0x5a540a: lea edx, [ebp - 0x128]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffed8u));
  // 0x5a5410: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a5411: lea eax, [ebp - 0x128]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffed8u));
  // 0x5a5417: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a5418: call 0x60c2b0
  esp-=4; W32(esp,0x5a541du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c2b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a541d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a5420: lea ecx, [ebp - 0x128]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffed8u));
  // 0x5a5426: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a5427: lea edx, [ebp - 0xa8]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff58u));
  // 0x5a542d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a542e: lea eax, [ebp - 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x5a5431: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a5432: call 0x62ade0
  esp-=4; W32(esp,0x5a5437u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a5437: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x5a543a: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x5a543d: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5a543f: mov dword ptr [ebp - 0x44], ecx
  W32((uint32_t)(ebp+0xffffffbcu),ecx);
  // 0x5a5442: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5a5444: mov dword ptr [ebp - 0x40], edx
  W32((uint32_t)(ebp+0xffffffc0u),edx);
  // 0x5a5447: lea edx, [ebp - 0xe8]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff18u));
  // 0x5a544d: mov dword ptr [ebp - 0x34], eax
  W32((uint32_t)(ebp+0xffffffccu),eax);
  // 0x5a5450: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a5451: lea eax, [ebp - 0x54]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x5a5454: mov dword ptr [ebp - 0x30], ecx
  W32((uint32_t)(ebp+0xffffffd0u),ecx);
  // 0x5a5457: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a5458: lea ecx, [ebp - 0x98]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff68u));
  // 0x5a545e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a545f: call 0x62ade0
  esp-=4; W32(esp,0x5a5464u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a5464: lea edx, [ebp - 0xe8]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff18u));
  // 0x5a546a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a546b: lea eax, [ebp - 0x44]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffbcu));
  // 0x5a546e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a546f: lea ecx, [ebp - 0x88]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff78u));
  // 0x5a5475: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a5476: call 0x62ade0
  esp-=4; W32(esp,0x5a547bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a547b: lea edx, [ebp - 0xe8]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff18u));
  // 0x5a5481: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a5482: lea eax, [ebp - 0x34]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffccu));
  // 0x5a5485: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a5486: lea ecx, [ebp - 0x78]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff88u));
  // 0x5a5489: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a548a: call 0x62ade0
  esp-=4; W32(esp,0x5a548fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a548f: lea edx, [ebp - 0xe8]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff18u));
  // 0x5a5495: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a5496: lea eax, [ebp - 0x24]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x5a5499: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a549a: lea ecx, [ebp - 0x68]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff98u));
  // 0x5a549d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a549e: call 0x62ade0
  esp-=4; W32(esp,0x5a54a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a54a3: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a54a6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a54a8: mov edx, esp
  edx=(uint32_t)(esp);
  // 0x5a54aa: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5a54ac: mov eax, 0x70000000
  eax=(uint32_t)(0x70000000u);
  // 0x5a54b1: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x5a54b4: mov edi, 0xe444410
  edi=(uint32_t)(0xe444410u);
  // 0x5a54b9: mov dword ptr [edx + 8], edi
  W32((uint32_t)(edx+0x8u),edi);
  // 0x5a54bc: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a54be: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a54bf: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x5a54c2: call 0x678900
  esp-=4; W32(esp,0x5a54c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a54c7: lea eax, [ebp - 0x98]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff68u));
  // 0x5a54cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a54ce: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x5a54d0: call 0x5a4b20
  esp-=4; W32(esp,0x5a54d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005a4b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a54d5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a54d6: call 0x678930
  esp-=4; W32(esp,0x5a54dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a54db: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5a54de: mov eax, dword ptr [ecx + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4cu)));
  // 0x5a54e1: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a54e4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a54e6: je 0x5a5576
  if ((fr==0)) goto L_005a5576;
  // 0x5a54ec: lea edx, [ebp - 0x168]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffe98u));
  // 0x5a54f2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a54f3: lea eax, [ebp - 0x54]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x5a54f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a54f7: lea ecx, [ebp - 0x98]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff68u));
  // 0x5a54fd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a54fe: call 0x62ade0
  esp-=4; W32(esp,0x5a5503u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a5503: lea edx, [ebp - 0x168]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffe98u));
  // 0x5a5509: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a550a: lea eax, [ebp - 0x44]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffbcu));
  // 0x5a550d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a550e: lea ecx, [ebp - 0x88]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff78u));
  // 0x5a5514: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a5515: call 0x62ade0
  esp-=4; W32(esp,0x5a551au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a551a: lea edx, [ebp - 0x168]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffe98u));
  // 0x5a5520: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a5521: lea eax, [ebp - 0x34]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffccu));
  // 0x5a5524: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a5525: lea ecx, [ebp - 0x78]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff88u));
  // 0x5a5528: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a5529: call 0x62ade0
  esp-=4; W32(esp,0x5a552eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a552e: lea edx, [ebp - 0x168]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffe98u));
  // 0x5a5534: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a5535: lea eax, [ebp - 0x24]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffdcu));
  // 0x5a5538: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a5539: lea ecx, [ebp - 0x68]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff98u));
  // 0x5a553c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a553d: call 0x62ade0
  esp-=4; W32(esp,0x5a5542u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a5542: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a5545: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a5547: mov edx, esp
  edx=(uint32_t)(esp);
  // 0x5a5549: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5a554b: mov eax, 0x70000000
  eax=(uint32_t)(0x70000000u);
  // 0x5a5550: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x5a5553: mov dword ptr [edx + 8], edi
  W32((uint32_t)(edx+0x8u),edi);
  // 0x5a5556: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a5558: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a5559: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x5a555c: call 0x678900
  esp-=4; W32(esp,0x5a5561u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a5561: lea eax, [ebp - 0x98]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff68u));
  // 0x5a5567: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a5568: call 0x5a4b20
  esp-=4; W32(esp,0x5a556du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005a4b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a556d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a556e: call 0x678930
  esp-=4; W32(esp,0x5a5573u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a5573: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005a5576:;
  // 0x5a5576: mov al, byte ptr [ebp - 0x57]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xffffffa9u)))&0xffu);
  // 0x5a5579: mov cl, byte ptr [ebp - 0x58]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xffffffa8u)))&0xffu);
  // 0x5a557c: mov dl, byte ptr [ebp - 0x56]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0xffffffaau)))&0xffu);
  // 0x5a557f: add al, 8
  { uint32_t a=(eax&0xffu), b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5a5581: add cl, 0xa
  { uint32_t a=(ecx&0xffu), b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5a5584: mov byte ptr [ebp - 0x57], al
  W8((uint32_t)(ebp+0xffffffa9u),(eax&0xffu));
  // 0x5a5587: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x5a558a: inc dl
  { uint32_t r=((edx&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5a558c: cmp eax, 0x168
  { uint32_t a=eax, b=0x168u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a5591: mov byte ptr [ebp - 0x58], cl
  W8((uint32_t)(ebp+0xffffffa8u),(ecx&0xffu));
  // 0x5a5594: mov byte ptr [ebp - 0x56], dl
  W8((uint32_t)(ebp+0xffffffaau),(edx&0xffu));
  // 0x5a5597: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x5a559a: jl 0x5a5370
  if (((int32_t)fa<(int32_t)fb)) goto L_005a5370;
  // 0x5a55a0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a55a1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a55a2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a55a3: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5a55a5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a55a6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a55d0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a55d0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a55d1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5a55d3: sub esp, 0x9c
  { uint32_t a=esp, b=0x9cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a55d9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a55da: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5a55dc: cmp dword ptr [ebx + 0x50], 1
  { uint32_t a=R32((uint32_t)(ebx+0x50u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a55e0: jne 0x5a5a10
  if ((fa!=fb)) goto L_005a5a10;
  // 0x5a55e6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a55e7: lea esi, [ebx + 8]
  esi=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x5a55ea: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5a55ec: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5a55ee: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5a55f1: mov dword ptr [ebp - 0x4c], ecx
  W32((uint32_t)(ebp+0xffffffb4u),ecx);
  // 0x5a55f4: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5a55f7: mov dword ptr [ebp - 0x48], edx
  W32((uint32_t)(ebp+0xffffffb8u),edx);
  // 0x5a55fa: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5a55fd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a55fe: mov dword ptr [ebp - 0x44], ecx
  W32((uint32_t)(ebp+0xffffffbcu),ecx);
  // 0x5a5601: mov dword ptr [ebp - 0x40], edx
  W32((uint32_t)(ebp+0xffffffc0u),edx);
  // 0x5a5604: call 0x60d8e0
  esp-=4; W32(esp,0x5a5609u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a5609: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5a560b: fmul dword ptr [ebx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x18u))); y2=y2*v; }
  // 0x5a560e: fld st(1)
  { double v=y1; y3=(v); }
  // 0x5a5610: fmul dword ptr [ebx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x1cu))); y3=y3*v; }
  // 0x5a5613: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y3)); (void)0;
  // 0x5a5616: fld st(1)
  { double v=y1; y3=(v); }
  // 0x5a5618: fmul dword ptr [ebx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x20u))); y3=y3*v; }
  // 0x5a561b: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y3)); (void)0;
  // 0x5a561e: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5a5620: fmul dword ptr [ebx + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x24u))); y2=y2*v; }
  // 0x5a5623: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x5a5626: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5a5628: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5a562a: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x5a562d: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x5a5630: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5a5633: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x5a5636: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x5a5639: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5a563c: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x5a563f: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x5a5642: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5a5645: call 0x60d8e0
  esp-=4; W32(esp,0x5a564au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a564a: fmul dword ptr [0x6908f8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908f8u))); y1=y1*v; }
  // 0x5a5650: fadd dword ptr [ebx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x1cu))); y1=y1+v; }
  // 0x5a5653: fstp dword ptr [ebx + 0x1c]
  W32((uint32_t)(ebx+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5a5656: call 0x60d8e0
  esp-=4; W32(esp,0x5a565bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a565b: fld st(0)
  { double v=y1; y2=(v); }
  // 0x5a565d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a565e: fmul dword ptr [ebx + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x38u))); y2=y2*v; }
  // 0x5a5661: lea eax, [ebp - 0x4c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffb4u));
  // 0x5a5664: fld st(1)
  { double v=y1; y3=(v); }
  // 0x5a5666: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a5667: fmul dword ptr [ebx + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x3cu))); y3=y3*v; }
  // 0x5a566a: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5a566c: lea ecx, [ebp - 0x3c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffc4u));
  // 0x5a566f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a5670: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y3)); (void)0;
  // 0x5a5673: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a5674: fld st(1)
  { double v=y1; y3=(v); }
  // 0x5a5676: fmul dword ptr [ebx + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x40u))); y3=y3*v; }
  // 0x5a5679: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y3)); (void)0;
  // 0x5a567c: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5a567e: fmul dword ptr [ebx + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x44u))); y2=y2*v; }
  // 0x5a5681: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y2)); (void)0;
  // 0x5a5684: fadd dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1+v; }
  // 0x5a5687: fstp dword ptr [ebx + 0x28]
  W32((uint32_t)(ebx+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5a568a: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x5a568d: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x5a5690: fstp dword ptr [ebx + 0x2c]
  W32((uint32_t)(ebx+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5a5693: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x5a5696: fadd dword ptr [ebx + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x30u))); y1=y1+v; }
  // 0x5a5699: fstp dword ptr [ebx + 0x30]
  W32((uint32_t)(ebx+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5a569c: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x5a569f: fadd dword ptr [ebx + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x34u))); y1=y1+v; }
  // 0x5a56a2: fstp dword ptr [ebx + 0x34]
  W32((uint32_t)(ebx+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5a56a5: call 0x4b1e90
  esp-=4; W32(esp,0x5a56aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1e90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a56aa: mov eax, dword ptr [ebp - 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x5a56ad: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a56b0: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a56b3: jne 0x5a57d1
  if ((fa!=fb)) goto L_005a57d1;
  // 0x5a56b9: fld dword ptr [ebx + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x1cu))));
  // 0x5a56bc: fabs 
  y1=fabs(y1);
  // 0x5a56be: fcomp dword ptr [0x68f048]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f048u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a56c4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a56c6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a56c9: jne 0x5a57a2
  if ((fr!=0)) goto L_005a57a2;
  // 0x5a56cf: mov eax, dword ptr [ebp - 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x5a56d2: mov ecx, dword ptr [ebp - 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x5a56d5: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x5a56d7: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5a56d9: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x5a56dc: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5a56df: mov ecx, dword ptr [ebp - 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x5a56e2: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5a56e5: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5a56e8: call 0x60bc10
  esp-=4; W32(esp,0x5a56edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a56ed: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x5a56f0: call 0x60d8e0
  esp-=4; W32(esp,0x5a56f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a56f5: fmul dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y1=y1*v; }
  // 0x5a56f8: fmul dword ptr [0x68eeb4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb4u))); y1=y1*v; }
  // 0x5a56fe: fsub dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y1=y1-v; }
  // 0x5a5704: fmul dword ptr [ebx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x1cu))); y1=y1*v; }
  // 0x5a5707: fstp dword ptr [ebx + 0x1c]
  W32((uint32_t)(ebx+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5a570a: call 0x60bc10
  esp-=4; W32(esp,0x5a570fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a570f: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x5a5712: call 0x60d8e0
  esp-=4; W32(esp,0x5a5717u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a5717: fmul dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y1=y1*v; }
  // 0x5a571a: fmul dword ptr [0x68eeb4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb4u))); y1=y1*v; }
  // 0x5a5720: fadd dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y1=y1+v; }
  // 0x5a5726: fmul dword ptr [ebx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x18u))); y1=y1*v; }
  // 0x5a5729: fstp dword ptr [ebx + 0x18]
  W32((uint32_t)(ebx+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5a572c: call 0x60bc10
  esp-=4; W32(esp,0x5a5731u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a5731: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x5a5734: call 0x60d8e0
  esp-=4; W32(esp,0x5a5739u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a5739: fmul dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); y1=y1*v; }
  // 0x5a573c: mov edx, dword ptr [ebp - 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x5a573f: fmul dword ptr [0x68eeb4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb4u))); y1=y1*v; }
  // 0x5a5745: fadd dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y1=y1+v; }
  // 0x5a574b: fmul dword ptr [ebx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x20u))); y1=y1*v; }
  // 0x5a574e: fstp dword ptr [ebx + 0x20]
  W32((uint32_t)(ebx+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5a5751: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5a5754: cmp eax, 0x200
  { uint32_t a=eax, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a5759: ja 0x5a5771
  if ((fa>fb)) goto L_005a5771;
  // 0x5a575b: je 0x5a5786
  if ((fa==fb)) goto L_005a5786;
  // 0x5a575d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a575e: cmp eax, 0x7f
  { uint32_t a=eax, b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a5761: ja 0x5a57d1
  if ((fa>fb)) goto L_005a57d1;
  // 0x5a5763: movzx eax, byte ptr [eax + 0x5a5a48]
  eax=(uint32_t)(R8((uint32_t)(eax+0x5a5a48u)));
  // 0x5a576a: jmp dword ptr [eax*4 + 0x5a5a40]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5a5a40u)); switch (t) { case 0x5a5786u: goto L_005a5786; case 0x5a57d1u: goto L_005a57d1; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005a5771:;
  // 0x5a5771: cmp eax, 0x400
  { uint32_t a=eax, b=0x400u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a5776: je 0x5a5786
  if ((fa==fb)) goto L_005a5786;
  // 0x5a5778: cmp eax, 0x800
  { uint32_t a=eax, b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a577d: je 0x5a5786
  if ((fa==fb)) goto L_005a5786;
  // 0x5a577f: cmp eax, 0x40000
  { uint32_t a=eax, b=0x40000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a5784: jne 0x5a57d1
  if ((fa!=fb)) goto L_005a57d1;
L_005a5786:;
  // 0x5a5786: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a5787: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a5788: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5a578d: lea ecx, [ebp - 0x38]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffc8u));
  // 0x5a5790: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a5791: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5a5796: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x5a5798: call 0x46cdf0
  esp-=4; W32(esp,0x5a579du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a579d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a57a0: jmp 0x5a57d1
  goto L_005a57d1;
L_005a57a2:;
  // 0x5a57a2: mov dword ptr [ebx + 0x18], edi
  W32((uint32_t)(ebx+0x18u),edi);
  // 0x5a57a5: mov dword ptr [ebx + 0x1c], edi
  W32((uint32_t)(ebx+0x1cu),edi);
  // 0x5a57a8: mov dword ptr [ebx + 0x20], edi
  W32((uint32_t)(ebx+0x20u),edi);
  // 0x5a57ab: mov dword ptr [ebx + 0x24], edi
  W32((uint32_t)(ebx+0x24u),edi);
  // 0x5a57ae: mov dword ptr [ebx + 0x38], edi
  W32((uint32_t)(ebx+0x38u),edi);
  // 0x5a57b1: mov dword ptr [ebx + 0x3c], edi
  W32((uint32_t)(ebx+0x3cu),edi);
  // 0x5a57b4: mov dword ptr [ebx + 0x40], edi
  W32((uint32_t)(ebx+0x40u),edi);
  // 0x5a57b7: mov dword ptr [ebx + 0x44], edi
  W32((uint32_t)(ebx+0x44u),edi);
  // 0x5a57ba: mov dword ptr [ebx + 0x28], edi
  W32((uint32_t)(ebx+0x28u),edi);
  // 0x5a57bd: mov dword ptr [ebx + 0x30], edi
  W32((uint32_t)(ebx+0x30u),edi);
  // 0x5a57c0: call 0x60bc10
  esp-=4; W32(esp,0x5a57c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a57c5: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1*v; }
  // 0x5a57cb: mov dword ptr [ebx + 0x50], edi
  W32((uint32_t)(ebx+0x50u),edi);
  // 0x5a57ce: fstp dword ptr [ebx + 0x2c]
  W32((uint32_t)(ebx+0x2cu), rt_u32f((float)y1)); (void)0;
L_005a57d1:;
  // 0x5a57d1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a57d2: lea edx, [ebp - 0x4c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffb4u));
  // 0x5a57d5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a57d6: lea eax, [ebp - 0x3c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffc4u));
  // 0x5a57d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a57da: call 0x4b1ec0
  esp-=4; W32(esp,0x5a57dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a57df: mov eax, dword ptr [ebp - 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x5a57e2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a57e5: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a57e8: jne 0x5a5951
  if ((fa!=fb)) goto L_005a5951;
  // 0x5a57ee: lea ecx, [ebp - 0x28]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffd8u));
  // 0x5a57f1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a57f2: lea edx, [ebp - 0x5c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffa4u));
  // 0x5a57f5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a57f6: call 0x62a5f0
  esp-=4; W32(esp,0x5a57fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a57fb: fld dword ptr [ebp - 0x58]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa8u))));
  // 0x5a57fe: fcomp dword ptr [0x68f80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f80cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a5804: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x5a5807: mov dword ptr [ebp - 0x50], eax
  W32((uint32_t)(ebp+0xffffffb0u),eax);
  // 0x5a580a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a580c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a580f: jp 0x5a58a7
  if (pf) goto L_005a58a7;
  // 0x5a5815: fld dword ptr [ebx + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x1cu))));
  // 0x5a5818: fabs 
  y1=fabs(y1);
  // 0x5a581a: fcomp dword ptr [0x68f048]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f048u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a5820: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a5822: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a5825: jne 0x5a5881
  if ((fr!=0)) goto L_005a5881;
  // 0x5a5827: mov ecx, dword ptr [ebp - 0x38]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x5a582a: mov edx, dword ptr [ebp - 0x34]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x5a582d: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x5a5830: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x5a5832: mov ecx, dword ptr [ebp - 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x5a5835: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x5a5838: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5a583b: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x5a583e: call 0x60d8e0
  esp-=4; W32(esp,0x5a5843u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a5843: fmul dword ptr [ebx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x1cu))); y1=y1*v; }
  // 0x5a5846: fmul dword ptr [0x6976c0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976c0u))); y1=y1*v; }
  // 0x5a584c: fstp dword ptr [ebx + 0x1c]
  W32((uint32_t)(ebx+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5a584f: call 0x60d8e0
  esp-=4; W32(esp,0x5a5854u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a5854: fmul dword ptr [ebx + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x18u))); y1=y1*v; }
  // 0x5a5857: fmul dword ptr [0x6900a8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900a8u))); y1=y1*v; }
  // 0x5a585d: fstp dword ptr [ebx + 0x18]
  W32((uint32_t)(ebx+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5a5860: call 0x60d8e0
  esp-=4; W32(esp,0x5a5865u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a5865: fmul dword ptr [ebx + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x20u))); y1=y1*v; }
  // 0x5a5868: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a5869: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a586a: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5a586f: fmul dword ptr [0x6900a8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900a8u))); y1=y1*v; }
  // 0x5a5875: lea edx, [ebp - 0x38]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffc8u));
  // 0x5a5878: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a5879: fstp dword ptr [ebx + 0x20]
  W32((uint32_t)(ebx+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5a587c: jmp 0x5a59ff
  goto L_005a59ff;
L_005a5881:;
  // 0x5a5881: mov dword ptr [ebx + 0x18], edi
  W32((uint32_t)(ebx+0x18u),edi);
  // 0x5a5884: mov dword ptr [ebx + 0x1c], edi
  W32((uint32_t)(ebx+0x1cu),edi);
  // 0x5a5887: mov dword ptr [ebx + 0x20], edi
  W32((uint32_t)(ebx+0x20u),edi);
  // 0x5a588a: mov dword ptr [ebx + 0x24], edi
  W32((uint32_t)(ebx+0x24u),edi);
  // 0x5a588d: mov dword ptr [ebx + 0x38], edi
  W32((uint32_t)(ebx+0x38u),edi);
  // 0x5a5890: mov dword ptr [ebx + 0x3c], edi
  W32((uint32_t)(ebx+0x3cu),edi);
  // 0x5a5893: mov dword ptr [ebx + 0x40], edi
  W32((uint32_t)(ebx+0x40u),edi);
  // 0x5a5896: mov dword ptr [ebx + 0x44], edi
  W32((uint32_t)(ebx+0x44u),edi);
  // 0x5a5899: mov dword ptr [ebx + 0x28], edi
  W32((uint32_t)(ebx+0x28u),edi);
  // 0x5a589c: mov dword ptr [ebx + 0x30], edi
  W32((uint32_t)(ebx+0x30u),edi);
  // 0x5a589f: mov dword ptr [ebx + 0x50], edi
  W32((uint32_t)(ebx+0x50u),edi);
  // 0x5a58a2: jmp 0x5a5a0e
  goto L_005a5a0e;
L_005a58a7:;
  // 0x5a58a7: lea eax, [ebp - 0x28]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd8u));
  // 0x5a58aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a58ab: mov dword ptr [ebp - 0x14], 0
  W32((uint32_t)(ebp+0xffffffecu),0x0u);
  // 0x5a58b2: mov dword ptr [ebp - 0x10], 0
  W32((uint32_t)(ebp+0xfffffff0u),0x0u);
  // 0x5a58b9: mov dword ptr [ebp - 0xc], 0
  W32((uint32_t)(ebp+0xfffffff4u),0x0u);
  // 0x5a58c0: mov dword ptr [ebp - 8], 0
  W32((uint32_t)(ebp+0xfffffff8u),0x0u);
  // 0x5a58c7: call 0x60bae0
  esp-=4; W32(esp,0x5a58ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a58cc: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x5a58cf: fld dword ptr [ebx + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x20u))));
  // 0x5a58d2: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5a58d7: fld dword ptr [ebx + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x5a58da: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5a58df: fld st(1)
  { double v=y1; y3=(v); }
  // 0x5a58e1: lea edi, [ebp - 0x9c]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff64u));
  // 0x5a58e7: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5a58e9: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5a58eb: fld st(1)
  { double v=y2; y4=(v); }
  // 0x5a58ed: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x5a58ef: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x5a58f1: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x5a58f4: fsqrt 
  y3=sqrt(y3);
  // 0x5a58f6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a58f7: lea edx, [ebp - 0x9c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff64u));
  // 0x5a58fd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a58fe: lea eax, [ebp - 0x9c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff64u));
  // 0x5a5904: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a5905: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y3)); (void)0;
  // 0x5a5908: fstp st(0)
  y2=y2; (void)0;
  // 0x5a590a: fstp st(0)
  y1=y1; (void)0;
  // 0x5a590c: call 0x60c280
  esp-=4; W32(esp,0x5a5911u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a5911: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a5914: lea ecx, [ebp - 0x9c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff64u));
  // 0x5a591a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a591b: lea edx, [ebp - 0x14]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x5a591e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a591f: lea eax, [ebp - 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x5a5922: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a5923: call 0x62ade0
  esp-=4; W32(esp,0x5a5928u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a5928: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x5a592b: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x5a592e: mov eax, dword ptr [ebp - 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x5a5931: mov dword ptr [ebx + 8], eax
  W32((uint32_t)(ebx+0x8u),eax);
  // 0x5a5934: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x5a5937: mov dword ptr [ebx + 0x18], ecx
  W32((uint32_t)(ebx+0x18u),ecx);
  // 0x5a593a: mov ecx, dword ptr [ebp - 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x5a593d: mov dword ptr [ebx + 0x20], edx
  W32((uint32_t)(ebx+0x20u),edx);
  // 0x5a5940: mov edx, dword ptr [ebp - 0x30]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x5a5943: mov dword ptr [ebx + 0xc], ecx
  W32((uint32_t)(ebx+0xcu),ecx);
  // 0x5a5946: mov dword ptr [ebx + 0x10], edx
  W32((uint32_t)(ebx+0x10u),edx);
  // 0x5a5949: mov dword ptr [ebx + 0x14], eax
  W32((uint32_t)(ebx+0x14u),eax);
  // 0x5a594c: jmp 0x5a5a0e
  goto L_005a5a0e;
L_005a5951:;
  // 0x5a5951: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a5954: jne 0x5a5a0e
  if ((fa!=fb)) goto L_005a5a0e;
  // 0x5a595a: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x5a595d: fld dword ptr [ebp - 0x38]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))));
  // 0x5a5960: fsub dword ptr [eax + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x10u))); y1=y1-v; }
  // 0x5a5963: lea ecx, [ebp - 0x14]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x5a5966: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a5967: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)y1)); (void)0;
  // 0x5a596a: fld dword ptr [ebp - 0x34]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffccu))));
  // 0x5a596d: fsub dword ptr [eax + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x14u))); y1=y1-v; }
  // 0x5a5970: fstp dword ptr [ebp - 0x10]
  W32((uint32_t)(ebp+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x5a5973: fld dword ptr [ebp - 0x30]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd0u))));
  // 0x5a5976: fsub dword ptr [eax + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x18u))); y1=y1-v; }
  // 0x5a5979: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x5a597c: fld dword ptr [ebp - 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))));
  // 0x5a597f: fsub dword ptr [eax + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x1cu))); y1=y1-v; }
  // 0x5a5982: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x5a5985: call 0x60bae0
  esp-=4; W32(esp,0x5a598au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a598a: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x5a598d: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5a5992: fld dword ptr [ebx + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x20u))));
  // 0x5a5995: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x5a5998: fld dword ptr [ebx + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x18u))));
  // 0x5a599b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a599c: fld st(1)
  { double v=y1; y3=(v); }
  // 0x5a599e: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5a59a3: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x5a59a5: lea edi, [ebp - 0x9c]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff64u));
  // 0x5a59ab: fld st(1)
  { double v=y2; y4=(v); }
  // 0x5a59ad: lea eax, [ebp - 0x9c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff64u));
  // 0x5a59b3: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x5a59b5: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5a59b7: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x5a59b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a59ba: fsqrt 
  y3=sqrt(y3);
  // 0x5a59bc: lea ecx, [ebp - 0x9c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff64u));
  // 0x5a59c2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a59c3: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y3)); (void)0;
  // 0x5a59c6: fstp st(0)
  y2=y2; (void)0;
  // 0x5a59c8: fstp st(0)
  y1=y1; (void)0;
  // 0x5a59ca: call 0x60c280
  esp-=4; W32(esp,0x5a59cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a59cf: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a59d2: lea edx, [ebp - 0x9c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff64u));
  // 0x5a59d8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a59d9: lea eax, [ebp - 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x5a59dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a59dd: lea ecx, [ebp - 0x14]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x5a59e0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a59e1: call 0x62ade0
  esp-=4; W32(esp,0x5a59e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a59e6: mov edx, dword ptr [ebp - 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x5a59e9: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x5a59ec: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5a59ee: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5a59f0: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5a59f5: lea ecx, [ebp - 0x38]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffc8u));
  // 0x5a59f8: mov dword ptr [ebx + 0x18], edx
  W32((uint32_t)(ebx+0x18u),edx);
  // 0x5a59fb: mov dword ptr [ebx + 0x20], eax
  W32((uint32_t)(ebx+0x20u),eax);
  // 0x5a59fe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
L_005a59ff:;
  // 0x5a59ff: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5a5a04: push 0x36
  { uint32_t v=0x36u; esp-=4; W32(esp,v); }
  // 0x5a5a06: call 0x46cdf0
  esp-=4; W32(esp,0x5a5a0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a5a0b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005a5a0e:;
  // 0x5a5a0e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a5a0f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005a5a10:;
  // 0x5a5a10: call 0x60d8e0
  esp-=4; W32(esp,0x5a5a15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a5a15: fsubr dword ptr [ebx + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4cu))); y1=v-y1; }
  // 0x5a5a18: fst dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1));
  // 0x5a5a1b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a5a21: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a5a23: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a5a26: jp 0x5a5a2e
  if (pf) goto L_005a5a2e;
  // 0x5a5a28: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5a5a2b: inc dword ptr [eax + 0x3c]
  { uint32_t r=(R32((uint32_t)(eax+0x3cu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x3cu),r); }
L_005a5a2e:;
  // 0x5a5a2e: add ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5a5a31: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a5a32: call 0x5a4ef0
  esp-=4; W32(esp,0x5a5a37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a4ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a5a37: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a5a3a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a5a3b: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5a5a3d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a5a3e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a5ad0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a5ad0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a5ad1: mov ebx, dword ptr [esp + 8]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5a5ad5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a5ad6: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5a5ada: mov eax, dword ptr [esi + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x5a5add: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a5ae0: je 0x5a5af8
  if ((fa==fb)) goto L_005a5af8;
  // 0x5a5ae2: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a5ae3: je 0x5a5b01
  if (zf) goto L_005a5b01;
  // 0x5a5ae5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a5ae6: jne 0x5a5b0c
  if (!zf) goto L_005a5b0c;
  // 0x5a5ae8: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5a5aea: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a5aeb: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x5a5af1: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5a5af6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a5af7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a5af8:;
  // 0x5a5af8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a5af9: call 0x5a47d0
  esp-=4; W32(esp,0x5a5afeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005a47d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a5afe: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005a5b01:;
  // 0x5a5b01: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a5b02: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5a5b04: call 0x5a55d0
  esp-=4; W32(esp,0x5a5b09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005a55d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a5b09: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005a5b0c:;
  // 0x5a5b0c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a5b0d: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5a5b12: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a5b13: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a5b60(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a5b60: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5a5b64: mov cl, byte ptr [eax + 8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x8u)))&0xffu);
  // 0x5a5b67: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a5b69: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a5b6a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a5b6b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a5b6c: lea esi, [eax + 0x5c]
  esi=(uint32_t)((uint32_t)(eax+0x5cu));
  // 0x5a5b6f: jne 0x5a5bdf
  if ((fr!=0)) goto L_005a5bdf;
  // 0x5a5b71: mov dword ptr [eax + 0x54], 0x712194
  W32((uint32_t)(eax+0x54u),0x712194u);
  // 0x5a5b78: mov dword ptr [eax + 0x58], 1
  W32((uint32_t)(eax+0x58u),0x1u);
  // 0x5a5b7f: mov ebx, 0x712174
  ebx=(uint32_t)(0x712174u);
L_005a5b84:;
  // 0x5a5b84: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5a5b86: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5a5b89: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5a5b8b: call 0x66405e
  esp-=4; W32(esp,0x5a5b90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a5b90: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5a5b91: idiv dword ptr [edi + 4]
  { int32_t d=(int32_t)R32((uint32_t)(edi+0x4u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5a5b91u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5a5b94: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5a5b96: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5a5b98: mov edx, dword ptr [ecx + edx*4]
  edx=(uint32_t)(R32((uint32_t)(ecx+edx*4u)));
  // 0x5a5b9b: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5a5b9d: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x5a5ba0: mov dword ptr [esi + 4], 0x3f19999a
  W32((uint32_t)(esi+0x4u),0x3f19999au);
  // 0x5a5ba7: cmp byte ptr [eax], 0xff
  { uint32_t a=R8((uint32_t)(eax)), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a5baa: je 0x5a5bba
  if ((fa==fb)) goto L_005a5bba;
  // 0x5a5bac: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005a5bb0:;
  // 0x5a5bb0: mov cl, byte ptr [edi + eax + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax+0x1u)))&0xffu);
  // 0x5a5bb4: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5a5bb5: cmp cl, 0xff
  { uint32_t a=(ecx&0xffu), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a5bb8: jne 0x5a5bb0
  if ((fa!=fb)) goto L_005a5bb0;
L_005a5bba:;
  // 0x5a5bba: call 0x66405e
  esp-=4; W32(esp,0x5a5bbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a5bbf: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5a5bc0: idiv edi
  { int32_t d=(int32_t)edi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5a5bc0u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5a5bc2: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5a5bc5: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a5bc8: cmp ebx, 0x712194
  { uint32_t a=ebx, b=0x712194u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a5bce: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5a5bd2: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x5a5bd6: fstp dword ptr [esi - 0x10]
  W32((uint32_t)(esi+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x5a5bd9: jl 0x5a5b84
  if (((int32_t)fa<(int32_t)fb)) goto L_005a5b84;
  // 0x5a5bdb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a5bdc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a5bdd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a5bde: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a5bdf:;
  // 0x5a5bdf: mov ebx, 8
  ebx=(uint32_t)(0x8u);
L_005a5be4:;
  // 0x5a5be4: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x5a5be6: call 0x662c40
  esp-=4; W32(esp,0x5a5bebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a5beb: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5a5bee: mov al, byte ptr [eax + ecx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+ecx)))&0xffu);
  // 0x5a5bf1: cmp al, 0xff
  { uint32_t a=(eax&0xffu), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a5bf3: jne 0x5a5c13
  if ((fa!=fb)) goto L_005a5c13;
  // 0x5a5bf5: mov edi, dword ptr [esi + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5a5bf8: call 0x66405e
  esp-=4; W32(esp,0x5a5bfdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a5bfd: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5a5bfe: idiv dword ptr [edi + 4]
  { int32_t d=(int32_t)R32((uint32_t)(edi+0x4u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5a5bfeu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5a5c01: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5a5c03: mov ecx, dword ptr [eax + edx*4]
  ecx=(uint32_t)(R32((uint32_t)(eax+edx*4u)));
  // 0x5a5c06: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5a5c08: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x5a5c0b: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x5a5c11: mov al, byte ptr [edx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx)))&0xffu);
L_005a5c13:;
  // 0x5a5c13: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x5a5c16: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5a5c18: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5a5c1a: mov dl, 1
  edx=(edx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x5a5c1c: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5a5c1f: shl dl, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(edx&0xffu), r; if (n) { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x5a5c21: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5a5c24: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a5c25: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a5c26: call 0x5a6690
  esp-=4; W32(esp,0x5a5c2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a6690(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a5c2b: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5a5c2e: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5a5c30: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a5c33: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a5c36: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5a5c37: fstp dword ptr [esi - 0x10]
  W32((uint32_t)(esi+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x5a5c3a: jne 0x5a5be4
  if (!zf) goto L_005a5be4;
  // 0x5a5c3c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a5c3d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a5c3e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a5c3f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a5c80(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a5c80: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5a5c84: mov cl, byte ptr [eax + 8]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x8u)))&0xffu);
  // 0x5a5c87: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a5c89: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a5c8a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a5c8b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a5c8c: lea esi, [eax + 0x5c]
  esi=(uint32_t)((uint32_t)(eax+0x5cu));
  // 0x5a5c8f: jne 0x5a5cff
  if ((fr!=0)) goto L_005a5cff;
  // 0x5a5c91: mov dword ptr [eax + 0x54], 0x7124e0
  W32((uint32_t)(eax+0x54u),0x7124e0u);
  // 0x5a5c98: mov dword ptr [eax + 0x58], 1
  W32((uint32_t)(eax+0x58u),0x1u);
  // 0x5a5c9f: mov ebx, 0x7124b0
  ebx=(uint32_t)(0x7124b0u);
L_005a5ca4:;
  // 0x5a5ca4: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5a5ca6: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5a5ca9: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5a5cab: call 0x66405e
  esp-=4; W32(esp,0x5a5cb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a5cb0: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5a5cb1: idiv dword ptr [edi + 4]
  { int32_t d=(int32_t)R32((uint32_t)(edi+0x4u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5a5cb1u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5a5cb4: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5a5cb6: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5a5cb8: mov edx, dword ptr [ecx + edx*4]
  edx=(uint32_t)(R32((uint32_t)(ecx+edx*4u)));
  // 0x5a5cbb: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5a5cbd: mov dword ptr [esi + 8], edx
  W32((uint32_t)(esi+0x8u),edx);
  // 0x5a5cc0: mov dword ptr [esi + 4], 0x3f19999a
  W32((uint32_t)(esi+0x4u),0x3f19999au);
  // 0x5a5cc7: cmp byte ptr [eax], 0xff
  { uint32_t a=R8((uint32_t)(eax)), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a5cca: je 0x5a5cda
  if ((fa==fb)) goto L_005a5cda;
  // 0x5a5ccc: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005a5cd0:;
  // 0x5a5cd0: mov cl, byte ptr [edi + eax + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+eax+0x1u)))&0xffu);
  // 0x5a5cd4: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5a5cd5: cmp cl, 0xff
  { uint32_t a=(ecx&0xffu), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a5cd8: jne 0x5a5cd0
  if ((fa!=fb)) goto L_005a5cd0;
L_005a5cda:;
  // 0x5a5cda: call 0x66405e
  esp-=4; W32(esp,0x5a5cdfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a5cdf: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5a5ce0: idiv edi
  { int32_t d=(int32_t)edi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5a5ce0u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5a5ce2: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5a5ce5: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a5ce8: cmp ebx, 0x7124e0
  { uint32_t a=ebx, b=0x7124e0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a5cee: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5a5cf2: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x5a5cf6: fstp dword ptr [esi - 0x10]
  W32((uint32_t)(esi+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x5a5cf9: jl 0x5a5ca4
  if (((int32_t)fa<(int32_t)fb)) goto L_005a5ca4;
  // 0x5a5cfb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a5cfc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a5cfd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a5cfe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a5cff:;
  // 0x5a5cff: mov ebx, 0xc
  ebx=(uint32_t)(0xcu);
L_005a5d04:;
  // 0x5a5d04: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x5a5d06: call 0x662c40
  esp-=4; W32(esp,0x5a5d0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a5d0b: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5a5d0e: mov al, byte ptr [eax + ecx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+ecx)))&0xffu);
  // 0x5a5d11: cmp al, 0xff
  { uint32_t a=(eax&0xffu), b=0xffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a5d13: jne 0x5a5d33
  if ((fa!=fb)) goto L_005a5d33;
  // 0x5a5d15: mov edi, dword ptr [esi + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5a5d18: call 0x66405e
  esp-=4; W32(esp,0x5a5d1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0066405e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a5d1d: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5a5d1e: idiv dword ptr [edi + 4]
  { int32_t d=(int32_t)R32((uint32_t)(edi+0x4u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5a5d1eu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5a5d21: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5a5d23: mov ecx, dword ptr [eax + edx*4]
  ecx=(uint32_t)(R32((uint32_t)(eax+edx*4u)));
  // 0x5a5d26: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5a5d28: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x5a5d2b: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x5a5d31: mov al, byte ptr [edx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx)))&0xffu);
L_005a5d33:;
  // 0x5a5d33: movzx ecx, al
  ecx=(uint32_t)((eax&0xffu));
  // 0x5a5d36: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5a5d38: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5a5d3a: mov dl, 1
  edx=(edx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x5a5d3c: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5a5d3f: shl dl, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(edx&0xffu), r; if (n) { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x5a5d41: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5a5d44: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a5d45: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a5d46: call 0x5a6690
  esp-=4; W32(esp,0x5a5d4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a6690(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a5d4b: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5a5d4e: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5a5d50: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a5d53: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a5d56: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5a5d57: fstp dword ptr [esi - 0x10]
  W32((uint32_t)(esi+0xfffffff0u), rt_u32f((float)y1)); (void)0;
  // 0x5a5d5a: jne 0x5a5d04
  if (!zf) goto L_005a5d04;
  // 0x5a5d5c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a5d5d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a5d5e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a5d5f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a5d70(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a5d70: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a5d71: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5a5d75: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5a5d78: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a5d7b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a5d7c: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x5a5d81: je 0x5a5dc7
  if ((fa==fb)) goto L_005a5dc7;
  // 0x5a5d83: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a5d84: je 0x5a5d9f
  if (zf) goto L_005a5d9f;
  // 0x5a5d86: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5a5d89: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5a5d8b: fadd dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1+v; }
  // 0x5a5d91: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5a5d93: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a5d94: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x5a5d9a: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5a5d9d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a5d9e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a5d9f:;
  // 0x5a5d9f: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5a5da3: mov ecx, dword ptr [eax + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x38u)));
  // 0x5a5da6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5a5da8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a5da9: push 0x471420
  { uint32_t v=0x471420u; esp-=4; W32(esp,v); }
  // 0x5a5dae: call 0x4de180
  esp-=4; W32(esp,0x5a5db3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004de180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a5db3: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5a5db6: fadd dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1+v; }
  // 0x5a5dbc: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a5dbf: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5a5dc1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a5dc2: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5a5dc5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a5dc6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a5dc7:;
  // 0x5a5dc7: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
  // 0x5a5dce: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5a5dd1: fadd dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1+v; }
  // 0x5a5dd7: mov dword ptr [esi + 8], edi
  W32((uint32_t)(esi+0x8u),edi);
  // 0x5a5dda: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5a5ddc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a5ddd: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5a5de0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a5de1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a5df0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a5df0: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x5a5df2: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a5df6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a5df8: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a5dfb: jnp 0x5a5e3d
  if (!pf) goto L_005a5e3d;
  // 0x5a5dfd: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x5a5dff: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a5e03: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a5e05: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a5e08: jne 0x5a5e24
  if ((fr!=0)) goto L_005a5e24;
  // 0x5a5e0a: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x5a5e0c: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1-v; }
  // 0x5a5e10: fst dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1));
  // 0x5a5e12: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a5e16: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a5e18: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a5e1b: jp 0x5a5e3d
  if (pf) goto L_005a5e3d;
  // 0x5a5e1d: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5a5e21: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5a5e23: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a5e24:;
  // 0x5a5e24: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5a5e28: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1+v; }
  // 0x5a5e2a: fst dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1));
  // 0x5a5e2c: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a5e30: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a5e32: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a5e35: jne 0x5a5e3d
  if ((fr!=0)) goto L_005a5e3d;
  // 0x5a5e37: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5a5e3b: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
L_005a5e3d:;
  // 0x5a5e3d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a5e40(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a5e40: sub esp, 0xc0
  { uint32_t a=esp, b=0xc0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a5e46: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a5e47: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a5e48: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a5e49: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a5e4a: mov eax, 0x7f
  eax=(uint32_t)(0x7fu);
  // 0x5a5e4f: mov edx, 0xf0
  edx=(uint32_t)(0xf0u);
  // 0x5a5e54: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5a5e56: mov dword ptr [esp + 0x60], edx
  W32((uint32_t)(esp+0x60u),edx);
  // 0x5a5e5a: mov dword ptr [esp + 0x80], edx
  W32((uint32_t)(esp+0x80u),edx);
  // 0x5a5e61: mov edx, 0xe0
  edx=(uint32_t)(0xe0u);
  // 0x5a5e66: mov ecx, 0xc8
  ecx=(uint32_t)(0xc8u);
  // 0x5a5e6b: mov dword ptr [esp + 0x90], edx
  W32((uint32_t)(esp+0x90u),edx);
  // 0x5a5e72: mov dword ptr [esp + 0x94], edx
  W32((uint32_t)(esp+0x94u),edx);
  // 0x5a5e79: mov dword ptr [esp + 0x98], edx
  W32((uint32_t)(esp+0x98u),edx);
  // 0x5a5e80: mov edx, 0x50
  edx=(uint32_t)(0x50u);
  // 0x5a5e85: mov esi, dword ptr [0x712c100]
  esi=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x5a5e8b: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x5a5e8f: mov dword ptr [esp + 0x6c], eax
  W32((uint32_t)(esp+0x6cu),eax);
  // 0x5a5e93: mov dword ptr [esp + 0x74], ecx
  W32((uint32_t)(esp+0x74u),ecx);
  // 0x5a5e97: mov dword ptr [esp + 0x7c], eax
  W32((uint32_t)(esp+0x7cu),eax);
  // 0x5a5e9b: mov dword ptr [esp + 0x8c], eax
  W32((uint32_t)(esp+0x8cu),eax);
  // 0x5a5ea2: mov dword ptr [esp + 0x9c], eax
  W32((uint32_t)(esp+0x9cu),eax);
  // 0x5a5ea9: mov dword ptr [esp + 0xa4], edx
  W32((uint32_t)(esp+0xa4u),edx);
  // 0x5a5eb0: mov dword ptr [esp + 0xac], eax
  W32((uint32_t)(esp+0xacu),eax);
  // 0x5a5eb7: mov dword ptr [esp + 0xb0], ecx
  W32((uint32_t)(esp+0xb0u),ecx);
  // 0x5a5ebe: mov dword ptr [esp + 0xb4], edx
  W32((uint32_t)(esp+0xb4u),edx);
  // 0x5a5ec5: mov dword ptr [esp + 0xb8], ecx
  W32((uint32_t)(esp+0xb8u),ecx);
  // 0x5a5ecc: mov dword ptr [esp + 0xbc], eax
  W32((uint32_t)(esp+0xbcu),eax);
  // 0x5a5ed3: mov dword ptr [esp + 0xc0], ecx
  W32((uint32_t)(esp+0xc0u),ecx);
  // 0x5a5eda: mov dword ptr [esp + 0xcc], eax
  W32((uint32_t)(esp+0xccu),eax);
  // 0x5a5ee1: mov dword ptr [esp + 0x50], ebx
  W32((uint32_t)(esp+0x50u),ebx);
  // 0x5a5ee5: mov dword ptr [esp + 0x54], ebx
  W32((uint32_t)(esp+0x54u),ebx);
  // 0x5a5ee9: mov dword ptr [esp + 0x58], ebx
  W32((uint32_t)(esp+0x58u),ebx);
  // 0x5a5eed: mov dword ptr [esp + 0x64], ebx
  W32((uint32_t)(esp+0x64u),ebx);
  // 0x5a5ef1: mov dword ptr [esp + 0x68], ebx
  W32((uint32_t)(esp+0x68u),ebx);
  // 0x5a5ef5: mov dword ptr [esp + 0x70], ebx
  W32((uint32_t)(esp+0x70u),ebx);
  // 0x5a5ef9: mov dword ptr [esp + 0x78], 0x20
  W32((uint32_t)(esp+0x78u),0x20u);
  // 0x5a5f01: mov dword ptr [esp + 0x84], 0xe8
  W32((uint32_t)(esp+0x84u),0xe8u);
  // 0x5a5f0c: mov dword ptr [esp + 0x88], ebx
  W32((uint32_t)(esp+0x88u),ebx);
  // 0x5a5f13: mov dword ptr [esp + 0xa0], 0xff
  W32((uint32_t)(esp+0xa0u),0xffu);
  // 0x5a5f1e: mov dword ptr [esp + 0xa8], ebx
  W32((uint32_t)(esp+0xa8u),ebx);
  // 0x5a5f25: mov dword ptr [esp + 0xc4], 0xa0
  W32((uint32_t)(esp+0xc4u),0xa0u);
  // 0x5a5f30: mov dword ptr [esp + 0xc8], ebx
  W32((uint32_t)(esp+0xc8u),ebx);
  // 0x5a5f37: mov dword ptr [esp + 0x10], 0x7200
  W32((uint32_t)(esp+0x10u),0x7200u);
  // 0x5a5f3f: mov dword ptr [esp + 0x14], 0x7380
  W32((uint32_t)(esp+0x14u),0x7380u);
  // 0x5a5f47: fld dword ptr [esi + 0x184]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x184u))));
  // 0x5a5f4d: fmul dword ptr [0x694594]
  { double v=(double)rt_f32(R32((uint32_t)(0x694594u))); y1=y1*v; }
  // 0x5a5f53: call 0x662c40
  esp-=4; W32(esp,0x5a5f58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a5f58: mov ecx, 0x720
  ecx=(uint32_t)(0x720u);
  // 0x5a5f5d: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5a5f5f: mov eax, 0x20000
  eax=(uint32_t)(0x20000u);
  // 0x5a5f64: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5a5f67: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5a5f6b: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5a5f6f: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x5a5f73: mov dword ptr [esp + 0x24], 0x7410
  W32((uint32_t)(esp+0x24u),0x7410u);
  // 0x5a5f7b: fld dword ptr [esi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x180u))));
  // 0x5a5f81: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a5f87: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a5f89: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a5f8c: jp 0x5a5fd6
  if (pf) goto L_005a5fd6;
  // 0x5a5f8e: cmp dword ptr [0xbcb094], ebx
  { uint32_t a=R32((uint32_t)(0xbcb094u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a5f94: mov eax, dword ptr [0x7124e4]
  eax=(uint32_t)(R32((uint32_t)(0x7124e4u)));
  // 0x5a5f99: je 0x5a5fbd
  if ((fa==fb)) goto L_005a5fbd;
  // 0x5a5f9b: sub eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a5f9e: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a5fa0: mov dword ptr [0x7124e4], eax
  W32((uint32_t)(0x7124e4u),eax);
  // 0x5a5fa5: jg 0x5a5fdc
  if (((int32_t)fa>(int32_t)fb)) goto L_005a5fdc;
  // 0x5a5fa7: cmp byte ptr [0x712c662], bl
  { uint32_t a=R8((uint32_t)(0x712c662u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a5fad: mov dword ptr [0x7124e4], ebx
  W32((uint32_t)(0x7124e4u),ebx);
  // 0x5a5fb3: jne 0x5a5fdc
  if ((fa!=fb)) goto L_005a5fdc;
  // 0x5a5fb5: mov dword ptr [0xbcb094], ebx
  W32((uint32_t)(0xbcb094u),ebx);
  // 0x5a5fbb: jmp 0x5a5fdc
  goto L_005a5fdc;
L_005a5fbd:;
  // 0x5a5fbd: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a5fc0: cmp eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a5fc3: mov dword ptr [0x7124e4], eax
  W32((uint32_t)(0x7124e4u),eax);
  // 0x5a5fc8: jl 0x5a5fdc
  if (((int32_t)fa<(int32_t)fb)) goto L_005a5fdc;
  // 0x5a5fca: mov dword ptr [0xbcb094], 1
  W32((uint32_t)(0xbcb094u),0x1u);
  // 0x5a5fd4: jmp 0x5a5fdc
  goto L_005a5fdc;
L_005a5fd6:;
  // 0x5a5fd6: mov dword ptr [0x7124e4], ebx
  W32((uint32_t)(0x7124e4u),ebx);
L_005a5fdc:;
  // 0x5a5fdc: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5a5fde: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5a5fe0: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5a5fe4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a5fe5: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5a5fe9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a5fea: push 0x7124e4
  { uint32_t v=0x7124e4u; esp-=4; W32(esp,v); }
  // 0x5a5fef: call 0x474d70
  esp-=4; W32(esp,0x5a5ff4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474d70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a5ff4: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x5a5ffa: fld dword ptr [ecx + 0x174]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x174u))));
  // 0x5a6000: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a6003: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a6009: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a600b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a600e: jp 0x5a6021
  if (pf) goto L_005a6021;
  // 0x5a6010: lea esi, [ecx + 0x174]
  esi=(uint32_t)((uint32_t)(ecx+0x174u));
  // 0x5a6016: call 0x60d8e0
  esp-=4; W32(esp,0x5a601bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a601b: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5a601d: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5a601f: jmp 0x5a6033
  goto L_005a6033;
L_005a6021:;
  // 0x5a6021: mov dword ptr [ecx + 0x170], ebx
  W32((uint32_t)(ecx+0x170u),ebx);
  // 0x5a6027: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x5a602d: mov dword ptr [ecx + 0x174], ebx
  W32((uint32_t)(ecx+0x174u),ebx);
L_005a6033:;
  // 0x5a6033: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x5a6039: fld dword ptr [ecx + 0x170]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x170u))));
  // 0x5a603f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a6045: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a6047: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a604a: jp 0x5a6091
  if (pf) goto L_005a6091;
  // 0x5a604c: fld dword ptr [ecx + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x180u))));
  // 0x5a6052: fcomp dword ptr [ecx + 0x178]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x178u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a6058: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a605a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a605d: jne 0x5a6071
  if ((fr!=0)) goto L_005a6071;
  // 0x5a605f: mov edx, dword ptr [ecx + 0x180]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x180u)));
  // 0x5a6065: mov dword ptr [ecx + 0x178], edx
  W32((uint32_t)(ecx+0x178u),edx);
  // 0x5a606b: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
L_005a6071:;
  // 0x5a6071: mov eax, dword ptr [ecx + 0x180]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x180u)));
  // 0x5a6077: push 0x3fc00000
  { uint32_t v=0x3fc00000u; esp-=4; W32(esp,v); }
  // 0x5a607c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a607d: add ecx, 0x178
  { uint32_t a=ecx, b=0x178u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5a6083: call 0x5a5df0
  esp-=4; W32(esp,0x5a6088u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a5df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6088: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x5a608e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005a6091:;
  // 0x5a6091: fld dword ptr [ecx + 0x178]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x178u))));
  // 0x5a6097: fmul dword ptr [0x694594]
  { double v=(double)rt_f32(R32((uint32_t)(0x694594u))); y1=y1*v; }
  // 0x5a609d: call 0x662c40
  esp-=4; W32(esp,0x5a60a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a60a2: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5a60a4: mov ecx, 0x720
  ecx=(uint32_t)(0x720u);
  // 0x5a60a9: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5a60ab: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5a60ad: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5a60b0: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5a60b4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a60b5: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5a60b9: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x5a60bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a60be: lea ecx, [esp + 0x70]
  ecx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x5a60c2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a60c3: call 0x474d70
  esp-=4; W32(esp,0x5a60c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474d70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a60c8: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x5a60ce: fld dword ptr [edx + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x180u))));
  // 0x5a60d4: fmul dword ptr [0x694594]
  { double v=(double)rt_f32(R32((uint32_t)(0x694594u))); y1=y1*v; }
  // 0x5a60da: call 0x662c40
  esp-=4; W32(esp,0x5a60dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a60df: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5a60e1: mov ecx, 0x720
  ecx=(uint32_t)(0x720u);
  // 0x5a60e6: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5a60e8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5a60ea: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5a60ed: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x5a60f1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a60f2: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5a60f6: mov dword ptr [esp + 0x40], ecx
  W32((uint32_t)(esp+0x40u),ecx);
  // 0x5a60fa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a60fb: lea ecx, [esp + 0xa4]
  ecx=(uint32_t)((uint32_t)(esp+0xa4u));
  // 0x5a6102: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a6103: call 0x474d70
  esp-=4; W32(esp,0x5a6108u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474d70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6108: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5a610a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5a610c: lea edx, [esp + 0x50]
  edx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5a6110: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a6111: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5a6115: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a6116: lea ecx, [esp + 0xf8]
  ecx=(uint32_t)((uint32_t)(esp+0xf8u));
  // 0x5a611d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a611e: mov dword ptr [esp + 0x50], 0x73d0
  W32((uint32_t)(esp+0x50u),0x73d0u);
  // 0x5a6126: call 0x474d70
  esp-=4; W32(esp,0x5a612bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474d70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a612b: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5a612d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5a612f: lea edx, [esp + 0x64]
  edx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x5a6133: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a6134: lea eax, [esp + 0x58]
  eax=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x5a6138: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a6139: lea ecx, [esp + 0xdc]
  ecx=(uint32_t)((uint32_t)(esp+0xdcu));
  // 0x5a6140: mov edi, 0x71e0
  edi=(uint32_t)(0x71e0u);
  // 0x5a6145: mov esi, 0x7360
  esi=(uint32_t)(0x7360u);
  // 0x5a614a: mov ebp, 0x7420
  ebp=(uint32_t)(0x7420u);
  // 0x5a614f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a6150: mov dword ptr [esp + 0x70], edi
  W32((uint32_t)(esp+0x70u),edi);
  // 0x5a6154: mov dword ptr [esp + 0x60], edi
  W32((uint32_t)(esp+0x60u),edi);
  // 0x5a6158: mov dword ptr [esp + 0x64], esi
  W32((uint32_t)(esp+0x64u),esi);
  // 0x5a615c: mov dword ptr [esp + 0x74], ebp
  W32((uint32_t)(esp+0x74u),ebp);
  // 0x5a6160: call 0x474ea0
  esp-=4; W32(esp,0x5a6165u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474ea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6165: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x5a616b: fld dword ptr [edx + 0x184]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x184u))));
  // 0x5a6171: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a6174: fmul dword ptr [0x694594]
  { double v=(double)rt_f32(R32((uint32_t)(0x694594u))); y1=y1*v; }
  // 0x5a617a: call 0x662c40
  esp-=4; W32(esp,0x5a617fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a617f: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5a6181: mov eax, 0x721
  eax=(uint32_t)(0x721u);
  // 0x5a6186: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a6188: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5a618a: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5a618d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5a618f: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5a6193: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x5a6197: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5a619b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a619c: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5a61a0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a61a1: lea ecx, [esp + 0xa0]
  ecx=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x5a61a8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a61a9: call 0x474ea0
  esp-=4; W32(esp,0x5a61aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474ea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a61ae: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5a61b2: mov dword ptr [esp + 0x24], edi
  W32((uint32_t)(esp+0x24u),edi);
  // 0x5a61b6: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5a61b9: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5a61bb: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x5a61bf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5a61c1: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x5a61c5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a61c6: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5a61ca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a61cb: lea ecx, [esp + 0xb4]
  ecx=(uint32_t)((uint32_t)(esp+0xb4u));
  // 0x5a61d2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a61d3: mov dword ptr [esp + 0x3c], ebp
  W32((uint32_t)(esp+0x3cu),ebp);
  // 0x5a61d7: call 0x474ea0
  esp-=4; W32(esp,0x5a61dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474ea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a61dc: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5a61de: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5a61e0: lea edx, [esp + 0x50]
  edx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5a61e4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a61e5: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5a61e9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a61ea: lea ecx, [esp + 0xc8]
  ecx=(uint32_t)((uint32_t)(esp+0xc8u));
  // 0x5a61f1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a61f2: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x5a61f6: mov dword ptr [esp + 0x50], esi
  W32((uint32_t)(esp+0x50u),esi);
  // 0x5a61fa: call 0x474ea0
  esp-=4; W32(esp,0x5a61ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474ea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a61ff: fld dword ptr [0x712c640]
  y1=((double)rt_f32(R32((uint32_t)(0x712c640u))));
  // 0x5a6205: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a620b: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a620e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a6210: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a6213: jne 0x5a6225
  if ((fr!=0)) goto L_005a6225;
  // 0x5a6215: mov eax, dword ptr [0xbcb090]
  eax=(uint32_t)(R32((uint32_t)(0xbcb090u)));
  // 0x5a621a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5a621c: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a621e: sete dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x5a6221: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x5a6223: jmp 0x5a6227
  goto L_005a6227;
L_005a6225:;
  // 0x5a6225: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_005a6227:;
  // 0x5a6227: fld dword ptr [0x712c624]
  y1=((double)rt_f32(R32((uint32_t)(0x712c624u))));
  // 0x5a622d: mov edi, 0x7240
  edi=(uint32_t)(0x7240u);
  // 0x5a6232: fsub dword ptr [0x712c620]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c620u))); y1=y1-v; }
  // 0x5a6238: mov dword ptr [0xbcb090], esi
  W32((uint32_t)(0xbcb090u),esi);
  // 0x5a623e: mov dword ptr [esp + 0x14], 0x7440
  W32((uint32_t)(esp+0x14u),0x7440u);
  // 0x5a6246: mov dword ptr [esp + 0x24], 0x7490
  W32((uint32_t)(esp+0x24u),0x7490u);
  // 0x5a624e: fmul dword ptr [0x6976d0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976d0u))); y1=y1*v; }
  // 0x5a6254: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x5a6258: call 0x662c40
  esp-=4; W32(esp,0x5a625du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a625d: mov ecx, 0x724
  ecx=(uint32_t)(0x724u);
  // 0x5a6262: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5a6264: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5a6267: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x5a626b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5a626d: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a626f: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x5a6272: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5a6274: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5a6276: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5a627a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a627b: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5a627f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a6280: lea ecx, [ecx + ecx + 2]
  ecx=(uint32_t)((uint32_t)(ecx+ecx+0x2u));
  // 0x5a6284: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5a6287: lea edx, [esp + ecx + 0x60]
  edx=(uint32_t)((uint32_t)(esp+ecx+0x60u));
  // 0x5a628b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a628c: call 0x474d70
  esp-=4; W32(esp,0x5a6291u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474d70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6291: fld dword ptr [0x712c640]
  y1=((double)rt_f32(R32((uint32_t)(0x712c640u))));
  // 0x5a6297: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a629d: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a62a0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a62a2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a62a5: jne 0x5a6305
  if ((fr!=0)) goto L_005a6305;
  // 0x5a62a7: fld dword ptr [0x712c624]
  y1=((double)rt_f32(R32((uint32_t)(0x712c624u))));
  // 0x5a62ad: fmul qword ptr [0x694b28]
  { double v=rt_f64(R64((uint32_t)(0x694b28u))); y1=y1*v; }
  // 0x5a62b3: call 0x662c40
  esp-=4; W32(esp,0x5a62b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a62b8: fld dword ptr [0x712c640]
  y1=((double)rt_f32(R32((uint32_t)(0x712c640u))));
  // 0x5a62be: fmul dword ptr [0x68f80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f80cu))); y1=y1*v; }
  // 0x5a62c4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5a62c6: lea eax, [esi + 0x724]
  eax=(uint32_t)((uint32_t)(esi+0x724u));
  // 0x5a62cc: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5a62cf: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5a62d3: call 0x662c40
  esp-=4; W32(esp,0x5a62d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a62d8: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5a62da: sub esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a62dc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5a62de: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5a62e2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a62e3: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5a62e7: add esi, 0x724
  { uint32_t a=esi, b=0x724u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a62ed: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a62ee: lea eax, [esp + 0xb0]
  eax=(uint32_t)((uint32_t)(esp+0xb0u));
  // 0x5a62f5: shl esi, 4
  { uint32_t n=0x4u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5a62f8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a62f9: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
  // 0x5a62fd: call 0x474d70
  esp-=4; W32(esp,0x5a6302u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474d70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6302: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005a6305:;
  // 0x5a6305: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5a6307: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5a6309: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5a630d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a630e: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5a6312: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a6313: lea eax, [esp + 0xa0]
  eax=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x5a631a: mov esi, 0x7220
  esi=(uint32_t)(0x7220u);
  // 0x5a631f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a6320: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
  // 0x5a6324: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x5a6328: mov dword ptr [esp + 0x28], ebp
  W32((uint32_t)(esp+0x28u),ebp);
  // 0x5a632c: mov dword ptr [esp + 0x38], 0x74b0
  W32((uint32_t)(esp+0x38u),0x74b0u);
  // 0x5a6334: call 0x474ea0
  esp-=4; W32(esp,0x5a6339u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474ea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6339: fld dword ptr [0x712c624]
  y1=((double)rt_f32(R32((uint32_t)(0x712c624u))));
  // 0x5a633f: fmul qword ptr [0x6976c8]
  { double v=rt_f64(R64((uint32_t)(0x6976c8u))); y1=y1*v; }
  // 0x5a6345: call 0x662c40
  esp-=4; W32(esp,0x5a634au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a634a: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5a634c: mov eax, 0x77f
  eax=(uint32_t)(0x77fu);
  // 0x5a6351: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a6353: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5a6355: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5a6358: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5a635a: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x5a635e: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x5a6362: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x5a6366: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a6367: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5a636b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a636c: lea ecx, [esp + 0xb4]
  ecx=(uint32_t)((uint32_t)(esp+0xb4u));
  // 0x5a6373: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a6374: call 0x474ea0
  esp-=4; W32(esp,0x5a6379u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474ea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6379: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5a637b: mov eax, 0x74a0
  eax=(uint32_t)(0x74a0u);
  // 0x5a6380: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5a6382: lea edx, [esp + 0x50]
  edx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x5a6386: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
  // 0x5a638a: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x5a638e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a638f: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5a6393: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a6394: lea ecx, [esp + 0xc8]
  ecx=(uint32_t)((uint32_t)(esp+0xc8u));
  // 0x5a639b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a639c: mov dword ptr [esp + 0x4c], esi
  W32((uint32_t)(esp+0x4cu),esi);
  // 0x5a63a0: call 0x474ea0
  esp-=4; W32(esp,0x5a63a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474ea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a63a5: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5a63a7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5a63a9: lea edx, [esp + 0x64]
  edx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x5a63ad: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a63ae: lea eax, [esp + 0x58]
  eax=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x5a63b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a63b3: lea ecx, [esp + 0xdc]
  ecx=(uint32_t)((uint32_t)(esp+0xdcu));
  // 0x5a63ba: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a63bb: mov dword ptr [esp + 0x74], ebp
  W32((uint32_t)(esp+0x74u),ebp);
  // 0x5a63bf: mov dword ptr [esp + 0x64], ebp
  W32((uint32_t)(esp+0x64u),ebp);
  // 0x5a63c3: call 0x474ea0
  esp-=4; W32(esp,0x5a63c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474ea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a63c8: fld dword ptr [0x712c608]
  y1=((double)rt_f32(R32((uint32_t)(0x712c608u))));
  // 0x5a63ce: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a63d4: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a63d7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a63d9: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a63dc: jnp 0x5a6442
  if (!pf) goto L_005a6442;
  // 0x5a63de: fld dword ptr [0x712c608]
  y1=((double)rt_f32(R32((uint32_t)(0x712c608u))));
  // 0x5a63e4: fmul dword ptr [0x694248]
  { double v=(double)rt_f32(R32((uint32_t)(0x694248u))); y1=y1*v; }
  // 0x5a63ea: call 0x662c40
  esp-=4; W32(esp,0x5a63efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a63ef: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x5a63f4: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5a63f6: cmp ecx, 0x1c0
  { uint32_t a=ecx, b=0x1c0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a63fc: jle 0x5a6403
  if (((int32_t)fa<=(int32_t)fb)) goto L_005a6403;
  // 0x5a63fe: mov ecx, 0x1c0
  ecx=(uint32_t)(0x1c0u);
L_005a6403:;
  // 0x5a6403: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5a6405: add ecx, 0x724
  { uint32_t a=ecx, b=0x724u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5a640b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5a640d: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5a6410: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5a6414: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a6415: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5a6419: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x5a641d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a641e: lea ecx, [esp + 0xc0]
  ecx=(uint32_t)((uint32_t)(esp+0xc0u));
  // 0x5a6425: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a6426: mov dword ptr [esp + 0x28], 0x74e0
  W32((uint32_t)(esp+0x28u),0x74e0u);
  // 0x5a642e: mov dword ptr [esp + 0x38], 0x7500
  W32((uint32_t)(esp+0x38u),0x7500u);
  // 0x5a6436: mov dword ptr [esp + 0x24], edi
  W32((uint32_t)(esp+0x24u),edi);
  // 0x5a643a: call 0x474d70
  esp-=4; W32(esp,0x5a643fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474d70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a643f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005a6442:;
  // 0x5a6442: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a6443: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a6444: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a6445: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a6446: add esp, 0xc0
  { uint32_t a=esp, b=0xc0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a644c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a6450(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a6450: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a6453: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5a6455: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a6456: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a6458: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x5a645c: mov ecx, 0xf
  ecx=(uint32_t)(0xfu);
  // 0x5a6461: lea edi, [esp + 8]
  edi=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5a6465: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5a6467: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5a646b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a646c: mov dword ptr [0xbcb08c], 1
  W32((uint32_t)(0xbcb08cu),0x1u);
  // 0x5a6476: mov dword ptr [esp + 0xc], 0x3d
  W32((uint32_t)(esp+0xcu),0x3du);
  // 0x5a647e: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5a6482: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5a6486: mov dword ptr [esp + 0x44], edx
  W32((uint32_t)(esp+0x44u),edx);
  // 0x5a648a: call 0x4e9960
  esp-=4; W32(esp,0x5a648fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a648f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a6492: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a6493: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a6496: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a64a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a64a0: mov dword ptr [0xbcb08c], 0
  W32((uint32_t)(0xbcb08cu),0x0u);
  // 0x5a64aa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a64b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a64b0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a64b1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a64b2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a64b3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a64b4: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5a64b6: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5a64b8: mov ebx, 0x30000000
  ebx=(uint32_t)(0x30000000u);
  // 0x5a64bd: mov ebp, 0xeee
  ebp=(uint32_t)(0xeeeu);
  // 0x5a64c2: call 0x5f65b0
  esp-=4; W32(esp,0x5a64c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a64c7: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a64ca: mov ecx, esp
  ecx=(uint32_t)(esp);
  // 0x5a64cc: mov dword ptr [ecx], edi
  W32((uint32_t)(ecx),edi);
  // 0x5a64ce: mov dword ptr [ecx + 4], ebx
  W32((uint32_t)(ecx+0x4u),ebx);
  // 0x5a64d1: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5a64d3: mov dword ptr [ecx + 8], ebp
  W32((uint32_t)(ecx+0x8u),ebp);
  // 0x5a64d6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a64d8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a64d9: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5a64dc: call 0x678900
  esp-=4; W32(esp,0x5a64e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678900(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a64e1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a64e2: push 0x44
  { uint32_t v=0x44u; esp-=4; W32(esp,v); }
  // 0x5a64e4: push 0x42
  { uint32_t v=0x42u; esp-=4; W32(esp,v); }
  // 0x5a64e6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a64e7: call 0x6788d0
  esp-=4; W32(esp,0x5a64ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a64ec: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a64ed: push 0x30002
  { uint32_t v=0x30002u; esp-=4; W32(esp,v); }
  // 0x5a64f2: push 0x47
  { uint32_t v=0x47u; esp-=4; W32(esp,v); }
  // 0x5a64f4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a64f5: call 0x6788d0
  esp-=4; W32(esp,0x5a64fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a64fa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a64fb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a64fc: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5a64fe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a64ff: call 0x6788d0
  esp-=4; W32(esp,0x5a6504u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006788d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a6504: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a6507: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a6508: call 0x678930
  esp-=4; W32(esp,0x5a650du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a650d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a6510: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a6511: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a6512: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a6513: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5a6518: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a6519: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a6520(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a6520: mov eax, dword ptr [0xbcb08c]
  eax=(uint32_t)(R32((uint32_t)(0xbcb08cu)));
  // 0x5a6525: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a6527: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5a652b: jne 0x5a6534
  if ((fr!=0)) goto L_005a6534;
  // 0x5a652d: mov dword ptr [ecx + 0x3c], 3
  W32((uint32_t)(ecx+0x3cu),0x3u);
L_005a6534:;
  // 0x5a6534: mov eax, dword ptr [ecx + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x3cu)));
  // 0x5a6537: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a6539: jl 0x5a6561
  if ((((fr>>31)&1u))) goto L_005a6561;
  // 0x5a653b: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a653e: jle 0x5a6555
  if (((int32_t)fa<=(int32_t)fb)) goto L_005a6555;
  // 0x5a6540: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a6543: jne 0x5a6561
  if ((fa!=fb)) goto L_005a6561;
  // 0x5a6545: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5a6549: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x5a654f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5a6554: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a6555:;
  // 0x5a6555: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5a6558: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a6559: call 0x5a5e40
  esp-=4; W32(esp,0x5a655eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005a5e40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a655e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005a6561:;
  // 0x5a6561: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5a6566: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a65c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a65c0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a65c1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a65c2: call 0x5e9c80
  esp-=4; W32(esp,0x5a65c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e9c80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a65c7: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5a65c9: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5a65cb: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a65cd: jle 0x5a65eb
  if (((fr==0||((fr>>31)&1u)))) goto L_005a65eb;
  // 0x5a65cf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a65d0: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5a65d4: add edi, 0x14
  { uint32_t a=edi, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_005a65d7:;
  // 0x5a65d7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a65d8: call 0x5e9c90
  esp-=4; W32(esp,0x5a65ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e9c90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a65dd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a65e0: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x5a65e2: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5a65e3: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5a65e6: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a65e8: jl 0x5a65d7
  if (((int32_t)fa<(int32_t)fb)) goto L_005a65d7;
  // 0x5a65ea: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_005a65eb:;
  // 0x5a65eb: push 0xbcb11c
  { uint32_t v=0xbcb11cu; esp-=4; W32(esp,v); }
  // 0x5a65f0: mov dword ptr [0xbcb098], 0
  W32((uint32_t)(0xbcb098u),0x0u);
  // 0x5a65fa: call 0x43ad50
  esp-=4; W32(esp,0x5a65ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a65ff: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a6602: push 0xbcb11c
  { uint32_t v=0xbcb11cu; esp-=4; W32(esp,v); }
  // 0x5a6607: push 0xbcb18c
  { uint32_t v=0xbcb18cu; esp-=4; W32(esp,v); }
  // 0x5a660c: call 0x62c7b9
  esp-=4; W32(esp,0x5a6611u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062c7b9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a6611: push 0xbcb14c
  { uint32_t v=0xbcb14cu; esp-=4; W32(esp,v); }
  // 0x5a6616: push 0xbcb19c
  { uint32_t v=0xbcb19cu; esp-=4; W32(esp,v); }
  // 0x5a661b: call 0x678050
  esp-=4; W32(esp,0x5a6620u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a6620: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a6623: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a6624: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a6625: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a6640(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a6640: mov dword ptr [0xbcb098], 1
  W32((uint32_t)(0xbcb098u),0x1u);
  // 0x5a664a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a6690(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a6690: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5a6694: mov dl, byte ptr [eax + 0xbcb15c]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xbcb15cu)))&0xffu);
  // 0x5a669a: mov cl, byte ptr [esp + 4]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x5a669e: or dl, cl
  { uint32_t r=(edx&0xffu)|(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5a66a0: mov byte ptr [eax + 0xbcb15c], dl
  W8((uint32_t)(eax+0xbcb15cu),(edx&0xffu));
  // 0x5a66a6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a6710(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a6710: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5a6715: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a6750(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a6750: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a6751: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5a6753: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5a6756: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a6759: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x5a675b: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5a6761: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x5a6764: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5a676a: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x5a676e: fld dword ptr [eax + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x5a6771: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5a6777: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x5a677b: fld dword ptr [eax + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x5a677e: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5a6784: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x5a6788: call 0x662c40
  esp-=4; W32(esp,0x5a678du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a678d: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5a6791: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5a6793: call 0x662c40
  esp-=4; W32(esp,0x5a6798u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6798: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5a679c: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5a679f: call 0x662c40
  esp-=4; W32(esp,0x5a67a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a67a4: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5a67a8: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5a67ab: call 0x662c40
  esp-=4; W32(esp,0x5a67b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a67b0: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5a67b3: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5a67b5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a67b6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a6820(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a6820: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a6823: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a6824: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5a6826: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5a682a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a682b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a682c: call 0x678050
  esp-=4; W32(esp,0x5a6831u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6831: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a6834: push 0xbcb09c
  { uint32_t v=0xbcb09cu; esp-=4; W32(esp,v); }
  // 0x5a6839: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5a683d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a683e: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5a6842: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a6843: mov dword ptr [esp + 0x2c], 0x3f800000
  W32((uint32_t)(esp+0x2cu),0x3f800000u);
  // 0x5a684b: call 0x62ade0
  esp-=4; W32(esp,0x5a6850u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6850: push 0xbcb0dc
  { uint32_t v=0xbcb0dcu; esp-=4; W32(esp,v); }
  // 0x5a6855: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5a6859: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a685a: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5a685e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a685f: call 0x62ade0
  esp-=4; W32(esp,0x5a6864u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6864: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5a6868: fcomp dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a686e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a6870: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a6873: jnp 0x5a6953
  if (!pf) goto L_005a6953;
  // 0x5a6879: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5a687d: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a6883: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a6885: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a6888: jnp 0x5a6953
  if (!pf) goto L_005a6953;
  // 0x5a688e: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5a6894: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a6895: fdiv dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1/v; }
  // 0x5a6899: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5a689d: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5a68a1: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5a68a4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a68a5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a68a6: call 0x6780d0
  esp-=4; W32(esp,0x5a68abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a68ab: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5a68af: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a68b5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a68b8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a68ba: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a68bd: jnp 0x5a6953
  if (!pf) goto L_005a6953;
  // 0x5a68c3: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5a68c7: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a68cd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a68cf: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a68d2: je 0x5a6953
  if ((fr==0)) goto L_005a6953;
  // 0x5a68d4: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5a68d8: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a68de: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a68e0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a68e3: jnp 0x5a6953
  if (!pf) goto L_005a6953;
  // 0x5a68e5: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5a68e9: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a68ef: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a68f1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a68f4: je 0x5a6953
  if ((fr==0)) goto L_005a6953;
  // 0x5a68f6: fld dword ptr [edi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x10u))));
  // 0x5a68f9: call 0x662c40
  esp-=4; W32(esp,0x5a68feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a68fe: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5a6900: fld dword ptr [edi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x14u))));
  // 0x5a6903: call 0x662c40
  esp-=4; W32(esp,0x5a6908u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6908: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5a690b: fld dword ptr [edi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x18u))));
  // 0x5a690e: call 0x662c40
  esp-=4; W32(esp,0x5a6913u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6913: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5a6916: fld dword ptr [0xbcb1ac]
  y1=((double)rt_f32(R32((uint32_t)(0xbcb1acu))));
  // 0x5a691c: call 0x662c40
  esp-=4; W32(esp,0x5a6921u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6921: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5a6924: mov ecx, dword ptr [edi + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x20u)));
  // 0x5a6927: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a692a: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x5a692c: mov edx, dword ptr [edi + 0x24]
  edx=(uint32_t)(R32((uint32_t)(edi+0x24u)));
  // 0x5a692f: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x5a6932: mov dword ptr [esi + 8], 0x3f800000
  W32((uint32_t)(esi+0x8u),0x3f800000u);
  // 0x5a6939: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a693c: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5a6940: call 0x5a6750
  esp-=4; W32(esp,0x5a6945u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a6750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6945: mov eax, dword ptr [edi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x5a6948: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5a694b: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x5a694e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a694f: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a6952: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a6953:;
  // 0x5a6953: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5a6955: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a6956: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a6959: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a6960(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a6960: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a6961: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a6962: mov ebp, dword ptr [esp + 0xc]
  ebp=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5a6966: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a6967: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a6968: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5a696a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5a696c: call 0x5f65b0
  esp-=4; W32(esp,0x5a6971u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a6971: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5a6973: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5a6975: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5a6977: mov dword ptr [ecx], 0x8000
  W32((uint32_t)(ecx),0x8000u);
  // 0x5a697d: mov dword ptr [ecx + 4], 0x302e4000
  W32((uint32_t)(ecx+0x4u),0x302e4000u);
  // 0x5a6984: mov dword ptr [ecx + 8], 0x421
  W32((uint32_t)(ecx+0x8u),0x421u);
  // 0x5a698b: mov dword ptr [ecx + 0xc], 0
  W32((uint32_t)(ecx+0xcu),0x0u);
  // 0x5a6992: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a6995: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5a6998: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a699a: jle 0x5a69af
  if (((fr==0||((fr>>31)&1u)))) goto L_005a69af;
  // 0x5a699c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005a69a0:;
  // 0x5a69a0: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5a69a2: call 0x5a6820
  esp-=4; W32(esp,0x5a69a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005a6820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a69a7: add edi, 0x30
  { uint32_t a=edi, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5a69aa: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5a69ab: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5a69ad: jne 0x5a69a0
  if (!zf) goto L_005a69a0;
L_005a69af:;
  // 0x5a69af: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5a69b1: sub edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5a69b3: sar edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5a69b6: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5a69b7: mov eax, 0x55555556
  eax=(uint32_t)(0x55555556u);
  // 0x5a69bc: imul edx
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)edx; eax=(uint32_t)p; edx=(uint32_t)((uint64_t)p>>32); cf=of=(p!=(int32_t)eax); }
  // 0x5a69be: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5a69c0: shr eax, 0x1f
  { uint32_t n=0x1fu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5a69c3: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5a69c5: or dword ptr [esi], edx
  { uint32_t r=R32((uint32_t)(esi))|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
  // 0x5a69c7: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5a69c9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a69ca: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a69cb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a69cc: mov dword ptr [ebx], ecx
  W32((uint32_t)(ebx),ecx);
  // 0x5a69ce: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a69cf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a6a10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a6a10: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a6a11: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x5a6a14: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5a6a17: mov edx, dword ptr [ecx*4 + 0xbcb17c]
  edx=(uint32_t)(R32((uint32_t)(ecx*4u+0xbcb17cu)));
  // 0x5a6a1e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a6a1f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a6a20: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a6a21: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a6a22: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5a6a24: lea esi, [ebx + 0x10]
  esi=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x5a6a27: call 0x5f65d0
  esp-=4; W32(esp,0x5a6a2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a6a2c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5a6a2e: mov dword ptr [ecx], 1
  W32((uint32_t)(ecx),0x1u);
  // 0x5a6a34: mov dword ptr [ecx + 4], 0x20000000
  W32((uint32_t)(ecx+0x4u),0x20000000u);
  // 0x5a6a3b: mov dword ptr [ecx + 8], 0xee
  W32((uint32_t)(ecx+0x8u),0xeeu);
  // 0x5a6a42: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5a6a44: mov dword ptr [ecx + 0xc], ebp
  W32((uint32_t)(ecx+0xcu),ebp);
  // 0x5a6a47: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5a6a4a: mov dword ptr [ecx], 0xff001fff
  W32((uint32_t)(ecx),0xff001fffu);
  // 0x5a6a50: mov dword ptr [ecx + 4], 1
  W32((uint32_t)(ecx+0x4u),0x1u);
  // 0x5a6a57: mov dword ptr [ecx + 8], 8
  W32((uint32_t)(ecx+0x8u),0x8u);
  // 0x5a6a5e: mov dword ptr [ecx + 0xc], ebp
  W32((uint32_t)(ecx+0xcu),ebp);
  // 0x5a6a61: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5a6a64: mov dword ptr [ecx], 0x44
  W32((uint32_t)(ecx),0x44u);
  // 0x5a6a6a: mov dword ptr [ecx + 4], ebp
  W32((uint32_t)(ecx+0x4u),ebp);
  // 0x5a6a6d: mov dword ptr [ecx + 8], 0x42
  W32((uint32_t)(ecx+0x8u),0x42u);
  // 0x5a6a74: mov dword ptr [ecx + 0xc], ebp
  W32((uint32_t)(ecx+0xcu),ebp);
  // 0x5a6a77: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5a6a7a: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5a6a7c: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5a6a7e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a6a81: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a6a83: mov dword ptr [esp + 8], ebp
  W32((uint32_t)(esp+0x8u),ebp);
  // 0x5a6a87: jle 0x5a6ad1
  if (((int32_t)fa<=(int32_t)fb)) goto L_005a6ad1;
  // 0x5a6a89: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a6a8a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005a6a90:;
  // 0x5a6a90: lea ecx, [esi + 0x10]
  ecx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x5a6a93: mov esi, dword ptr [esi]
  esi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5a6a95: cmp esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a6a97: jle 0x5a6abf
  if (((int32_t)fa<=(int32_t)fb)) goto L_005a6abf;
  // 0x5a6a99: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005a6aa0:;
  // 0x5a6aa0: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5a6aa2: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5a6aa3: mov edi, 0x556
  edi=(uint32_t)(0x556u);
  // 0x5a6aa8: idiv edi
  { int32_t d=(int32_t)edi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x5a6aa8u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5a6aaa: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5a6aac: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x5a6aae: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a6aaf: call 0x5a6960
  esp-=4; W32(esp,0x5a6ab4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005a6960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a6ab4: sub esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a6ab6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a6ab9: cmp esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a6abb: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5a6abd: jg 0x5a6aa0
  if (((int32_t)fa>(int32_t)fb)) goto L_005a6aa0;
L_005a6abf:;
  // 0x5a6abf: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5a6ac3: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5a6ac5: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5a6ac7: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a6ac8: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a6aca: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5a6ace: jl 0x5a6a90
  if (((int32_t)fa<(int32_t)fb)) goto L_005a6a90;
  // 0x5a6ad0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_005a6ad1:;
  // 0x5a6ad1: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5a6ad3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a6ad4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a6ad5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5a6ad6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a6ae0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a6ae0: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5a6ae3: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5a6ae5: and ecx, 7
  { uint32_t r=ecx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5a6ae8: mov dl, 1
  edx=(edx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x5a6aea: shl dl, cl
  { uint32_t n=((ecx&0xffu)&31u), a=(edx&0xffu), r; if (n) { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); edx=(edx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x5a6aec: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5a6aef: mov cl, byte ptr [eax + 0xbcb15c]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0xbcb15cu)))&0xffu);
  // 0x5a6af5: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a6af8: test cl, dl
  { uint32_t r=(ecx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a6afa: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a6afb: lea ebp, [esi + 0x60]
  ebp=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x5a6afe: jne 0x5a6b0b
  if ((fr!=0)) goto L_005a6b0b;
  // 0x5a6b00: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5a6b02: add eax, dword ptr [esp + 0x58]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x58u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a6b06: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a6b07: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a6b0a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a6b0b:;
  // 0x5a6b0b: push 0xbcb0dc
  { uint32_t v=0xbcb0dcu; esp-=4; W32(esp,v); }
  // 0x5a6b10: call 0x43ad90
  esp-=4; W32(esp,0x5a6b15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6b15: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x5a6b18: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a6b19: push 0xbcb09c
  { uint32_t v=0xbcb09cu; esp-=4; W32(esp,v); }
  // 0x5a6b1e: call 0x678070
  esp-=4; W32(esp,0x5a6b23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6b23: lea ecx, [esi + 0x50]
  ecx=(uint32_t)((uint32_t)(esi+0x50u));
  // 0x5a6b26: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a6b27: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5a6b2b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a6b2c: call 0x678050
  esp-=4; W32(esp,0x5a6b31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6b31: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a6b34: push 0xbcb11c
  { uint32_t v=0xbcb11cu; esp-=4; W32(esp,v); }
  // 0x5a6b39: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5a6b3d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a6b3e: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5a6b42: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a6b43: call 0x62ade0
  esp-=4; W32(esp,0x5a6b48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6b48: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5a6b4b: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a6b4e: je 0x5a6c65
  if ((fa==fb)) goto L_005a6c65;
  // 0x5a6b54: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a6b55: je 0x5a6b75
  if (zf) goto L_005a6b75;
  // 0x5a6b57: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a6b58: jne 0x5a6c79
  if (!zf) goto L_005a6c79;
  // 0x5a6b5e: push 0xbcb09c
  { uint32_t v=0xbcb09cu; esp-=4; W32(esp,v); }
  // 0x5a6b63: push 0xbcb09c
  { uint32_t v=0xbcb09cu; esp-=4; W32(esp,v); }
  // 0x5a6b68: call 0x43dcb0
  esp-=4; W32(esp,0x5a6b6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043dcb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6b6d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a6b70: jmp 0x5a6c79
  goto L_005a6c79;
L_005a6b75:;
  // 0x5a6b75: push 0xbcb09c
  { uint32_t v=0xbcb09cu; esp-=4; W32(esp,v); }
  // 0x5a6b7a: push 0xbcb09c
  { uint32_t v=0xbcb09cu; esp-=4; W32(esp,v); }
  // 0x5a6b7f: call 0x43dcb0
  esp-=4; W32(esp,0x5a6b84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043dcb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6b84: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a6b87: push 0xbcb11c
  { uint32_t v=0xbcb11cu; esp-=4; W32(esp,v); }
  // 0x5a6b8c: push 0xbcb09c
  { uint32_t v=0xbcb09cu; esp-=4; W32(esp,v); }
  // 0x5a6b91: push 0xbcb09c
  { uint32_t v=0xbcb09cu; esp-=4; W32(esp,v); }
  // 0x5a6b96: call 0x62af9c
  esp-=4; W32(esp,0x5a6b9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6b9b: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5a6b9f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a6ba0: push 0xbcb09c
  { uint32_t v=0xbcb09cu; esp-=4; W32(esp,v); }
  // 0x5a6ba5: push 0xbcb09c
  { uint32_t v=0xbcb09cu; esp-=4; W32(esp,v); }
  // 0x5a6baa: mov dword ptr [esp + 0x20], 0x3f800000
  W32((uint32_t)(esp+0x20u),0x3f800000u);
  // 0x5a6bb2: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x5a6bba: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x5a6bc2: mov dword ptr [esp + 0x2c], 0
  W32((uint32_t)(esp+0x2cu),0x0u);
  // 0x5a6bca: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x5a6bd2: mov dword ptr [esp + 0x34], 0xbf800000
  W32((uint32_t)(esp+0x34u),0xbf800000u);
  // 0x5a6bda: mov dword ptr [esp + 0x38], 0
  W32((uint32_t)(esp+0x38u),0x0u);
  // 0x5a6be2: mov dword ptr [esp + 0x3c], 0
  W32((uint32_t)(esp+0x3cu),0x0u);
  // 0x5a6bea: mov dword ptr [esp + 0x40], 0
  W32((uint32_t)(esp+0x40u),0x0u);
  // 0x5a6bf2: mov dword ptr [esp + 0x44], 0
  W32((uint32_t)(esp+0x44u),0x0u);
  // 0x5a6bfa: mov dword ptr [esp + 0x48], 0xbf800000
  W32((uint32_t)(esp+0x48u),0xbf800000u);
  // 0x5a6c02: mov dword ptr [esp + 0x4c], 0
  W32((uint32_t)(esp+0x4cu),0x0u);
  // 0x5a6c0a: mov dword ptr [esp + 0x50], 0
  W32((uint32_t)(esp+0x50u),0x0u);
  // 0x5a6c12: mov dword ptr [esp + 0x54], 0
  W32((uint32_t)(esp+0x54u),0x0u);
  // 0x5a6c1a: mov dword ptr [esp + 0x58], 0
  W32((uint32_t)(esp+0x58u),0x0u);
  // 0x5a6c22: mov dword ptr [esp + 0x5c], 0x3f800000
  W32((uint32_t)(esp+0x5cu),0x3f800000u);
  // 0x5a6c2a: call 0x62af9c
  esp-=4; W32(esp,0x5a6c2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6c2f: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5a6c33: fcomp dword ptr [0x68ebd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebd4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a6c39: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a6c3b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a6c3e: jp 0x5a6c79
  if (pf) goto L_005a6c79;
  // 0x5a6c40: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5a6c44: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a6c4a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a6c4c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a6c4f: jne 0x5a6c79
  if ((fr!=0)) goto L_005a6c79;
  // 0x5a6c51: fld dword ptr [0xbcb104]
  y1=((double)rt_f32(R32((uint32_t)(0xbcb104u))));
  // 0x5a6c57: fadd dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1+v; }
  // 0x5a6c5d: fstp dword ptr [0xbcb104]
  W32((uint32_t)(0xbcb104u), rt_u32f((float)y1)); (void)0;
  // 0x5a6c63: jmp 0x5a6c79
  goto L_005a6c79;
L_005a6c65:;
  // 0x5a6c65: push 0xbcb11c
  { uint32_t v=0xbcb11cu; esp-=4; W32(esp,v); }
  // 0x5a6c6a: push 0xbcb09c
  { uint32_t v=0xbcb09cu; esp-=4; W32(esp,v); }
  // 0x5a6c6f: push 0xbcb09c
  { uint32_t v=0xbcb09cu; esp-=4; W32(esp,v); }
  // 0x5a6c74: call 0x62af9c
  esp-=4; W32(esp,0x5a6c79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005a6c79:;
  // 0x5a6c79: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a6c7a: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5a6c7e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a6c7f: push 0xbcb0cc
  { uint32_t v=0xbcb0ccu; esp-=4; W32(esp,v); }
  // 0x5a6c84: call 0x678050
  esp-=4; W32(esp,0x5a6c89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6c89: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5a6c8c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a6c8f: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5a6c91: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a6c93: jle 0x5a6ca8
  if (((fr==0||((fr>>31)&1u)))) goto L_005a6ca8;
  // 0x5a6c95: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_005a6c96:;
  // 0x5a6c96: mov ebx, ebp
  ebx=(uint32_t)(ebp);
  // 0x5a6c98: call 0x5a6a10
  esp-=4; W32(esp,0x5a6c9du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a6a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6c9d: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5a6c9f: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5a6ca2: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5a6ca3: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a6ca5: jl 0x5a6c96
  if (((int32_t)fa<(int32_t)fb)) goto L_005a6c96;
  // 0x5a6ca7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005a6ca8:;
  // 0x5a6ca8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a6ca9: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5a6cab: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a6cac: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a6caf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a6cb0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a6cb0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a6cb1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5a6cb3: sub esp, 0x4c
  { uint32_t a=esp, b=0x4cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a6cb6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a6cb7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a6cb8: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5a6cba: push 0xbcb11c
  { uint32_t v=0xbcb11cu; esp-=4; W32(esp,v); }
  // 0x5a6cbf: lea esi, [ebx + 0x10]
  esi=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x5a6cc2: mov dword ptr [ebp - 4], 0
  W32((uint32_t)(ebp+0xfffffffcu),0x0u);
  // 0x5a6cc9: call 0x43ad50
  esp-=4; W32(esp,0x5a6cceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ad50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6cce: lea eax, [ebp - 0x3c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffc4u));
  // 0x5a6cd1: push 0xbcb14c
  { uint32_t v=0xbcb14cu; esp-=4; W32(esp,v); }
  // 0x5a6cd6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a6cd7: call 0x678050
  esp-=4; W32(esp,0x5a6cdcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6cdc: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a6cdf: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a6ce1: mov dword ptr [0xbcb1ac], 0x42a00000
  W32((uint32_t)(0xbcb1acu),0x42a00000u);
  // 0x5a6ceb: jle 0x5a6d04
  if (((fr==0||((fr>>31)&1u)))) goto L_005a6d04;
  // 0x5a6ced: mov dword ptr [ebp - 8], edi
  W32((uint32_t)(ebp+0xfffffff8u),edi);
L_005a6cf0:;
  // 0x5a6cf0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a6cf1: call 0x5a6ae0
  esp-=4; W32(esp,0x5a6cf6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a6ae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6cf6: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5a6cf8: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x5a6cfb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a6cfe: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a6cff: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x5a6d02: jne 0x5a6cf0
  if (!zf) goto L_005a6cf0;
L_005a6d04:;
  // 0x5a6d04: push 0xbcb11c
  { uint32_t v=0xbcb11cu; esp-=4; W32(esp,v); }
  // 0x5a6d09: lea ecx, [ebp - 0x1c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x5a6d0c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a6d0d: call 0x62c7b9
  esp-=4; W32(esp,0x5a6d12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062c7b9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6d12: mov dword ptr [0xbcb1ac], 0x41f00000
  W32((uint32_t)(0xbcb1acu),0x41f00000u);
  // 0x5a6d1c: mov dword ptr [ebp - 0xc], 4
  W32((uint32_t)(ebp+0xfffffff4u),0x4u);
L_005a6d23:;
  // 0x5a6d23: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x5a6d26: lea edx, [ebp - 0x1c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x5a6d29: fadd dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1+v; }
  // 0x5a6d2f: lea eax, [ebp - 0x4c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffb4u));
  // 0x5a6d32: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x5a6d35: mov esi, dword ptr [ebp - 4]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x5a6d38: fld dword ptr [0xbcb1ac]
  y1=((double)rt_f32(R32((uint32_t)(0xbcb1acu))));
  // 0x5a6d3e: fmul dword ptr [0x690f14]
  { double v=(double)rt_f32(R32((uint32_t)(0x690f14u))); y1=y1*v; }
  // 0x5a6d44: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a6d45: push 0xbcb18c
  { uint32_t v=0xbcb18cu; esp-=4; W32(esp,v); }
  // 0x5a6d4a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a6d4b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a6d4c: fstp dword ptr [0xbcb1ac]
  W32((uint32_t)(0xbcb1acu), rt_u32f((float)y1)); (void)0;
  // 0x5a6d52: call 0x6794e0
  esp-=4; W32(esp,0x5a6d57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006794e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6d57: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a6d5a: lea ecx, [ebp - 0x4c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffb4u));
  // 0x5a6d5d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a6d5e: push 0xbcb11c
  { uint32_t v=0xbcb11cu; esp-=4; W32(esp,v); }
  // 0x5a6d63: call 0x62bdcf
  esp-=4; W32(esp,0x5a6d68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062bdcf(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6d68: mov edx, dword ptr [0x6b09b0]
  edx=(uint32_t)(R32((uint32_t)(0x6b09b0u)));
  // 0x5a6d6e: mov eax, dword ptr [0x6b09b4]
  eax=(uint32_t)(R32((uint32_t)(0x6b09b4u)));
  // 0x5a6d73: mov ecx, dword ptr [0x6b09b8]
  ecx=(uint32_t)(R32((uint32_t)(0x6b09b8u)));
  // 0x5a6d79: mov dword ptr [0xbcb14c], edx
  W32((uint32_t)(0xbcb14cu),edx);
  // 0x5a6d7f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a6d80: lea edx, [ebp - 0x3c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffc4u));
  // 0x5a6d83: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a6d84: mov dword ptr [0xbcb150], eax
  W32((uint32_t)(0xbcb150u),eax);
  // 0x5a6d89: lea eax, [ebp - 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x5a6d8c: push 0xbcb19c
  { uint32_t v=0xbcb19cu; esp-=4; W32(esp,v); }
  // 0x5a6d91: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a6d92: mov dword ptr [0xbcb154], ecx
  W32((uint32_t)(0xbcb154u),ecx);
  // 0x5a6d98: mov dword ptr [0xbcb158], 0x3f800000
  W32((uint32_t)(0xbcb158u),0x3f800000u);
  // 0x5a6da2: mov dword ptr [ebp - 0x20], 0x3f800000
  W32((uint32_t)(ebp+0xffffffe0u),0x3f800000u);
  // 0x5a6da9: call 0x6784f0
  esp-=4; W32(esp,0x5a6daeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006784f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6dae: lea ecx, [ebp - 0x2c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x5a6db1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a6db2: push 0xbcb14c
  { uint32_t v=0xbcb14cu; esp-=4; W32(esp,v); }
  // 0x5a6db7: call 0x678050
  esp-=4; W32(esp,0x5a6dbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6dbc: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a6dbf: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a6dc1: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x5a6dc4: jle 0x5a6de4
  if (((fr==0||((fr>>31)&1u)))) goto L_005a6de4;
  // 0x5a6dc6: mov dword ptr [ebp - 8], edi
  W32((uint32_t)(ebp+0xfffffff8u),edi);
  // 0x5a6dc9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005a6dd0:;
  // 0x5a6dd0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a6dd1: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5a6dd3: call 0x5a6ae0
  esp-=4; W32(esp,0x5a6dd8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a6ae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6dd8: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x5a6ddb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a6dde: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5a6ddf: mov dword ptr [ebp - 8], ecx
  W32((uint32_t)(ebp+0xfffffff8u),ecx);
  // 0x5a6de2: jne 0x5a6dd0
  if (!zf) goto L_005a6dd0;
L_005a6de4:;
  // 0x5a6de4: dec dword ptr [ebp - 0xc]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x5a6de7: jne 0x5a6d23
  if (!zf) goto L_005a6d23;
  // 0x5a6ded: mov eax, dword ptr [ebp - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x5a6df0: mov edx, dword ptr [ebp - 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x5a6df3: mov ecx, dword ptr [ebp - 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x5a6df6: mov dword ptr [0xbcb190], eax
  W32((uint32_t)(0xbcb190u),eax);
  // 0x5a6dfb: lea eax, [ebp - 0x3c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffc4u));
  // 0x5a6dfe: mov dword ptr [0xbcb18c], edx
  W32((uint32_t)(0xbcb18cu),edx);
  // 0x5a6e04: mov edx, dword ptr [ebp - 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x5a6e07: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a6e08: push 0xbcb19c
  { uint32_t v=0xbcb19cu; esp-=4; W32(esp,v); }
  // 0x5a6e0d: mov dword ptr [0xbcb194], ecx
  W32((uint32_t)(0xbcb194u),ecx);
  // 0x5a6e13: mov dword ptr [0xbcb198], edx
  W32((uint32_t)(0xbcb198u),edx);
  // 0x5a6e19: call 0x678050
  esp-=4; W32(esp,0x5a6e1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6e1e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a6e21: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a6e22: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a6e23: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5a6e25: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a6e26: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a6e30(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a6e30: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5a6e34: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a6e35: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a6e36: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5a6e3a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a6e3b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a6e3d: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5a6e40: mov ecx, 8
  ecx=(uint32_t)(0x8u);
  // 0x5a6e45: mov edi, 0xbcb15c
  edi=(uint32_t)(0xbcb15cu);
  // 0x5a6e4a: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5a6e4c: mov eax, dword ptr [edx + 0x28]
  eax=(uint32_t)(R32((uint32_t)(edx+0x28u)));
  // 0x5a6e4f: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5a6e51: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a6e53: je 0x5a6e5c
  if ((fa==fb)) goto L_005a6e5c;
  // 0x5a6e55: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a6e56: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a6e57: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x5a6e59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5a6e59: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005a6e5c:;
  // 0x5a6e5c: mov edx, dword ptr [esi + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esi+0x58u)));
  // 0x5a6e5f: mov ecx, dword ptr [esi + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x5a6e62: mov eax, 0xbcb17c
  eax=(uint32_t)(0xbcb17cu);
  // 0x5a6e67: lea edx, [edx*4 + 0xbcb17c]
  edx=(uint32_t)((uint32_t)(edx*4u+0xbcb17cu));
  // 0x5a6e6e: cmp edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a6e70: je 0x5a6e80
  if ((fa==fb)) goto L_005a6e80;
L_005a6e72:;
  // 0x5a6e72: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5a6e74: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x5a6e76: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a6e79: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5a6e7c: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a6e7e: jne 0x5a6e72
  if ((fa!=fb)) goto L_005a6e72;
L_005a6e80:;
  // 0x5a6e80: cmp byte ptr [esi + 8], bl
  { uint32_t a=R8((uint32_t)(esi+0x8u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a6e83: jne 0x5a6ea6
  if ((fa!=fb)) goto L_005a6ea6;
  // 0x5a6e85: call 0x5e9d30
  esp-=4; W32(esp,0x5a6e8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e9d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6e8a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a6e8c: je 0x5a6ec2
  if ((fr==0)) goto L_005a6ec2;
  // 0x5a6e8e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a6e8f: call 0x5a65c0
  esp-=4; W32(esp,0x5a6e94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a65c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6e94: mov al, byte ptr [esi + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x8u)))&0xffu);
  // 0x5a6e97: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a6e9a: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x5a6e9c: mov byte ptr [esi + 8], al
  W8((uint32_t)(esi+0x8u),(eax&0xffu));
  // 0x5a6e9f: mov byte ptr [0xbcb15c], 0xff
  W8((uint32_t)(0xbcb15cu),0xffu);
L_005a6ea6:;
  // 0x5a6ea6: cmp dword ptr [0xbcb098], ebx
  { uint32_t a=R32((uint32_t)(0xbcb098u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a6eac: je 0x5a6eb6
  if ((fa==fb)) goto L_005a6eb6;
  // 0x5a6eae: mov dword ptr [0xbcb098], ebx
  W32((uint32_t)(0xbcb098u),ebx);
  // 0x5a6eb4: jmp 0x5a6ec5
  goto L_005a6ec5;
L_005a6eb6:;
  // 0x5a6eb6: mov ebx, dword ptr [esi + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5a6eb9: call 0x5a6cb0
  esp-=4; W32(esp,0x5a6ebeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a6cb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a6ebe: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5a6ec0: jmp 0x5a6ec5
  goto L_005a6ec5;
L_005a6ec2:;
  // 0x5a6ec2: mov dword ptr [esi + 0x10], ebx
  W32((uint32_t)(esi+0x10u),ebx);
L_005a6ec5:;
  // 0x5a6ec5: call 0x60d8e0
  esp-=4; W32(esp,0x5a6ecau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a6eca: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x5a6ecd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a6ece: mov dword ptr [esi + 0x10], ebx
  W32((uint32_t)(esi+0x10u),ebx);
  // 0x5a6ed1: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5a6ed4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a6ed5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5a6eda: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a6edb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a7030(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a7030: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a7031: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5a7033: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5a7036: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a7039: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a703a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5a703c: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a703e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a703f: jne 0x5a7050
  if ((fa!=fb)) goto L_005a7050;
  // 0x5a7041: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5a7046: lea edi, [esp + 0x20]
  edi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5a704a: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5a704c: lea esi, [esp + 0x20]
  esi=(uint32_t)((uint32_t)(esp+0x20u));
L_005a7050:;
  // 0x5a7050: lea eax, [esi + 0x30]
  eax=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x5a7053: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5a7055: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5a7058: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x5a705c: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5a705f: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5a7063: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5a7066: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a7067: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a7068: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x5a706c: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x5a7070: call 0x62b1e5
  esp-=4; W32(esp,0x5a7075u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a7075: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a7076: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5a707a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a707b: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5a707f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a7080: call 0x62a89d
  esp-=4; W32(esp,0x5a7085u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a89d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a7085: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5a7089: fchs 
  y1=-y1;
  // 0x5a708b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a708d: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5a7091: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a7092: fchs 
  y2=-y2;
  // 0x5a7094: mov dword ptr [ebx + 0x3c], 0x3f800000
  W32((uint32_t)(ebx+0x3cu),0x3f800000u);
  // 0x5a709b: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5a709f: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x5a70a2: fchs 
  y3=-y3;
  // 0x5a70a4: mov dword ptr [ebx + 0x1c], eax
  W32((uint32_t)(ebx+0x1cu),eax);
  // 0x5a70a7: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x5a70ab: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5a70af: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5a70b1: mov dword ptr [ebx + 0x38], edx
  W32((uint32_t)(ebx+0x38u),edx);
  // 0x5a70b4: fstp dword ptr [ebx + 0x30]
  W32((uint32_t)(ebx+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x5a70b7: mov dword ptr [ebx + 0x2c], eax
  W32((uint32_t)(ebx+0x2cu),eax);
  // 0x5a70ba: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a70bb: fstp dword ptr [ebx + 0x34]
  W32((uint32_t)(ebx+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5a70be: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5a70c0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a70c1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a70d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a70d0: call 0x43a950
  esp-=4; W32(esp,0x5a70d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a70d5: fstp dword ptr [esi + 0xe0]
  W32((uint32_t)(esi+0xe0u), rt_u32f((float)y1)); (void)0;
  // 0x5a70db: call 0x43a960
  esp-=4; W32(esp,0x5a70e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a70e0: fstp dword ptr [esi + 0xe4]
  W32((uint32_t)(esi+0xe4u), rt_u32f((float)y1)); (void)0;
  // 0x5a70e6: call 0x43a970
  esp-=4; W32(esp,0x5a70ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a70eb: fstp dword ptr [esi + 0xe8]
  W32((uint32_t)(esi+0xe8u), rt_u32f((float)y1)); (void)0;
  // 0x5a70f1: call 0x43a980
  esp-=4; W32(esp,0x5a70f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a70f6: fstp dword ptr [esi + 0xec]
  W32((uint32_t)(esi+0xecu), rt_u32f((float)y1)); (void)0;
  // 0x5a70fc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a7170(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a7170: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a7171: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5a7173: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5a7176: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a7179: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x5a717b: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5a7181: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x5a7184: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5a718a: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x5a718e: fld dword ptr [eax + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x5a7191: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5a7197: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x5a719b: fld dword ptr [eax + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x5a719e: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x5a71a4: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x5a71a8: call 0x662c40
  esp-=4; W32(esp,0x5a71adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a71ad: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5a71b1: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5a71b3: call 0x662c40
  esp-=4; W32(esp,0x5a71b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a71b8: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5a71bc: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5a71bf: call 0x662c40
  esp-=4; W32(esp,0x5a71c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a71c4: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5a71c8: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x5a71cb: call 0x662c40
  esp-=4; W32(esp,0x5a71d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a71d0: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5a71d3: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5a71d5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a71d6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a7260(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a7260: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a7261: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a7262: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5a7264: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5a7266: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5a7268: call 0x5f65d0
  esp-=4; W32(esp,0x5a726du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a726d: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5a726f: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5a7271: mov dword ptr [esi], 1
  W32((uint32_t)(esi),0x1u);
  // 0x5a7277: mov dword ptr [esi + 4], 0x40000000
  W32((uint32_t)(esi+0x4u),0x40000000u);
  // 0x5a727e: mov dword ptr [esi + 8], 0x1eee
  W32((uint32_t)(esi+0x8u),0x1eeeu);
  // 0x5a7285: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a7287: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5a728a: mov dword ptr [esi + 0x10], 0xff001fff
  W32((uint32_t)(esi+0x10u),0xff001fffu);
  // 0x5a7291: mov dword ptr [esi + 0x14], 1
  W32((uint32_t)(esi+0x14u),0x1u);
  // 0x5a7298: mov dword ptr [esi + 0x18], 8
  W32((uint32_t)(esi+0x18u),0x8u);
  // 0x5a729f: mov dword ptr [esi + 0x1c], eax
  W32((uint32_t)(esi+0x1cu),eax);
  // 0x5a72a2: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a72a5: mov dword ptr [esi + 0x10], 0x89
  W32((uint32_t)(esi+0x10u),0x89u);
  // 0x5a72ac: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x5a72af: mov dword ptr [esi + 0x18], 0x42
  W32((uint32_t)(esi+0x18u),0x42u);
  // 0x5a72b6: mov dword ptr [esi + 0x1c], eax
  W32((uint32_t)(esi+0x1cu),eax);
  // 0x5a72b9: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a72bc: mov dword ptr [esi + 0x10], 0x30002
  W32((uint32_t)(esi+0x10u),0x30002u);
  // 0x5a72c3: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x5a72c6: mov dword ptr [esi + 0x18], 0x47
  W32((uint32_t)(esi+0x18u),0x47u);
  // 0x5a72cd: mov dword ptr [esi + 0x1c], eax
  W32((uint32_t)(esi+0x1cu),eax);
  // 0x5a72d0: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a72d3: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a72d6: mov ecx, 0x80
  ecx=(uint32_t)(0x80u);
  // 0x5a72db: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x5a72dd: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x5a72e0: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x5a72e3: mov ecx, dword ptr [0x712a40]
  ecx=(uint32_t)(R32((uint32_t)(0x712a40u)));
  // 0x5a72e9: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x5a72ec: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a72ef: mov dword ptr [esi], 0x8001
  W32((uint32_t)(esi),0x8001u);
  // 0x5a72f5: mov dword ptr [esi + 4], 0x402f4000
  W32((uint32_t)(esi+0x4u),0x402f4000u);
  // 0x5a72fc: mov dword ptr [esi + 8], 0x4242
  W32((uint32_t)(esi+0x8u),0x4242u);
  // 0x5a7303: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5a7306: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a7309: mov dword ptr [esi], 0x3f008000
  W32((uint32_t)(esi),0x3f008000u);
  // 0x5a730f: mov dword ptr [esi + 4], 0x3ec10000
  W32((uint32_t)(esi+0x4u),0x3ec10000u);
  // 0x5a7316: mov dword ptr [esi + 8], 0x3f800000
  W32((uint32_t)(esi+0x8u),0x3f800000u);
  // 0x5a731d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a7320: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a7323: call 0x43ac80
  esp-=4; W32(esp,0x5a7328u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ac80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a7328: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5a732e: fsubr dword ptr [0x6976d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976d8u))); y1=v-y1; }
  // 0x5a7334: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5a733a: call 0x662c40
  esp-=4; W32(esp,0x5a733fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a733f: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5a7341: call 0x43aca0
  esp-=4; W32(esp,0x5a7346u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043aca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a7346: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5a734c: fsubr dword ptr [0x6976d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976d8u))); y1=v-y1; }
  // 0x5a7352: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5a7358: call 0x662c40
  esp-=4; W32(esp,0x5a735du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a735d: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5a7360: mov dword ptr [esi + 8], 0xffdc0
  W32((uint32_t)(esi+0x8u),0xffdc0u);
  // 0x5a7367: mov dword ptr [esi + 0xc], 0x800
  W32((uint32_t)(esi+0xcu),0x800u);
  // 0x5a736e: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a7371: mov dword ptr [esi], 0x3f3f8000
  W32((uint32_t)(esi),0x3f3f8000u);
  // 0x5a7377: mov dword ptr [esi + 4], 0x3eff0000
  W32((uint32_t)(esi+0x4u),0x3eff0000u);
  // 0x5a737e: mov dword ptr [esi + 8], 0x3f800000
  W32((uint32_t)(esi+0x8u),0x3f800000u);
  // 0x5a7385: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a7388: call 0x43ac80
  esp-=4; W32(esp,0x5a738du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ac80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a738d: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5a7393: fadd dword ptr [0x6976d4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976d4u))); y1=y1+v; }
  // 0x5a7399: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5a739f: call 0x662c40
  esp-=4; W32(esp,0x5a73a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a73a4: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5a73a6: call 0x43aca0
  esp-=4; W32(esp,0x5a73abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043aca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a73ab: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5a73b1: fadd dword ptr [0x6976d4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976d4u))); y1=y1+v; }
  // 0x5a73b7: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5a73bd: call 0x662c40
  esp-=4; W32(esp,0x5a73c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a73c2: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5a73c5: mov dword ptr [esi + 8], 0xffdc0
  W32((uint32_t)(esi+0x8u),0xffdc0u);
  // 0x5a73cc: mov dword ptr [esi + 0xc], 0x800
  W32((uint32_t)(esi+0xcu),0x800u);
  // 0x5a73d3: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a73d6: mov dword ptr [edi], esi
  W32((uint32_t)(edi),esi);
  // 0x5a73d8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a73d9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a73da: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a73f0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a73f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a73f1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a73f2: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5a73f4: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5a73f6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5a73f8: call 0x5f65d0
  esp-=4; W32(esp,0x5a73fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a73fd: mov ecx, dword ptr [0x712a44]
  ecx=(uint32_t)(R32((uint32_t)(0x712a44u)));
  // 0x5a7403: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5a7405: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5a7407: mov dword ptr [esi], 1
  W32((uint32_t)(esi),0x1u);
  // 0x5a740d: mov dword ptr [esi + 4], 0x40000000
  W32((uint32_t)(esi+0x4u),0x40000000u);
  // 0x5a7414: mov dword ptr [esi + 8], 0x1eee
  W32((uint32_t)(esi+0x8u),0x1eeeu);
  // 0x5a741b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a741d: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5a7420: mov dword ptr [esi + 0x10], 0xff001fff
  W32((uint32_t)(esi+0x10u),0xff001fffu);
  // 0x5a7427: mov dword ptr [esi + 0x14], 1
  W32((uint32_t)(esi+0x14u),0x1u);
  // 0x5a742e: mov dword ptr [esi + 0x18], 8
  W32((uint32_t)(esi+0x18u),0x8u);
  // 0x5a7435: mov dword ptr [esi + 0x1c], eax
  W32((uint32_t)(esi+0x1cu),eax);
  // 0x5a7438: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a743b: mov dword ptr [esi + 0x10], 0x48
  W32((uint32_t)(esi+0x10u),0x48u);
  // 0x5a7442: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x5a7445: mov dword ptr [esi + 0x18], 0x42
  W32((uint32_t)(esi+0x18u),0x42u);
  // 0x5a744c: mov dword ptr [esi + 0x1c], eax
  W32((uint32_t)(esi+0x1cu),eax);
  // 0x5a744f: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a7452: mov dword ptr [esi + 0x10], 0x30002
  W32((uint32_t)(esi+0x10u),0x30002u);
  // 0x5a7459: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x5a745c: mov dword ptr [esi + 0x18], 0x47
  W32((uint32_t)(esi+0x18u),0x47u);
  // 0x5a7463: mov dword ptr [esi + 0x1c], eax
  W32((uint32_t)(esi+0x1cu),eax);
  // 0x5a7466: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a7469: mov dword ptr [esi + 0x10], 0x78
  W32((uint32_t)(esi+0x10u),0x78u);
  // 0x5a7470: mov dword ptr [esi + 0x14], 0x82
  W32((uint32_t)(esi+0x14u),0x82u);
  // 0x5a7477: mov dword ptr [esi + 0x18], 0x64
  W32((uint32_t)(esi+0x18u),0x64u);
  // 0x5a747e: mov dword ptr [esi + 0x1c], ecx
  W32((uint32_t)(esi+0x1cu),ecx);
  // 0x5a7481: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a7484: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a7487: mov dword ptr [esi], 0x8001
  W32((uint32_t)(esi),0x8001u);
  // 0x5a748d: mov dword ptr [esi + 4], 0x402f4000
  W32((uint32_t)(esi+0x4u),0x402f4000u);
  // 0x5a7494: mov dword ptr [esi + 8], 0x4242
  W32((uint32_t)(esi+0x8u),0x4242u);
  // 0x5a749b: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5a749e: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a74a1: mov dword ptr [esi], 0x3e810000
  W32((uint32_t)(esi),0x3e810000u);
  // 0x5a74a7: mov dword ptr [esi + 4], 0x3ec10000
  W32((uint32_t)(esi+0x4u),0x3ec10000u);
  // 0x5a74ae: mov dword ptr [esi + 8], 0x3f800000
  W32((uint32_t)(esi+0x8u),0x3f800000u);
  // 0x5a74b5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a74b8: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a74bb: call 0x43ac80
  esp-=4; W32(esp,0x5a74c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ac80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a74c0: fmul dword ptr [0x6976dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976dcu))); y1=y1*v; }
  // 0x5a74c6: fsubr dword ptr [0x6976d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976d8u))); y1=v-y1; }
  // 0x5a74cc: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5a74d2: call 0x662c40
  esp-=4; W32(esp,0x5a74d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a74d7: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5a74d9: call 0x43aca0
  esp-=4; W32(esp,0x5a74deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043aca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a74de: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y1=y1*v; }
  // 0x5a74e4: fsubr dword ptr [0x6976d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976d8u))); y1=v-y1; }
  // 0x5a74ea: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5a74f0: call 0x662c40
  esp-=4; W32(esp,0x5a74f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a74f5: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5a74f8: mov dword ptr [esi + 8], 0xffe60
  W32((uint32_t)(esi+0x8u),0xffe60u);
  // 0x5a74ff: mov dword ptr [esi + 0xc], 0x800
  W32((uint32_t)(esi+0xcu),0x800u);
  // 0x5a7506: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a7509: mov dword ptr [esi], 0x3eff0000
  W32((uint32_t)(esi),0x3eff0000u);
  // 0x5a750f: mov dword ptr [esi + 4], 0x3eff0000
  W32((uint32_t)(esi+0x4u),0x3eff0000u);
  // 0x5a7516: mov dword ptr [esi + 8], 0x3f800000
  W32((uint32_t)(esi+0x8u),0x3f800000u);
  // 0x5a751d: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a7520: call 0x43ac80
  esp-=4; W32(esp,0x5a7525u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043ac80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a7525: fmul dword ptr [0x6976dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976dcu))); y1=y1*v; }
  // 0x5a752b: fadd dword ptr [0x6976d4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976d4u))); y1=y1+v; }
  // 0x5a7531: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5a7537: call 0x662c40
  esp-=4; W32(esp,0x5a753cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a753c: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x5a753e: call 0x43aca0
  esp-=4; W32(esp,0x5a7543u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043aca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5a7543: fmul dword ptr [0x690f14]
  { double v=(double)rt_f32(R32((uint32_t)(0x690f14u))); y1=y1*v; }
  // 0x5a7549: fadd dword ptr [0x6976d4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976d4u))); y1=y1+v; }
  // 0x5a754f: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x5a7555: call 0x662c40
  esp-=4; W32(esp,0x5a755au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a755a: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5a755d: mov dword ptr [esi + 8], 0xffe60
  W32((uint32_t)(esi+0x8u),0xffe60u);
  // 0x5a7564: mov dword ptr [esi + 0xc], 0x800
  W32((uint32_t)(esi+0xcu),0x800u);
  // 0x5a756b: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a756e: mov dword ptr [edi], esi
  W32((uint32_t)(edi),esi);
  // 0x5a7570: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a7571: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a7572: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a75a0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a75a0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a75a3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a75a4: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5a75a6: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5a75aa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a75ac: je 0x5a76ca
  if ((fr==0)) goto L_005a76ca;
  // 0x5a75b2: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a75b4: je 0x5a76ca
  if ((fr==0)) goto L_005a76ca;
  // 0x5a75ba: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a75bb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a75bc: movzx esi, byte ptr [ebx + 1]
  esi=(uint32_t)(R8((uint32_t)(ebx+0x1u)));
  // 0x5a75c0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a75c1: mov edi, dword ptr [esp + 0x28]
  edi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5a75c5: shl esi, 5
  { uint32_t n=0x5u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5a75c8: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a75ca: lea ebp, [esi + 0x10]
  ebp=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x5a75cd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a75ce: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5a75d2: add edi, 0xf4
  { uint32_t a=edi, b=0xf4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5a75d8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a75d9: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x5a75e1: mov dword ptr [edi + 0x10], ebx
  W32((uint32_t)(edi+0x10u),ebx);
  // 0x5a75e4: mov dword ptr [edi + 0x14], esi
  W32((uint32_t)(edi+0x14u),esi);
  // 0x5a75e7: call 0x62a5f0
  esp-=4; W32(esp,0x5a75ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a75ec: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5a75ef: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5a75f3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a75f4: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1*v; }
  // 0x5a75f7: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5a75fb: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5a75ff: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x5a7603: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2*v; }
  // 0x5a7606: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5a7608: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5a760c: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2*v; }
  // 0x5a760e: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5a7610: fchs 
  y1=-y1;
  // 0x5a7612: fmul dword ptr [0x68f044]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f044u))); y1=y1*v; }
  // 0x5a7618: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5a761b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a761c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a761d: call 0x6780d0
  esp-=4; W32(esp,0x5a7622u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a7622: mov dword ptr [edi + 0xc], 0x3f800000
  W32((uint32_t)(edi+0xcu),0x3f800000u);
  // 0x5a7629: mov al, byte ptr [ebx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx)))&0xffu);
  // 0x5a762b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a762e: test al, 2
  { uint32_t r=(eax&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a7630: jne 0x5a76b8
  if ((fr!=0)) goto L_005a76b8;
  // 0x5a7636: mov edi, dword ptr [esp + 0x28]
  edi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5a763a: add edi, 0x108
  { uint32_t a=edi, b=0x108u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
L_005a7640:;
  // 0x5a7640: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5a7644: mov ebp, dword ptr [esp + 0x2c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5a7648: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5a7649: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x5a764d: movzx esi, byte ptr [ebx + 3]
  esi=(uint32_t)(R8((uint32_t)(ebx+0x3u)));
  // 0x5a7651: add ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5a7654: shl esi, 5
  { uint32_t n=0x5u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5a7657: add esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a7659: lea ebp, [esi + 0x10]
  ebp=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x5a765c: add edi, 0x18
  { uint32_t a=edi, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5a765f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a7660: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5a7664: mov dword ptr [edi - 4], ebx
  W32((uint32_t)(edi+0xfffffffcu),ebx);
  // 0x5a7667: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a7668: mov dword ptr [edi], esi
  W32((uint32_t)(edi),esi);
  // 0x5a766a: call 0x62a5f0
  esp-=4; W32(esp,0x5a766fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a766f: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5a7672: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5a7676: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a7677: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1*v; }
  // 0x5a767a: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5a767e: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5a7682: lea eax, [edi - 0x14]
  eax=(uint32_t)((uint32_t)(edi+0xffffffecu));
  // 0x5a7685: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2*v; }
  // 0x5a7688: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x5a768c: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5a768e: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5a7692: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2*v; }
  // 0x5a7694: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5a7696: fchs 
  y1=-y1;
  // 0x5a7698: fmul dword ptr [0x68f044]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f044u))); y1=y1*v; }
  // 0x5a769e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5a76a1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a76a2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a76a3: call 0x6780d0
  esp-=4; W32(esp,0x5a76a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a76a8: mov dword ptr [edi - 8], 0x3f800000
  W32((uint32_t)(edi+0xfffffff8u),0x3f800000u);
  // 0x5a76af: mov al, byte ptr [ebx]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx)))&0xffu);
  // 0x5a76b1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a76b4: test al, 2
  { uint32_t r=(eax&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a76b6: je 0x5a7640
  if ((fr==0)) goto L_005a7640;
L_005a76b8:;
  // 0x5a76b8: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5a76bc: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x5a76c0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a76c1: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5a76c2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a76c3: mov dword ptr [edx + 0xf0], ecx
  W32((uint32_t)(edx+0xf0u),ecx);
  // 0x5a76c9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_005a76ca:;
  // 0x5a76ca: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a76cb: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a76ce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a76d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a76d0: sub esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a76d3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5a76d5: jne 0x5a7725
  if ((fr!=0)) goto L_005a7725;
  // 0x5a76d7: push 0x6d8e80
  { uint32_t v=0x6d8e80u; esp-=4; W32(esp,v); }
  // 0x5a76dc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a76dd: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x5a76e1: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x5a76e5: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x5a76e9: mov dword ptr [esp + 0x10], 0x3f800000
  W32((uint32_t)(esp+0x10u),0x3f800000u);
  // 0x5a76f1: call 0x678050
  esp-=4; W32(esp,0x5a76f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a76f6: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x5a76f9: push 0x6d8e90
  { uint32_t v=0x6d8e90u; esp-=4; W32(esp,v); }
  // 0x5a76fe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a76ff: call 0x678050
  esp-=4; W32(esp,0x5a7704u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a7704: lea ecx, [ebx + 0x20]
  ecx=(uint32_t)((uint32_t)(ebx+0x20u));
  // 0x5a7707: push 0x6d8ea0
  { uint32_t v=0x6d8ea0u; esp-=4; W32(esp,v); }
  // 0x5a770c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a770d: call 0x678050
  esp-=4; W32(esp,0x5a7712u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a7712: lea edx, [ebx + 0x30]
  edx=(uint32_t)((uint32_t)(ebx+0x30u));
  // 0x5a7715: push 0x6d8eb0
  { uint32_t v=0x6d8eb0u; esp-=4; W32(esp,v); }
  // 0x5a771a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a771b: call 0x678050
  esp-=4; W32(esp,0x5a7720u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a7720: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a7723: jmp 0x5a775a
  goto L_005a775a;
L_005a7725:;
  // 0x5a7725: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x5a7727: lea ecx, [esp]
  ecx=(uint32_t)((uint32_t)(esp));
  // 0x5a772b: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x5a772d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5a7731: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x5a7734: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1-v; }
  // 0x5a7737: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5a773b: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x5a773e: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1-v; }
  // 0x5a7741: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5a7745: fld dword ptr [eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x5a7748: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x5a774c: fsub dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1-v; }
  // 0x5a774f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a7750: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a7751: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5a7755: call 0x62a5f0
  esp-=4; W32(esp,0x5a775au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005a775a:;
  // 0x5a775a: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x5a775c: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5a7760: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x5a7762: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a7763: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5a7767: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a7768: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5a776c: fld dword ptr [edi + 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x5a776f: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1-v; }
  // 0x5a7772: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5a7776: fld dword ptr [edi + 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x5a7779: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1-v; }
  // 0x5a777c: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5a7780: fld dword ptr [edi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xcu))));
  // 0x5a7783: fsub dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1-v; }
  // 0x5a7786: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5a778a: call 0x62a5f0
  esp-=4; W32(esp,0x5a778fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a778f: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5a7793: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a7794: lea edx, [esp + 4]
  edx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5a7798: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a7799: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5a779d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a779e: call 0x4e9fd0
  esp-=4; W32(esp,0x5a77a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a77a3: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5a77a7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a77a8: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5a77ac: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a77ad: call 0x4e9ae0
  esp-=4; W32(esp,0x5a77b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9ae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a77b2: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a77b5: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5a77b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a77ba: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a77bb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a77bc: call 0x62af9c
  esp-=4; W32(esp,0x5a77c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a77c1: add esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a77c4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a77d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a77d0: sub esp, 0xa0
  { uint32_t a=esp, b=0xa0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a77d6: fld dword ptr [edx]
  y1=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x5a77d8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a77d9: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1-v; }
  // 0x5a77db: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a77dc: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5a77de: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5a77e2: fld dword ptr [edx + 4]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x5a77e5: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1-v; }
  // 0x5a77e8: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5a77ec: fld dword ptr [edx + 8]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x5a77ef: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y1=y1-v; }
  // 0x5a77f2: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5a77f6: fld dword ptr [edx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edx+0xcu))));
  // 0x5a77f9: fsub dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y1=y1-v; }
  // 0x5a77fc: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5a7800: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a7802: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5a7807: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5a780b: jne 0x5a7817
  if ((fa!=fb)) goto L_005a7817;
  // 0x5a780d: lea edi, [esp + 0x68]
  edi=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x5a7811: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x5a7815: jmp 0x5a781b
  goto L_005a781b;
L_005a7817:;
  // 0x5a7817: lea edi, [esp + 0x28]
  edi=(uint32_t)((uint32_t)(esp+0x28u));
L_005a781b:;
  // 0x5a781b: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5a781d: mov edx, dword ptr [eax + 0x10]
  edx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x5a7820: mov ecx, dword ptr [eax + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x20u)));
  // 0x5a7823: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x5a7827: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5a782a: mov dword ptr [esp + 0x30], ecx
  W32((uint32_t)(esp+0x30u),ecx);
  // 0x5a782e: mov ecx, dword ptr [eax + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x24u)));
  // 0x5a7831: mov dword ptr [esp + 0x38], edx
  W32((uint32_t)(esp+0x38u),edx);
  // 0x5a7835: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5a7838: mov eax, dword ptr [eax + 0x18]
  eax=(uint32_t)(R32((uint32_t)(eax+0x18u)));
  // 0x5a783b: mov dword ptr [esp + 0x40], ecx
  W32((uint32_t)(esp+0x40u),ecx);
  // 0x5a783f: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5a7843: mov dword ptr [esp + 0x48], edx
  W32((uint32_t)(esp+0x48u),edx);
  // 0x5a7847: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a7848: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5a784c: mov dword ptr [esp + 0x50], eax
  W32((uint32_t)(esp+0x50u),eax);
  // 0x5a7850: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a7851: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5a7855: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a7856: call 0x62ade0
  esp-=4; W32(esp,0x5a785bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a785b: mov ecx, dword ptr [esp + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x5a7862: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5a7866: mov edx, dword ptr [esp + 0xb0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xb0u)));
  // 0x5a786d: fmul dword ptr [esp + 0xb4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xb4u))); y1=y1*v; }
  // 0x5a7874: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a7875: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a7876: fmul dword ptr [0x6976e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976e8u))); y1=y1*v; }
  // 0x5a787c: fadd dword ptr [0x6976e4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976e4u))); y1=y1+v; }
  // 0x5a7882: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x5a7884: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5a7888: fmul dword ptr [esp + 0xac]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xacu))); y1=y1*v; }
  // 0x5a788f: fmul dword ptr [0x6976e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976e8u))); y1=y1*v; }
  // 0x5a7895: fadd dword ptr [0x6976e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976e0u))); y1=y1+v; }
  // 0x5a789b: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y1)); (void)0;
  // 0x5a789d: add esp, 0xa0
  { uint32_t a=esp, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a78a3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a78b0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a78b0: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a78b3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a78b4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a78b5: mov ebp, dword ptr [esp + 0x40]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5a78b9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a78ba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a78bb: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5a78bd: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5a78bf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5a78c1: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5a78c3: call 0x5f65d0
  esp-=4; W32(esp,0x5a78c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f65d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a78c8: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x5a78cc: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a78d2: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5a78d4: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5a78d6: mov edi, dword ptr [ebx]
  edi=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5a78d8: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5a78dc: mov dword ptr [edi], 1
  W32((uint32_t)(edi),0x1u);
  // 0x5a78e2: mov dword ptr [edi + 4], 0x40000000
  W32((uint32_t)(edi+0x4u),0x40000000u);
  // 0x5a78e9: mov dword ptr [edi + 8], 0x1eee
  W32((uint32_t)(edi+0x8u),0x1eeeu);
  // 0x5a78f0: mov dword ptr [edi + 0xc], ecx
  W32((uint32_t)(edi+0xcu),ecx);
  // 0x5a78f3: mov dword ptr [edi + 0x10], 0xff001fff
  W32((uint32_t)(edi+0x10u),0xff001fffu);
  // 0x5a78fa: mov dword ptr [edi + 0x14], 1
  W32((uint32_t)(edi+0x14u),0x1u);
  // 0x5a7901: mov dword ptr [edi + 0x18], 8
  W32((uint32_t)(edi+0x18u),0x8u);
  // 0x5a7908: mov dword ptr [edi + 0x1c], ecx
  W32((uint32_t)(edi+0x1cu),ecx);
  // 0x5a790b: mov dword ptr [esp + 0x54], edi
  W32((uint32_t)(esp+0x54u),edi);
  // 0x5a790f: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5a7912: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5a7915: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x5a7917: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a7919: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x5a791c: mov dword ptr [edi + 8], 0x42
  W32((uint32_t)(edi+0x8u),0x42u);
  // 0x5a7923: mov dword ptr [edi + 0xc], ecx
  W32((uint32_t)(edi+0xcu),ecx);
  // 0x5a7926: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5a7929: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a792c: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a792f: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x5a7932: jnp 0x5a793c
  if (!pf) goto L_005a793c;
  // 0x5a7934: mov dword ptr [edi], 0x50002
  W32((uint32_t)(edi),0x50002u);
  // 0x5a793a: jmp 0x5a7942
  goto L_005a7942;
L_005a793c:;
  // 0x5a793c: mov dword ptr [edi], 0x30002
  W32((uint32_t)(edi),0x30002u);
L_005a7942:;
  // 0x5a7942: mov dword ptr [edi + 8], 0x47
  W32((uint32_t)(edi+0x8u),0x47u);
  // 0x5a7949: mov dword ptr [edi + 0xc], ecx
  W32((uint32_t)(edi+0xcu),ecx);
  // 0x5a794c: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5a794e: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5a7951: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x5a7953: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5a7955: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5a7958: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x5a795b: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5a795e: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5a7961: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5a7964: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5a7967: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x5a796a: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5a796e: mov dword ptr [edi], 0x8001
  W32((uint32_t)(edi),0x8001u);
  // 0x5a7974: mov dword ptr [edi + 4], 0x402f4000
  W32((uint32_t)(edi+0x4u),0x402f4000u);
  // 0x5a797b: mov dword ptr [edi + 8], 0x4242
  W32((uint32_t)(edi+0x8u),0x4242u);
  // 0x5a7982: mov dword ptr [edi + 0xc], ecx
  W32((uint32_t)(edi+0xcu),ecx);
  // 0x5a7985: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5a7988: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a798a: je 0x5a79ae
  if ((fa==fb)) goto L_005a79ae;
  // 0x5a798c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a798d: je 0x5a79a0
  if (zf) goto L_005a79a0;
  // 0x5a798f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a7990: jne 0x5a79bc
  if (!zf) goto L_005a79bc;
  // 0x5a7992: fld dword ptr [0x68e6d4]
  y1=((double)rt_f32(R32((uint32_t)(0x68e6d4u))));
  // 0x5a7998: fld dword ptr [0x6976f8]
  y2=((double)rt_f32(R32((uint32_t)(0x6976f8u))));
  // 0x5a799e: jmp 0x5a79c4
  goto L_005a79c4;
L_005a79a0:;
  // 0x5a79a0: fld dword ptr [0x6976f4]
  y1=((double)rt_f32(R32((uint32_t)(0x6976f4u))));
  // 0x5a79a6: fld dword ptr [0x6976f0]
  y2=((double)rt_f32(R32((uint32_t)(0x6976f0u))));
  // 0x5a79ac: jmp 0x5a79c4
  goto L_005a79c4;
L_005a79ae:;
  // 0x5a79ae: fld dword ptr [0x68e6d4]
  y1=((double)rt_f32(R32((uint32_t)(0x68e6d4u))));
  // 0x5a79b4: fld dword ptr [0x6976f0]
  y2=((double)rt_f32(R32((uint32_t)(0x6976f0u))));
  // 0x5a79ba: jmp 0x5a79c4
  goto L_005a79c4;
L_005a79bc:;
  // 0x5a79bc: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5a79c0: fld dword ptr [esp + 0x40]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
L_005a79c4:;
  // 0x5a79c4: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5a79c8: fld st(1)
  { double v=y1; y3=(v); }
  // 0x5a79ca: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y3)); (void)0;
  // 0x5a79cc: mov eax, 0x3f800000
  eax=(uint32_t)(0x3f800000u);
  // 0x5a79d1: lea ecx, [ebp + 0x60]
  ecx=(uint32_t)((uint32_t)(ebp+0x60u));
  // 0x5a79d4: fst dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y2));
  // 0x5a79d7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a79d8: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5a79da: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x5a79dd: fadd dword ptr [0x6976ec]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976ecu))); y2=y2+v; }
  // 0x5a79e3: mov dword ptr [edi + 0x28], eax
  W32((uint32_t)(edi+0x28u),eax);
  // 0x5a79e6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a79e7: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5a79eb: fstp dword ptr [edi + 0x20]
  W32((uint32_t)(edi+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x5a79ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a79ef: fadd dword ptr [0x6976ec]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976ecu))); y1=y1+v; }
  // 0x5a79f5: fstp dword ptr [edi + 0x24]
  W32((uint32_t)(edi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5a79f8: call 0x62ade0
  esp-=4; W32(esp,0x5a79fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a79fd: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5a7a01: add ebp, 0xa0
  { uint32_t a=ebp, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5a7a07: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x5a7a0d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a7a0e: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5a7a12: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5a7a16: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a7a17: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x5a7a19: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5a7a1d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a7a1e: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y2)); (void)0;
  // 0x5a7a22: fld dword ptr [esp + 0x30]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x5a7a26: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x5a7a28: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x5a7a2c: fstp st(0)
  y1=y1; (void)0;
  // 0x5a7a2e: call 0x62ade0
  esp-=4; W32(esp,0x5a7a33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a7a33: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x5a7a37: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a7a3d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a7a3f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a7a42: jnp 0x5a7ba0
  if (!pf) goto L_005a7ba0;
  // 0x5a7a48: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5a7a4c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a7a52: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a7a54: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a7a57: jnp 0x5a7ba0
  if (!pf) goto L_005a7ba0;
  // 0x5a7a5d: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5a7a63: fdiv dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1/v; }
  // 0x5a7a67: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5a7a6b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5a7a6d: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x5a7a71: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5a7a75: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5a7a77: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x5a7a7b: fld dword ptr [esp + 0x40]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5a7a7f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5a7a85: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5a7a87: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a7a8a: jnp 0x5a7a98
  if (!pf) goto L_005a7a98;
  // 0x5a7a8c: fstp st(0)
  y1=y1; (void)0;
  // 0x5a7a8e: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5a7a92: fdiv dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y1=y1/v; }
  // 0x5a7a96: jmp 0x5a7a9c
  goto L_005a7a9c;
L_005a7a98:;
  // 0x5a7a98: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
L_005a7a9c:;
  // 0x5a7a9c: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5a7aa0: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5a7aa4: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a7aaa: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a7aac: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a7aaf: jnp 0x5a7b92
  if (!pf) goto L_005a7b92;
  // 0x5a7ab5: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5a7ab9: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a7abf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a7ac1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a7ac4: je 0x5a7b92
  if ((fr==0)) goto L_005a7b92;
  // 0x5a7aca: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5a7ace: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a7ad4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a7ad6: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a7ad9: jnp 0x5a7b92
  if (!pf) goto L_005a7b92;
  // 0x5a7adf: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5a7ae3: fcomp dword ptr [0x691db0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691db0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a7ae9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a7aeb: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a7aee: je 0x5a7b92
  if ((fr==0)) goto L_005a7b92;
  // 0x5a7af4: lea esi, [edi + 0x10]
  esi=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x5a7af7: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5a7afb: call 0x5a7170
  esp-=4; W32(esp,0x5a7b00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a7170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a7b00: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5a7b04: fadd dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y1=y1+v; }
  // 0x5a7b08: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a7b09: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5a7b0d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a7b0e: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5a7b12: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5a7b16: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5a7b1a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a7b1b: fadd dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); y1=y1+v; }
  // 0x5a7b1f: mov dword ptr [edi + 0x1c], 0x800
  W32((uint32_t)(edi+0x1cu),0x800u);
  // 0x5a7b26: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x5a7b2a: call 0x62ade0
  esp-=4; W32(esp,0x5a7b2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a7b2f: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x5a7b35: fdiv dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1/v; }
  // 0x5a7b39: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5a7b3d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5a7b3f: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x5a7b43: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5a7b47: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5a7b49: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x5a7b4d: fld dword ptr [esp + 0x40]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5a7b51: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5a7b57: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5a7b59: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a7b5c: jnp 0x5a7b6a
  if (!pf) goto L_005a7b6a;
  // 0x5a7b5e: fstp st(0)
  y1=y1; (void)0;
  // 0x5a7b60: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5a7b64: fdiv dword ptr [esp + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x40u))); y1=y1/v; }
  // 0x5a7b68: jmp 0x5a7b6e
  goto L_005a7b6e;
L_005a7b6a:;
  // 0x5a7b6a: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
L_005a7b6e:;
  // 0x5a7b6e: lea esi, [edi + 0x30]
  esi=(uint32_t)((uint32_t)(edi+0x30u));
  // 0x5a7b71: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5a7b75: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5a7b79: call 0x5a7170
  esp-=4; W32(esp,0x5a7b7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a7170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a7b7e: mov dword ptr [edi + 0x3c], 0x800
  W32((uint32_t)(edi+0x3cu),0x800u);
  // 0x5a7b85: add edi, 0x40
  { uint32_t a=edi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5a7b88: mov dword ptr [ebx], edi
  W32((uint32_t)(ebx),edi);
  // 0x5a7b8a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a7b8b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a7b8c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a7b8d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a7b8e: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a7b91: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a7b92:;
  // 0x5a7b92: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5a7b96: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a7b97: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a7b98: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a7b99: mov dword ptr [ebx], edx
  W32((uint32_t)(ebx),edx);
  // 0x5a7b9b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a7b9c: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a7b9f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005a7ba0:;
  // 0x5a7ba0: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5a7ba4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a7ba5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a7ba6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a7ba7: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x5a7ba9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a7baa: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a7bad: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005a7bb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a7bb0: sub eax, 0x27
  { uint32_t a=eax, b=0x27u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5a7bb3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a7bb4: je 0x5a7be7
  if ((fa==fb)) goto L_005a7be7;
  // 0x5a7bb6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5a7bb7: jne 0x5a7c15
  if (!zf) goto L_005a7c15;
  // 0x5a7bb9: mov esi, 0x712a98
  esi=(uint32_t)(0x712a98u);
  // 0x5a7bbe: mov edi, edi
  edi=(uint32_t)(edi);
L_005a7bc0:;
  // 0x5a7bc0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a7bc1: push 0x48
  { uint32_t v=0x48u; esp-=4; W32(esp,v); }
  // 0x5a7bc3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5a7bc5: push 0x432f0000
  { uint32_t v=0x432f0000u; esp-=4; W32(esp,v); }
  // 0x5a7bca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a7bcb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5a7bcd: mov eax, 0x712ad8
  eax=(uint32_t)(0x712ad8u);
  // 0x5a7bd2: call 0x5a78b0
  esp-=4; W32(esp,0x5a7bd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005a78b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a7bd7: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a7bda: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a7bdd: cmp esi, 0x712ad8
  { uint32_t a=esi, b=0x712ad8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a7be3: jl 0x5a7bc0
  if (((int32_t)fa<(int32_t)fb)) goto L_005a7bc0;
  // 0x5a7be5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a7be6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005a7be7:;
  // 0x5a7be7: mov esi, 0x712a48
  esi=(uint32_t)(0x712a48u);
  // 0x5a7bec: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005a7bf0:;
  // 0x5a7bf0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a7bf1: push 0x48
  { uint32_t v=0x48u; esp-=4; W32(esp,v); }
  // 0x5a7bf3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5a7bf5: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x5a7bfa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a7bfb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5a7bfd: mov eax, 0x712a88
  eax=(uint32_t)(0x712a88u);
  // 0x5a7c02: call 0x5a78b0
  esp-=4; W32(esp,0x5a7c07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005a78b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5a7c07: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5a7c0a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a7c0d: cmp esi, 0x712a88
  { uint32_t a=esi, b=0x712a88u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a7c13: jl 0x5a7bf0
  if (((int32_t)fa<(int32_t)fb)) goto L_005a7bf0;
L_005a7c15:;
  // 0x5a7c15: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5a7c16: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005a7c20(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5a7c20: sub esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a7c23: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a7c24: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5a7c25: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a7c26: mov edi, dword ptr [esp + 0x78]
  edi=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x5a7c2a: mov ebp, 0x712ae8
  ebp=(uint32_t)(0x712ae8u);
  // 0x5a7c2f: nop 
L_005a7c30:;
  // 0x5a7c30: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5a7c33: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a7c34: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5a7c36: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x5a7c3a: push 0x1009
  { uint32_t v=0x1009u; esp-=4; W32(esp,v); }
  // 0x5a7c3f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a7c40: call 0x46a050
  esp-=4; W32(esp,0x5a7c45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a7c45: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a7c48: lea eax, [esi + 0x60]
  eax=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x5a7c4b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a7c4c: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x5a7c50: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a7c51: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5a7c55: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a7c56: call 0x62ade0
  esp-=4; W32(esp,0x5a7c5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a7c5b: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5a7c5f: fcomp dword ptr [0x694c18]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c18u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a7c65: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5a7c67: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a7c6a: jp 0x5a7c88
  if (pf) goto L_005a7c88;
  // 0x5a7c6c: fld dword ptr [0x694c18]
  y1=((double)rt_f32(R32((uint32_t)(0x694c18u))));
  // 0x5a7c72: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x5a7c76: fmul dword ptr [0x6976fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6976fcu))); y1=y1*v; }
  // 0x5a7c7c: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x5a7c82: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5a7c86: jmp 0x5a7c90
  goto L_005a7c90;
L_005a7c88:;
  // 0x5a7c88: mov dword ptr [esp + 0xc], 0x3f800000
  W32((uint32_t)(esp+0xcu),0x3f800000u);
L_005a7c90:;
  // 0x5a7c90: fld dword ptr [esi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x5a7c93: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5a7c97: fsub dword ptr [esp + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x64u))); y1=y1-v; }
  // 0x5a7c9b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a7c9c: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5a7ca0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a7ca1: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5a7ca5: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x5a7ca8: fsub dword ptr [esp + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x70u))); y1=y1-v; }
  // 0x5a7cac: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x5a7cb0: fld dword ptr [esi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x5a7cb3: fsub dword ptr [esp + 0x74]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x74u))); y1=y1-v; }
  // 0x5a7cb7: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5a7cbb: call 0x62a5f0
  esp-=4; W32(esp,0x5a7cc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a7cc0: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5a7cc4: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5a7cca: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5a7cce: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5a7cd0: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a7cd3: je 0x5a7cd7
  if ((fr==0)) goto L_005a7cd7;
  // 0x5a7cd5: fchs 
  y1=-y1;
L_005a7cd7:;
  // 0x5a7cd7: fadd dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1+v; }
  // 0x5a7cdd: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x5a7ce3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5a7ce5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5a7ce8: jne 0x5a7cf2
  if ((fr!=0)) goto L_005a7cf2;
  // 0x5a7cea: fstp st(0)
  y1=y1; (void)0;
  // 0x5a7cec: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
L_005a7cf2:;
  // 0x5a7cf2: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x5a7cf6: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x5a7cfa: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x5a7d00: call 0x662c40
  esp-=4; W32(esp,0x5a7d05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a7d05: cmp eax, 0xfe
  { uint32_t a=eax, b=0xfeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a7d0a: jl 0x5a7d11
  if (((int32_t)fa<(int32_t)fb)) goto L_005a7d11;
  // 0x5a7d0c: mov eax, 0xfe
  eax=(uint32_t)(0xfeu);
L_005a7d11:;
  // 0x5a7d11: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5a7d15: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a7d16: fmul dword ptr [0x691f0c]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f0cu))); y1=y1*v; }
  // 0x5a7d1c: push 0x48
  { uint32_t v=0x48u; esp-=4; W32(esp,v); }
  // 0x5a7d1e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a7d1f: mov dword ptr [0x712b1c], eax
  W32((uint32_t)(0x712b1cu),eax);
  // 0x5a7d24: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x5a7d28: mov dword ptr [0x712afc], eax
  W32((uint32_t)(0x712afcu),eax);
  // 0x5a7d2d: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5a7d31: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a7d32: lea eax, [esp + 0x74]
  eax=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x5a7d36: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5a7d37: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5a7d39: mov eax, 0x712af0
  eax=(uint32_t)(0x712af0u);
  // 0x5a7d3e: call 0x5a78b0
  esp-=4; W32(esp,0x5a7d43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a78b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a7d43: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a7d44: push 0x42
  { uint32_t v=0x42u; esp-=4; W32(esp,v); }
  // 0x5a7d46: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a7d47: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5a7d48: lea ecx, [esp + 0x8c]
  ecx=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x5a7d4f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a7d50: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5a7d52: mov eax, 0x712b00
  eax=(uint32_t)(0x712b00u);
  // 0x5a7d57: call 0x5a78b0
  esp-=4; W32(esp,0x5a7d5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a78b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a7d5c: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x5a7d60: fmul dword ptr [0x691f10]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f10u))); y1=y1*v; }
  // 0x5a7d66: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a7d69: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5a7d6a: push 0x48
  { uint32_t v=0x48u; esp-=4; W32(esp,v); }
  // 0x5a7d6c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5a7d6d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5a7d6e: lea edx, [esp + 0x74]
  edx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x5a7d72: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x5a7d75: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5a7d76: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5a7d78: mov eax, 0x712b10
  eax=(uint32_t)(0x712b10u);
  // 0x5a7d7d: call 0x5a78b0
  esp-=4; W32(esp,0x5a7d82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a78b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5a7d82: add ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5a7d85: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a7d88: cmp ebp, 0x712af0
  { uint32_t a=ebp, b=0x712af0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5a7d8e: jl 0x5a7c30
  if (((int32_t)fa<(int32_t)fb)) goto L_005a7c30;
  // 0x5a7d94: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5a7d95: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5a7d96: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5a7d97: add esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5a7d9a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
