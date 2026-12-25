#include "x86rt.h"
#include "x86_funcs.h"

void F_005cb8c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cb8c0: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cb8c3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cb8c4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5cb8c5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cb8c6: mov esi, dword ptr [esp + 0x34]
  esi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5cb8ca: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5cb8cd: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5cb8d0: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x5cb8d5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cb8d6: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x5cb8da: je 0x5cb9b2
  if ((fa==fb)) goto L_005cb9b2;
  // 0x5cb8e0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cb8e1: je 0x5cb8f6
  if (zf) goto L_005cb8f6;
  // 0x5cb8e3: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
  // 0x5cb8e9: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x5cb8f1: jmp 0x5cb9be
  goto L_005cb9be;
L_005cb8f6:;
  // 0x5cb8f6: fld dword ptr [esi + 0xc]
  FPUSH((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5cb8f9: mov edi, dword ptr [esp + 0x3c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5cb8fd: fcomp dword ptr [esi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x38u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x5cb900: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x5cb902: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cb905: jne 0x5cb99c
  if ((fr!=0)) goto L_005cb99c;
  // 0x5cb90b: fld dword ptr [esi + 0xc]
  FPUSH((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5cb90e: fsub dword ptr [esi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x38u))); ST(0)=ST(0)-v; }
  // 0x5cb911: fdiv dword ptr [esi + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x30u))); ST(0)=ST(0)/v; }
  // 0x5cb914: call 0x662c40
  esp-=4; W32(esp,0x5cb919u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cb919: mov ebx, dword ptr [edi + 0x38]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x38u)));
  // 0x5cb91c: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x5cb920: movzx eax, word ptr [esi + 0x3c]
  eax=(uint32_t)(R16((uint32_t)(esi+0x3cu)));
  // 0x5cb924: lea ecx, [edi + 0x10]
  ecx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x5cb927: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cb928: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5cb92c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cb92d: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5cb92f: call 0x678050
  esp-=4; W32(esp,0x5cb934u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cb934: lea eax, [edi + 0x20]
  eax=(uint32_t)((uint32_t)(edi+0x20u));
  // 0x5cb937: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cb938: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5cb93c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cb93d: call 0x678050
  esp-=4; W32(esp,0x5cb942u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cb942: mov eax, dword ptr [edi + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x3cu)));
  // 0x5cb945: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cb948: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cb94b: jne 0x5cb965
  if ((fa!=fb)) goto L_005cb965;
  // 0x5cb94d: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5cb955: mov dword ptr [esp + 0x18], 0xc3fa0000
  W32((uint32_t)(esp+0x18u),0xc3fa0000u);
  // 0x5cb95d: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
L_005cb965:;
  // 0x5cb965: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cb967: jbe 0x5cb9be
  if ((fr==0)) goto L_005cb9be;
  // 0x5cb969: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cb96c: jae 0x5cb972
  if ((fa>=fb)) goto L_005cb972;
  // 0x5cb96e: mov ebp, ebx
  ebp=(uint32_t)(ebx);
  // 0x5cb970: jmp 0x5cb97d
  goto L_005cb97d;
L_005cb972:;
  // 0x5cb972: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x5cb976: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cb979: jbe 0x5cb97d
  if ((fa<=fb)) goto L_005cb97d;
  // 0x5cb97b: mov ebp, eax
  ebp=(uint32_t)(eax);
L_005cb97d:;
  // 0x5cb97d: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cb97f: jbe 0x5cb99c
  if ((fr==0)) goto L_005cb99c;
L_005cb981:;
  // 0x5cb981: mov edx, dword ptr [edi + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(edi+0x3cu)));
  // 0x5cb984: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cb985: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5cb989: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cb98a: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5cb98e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cb98f: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x5cb991: call 0x5cb5f0
  esp-=4; W32(esp,0x5cb996u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cb5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cb996: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cb999: dec ebp
  { uint32_t a=ebp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x5cb99a: jne 0x5cb981
  if (!zf) goto L_005cb981;
L_005cb99c:;
  // 0x5cb99c: fld dword ptr [esi + 0xc]
  FPUSH((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5cb99f: fcomp dword ptr [edi + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x30u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x5cb9a2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x5cb9a4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cb9a7: jne 0x5cb9be
  if ((fr!=0)) goto L_005cb9be;
  // 0x5cb9a9: mov dword ptr [esi + 8], 2
  W32((uint32_t)(esi+0x8u),0x2u);
  // 0x5cb9b0: jmp 0x5cb9be
  goto L_005cb9be;
L_005cb9b2:;
  // 0x5cb9b2: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5cb9b6: call 0x5cb4c0
  esp-=4; W32(esp,0x5cb9bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cb4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cb9bb: inc dword ptr [esi + 8]
  { uint32_t r=(R32((uint32_t)(esi+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x8u),r); }
L_005cb9be:;
  // 0x5cb9be: fld dword ptr [esi + 0xc]
  FPUSH((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5cb9c1: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5cb9c5: fadd dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); ST(0)=ST(0)+v; }
  // 0x5cb9cb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cb9cc: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)ST(0))); FPOP();
  // 0x5cb9cf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cb9d0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cb9d1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cb9d2: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cb9d5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cbad0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cbad0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5cbad1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5cbad3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5cbad6: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cbad9: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5cbadc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cbadd: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5cbae1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cbae2: call 0x62ba9a
  esp-=4; W32(esp,0x5cbae7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ba9a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cbae7: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5cbaea: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5cbaed: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cbaee: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5cbaf2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cbaf3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cbaf4: call 0x62af9c
  esp-=4; W32(esp,0x5cbaf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cbaf9: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5cbafb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cbafc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cbb00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cbb00: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5cbb01: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5cbb03: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5cbb06: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cbb09: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5cbb0c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cbb0d: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5cbb11: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cbb12: call 0x62bb56
  esp-=4; W32(esp,0x5cbb17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cbb17: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5cbb1a: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5cbb1d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cbb1e: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5cbb22: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cbb23: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cbb24: call 0x62af9c
  esp-=4; W32(esp,0x5cbb29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cbb29: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5cbb2b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cbb2c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cbbd0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cbbd0: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5cbbd4: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5cbbda: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x5cbbde: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5cbbe0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cbbe3: jne 0x5cbc04
  if ((fr!=0)) goto L_005cbc04;
  // 0x5cbbe5: fld qword ptr [0x691268]
  y2=(rt_f64(R64((uint32_t)(0x691268u))));
  // 0x5cbbeb: call 0x6635da
  esp-=4; W32(esp,0x5cbbf0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_006635da(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cbbf0: fcom dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); rt_fcom(c, y2, v);  }
  // 0x5cbbf6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5cbbf8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cbbfb: jne 0x5cbc22
  if ((fr!=0)) goto L_005cbc22;
  // 0x5cbbfd: fsub dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y2=y2-v; }
  // 0x5cbc03: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; return;
L_005cbc04:;
  // 0x5cbc04: fld qword ptr [0x694888]
  y2=(rt_f64(R64((uint32_t)(0x694888u))));
  // 0x5cbc0a: call 0x6635da
  esp-=4; W32(esp,0x5cbc0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_006635da(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cbc0f: fcom dword ptr [0x691270]
  { double v=(double)rt_f32(R32((uint32_t)(0x691270u))); rt_fcom(c, y2, v);  }
  // 0x5cbc15: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5cbc17: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cbc1a: jp 0x5cbc22
  if (pf) goto L_005cbc22;
  // 0x5cbc1c: fadd dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y2=y2+v; }
L_005cbc22:;
  // 0x5cbc22: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_005cbc40(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cbc40: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cbc43: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cbc45: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x5cbc48: mov dword ptr [esi + 0x30], eax
  W32((uint32_t)(esi+0x30u),eax);
  // 0x5cbc4b: mov dword ptr [esi + 0x34], eax
  W32((uint32_t)(esi+0x34u),eax);
  // 0x5cbc4e: mov word ptr [esi + 0x38], ax
  W16((uint32_t)(esi+0x38u),(eax&0xffffu));
  // 0x5cbc52: mov word ptr [esi + 0x3a], ax
  W16((uint32_t)(esi+0x3au),(eax&0xffffu));
  // 0x5cbc56: fld dword ptr [ebx + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x28u))));
  // 0x5cbc59: fld dword ptr [ebx + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x5cbc5c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cbc5d: fld dword ptr [ebx + 0x20]
  y3=((double)rt_f32(R32((uint32_t)(ebx+0x20u))));
  // 0x5cbc60: lea edi, [ebx + 0x20]
  edi=(uint32_t)((uint32_t)(ebx+0x20u));
  // 0x5cbc63: fld st(0)
  { double v=y3; y4=(v); }
  // 0x5cbc65: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x5cbc67: fld st(2)
  { double v=y2; y5=(v); }
  // 0x5cbc69: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x5cbc6b: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5cbc6d: fld st(3)
  { double v=y1; y5=(v); }
  // 0x5cbc6f: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x5cbc71: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x5cbc73: fsqrt 
  y4=sqrt(y4);
  // 0x5cbc75: fst dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y4));
  // 0x5cbc79: fstp st(3)
  y1=y4; (void)0;
  // 0x5cbc7b: fstp st(0)
  y3=y3; (void)0;
  // 0x5cbc7d: fstp st(0)
  y2=y2; (void)0;
  // 0x5cbc7f: fstp dword ptr [esi + 0x2c]
  W32((uint32_t)(esi+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5cbc82: fld dword ptr [edi + 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x5cbc85: fdiv dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1/v; }
  // 0x5cbc89: call 0x6632b0
  esp-=4; W32(esp,0x5cbc8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_006632b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5cbc8e: fst dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1));
  // 0x5cbc91: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x5cbc97: fadd dword ptr [0x691f34]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f34u))); y1=y1+v; }
  // 0x5cbc9d: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x5cbca3: fst dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1));
  // 0x5cbca6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5cbca8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cbcab: jp 0x5cbcb4
  if (pf) goto L_005cbcb4;
  // 0x5cbcad: fchs 
  y1=-y1;
  // 0x5cbcaf: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5cbcb2: jmp 0x5cbcb6
  goto L_005cbcb6;
L_005cbcb4:;
  // 0x5cbcb4: fstp st(0)
  y1=y1; (void)0;
L_005cbcb6:;
  // 0x5cbcb6: fld dword ptr [esi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x5cbcb9: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5cbcbd: fmul dword ptr [0x692878]
  { double v=(double)rt_f32(R32((uint32_t)(0x692878u))); y1=y1*v; }
  // 0x5cbcc3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cbcc4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cbcc5: mov dword ptr [esi + 0x1c], 0x3ec90fdb
  W32((uint32_t)(esi+0x1cu),0x3ec90fdbu);
  // 0x5cbccc: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5cbccf: call 0x678050
  esp-=4; W32(esp,0x5cbcd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cbcd4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cbcd7: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5cbcdb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cbcdc: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5cbce0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cbce1: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5cbce9: call 0x62a5f0
  esp-=4; W32(esp,0x5cbceeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cbcee: fld dword ptr [0x71c418]
  y1=((double)rt_f32(R32((uint32_t)(0x71c418u))));
  // 0x5cbcf4: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x5cbcf8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cbcf9: fld dword ptr [0x71c410]
  y2=((double)rt_f32(R32((uint32_t)(0x71c410u))));
  // 0x5cbcff: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y2=y2*v; }
  // 0x5cbd03: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5cbd05: fld dword ptr [0x71c414]
  y2=((double)rt_f32(R32((uint32_t)(0x71c414u))));
  // 0x5cbd0b: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y2=y2*v; }
  // 0x5cbd0f: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x5cbd11: fld dword ptr [0x71c420]
  y2=((double)rt_f32(R32((uint32_t)(0x71c420u))));
  // 0x5cbd17: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y2=y2*v; }
  // 0x5cbd1b: fld dword ptr [0x71c428]
  y3=((double)rt_f32(R32((uint32_t)(0x71c428u))));
  // 0x5cbd21: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y3=y3*v; }
  // 0x5cbd25: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x5cbd27: fld dword ptr [0x71c424]
  y3=((double)rt_f32(R32((uint32_t)(0x71c424u))));
  // 0x5cbd2d: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y3=y3*v; }
  // 0x5cbd31: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x5cbd33: fst dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2));
  // 0x5cbd37: fstp dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)y2)); (void)0;
  // 0x5cbd3a: fcomp dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5cbd40: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5cbd42: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cbd45: jp 0x5cbd50
  if (pf) goto L_005cbd50;
  // 0x5cbd47: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x5cbd4b: fchs 
  y1=-y1;
  // 0x5cbd4d: fstp dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)y1)); (void)0;
L_005cbd50:;
  // 0x5cbd50: mov eax, dword ptr [ebx + 0x38]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x38u)));
  // 0x5cbd53: mov ecx, dword ptr [eax + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x64u)));
  // 0x5cbd56: mov dword ptr [ebx + 0x30], ecx
  W32((uint32_t)(ebx+0x30u),ecx);
  // 0x5cbd59: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5cbd5e: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cbd61: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005cbd70(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cbd70: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5cbd71: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5cbd73: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x5cbd76: sub esp, 0xd8
  { uint32_t a=esp, b=0xd8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cbd7c: fld dword ptr [ebx + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x5cbd7f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cbd80: fmul dword ptr [0x6979bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6979bcu))); y1=y1*v; }
  // 0x5cbd86: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cbd87: call 0x662c40
  esp-=4; W32(esp,0x5cbd8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cbd8c: fld dword ptr [ebx + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x1cu))));
  // 0x5cbd8f: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x5cbd91: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5cbd93: fmul dword ptr [0x6979bc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6979bcu))); y1=y1*v; }
  // 0x5cbd99: call 0x662c40
  esp-=4; W32(esp,0x5cbd9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cbd9e: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5cbda0: call 0x60b3b0
  esp-=4; W32(esp,0x5cbda5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cbda5: fld dword ptr [ebx + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x10u))));
  // 0x5cbda8: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cbdaa: fsin 
  y1=sin(y1); c->fsw&=~FSW_C2;
  // 0x5cbdac: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x5cbdb4: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5cbdbc: fmul dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1*v; }
  // 0x5cbdbf: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5cbdc3: je 0x5cbdf5
  if ((fr==0)) goto L_005cbdf5;
  // 0x5cbdc5: call 0x60b3b0
  esp-=4; W32(esp,0x5cbdcau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cbdca: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5cbdcc: div esi
  { uint32_t d=esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5cbdccu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x5cbdce: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cbdd0: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x5cbdd4: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x5cbdd8: jge 0x5cbde0
  if ((!((fr>>31)&1u))) goto L_005cbde0;
  // 0x5cbdda: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_005cbde0:;
  // 0x5cbde0: fmul dword ptr [0x68f19c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f19cu))); y1=y1*v; }
  // 0x5cbde6: fld dword ptr [ebx + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x14u))));
  // 0x5cbde9: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y2=y2*v; }
  // 0x5cbdef: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x5cbdf1: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
L_005cbdf5:;
  // 0x5cbdf5: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cbdf7: je 0x5cbe21
  if ((fr==0)) goto L_005cbe21;
  // 0x5cbdf9: call 0x60b3b0
  esp-=4; W32(esp,0x5cbdfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cbdfe: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5cbe00: div edi
  { uint32_t d=edi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5cbe00u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x5cbe02: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cbe04: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x5cbe08: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x5cbe0c: jge 0x5cbe14
  if ((!((fr>>31)&1u))) goto L_005cbe14;
  // 0x5cbe0e: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_005cbe14:;
  // 0x5cbe14: fmul dword ptr [0x68f19c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f19cu))); y1=y1*v; }
  // 0x5cbe1a: fsub dword ptr [ebx + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x1cu))); y1=y1-v; }
  // 0x5cbe1d: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
L_005cbe21:;
  // 0x5cbe21: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5cbe25: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5cbe2b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5cbe2d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cbe30: jp 0x5cbe40
  if (pf) goto L_005cbe40;
  // 0x5cbe32: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5cbe36: fmul dword ptr [0x68e858]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e858u))); y1=y1*v; }
  // 0x5cbe3c: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
L_005cbe40:;
  // 0x5cbe40: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5cbe43: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cbe44: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5cbe48: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cbe49: call 0x678050
  esp-=4; W32(esp,0x5cbe4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cbe4e: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5cbe52: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5cbe57: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5cbe5c: lea edi, [esp + 0x68]
  edi=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x5cbe60: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cbe61: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5cbe63: call 0x5cbbd0
  esp-=4; W32(esp,0x5cbe68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005cbbd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cbe68: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cbe6b: lea eax, [esp + 0xa4]
  eax=(uint32_t)((uint32_t)(esp+0xa4u));
  // 0x5cbe72: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x5cbe75: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cbe76: call 0x62ba9a
  esp-=4; W32(esp,0x5cbe7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_0062ba9a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5cbe7b: lea ecx, [esp + 0x60]
  ecx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x5cbe7f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cbe80: lea edx, [esp + 0xa4]
  edx=(uint32_t)((uint32_t)(esp+0xa4u));
  // 0x5cbe87: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cbe88: lea eax, [esp + 0x68]
  eax=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x5cbe8c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cbe8d: call 0x62af9c
  esp-=4; W32(esp,0x5cbe92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5cbe92: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5cbe96: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cbe97: call 0x5cbbd0
  esp-=4; W32(esp,0x5cbe9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_005cbbd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(3))&7u;y3=c->st[(ft0+(-3))&7u];y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cbe9c: lea edx, [esp + 0xa4]
  edx=(uint32_t)((uint32_t)(esp+0xa4u));
  // 0x5cbea3: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y3)); (void)0;
  // 0x5cbea6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cbea7: call 0x62bb56
  esp-=4; W32(esp,0x5cbeacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_0062bb56(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cbeac: lea eax, [esp + 0x60]
  eax=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x5cbeb0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cbeb1: lea ecx, [esp + 0xa4]
  ecx=(uint32_t)((uint32_t)(esp+0xa4u));
  // 0x5cbeb8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cbeb9: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x5cbebd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cbebe: call 0x62af9c
  esp-=4; W32(esp,0x5cbec3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cbec3: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5cbec6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cbec7: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5cbecb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cbecc: call 0x678050
  esp-=4; W32(esp,0x5cbed1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cbed1: fld dword ptr [esp + 0x48]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5cbed5: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3+v; }
  // 0x5cbed9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cbedc: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x5cbee4: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x5cbeec: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y3)); (void)0;
  // 0x5cbef0: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5cbef4: fld dword ptr [esp + 0x48]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5cbef8: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x5cbefc: fadd dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y3=y3+v; }
  // 0x5cbf00: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y3)); (void)0;
  // 0x5cbf04: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x5cbf08: fld dword ptr [esp + 0x40]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5cbf0c: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5cbf10: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y3, v); (void)0; }
  // 0x5cbf16: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5cbf18: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cbf1b: jp 0x5cbf27
  if (pf) goto L_005cbf27;
  // 0x5cbf1d: fld dword ptr [esp + 0x40]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5cbf21: fchs 
  y3=-y3;
  // 0x5cbf23: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
L_005cbf27:;
  // 0x5cbf27: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5cbf2b: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y3, v); (void)0; }
  // 0x5cbf31: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5cbf33: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cbf36: jne 0x5cbf72
  if ((fr!=0)) goto L_005cbf72;
  // 0x5cbf38: call 0x60b3b0
  esp-=4; W32(esp,0x5cbf3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cbf3d: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5cbf41: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5cbf43: call 0x662c40
  esp-=4; W32(esp,0x5cbf48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(3))&7u;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cbf48: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5cbf4a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5cbf4c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5cbf4e: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; rt_div0(c, 0x5cbf4eu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x5cbf50: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cbf52: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5cbf56: fild dword ptr [esp + 0x18]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5cbf5a: jge 0x5cbf62
  if ((!((fr>>31)&1u))) goto L_005cbf62;
  // 0x5cbf5c: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y3=y3+v; }
L_005cbf62:;
  // 0x5cbf62: fld dword ptr [esp + 0x14]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5cbf66: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y4=y4*v; }
  // 0x5cbf6c: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x5cbf6e: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3)); (void)0;
L_005cbf72:;
  // 0x5cbf72: fld dword ptr [esp + 0x48]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x5cbf76: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y3, v); (void)0; }
  // 0x5cbf7c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5cbf7e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cbf81: jp 0x5cbf8d
  if (pf) goto L_005cbf8d;
  // 0x5cbf83: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5cbf87: fchs 
  y3=-y3;
  // 0x5cbf89: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y3)); (void)0;
L_005cbf8d:;
  // 0x5cbf8d: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5cbf91: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y3, v); (void)0; }
  // 0x5cbf97: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x5cbf99: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cbf9c: jne 0x5cbfd8
  if ((fr!=0)) goto L_005cbfd8;
  // 0x5cbf9e: call 0x60b3b0
  esp-=4; W32(esp,0x5cbfa3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cbfa3: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5cbfa7: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5cbfa9: call 0x662c40
  esp-=4; W32(esp,0x5cbfaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(3))&7u;c->st[(ft0+(-3))&7u]=y3;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cbfae: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5cbfb0: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5cbfb2: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5cbfb4: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; rt_div0(c, 0x5cbfb4u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x5cbfb6: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cbfb8: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x5cbfbc: fild dword ptr [esp + 0x1c]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x5cbfc0: jge 0x5cbfc8
  if ((!((fr>>31)&1u))) goto L_005cbfc8;
  // 0x5cbfc2: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y3=y3+v; }
L_005cbfc8:;
  // 0x5cbfc8: fld dword ptr [esp + 0x10]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5cbfcc: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y4=y4*v; }
  // 0x5cbfd2: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x5cbfd4: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y3)); (void)0;
L_005cbfd8:;
  // 0x5cbfd8: fld dword ptr [esp + 0x40]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x5cbfdc: lea edx, [esp + 0x60]
  edx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x5cbfe0: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3+v; }
  // 0x5cbfe4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cbfe5: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5cbfe9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cbfea: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y3)); (void)0;
  // 0x5cbfee: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5cbff2: fld dword ptr [esp + 0x50]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x50u))));
  // 0x5cbff6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cbff7: fadd dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y3=y3+v; }
  // 0x5cbffb: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y3)); (void)0;
  // 0x5cbfff: call 0x62ade0
  esp-=4; W32(esp,0x5cc004u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cc004: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x5cc007: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cc009: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5cc00d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cc00e: mov dword ptr [esp + 0x5c], esi
  W32((uint32_t)(esp+0x5cu),esi);
  // 0x5cc012: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x5cc016: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x5cc01a: mov dword ptr [esp + 0x28], 5
  W32((uint32_t)(esp+0x28u),0x5u);
  // 0x5cc022: call 0x4e9960
  esp-=4; W32(esp,0x5cc027u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(2))&7u;y2=c->st[(ft0+(-2))&7u];y1=c->st[(ft0+(-1))&7u];
  // 0x5cc027: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cc02a: inc word ptr [ebx + esi*2 + 0x38]
  { uint32_t r=(R16((uint32_t)(ebx+esi*2u+0x38u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+esi*2u+0x38u),r); }
  // 0x5cc02f: fld dword ptr [esi*4 + 0x71c440]
  y3=((double)rt_f32(R32((uint32_t)(esi*4u+0x71c440u))));
  // 0x5cc036: fadd dword ptr [ebx + esi*4 + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+esi*4u+0x30u))); y3=y3+v; }
  // 0x5cc03a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cc03b: fstp dword ptr [ebx + esi*4 + 0x30]
  W32((uint32_t)(ebx+esi*4u+0x30u), rt_u32f((float)y3)); (void)0;
  // 0x5cc03f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cc040: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5cc042: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cc043: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_005cc050(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cc050: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cc053: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cc054: mov ebx, dword ptr [esp + 0x3c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x5cc058: mov ecx, dword ptr [ebx + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x3cu)));
  // 0x5cc05b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cc05c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cc05d: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5cc05f: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cc061: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5cc066: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5cc06a: mov dword ptr [esp + 0xc], 2
  W32((uint32_t)(esp+0xcu),0x2u);
  // 0x5cc072: je 0x5cc078
  if ((fa==fb)) goto L_005cc078;
  // 0x5cc074: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
L_005cc078:;
  // 0x5cc078: mov esi, dword ptr [esp + 0x40]
  esi=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x5cc07c: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5cc07f: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5cc081: je 0x5cc218
  if ((fa==fb)) goto L_005cc218;
  // 0x5cc087: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cc088: je 0x5cc095
  if (zf) goto L_005cc095;
  // 0x5cc08a: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
  // 0x5cc08c: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x5cc090: jmp 0x5cc220
  goto L_005cc220;
L_005cc095:;
  // 0x5cc095: fld dword ptr [0x68a868]
  FPUSH((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x5cc09b: mov ecx, dword ptr [ebx + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x38u)));
  // 0x5cc09e: fld dword ptr [ebx + 0x30]
  FPUSH((double)rt_f32(R32((uint32_t)(ebx+0x30u))));
  // 0x5cc0a1: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x5cc0a7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x5cc0a9: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cc0ac: jnp 0x5cc0b6
  if (!pf) goto L_005cc0b6;
  // 0x5cc0ae: fstp st(0)
  ST(0)=ST(0); FPOP();
  // 0x5cc0b0: fld dword ptr [ecx + 0x64]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx+0x64u))));
  // 0x5cc0b3: fdiv dword ptr [ebx + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x30u))); ST(0)=ST(0)/v; }
L_005cc0b6:;
  // 0x5cc0b6: fld dword ptr [ecx]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x5cc0b8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5cc0b9: fsub dword ptr [ecx + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xd0u))); ST(0)=ST(0)-v; }
  // 0x5cc0bf: lea ebp, [ebx + 0x10]
  ebp=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x5cc0c2: fld dword ptr [ecx + 4]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x5cc0c5: fsub dword ptr [ecx + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xd4u))); ST(0)=ST(0)-v; }
  // 0x5cc0cb: fld dword ptr [ecx + 8]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x5cc0ce: fsub dword ptr [ecx + 0xd8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xd8u))); ST(0)=ST(0)-v; }
  // 0x5cc0d4: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)ST(0))); FPOP();
  // 0x5cc0d8: fld dword ptr [ecx + 0xc]
  FPUSH((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x5cc0db: fsub dword ptr [ecx + 0xdc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xdcu))); ST(0)=ST(0)-v; }
  // 0x5cc0e1: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)ST(0))); FPOP();
  // 0x5cc0e5: fxch st(1)
  { double v=ST(0); ST(0)=ST(1); ST(1)=v; }
  // 0x5cc0e7: fadd dword ptr [ebp]
  { double v=(double)rt_f32(R32((uint32_t)(ebp))); ST(0)=ST(0)+v; }
  // 0x5cc0ea: fstp dword ptr [ebp]
  W32((uint32_t)(ebp), rt_u32f((float)ST(0))); FPOP();
  // 0x5cc0ed: fadd dword ptr [ebp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x4u))); ST(0)=ST(0)+v; }
  // 0x5cc0f0: fstp dword ptr [ebp + 4]
  W32((uint32_t)(ebp+0x4u), rt_u32f((float)ST(0))); FPOP();
  // 0x5cc0f3: fld dword ptr [esp + 0x28]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x5cc0f7: fadd dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); ST(0)=ST(0)+v; }
  // 0x5cc0fa: fstp dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)ST(0))); FPOP();
  // 0x5cc0fd: fld dword ptr [esp + 0x2c]
  FPUSH((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x5cc101: fadd dword ptr [ebp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xcu))); ST(0)=ST(0)+v; }
  // 0x5cc104: fstp dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)ST(0))); FPOP();
  // 0x5cc107: fmul dword ptr [ebx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x14u))); ST(0)=ST(0)*v; }
  // 0x5cc10a: fstp dword ptr [ebx + 0x14]
  W32((uint32_t)(ebx+0x14u), rt_u32f((float)ST(0))); FPOP();
  // 0x5cc10d: mov eax, dword ptr [ecx + 0x64]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x64u)));
  // 0x5cc110: mov dword ptr [ebx + 0x30], eax
  W32((uint32_t)(ebx+0x30u),eax);
  // 0x5cc113: cmp dword ptr [esp + 0x10], edi
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cc117: jbe 0x5cc1fe
  if ((fa<=fb)) goto L_005cc1fe;
  // 0x5cc11d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005cc120:;
  // 0x5cc120: fld dword ptr [esi + 0xc]
  FPUSH((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5cc123: fcomp dword ptr [esi + edi*4 + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esi+edi*4u+0x30u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x5cc127: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x5cc129: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cc12c: jne 0x5cc1f1
  if ((fr!=0)) goto L_005cc1f1;
  // 0x5cc132: fld dword ptr [esi + 0xc]
  FPUSH((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5cc135: fsub dword ptr [esi + edi*4 + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esi+edi*4u+0x30u))); ST(0)=ST(0)-v; }
  // 0x5cc139: fdiv dword ptr [edi*4 + 0x71c440]
  { double v=(double)rt_f32(R32((uint32_t)(edi*4u+0x71c440u))); ST(0)=ST(0)/v; }
  // 0x5cc140: call 0x662c40
  esp-=4; W32(esp,0x5cc145u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cc145: fld dword ptr [edi*4 + 0x71c430]
  FPUSH((double)rt_f32(R32((uint32_t)(edi*4u+0x71c430u))));
  // 0x5cc14c: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5cc150: movzx eax, word ptr [esi + edi*2 + 0x38]
  eax=(uint32_t)(R16((uint32_t)(esi+edi*2u+0x38u)));
  // 0x5cc155: mov dword ptr [esp + 0x44], 1
  W32((uint32_t)(esp+0x44u),0x1u);
  // 0x5cc15d: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x5cc161: call 0x662c40
  esp-=4; W32(esp,0x5cc166u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cc166: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5cc168: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5cc16c: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5cc170: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5cc171: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cc172: sub ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5cc174: call 0x678050
  esp-=4; W32(esp,0x5cc179u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cc179: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5cc17d: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5cc180: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cc181: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5cc185: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc186: call 0x678050
  esp-=4; W32(esp,0x5cc18bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cc18b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cc18e: cmp edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cc191: jne 0x5cc1ab
  if ((fa!=fb)) goto L_005cc1ab;
  // 0x5cc193: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x5cc19b: mov dword ptr [esp + 0x24], 0xc3fa0000
  W32((uint32_t)(esp+0x24u),0xc3fa0000u);
  // 0x5cc1a3: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
L_005cc1ab:;
  // 0x5cc1ab: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cc1ad: jbe 0x5cc1f1
  if ((fr==0)) goto L_005cc1f1;
  // 0x5cc1af: cmp ebx, 1
  { uint32_t a=ebx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cc1b2: jb 0x5cc1c3
  if ((fa<fb)) goto L_005cc1c3;
  // 0x5cc1b4: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5cc1b8: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cc1bb: jbe 0x5cc1c9
  if ((fa<=fb)) goto L_005cc1c9;
  // 0x5cc1bd: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x5cc1c1: mov ebx, eax
  ebx=(uint32_t)(eax);
L_005cc1c3:;
  // 0x5cc1c3: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cc1c5: jbe 0x5cc1f1
  if ((fr==0)) goto L_005cc1f1;
  // 0x5cc1c7: jmp 0x5cc1cd
  goto L_005cc1cd;
L_005cc1c9:;
  // 0x5cc1c9: mov ebx, dword ptr [esp + 0x44]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
L_005cc1cd:;
  // 0x5cc1cd: mov dword ptr [esp + 0x44], ebx
  W32((uint32_t)(esp+0x44u),ebx);
L_005cc1d1:;
  // 0x5cc1d1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cc1d2: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5cc1d6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cc1d7: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5cc1db: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cc1dc: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x5cc1de: call 0x5cbd70
  esp-=4; W32(esp,0x5cc1e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cbd70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cc1e3: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x5cc1e7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cc1ea: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cc1eb: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x5cc1ef: jne 0x5cc1d1
  if (!zf) goto L_005cc1d1;
L_005cc1f1:;
  // 0x5cc1f1: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5cc1f5: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5cc1f6: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cc1f8: jb 0x5cc120
  if ((fa<fb)) goto L_005cc120;
L_005cc1fe:;
  // 0x5cc1fe: fld dword ptr [esi + 0xc]
  FPUSH((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5cc201: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cc202: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, ST(0), v); FPOP(); }
  // 0x5cc208: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw(c))&0xffffu);
  // 0x5cc20a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cc20d: jne 0x5cc220
  if ((fr!=0)) goto L_005cc220;
  // 0x5cc20f: mov dword ptr [esi + 8], 2
  W32((uint32_t)(esi+0x8u),0x2u);
  // 0x5cc216: jmp 0x5cc220
  goto L_005cc220;
L_005cc218:;
  // 0x5cc218: call 0x5cbc40
  esp-=4; W32(esp,0x5cc21du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cbc40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cc21d: inc dword ptr [esi + 8]
  { uint32_t r=(R32((uint32_t)(esi+0x8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x8u),r); }
L_005cc220:;
  // 0x5cc220: fld dword ptr [esi + 0xc]
  FPUSH((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5cc223: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5cc227: fadd dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); ST(0)=ST(0)+v; }
  // 0x5cc22d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cc22e: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)ST(0))); FPOP();
  // 0x5cc231: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cc232: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cc233: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cc236: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cc250(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cc250: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cc253: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cc254: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5cc255: mov ebp, dword ptr [esp + 0x4c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5cc259: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cc25a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cc25b: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5cc25d: call 0x4e9a90
  esp-=4; W32(esp,0x5cc262u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9a90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cc262: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5cc264: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5cc268: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5cc26a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cc26c: jbe 0x5cc2ff
  if ((fr==0)) goto L_005cc2ff;
L_005cc272:;
  // 0x5cc272: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cc273: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5cc275: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cc276: call 0x59fea0
  esp-=4; W32(esp,0x5cc27bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059fea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cc27b: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5cc27d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cc27e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cc27f: call 0x59fee0
  esp-=4; W32(esp,0x5cc284u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059fee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cc284: mov ecx, dword ptr [ebp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x38u)));
  // 0x5cc287: mov edx, dword ptr [eax + 0x38]
  edx=(uint32_t)(R32((uint32_t)(eax+0x38u)));
  // 0x5cc28a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cc28d: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cc28f: jne 0x5cc299
  if ((fa!=fb)) goto L_005cc299;
  // 0x5cc291: mov edx, dword ptr [ebp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x3cu)));
  // 0x5cc294: cmp edx, dword ptr [eax + 0x3c]
  { uint32_t a=edx, b=R32((uint32_t)(eax+0x3cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cc297: je 0x5cc2ac
  if ((fa==fb)) goto L_005cc2ac;
L_005cc299:;
  // 0x5cc299: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x5cc29d: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5cc29e: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cc2a0: jb 0x5cc272
  if ((fa<fb)) goto L_005cc272;
  // 0x5cc2a2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cc2a3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cc2a4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cc2a5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cc2a7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cc2a8: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cc2ab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005cc2ac:;
  // 0x5cc2ac: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5cc2ae: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cc2b0: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x5cc2b4: mov ecx, 0xf
  ecx=(uint32_t)(0xfu);
  // 0x5cc2b9: lea edi, [esp + 0x14]
  edi=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5cc2bd: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5cc2bf: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x5cc2c3: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x5cc2c7: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x5cc2cb: mov dword ptr [esp + 0x14], 0xa
  W32((uint32_t)(esp+0x14u),0xau);
  // 0x5cc2d3: lea esi, [ebp + 0x10]
  esi=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x5cc2d6: mov ecx, 0xc
  ecx=(uint32_t)(0xcu);
  // 0x5cc2db: lea edi, [esp + 0x20]
  edi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5cc2df: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5cc2e1: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5cc2e5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cc2e6: mov dword ptr [esp + 0x44], eax
  W32((uint32_t)(esp+0x44u),eax);
  // 0x5cc2ea: call 0x4e9960
  esp-=4; W32(esp,0x5cc2efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cc2ef: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cc2f2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cc2f3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cc2f4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cc2f5: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5cc2fa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cc2fb: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cc2fe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005cc2ff:;
  // 0x5cc2ff: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cc300: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5cc302: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cc303: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cc304: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cc305: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cc308: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cc370(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cc370: sub esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cc373: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5cc374: mov ebp, dword ptr [esp + 0x6c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x5cc378: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5cc37b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5cc37d: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5cc37f: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x5cc384: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x5cc388: je 0x5cc4d0
  if ((fa==fb)) goto L_005cc4d0;
  // 0x5cc38e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cc38f: je 0x5cc39d
  if (zf) goto L_005cc39d;
  // 0x5cc391: mov dword ptr [ebp], ecx
  W32((uint32_t)(ebp),ecx);
  // 0x5cc394: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x5cc398: jmp 0x5cc4d6
  goto L_005cc4d6;
L_005cc39d:;
  // 0x5cc39d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cc39e: mov ebx, dword ptr [esp + 0x74]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x5cc3a2: fld dword ptr [ebx + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x20u))));
  // 0x5cc3a5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cc3a6: fadd dword ptr [ebx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x10u))); y1=y1+v; }
  // 0x5cc3a9: lea esi, [ebx + 0x10]
  esi=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x5cc3ac: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cc3ad: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x5cc3b2: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x5cc3b6: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5cc3ba: fld dword ptr [ebx + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x24u))));
  // 0x5cc3bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc3be: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x5cc3c1: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5cc3c5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cc3c6: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5cc3ca: fld dword ptr [ebx + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x28u))));
  // 0x5cc3cd: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x5cc3d0: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x5cc3d4: fld dword ptr [ebx + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x2cu))));
  // 0x5cc3d7: fadd dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1+v; }
  // 0x5cc3da: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x5cc3de: call 0x6780d0
  esp-=4; W32(esp,0x5cc3e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006780d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cc3e3: call 0x4e9a90
  esp-=4; W32(esp,0x5cc3e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9a90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cc3e8: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5cc3ea: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x5cc3ec: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cc3ed: call 0x59fe80
  esp-=4; W32(esp,0x5cc3f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059fe80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cc3f2: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x5cc3f4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cc3f5: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x5cc3f9: call 0x59fe80
  esp-=4; W32(esp,0x5cc3feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059fe80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cc3fe: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cc401: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cc403: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5cc407: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x5cc40f: jbe 0x5cc45e
  if ((fr==0)) goto L_005cc45e;
L_005cc411:;
  // 0x5cc411: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5cc415: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cc416: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x5cc418: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cc419: call 0x59fea0
  esp-=4; W32(esp,0x5cc41eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059fea0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cc41e: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5cc420: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5cc421: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cc422: call 0x59fee0
  esp-=4; W32(esp,0x5cc427u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059fee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cc427: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5cc428: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cc429: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x5cc42d: call 0x59ff10
  esp-=4; W32(esp,0x5cc432u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059ff10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cc432: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x5cc436: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5cc43a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cc43b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cc43c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc43d: call 0x4bcb10
  esp-=4; W32(esp,0x5cc442u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcb10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cc442: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cc445: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cc447: jne 0x5cc47d
  if ((fr!=0)) goto L_005cc47d;
  // 0x5cc449: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5cc44d: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5cc451: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cc452: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cc454: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5cc458: jb 0x5cc411
  if ((fa<fb)) goto L_005cc411;
  // 0x5cc45a: mov ebp, dword ptr [esp + 0x78]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x78u)));
L_005cc45e:;
  // 0x5cc45e: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5cc462: push 0xbf800000
  { uint32_t v=0xbf800000u; esp-=4; W32(esp,v); }
  // 0x5cc467: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cc468: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cc469: call 0x5cc250
  esp-=4; W32(esp,0x5cc46eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005cc250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cc46e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cc471: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cc472: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cc473: mov dword ptr [ebp + 8], 2
  W32((uint32_t)(ebp+0x8u),0x2u);
  // 0x5cc47a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cc47b: jmp 0x5cc4d6
  goto L_005cc4d6;
L_005cc47d:;
  // 0x5cc47d: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5cc47f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cc481: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x5cc485: mov ecx, 0xf
  ecx=(uint32_t)(0xfu);
  // 0x5cc48a: lea edi, [esp + 0x38]
  edi=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5cc48e: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5cc490: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x5cc494: mov dword ptr [esp + 0x3c], edx
  W32((uint32_t)(esp+0x3cu),edx);
  // 0x5cc498: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x5cc49c: mov dword ptr [esp + 0x38], 0xa
  W32((uint32_t)(esp+0x38u),0xau);
  // 0x5cc4a4: mov ecx, 0xc
  ecx=(uint32_t)(0xcu);
  // 0x5cc4a9: lea edi, [esp + 0x44]
  edi=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5cc4ad: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5cc4af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc4b0: mov dword ptr [esp + 0x68], 0x40a00000
  W32((uint32_t)(esp+0x68u),0x40a00000u);
  // 0x5cc4b8: call 0x4e9960
  esp-=4; W32(esp,0x5cc4bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e9960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cc4bd: mov ebp, dword ptr [esp + 0x7c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x5cc4c1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cc4c4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cc4c5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cc4c6: mov dword ptr [ebp + 8], 2
  W32((uint32_t)(ebp+0x8u),0x2u);
  // 0x5cc4cd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cc4ce: jmp 0x5cc4d6
  goto L_005cc4d6;
L_005cc4d0:;
  // 0x5cc4d0: mov dword ptr [ebp + 0xc], ecx
  W32((uint32_t)(ebp+0xcu),ecx);
  // 0x5cc4d3: mov dword ptr [ebp + 8], edx
  W32((uint32_t)(ebp+0x8u),edx);
L_005cc4d6:;
  // 0x5cc4d6: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x5cc4d9: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5cc4dd: fadd dword ptr [0x697328]
  { double v=(double)rt_f32(R32((uint32_t)(0x697328u))); y1=y1+v; }
  // 0x5cc4e3: fstp dword ptr [ebp + 0xc]
  W32((uint32_t)(ebp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5cc4e6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cc4e7: add esp, 0x64
  { uint32_t a=esp, b=0x64u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cc4ea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005cc4f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cc4f0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5cc4f4: mov eax, dword ptr [eax*4 + 0xbcb550]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0xbcb550u)));
  // 0x5cc4fb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cc510(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cc510: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cc511: mov esi, 0xbcb550
  esi=(uint32_t)(0xbcb550u);
L_005cc516:;
  // 0x5cc516: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5cc518: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cc51a: je 0x5cc528
  if ((fr==0)) goto L_005cc528;
  // 0x5cc51c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc51e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc51f: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x5cc522u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cc522: mov dword ptr [esi], 0
  W32((uint32_t)(esi),0x0u);
L_005cc528:;
  // 0x5cc528: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5cc52b: cmp esi, 0xbcb558
  { uint32_t a=esi, b=0xbcb558u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cc531: jl 0x5cc516
  if (((int32_t)fa<(int32_t)fb)) goto L_005cc516;
  // 0x5cc533: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cc534: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cc570(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cc570: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cc571: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cc576: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc578: push 0xbcb558
  { uint32_t v=0xbcb558u; esp-=4; W32(esp,v); }
  // 0x5cc57d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc57e: call dword ptr [ecx + 0x80]
  { uint32_t t=R32((uint32_t)(ecx+0x80u)); esp-=4; W32(esp,0x5cc584u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cc584: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cc589: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc58b: push 0xbcb54c
  { uint32_t v=0xbcb54cu; esp-=4; W32(esp,v); }
  // 0x5cc590: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc591: call dword ptr [edx + 0x84]
  { uint32_t t=R32((uint32_t)(edx+0x84u)); esp-=4; W32(esp,0x5cc597u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cc597: mov eax, dword ptr [0xbcb544]
  eax=(uint32_t)(R32((uint32_t)(0xbcb544u)));
  // 0x5cc59c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cc59e: je 0x5cc5b0
  if ((fr==0)) goto L_005cc5b0;
  // 0x5cc5a0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc5a2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc5a3: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x5cc5a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cc5a6: mov dword ptr [0xbcb544], 0
  W32((uint32_t)(0xbcb544u),0x0u);
L_005cc5b0:;
  // 0x5cc5b0: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cc5b5: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc5b7: push 0xbcb544
  { uint32_t v=0xbcb544u; esp-=4; W32(esp,v); }
  // 0x5cc5bc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cc5be: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x5cc5c0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5cc5c2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5cc5c4: push 0x3e
  { uint32_t v=0x3eu; esp-=4; W32(esp,v); }
  // 0x5cc5c6: push 0x3e
  { uint32_t v=0x3eu; esp-=4; W32(esp,v); }
  // 0x5cc5c8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc5c9: call dword ptr [edx + 0x50]
  { uint32_t t=R32((uint32_t)(edx+0x50u)); esp-=4; W32(esp,0x5cc5ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cc5cc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cc5ce: jl 0x5cc602
  if ((((fr>>31)&1u))) goto L_005cc602;
  // 0x5cc5d0: mov eax, dword ptr [0xbcb544]
  eax=(uint32_t)(R32((uint32_t)(0xbcb544u)));
  // 0x5cc5d5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc5d7: lea edx, [esp]
  edx=(uint32_t)((uint32_t)(esp));
  // 0x5cc5db: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cc5dc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cc5de: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc5df: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x5cc5e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cc5e2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cc5e4: jl 0x5cc602
  if ((((fr>>31)&1u))) goto L_005cc602;
  // 0x5cc5e6: mov edx, dword ptr [esp]
  edx=(uint32_t)(R32((uint32_t)(esp)));
  // 0x5cc5ea: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cc5ef: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc5f1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cc5f3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cc5f4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc5f5: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x5cc5f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cc5f8: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x5cc5fc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc5fe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc5ff: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x5cc602u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_005cc602:;
  // 0x5cc602: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5cc603: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cc6d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cc6d0: sub esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cc6d3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cc6d4: mov eax, 0xff000000
  eax=(uint32_t)(0xff000000u);
  // 0x5cc6d9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cc6da: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5cc6dc: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x5cc6e4: mov dword ptr [esp + 0x10], 0x42740000
  W32((uint32_t)(esp+0x10u),0x42740000u);
  // 0x5cc6ec: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5cc6f4: mov dword ptr [esp + 0x18], 0x3f800000
  W32((uint32_t)(esp+0x18u),0x3f800000u);
  // 0x5cc6fc: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5cc700: mov dword ptr [esp + 0x20], 0x3f408000
  W32((uint32_t)(esp+0x20u),0x3f408000u);
  // 0x5cc708: mov dword ptr [esp + 0x24], 0x3b000000
  W32((uint32_t)(esp+0x24u),0x3b000000u);
  // 0x5cc710: mov dword ptr [esp + 0x28], 0x42740000
  W32((uint32_t)(esp+0x28u),0x42740000u);
  // 0x5cc718: mov dword ptr [esp + 0x2c], 0x42740000
  W32((uint32_t)(esp+0x2cu),0x42740000u);
  // 0x5cc720: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x5cc728: mov dword ptr [esp + 0x34], 0x3f800000
  W32((uint32_t)(esp+0x34u),0x3f800000u);
  // 0x5cc730: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x5cc734: mov dword ptr [esp + 0x3c], 0x3f5f8000
  W32((uint32_t)(esp+0x3cu),0x3f5f8000u);
  // 0x5cc73c: mov dword ptr [esp + 0x40], 0x3b000000
  W32((uint32_t)(esp+0x40u),0x3b000000u);
  // 0x5cc744: mov dword ptr [esp + 0x44], 0
  W32((uint32_t)(esp+0x44u),0x0u);
  // 0x5cc74c: mov dword ptr [esp + 0x48], 0
  W32((uint32_t)(esp+0x48u),0x0u);
  // 0x5cc754: mov dword ptr [esp + 0x4c], 0
  W32((uint32_t)(esp+0x4cu),0x0u);
  // 0x5cc75c: mov dword ptr [esp + 0x50], 0x3f800000
  W32((uint32_t)(esp+0x50u),0x3f800000u);
  // 0x5cc764: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
  // 0x5cc768: mov dword ptr [esp + 0x58], 0x3f408000
  W32((uint32_t)(esp+0x58u),0x3f408000u);
  // 0x5cc770: mov dword ptr [esp + 0x5c], 0x3dfc0000
  W32((uint32_t)(esp+0x5cu),0x3dfc0000u);
  // 0x5cc778: mov dword ptr [esp + 0x60], 0x42740000
  W32((uint32_t)(esp+0x60u),0x42740000u);
  // 0x5cc780: mov dword ptr [esp + 0x64], 0
  W32((uint32_t)(esp+0x64u),0x0u);
  // 0x5cc788: mov dword ptr [esp + 0x68], 0
  W32((uint32_t)(esp+0x68u),0x0u);
  // 0x5cc790: mov dword ptr [esp + 0x6c], 0x3f800000
  W32((uint32_t)(esp+0x6cu),0x3f800000u);
  // 0x5cc798: mov dword ptr [esp + 0x70], eax
  W32((uint32_t)(esp+0x70u),eax);
  // 0x5cc79c: mov dword ptr [esp + 0x74], 0x3f5f8000
  W32((uint32_t)(esp+0x74u),0x3f5f8000u);
  // 0x5cc7a4: mov dword ptr [esp + 0x78], 0x3dfc0000
  W32((uint32_t)(esp+0x78u),0x3dfc0000u);
  // 0x5cc7ac: call 0x413570
  esp-=4; W32(esp,0x5cc7b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cc7b1: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5cc7b3: call 0x413570
  esp-=4; W32(esp,0x5cc7b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cc7b8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cc7bd: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc7bf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cc7c2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5cc7c4: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5cc7c6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc7c7: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5cc7cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cc7cd: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cc7d2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc7d4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cc7d6: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5cc7d8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc7d9: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5cc7dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cc7df: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cc7e4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc7e6: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5cc7e8: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5cc7ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc7eb: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5cc7f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cc7f1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cc7f6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc7f8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5cc7fa: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5cc7fc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc7fd: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5cc803u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cc803: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cc808: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc80a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cc80c: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5cc80e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc80f: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5cc815u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cc815: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cc81a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc81c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cc81e: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5cc820: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc821: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5cc827u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cc827: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cc82c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc82e: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5cc830: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x5cc835: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc836: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5cc83cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cc83c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cc841: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc843: push 0x144
  { uint32_t v=0x144u; esp-=4; W32(esp,v); }
  // 0x5cc848: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc849: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x5cc84fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cc84f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cc851: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5cc853: call 0x5f6390
  esp-=4; W32(esp,0x5cc858u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6390(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cc858: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cc85a: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5cc85c: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5cc85e: call 0x5f63c0
  esp-=4; W32(esp,0x5cc863u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f63c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cc863: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cc866: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cc867: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5cc869: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cc86e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc870: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cc872: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc873: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x5cc879u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cc879: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cc87b: je 0x5cc88c
  if ((fr==0)) goto L_005cc88c;
  // 0x5cc87d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cc882: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc884: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cc885: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc886: call dword ptr [edx + 0x110]
  { uint32_t t=R32((uint32_t)(edx+0x110u)); esp-=4; W32(esp,0x5cc88cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_005cc88c:;
  // 0x5cc88c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cc891: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc893: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x5cc895: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5cc899: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cc89a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5cc89c: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5cc89e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc89f: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x5cc8a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cc8a5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cc8aa: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc8ac: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5cc8ae: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5cc8b0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc8b1: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5cc8b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cc8b7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cc8bc: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc8be: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5cc8c0: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5cc8c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc8c3: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5cc8c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cc8c9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cc8ce: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc8d0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cc8d2: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5cc8d4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc8d5: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5cc8dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cc8db: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cc8e0: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc8e2: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5cc8e4: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x5cc8e9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc8ea: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5cc8f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cc8f0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5cc8f2: call 0x413570
  esp-=4; W32(esp,0x5cc8f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cc8f7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cc8fa: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cc8fb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cc8fc: add esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cc8ff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cc900(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cc900: sub esp, 0x78
  { uint32_t a=esp, b=0x78u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cc903: fld dword ptr [esp + 0x80]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x80u))));
  // 0x5cc90a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cc90b: fmul dword ptr [0x694c94]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c94u))); y1=y1*v; }
  // 0x5cc911: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cc912: call 0x662c40
  esp-=4; W32(esp,0x5cc917u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cc917: fld dword ptr [esp + 0x88]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x88u))));
  // 0x5cc91e: fmul dword ptr [0x68ed1c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed1cu))); y1=y1*v; }
  // 0x5cc924: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5cc926: or esi, 0xffffff00
  { uint32_t r=esi|0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5cc92c: shl esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5cc92f: call 0x662c40
  esp-=4; W32(esp,0x5cc934u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cc934: fld dword ptr [esp + 0x88]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x88u))));
  // 0x5cc93b: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x5cc941: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cc946: or esi, eax
  { uint32_t r=esi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5cc948: shl esi, 8
  { uint32_t n=0x8u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x5cc94b: call 0x662c40
  esp-=4; W32(esp,0x5cc950u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cc950: and eax, 0xff
  { uint32_t r=eax&0xffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cc955: or esi, eax
  { uint32_t r=esi|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5cc957: mov eax, dword ptr [esp + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x5cc95e: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x5cc960: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5cc962: fsub dword ptr [esp + 0x90]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x90u))); y1=y1-v; }
  // 0x5cc969: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x5cc971: mov dword ptr [esp + 0x20], 0x3f800000
  W32((uint32_t)(esp+0x20u),0x3f800000u);
  // 0x5cc979: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x5cc97d: fsub dword ptr [0x71c448]
  { double v=(double)rt_f32(R32((uint32_t)(0x71c448u))); y1=y1-v; }
  // 0x5cc983: mov dword ptr [esp + 0x28], 0x3f708000
  W32((uint32_t)(esp+0x28u),0x3f708000u);
  // 0x5cc98b: mov dword ptr [esp + 0x2c], 0x3e810000
  W32((uint32_t)(esp+0x2cu),0x3e810000u);
  // 0x5cc993: mov dword ptr [esp + 0x38], 0
  W32((uint32_t)(esp+0x38u),0x0u);
  // 0x5cc99b: fmul qword ptr [0x6979e8]
  { double v=rt_f64(R64((uint32_t)(0x6979e8u))); y1=y1*v; }
  // 0x5cc9a1: mov dword ptr [esp + 0x3c], 0x3f800000
  W32((uint32_t)(esp+0x3cu),0x3f800000u);
  // 0x5cc9a9: mov dword ptr [esp + 0x40], esi
  W32((uint32_t)(esp+0x40u),esi);
  // 0x5cc9ad: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1));
  // 0x5cc9b1: mov dword ptr [esp + 0x44], 0x3f708000
  W32((uint32_t)(esp+0x44u),0x3f708000u);
  // 0x5cc9b9: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x5cc9bc: mov dword ptr [esp + 0x48], 0x3ebc0000
  W32((uint32_t)(esp+0x48u),0x3ebc0000u);
  // 0x5cc9c4: fsub dword ptr [esp + 0x94]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x94u))); y2=y2-v; }
  // 0x5cc9cb: mov dword ptr [esp + 0x54], 0
  W32((uint32_t)(esp+0x54u),0x0u);
  // 0x5cc9d3: mov dword ptr [esp + 0x58], 0x3f800000
  W32((uint32_t)(esp+0x58u),0x3f800000u);
  // 0x5cc9db: mov dword ptr [esp + 0x5c], esi
  W32((uint32_t)(esp+0x5cu),esi);
  // 0x5cc9df: fsub dword ptr [0x71c44c]
  { double v=(double)rt_f32(R32((uint32_t)(0x71c44cu))); y2=y2-v; }
  // 0x5cc9e5: mov dword ptr [esp + 0x60], 0x3f7f8000
  W32((uint32_t)(esp+0x60u),0x3f7f8000u);
  // 0x5cc9ed: mov dword ptr [esp + 0x64], 0x3e810000
  W32((uint32_t)(esp+0x64u),0x3e810000u);
  // 0x5cc9f5: mov dword ptr [esp + 0x70], 0
  W32((uint32_t)(esp+0x70u),0x0u);
  // 0x5cc9fd: fmul qword ptr [0x6979e0]
  { double v=rt_f64(R64((uint32_t)(0x6979e0u))); y2=y2*v; }
  // 0x5cca03: mov dword ptr [esp + 0x74], 0x3f800000
  W32((uint32_t)(esp+0x74u),0x3f800000u);
  // 0x5cca0b: mov dword ptr [esp + 0x78], esi
  W32((uint32_t)(esp+0x78u),esi);
  // 0x5cca0f: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2));
  // 0x5cca13: mov dword ptr [esp + 0x7c], 0x3f7f8000
  W32((uint32_t)(esp+0x7cu),0x3f7f8000u);
  // 0x5cca1b: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5cca1d: mov dword ptr [esp + 0x80], 0x3ebc0000
  W32((uint32_t)(esp+0x80u),0x3ebc0000u);
  // 0x5cca28: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x5cca2c: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x5cca2f: fsub dword ptr [0x71c44c]
  { double v=(double)rt_f32(R32((uint32_t)(0x71c44cu))); y2=y2-v; }
  // 0x5cca35: fmul qword ptr [0x6979e0]
  { double v=rt_f64(R64((uint32_t)(0x6979e0u))); y2=y2*v; }
  // 0x5cca3b: fsub qword ptr [0x68f100]
  { double v=rt_f64(R64((uint32_t)(0x68f100u))); y2=y2-v; }
  // 0x5cca41: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2));
  // 0x5cca45: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5cca49: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x5cca4d: fld dword ptr [esp + 0x90]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x90u))));
  // 0x5cca54: mov dword ptr [esp + 0x6c], ecx
  W32((uint32_t)(esp+0x6cu),ecx);
  // 0x5cca58: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2+v; }
  // 0x5cca5a: fsub dword ptr [0x71c448]
  { double v=(double)rt_f32(R32((uint32_t)(0x71c448u))); y2=y2-v; }
  // 0x5cca60: fmul qword ptr [0x6979e8]
  { double v=rt_f64(R64((uint32_t)(0x6979e8u))); y2=y2*v; }
  // 0x5cca66: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2));
  // 0x5cca6a: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5cca6e: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y2)); (void)0;
  // 0x5cca72: mov dword ptr [esp + 0x68], eax
  W32((uint32_t)(esp+0x68u),eax);
  // 0x5cca76: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x5cca7a: call 0x413570
  esp-=4; W32(esp,0x5cca7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cca7f: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5cca81: call 0x413570
  esp-=4; W32(esp,0x5cca86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cca86: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cca8b: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cca8d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cca90: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5cca92: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5cca94: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cca95: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5cca9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5cca9b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5ccaa0: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ccaa2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ccaa4: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5ccaa6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ccaa7: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5ccaadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5ccaad: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5ccab2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ccab4: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5ccab6: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5ccab8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ccab9: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5ccabfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5ccabf: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5ccac4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ccac6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ccac8: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5ccaca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ccacb: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5ccad1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5ccad1: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5ccad6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ccad8: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5ccada: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x5ccadf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ccae0: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5ccae6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5ccae6: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5ccaeb: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ccaed: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ccaef: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5ccaf1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ccaf2: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5ccaf8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5ccaf8: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5ccafd: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ccaff: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ccb01: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5ccb03: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ccb04: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5ccb0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5ccb0a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5ccb0f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ccb11: push 0x144
  { uint32_t v=0x144u; esp-=4; W32(esp,v); }
  // 0x5ccb16: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ccb17: call dword ptr [ecx + 0x130]
  { uint32_t t=R32((uint32_t)(ecx+0x130u)); esp-=4; W32(esp,0x5ccb1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5ccb1d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ccb1f: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5ccb21: call 0x5f6390
  esp-=4; W32(esp,0x5ccb26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f6390(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ccb26: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ccb28: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5ccb2a: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5ccb2c: call 0x5f63c0
  esp-=4; W32(esp,0x5ccb31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f63c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ccb31: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ccb34: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ccb35: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5ccb37: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5ccb3c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ccb3e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ccb40: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ccb41: call dword ptr [edx + 0xf4]
  { uint32_t t=R32((uint32_t)(edx+0xf4u)); esp-=4; W32(esp,0x5ccb47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5ccb47: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ccb49: je 0x5ccb5a
  if ((fr==0)) goto L_005ccb5a;
  // 0x5ccb4b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5ccb50: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ccb52: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ccb53: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ccb54: call dword ptr [ecx + 0x110]
  { uint32_t t=R32((uint32_t)(ecx+0x110u)); esp-=4; W32(esp,0x5ccb5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
L_005ccb5a:;
  // 0x5ccb5a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5ccb5f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ccb61: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x5ccb63: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5ccb67: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ccb68: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ccb6a: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5ccb6c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ccb6d: call dword ptr [edx + 0x120]
  { uint32_t t=R32((uint32_t)(edx+0x120u)); esp-=4; W32(esp,0x5ccb73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5ccb73: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5ccb78: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ccb7a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ccb7c: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5ccb7e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ccb7f: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5ccb85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5ccb85: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5ccb8a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ccb8c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ccb8e: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5ccb90: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ccb91: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5ccb97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5ccb97: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5ccb9c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ccb9e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ccba0: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5ccba2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ccba3: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5ccba9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5ccba9: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5ccbae: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ccbb0: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5ccbb2: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x5ccbb7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ccbb8: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5ccbbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5ccbbe: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ccbc0: call 0x413570
  esp-=4; W32(esp,0x5ccbc5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ccbc5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ccbc8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ccbc9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ccbca: add esp, 0x78
  { uint32_t a=esp, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ccbcd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005cce00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cce00: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cce01: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cce06: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cce08: push 0xbcb558
  { uint32_t v=0xbcb558u; esp-=4; W32(esp,v); }
  // 0x5cce0d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cce0e: call dword ptr [ecx + 0x80]
  { uint32_t t=R32((uint32_t)(ecx+0x80u)); esp-=4; W32(esp,0x5cce14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cce14: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cce19: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cce1b: push 0xbcb54c
  { uint32_t v=0xbcb54cu; esp-=4; W32(esp,v); }
  // 0x5cce20: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cce21: call dword ptr [edx + 0x84]
  { uint32_t t=R32((uint32_t)(edx+0x84u)); esp-=4; W32(esp,0x5cce27u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cce27: mov eax, dword ptr [0xbcb548]
  eax=(uint32_t)(R32((uint32_t)(0xbcb548u)));
  // 0x5cce2c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cce2e: je 0x5cce40
  if ((fr==0)) goto L_005cce40;
  // 0x5cce30: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cce32: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cce33: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x5cce36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cce36: mov dword ptr [0xbcb548], 0
  W32((uint32_t)(0xbcb548u),0x0u);
L_005cce40:;
  // 0x5cce40: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cce45: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cce47: push 0xbcb548
  { uint32_t v=0xbcb548u; esp-=4; W32(esp,v); }
  // 0x5cce4c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cce4e: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x5cce50: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5cce52: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5cce54: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x5cce56: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x5cce58: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cce59: call dword ptr [edx + 0x50]
  { uint32_t t=R32((uint32_t)(edx+0x50u)); esp-=4; W32(esp,0x5cce5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cce5c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cce5e: jl 0x5cce92
  if ((((fr>>31)&1u))) goto L_005cce92;
  // 0x5cce60: mov eax, dword ptr [0xbcb548]
  eax=(uint32_t)(R32((uint32_t)(0xbcb548u)));
  // 0x5cce65: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cce67: lea edx, [esp]
  edx=(uint32_t)((uint32_t)(esp));
  // 0x5cce6b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cce6c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cce6e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cce6f: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x5cce72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cce72: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cce74: jl 0x5cce92
  if ((((fr>>31)&1u))) goto L_005cce92;
  // 0x5cce76: mov edx, dword ptr [esp]
  edx=(uint32_t)(R32((uint32_t)(esp)));
  // 0x5cce7a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cce7f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cce81: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cce83: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cce84: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cce85: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x5cce88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cce88: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x5cce8c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cce8e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cce8f: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x5cce92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_005cce92:;
  // 0x5cce92: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5cce93: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ccea0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_005ccea0;
L_005cc540:;
  // 0x5cc540: mov edx, dword ptr [0xbcb54c]
  edx=(uint32_t)(R32((uint32_t)(0xbcb54cu)));
  // 0x5cc546: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cc54b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc54d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cc54e: mov edx, dword ptr [0xbcb558]
  edx=(uint32_t)(R32((uint32_t)(0xbcb558u)));
  // 0x5cc554: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cc555: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc556: call dword ptr [ecx + 0x7c]
  { uint32_t t=R32((uint32_t)(ecx+0x7cu)); esp-=4; W32(esp,0x5cc559u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cc559: mov eax, dword ptr [0xbcb558]
  eax=(uint32_t)(R32((uint32_t)(0xbcb558u)));
  // 0x5cc55e: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc560: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc561: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x5cc564u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cc564: mov eax, dword ptr [0xbcb54c]
  eax=(uint32_t)(R32((uint32_t)(0xbcb54cu)));
  // 0x5cc569: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cc56b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cc56c: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x5cc56fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cc56f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ccea0:;
  // 0x5ccea0: mov eax, dword ptr [0xbcb554]
  eax=(uint32_t)(R32((uint32_t)(0xbcb554u)));
  // 0x5ccea5: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ccea8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cceaa: je 0x5ccebc
  if ((fr==0)) goto L_005ccebc;
  // 0x5cceac: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cceae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cceaf: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x5cceb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cceb2: mov dword ptr [0xbcb554], 0
  W32((uint32_t)(0xbcb554u),0x0u);
L_005ccebc:;
  // 0x5ccebc: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5ccec1: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ccec3: push 0xbcb554
  { uint32_t v=0xbcb554u; esp-=4; W32(esp,v); }
  // 0x5ccec8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5cceca: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x5ccecc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ccece: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5cced0: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x5cced2: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x5cced4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cced5: call dword ptr [edx + 0x50]
  { uint32_t t=R32((uint32_t)(edx+0x50u)); esp-=4; W32(esp,0x5cced8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cced8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cceda: jl 0x5ccf58
  if ((((fr>>31)&1u))) goto L_005ccf58;
  // 0x5ccedc: mov eax, dword ptr [0xbcb554]
  eax=(uint32_t)(R32((uint32_t)(0xbcb554u)));
  // 0x5ccee1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ccee3: lea edx, [esp + 4]
  edx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x5ccee7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ccee8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cceea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cceeb: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x5cceeeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cceee: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ccef0: jl 0x5ccf58
  if ((((fr>>31)&1u))) goto L_005ccf58;
  // 0x5ccef2: mov eax, dword ptr [0xbcb548]
  eax=(uint32_t)(R32((uint32_t)(0xbcb548u)));
  // 0x5ccef7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ccef9: lea edx, [esp]
  edx=(uint32_t)((uint32_t)(esp));
  // 0x5ccefd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ccefe: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ccf00: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ccf01: call dword ptr [ecx + 0x3c]
  { uint32_t t=R32((uint32_t)(ecx+0x3cu)); esp-=4; W32(esp,0x5ccf04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5ccf04: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ccf06: jl 0x5ccf58
  if ((((fr>>31)&1u))) goto L_005ccf58;
  // 0x5ccf08: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5ccf0c: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5ccf11: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ccf13: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ccf15: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ccf16: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5ccf1a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ccf1c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ccf1e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ccf1f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ccf20: call dword ptr [ecx + 0x70]
  { uint32_t t=R32((uint32_t)(ecx+0x70u)); esp-=4; W32(esp,0x5ccf23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5ccf23: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x5ccf27: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ccf29: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ccf2a: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x5ccf2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5ccf2d: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5ccf31: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ccf33: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ccf34: call dword ptr [edx + 8]
  { uint32_t t=R32((uint32_t)(edx+0x8u)); esp-=4; W32(esp,0x5ccf37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5ccf37: mov eax, dword ptr [0xbcb548]
  eax=(uint32_t)(R32((uint32_t)(0xbcb548u)));
  // 0x5ccf3c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ccf3e: je 0x5ccf50
  if ((fr==0)) goto L_005ccf50;
  // 0x5ccf40: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5ccf42: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ccf43: call dword ptr [ecx + 8]
  { uint32_t t=R32((uint32_t)(ecx+0x8u)); esp-=4; W32(esp,0x5ccf46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5ccf46: mov dword ptr [0xbcb548], 0
  W32((uint32_t)(0xbcb548u),0x0u);
L_005ccf50:;
  // 0x5ccf50: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ccf53: jmp 0x5cc540
  goto L_005cc540;
L_005ccf58:;
  // 0x5ccf58: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ccf5b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ccf60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ccf60: sub esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ccf63: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ccf64: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ccf67: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ccf68: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ccf6a: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x5ccf72: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x5ccf7a: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5ccf82: mov dword ptr [esp + 0x18], 0x3f800000
  W32((uint32_t)(esp+0x18u),0x3f800000u);
  // 0x5ccf8a: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5ccf8e: mov dword ptr [esp + 0x20], 0x3ec00000
  W32((uint32_t)(esp+0x20u),0x3ec00000u);
  // 0x5ccf96: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x5ccf9e: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x5ccfa6: mov dword ptr [esp + 0x2c], 0x427c0000
  W32((uint32_t)(esp+0x2cu),0x427c0000u);
  // 0x5ccfae: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x5ccfb6: mov dword ptr [esp + 0x34], 0x3f800000
  W32((uint32_t)(esp+0x34u),0x3f800000u);
  // 0x5ccfbe: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x5ccfc2: mov dword ptr [esp + 0x3c], 0x3ec00000
  W32((uint32_t)(esp+0x3cu),0x3ec00000u);
  // 0x5ccfca: mov dword ptr [esp + 0x40], 0x3dfc0000
  W32((uint32_t)(esp+0x40u),0x3dfc0000u);
  // 0x5ccfd2: mov dword ptr [esp + 0x44], 0x427c0000
  W32((uint32_t)(esp+0x44u),0x427c0000u);
  // 0x5ccfda: mov dword ptr [esp + 0x48], 0
  W32((uint32_t)(esp+0x48u),0x0u);
  // 0x5ccfe2: mov dword ptr [esp + 0x4c], 0
  W32((uint32_t)(esp+0x4cu),0x0u);
  // 0x5ccfea: mov dword ptr [esp + 0x50], 0x3f800000
  W32((uint32_t)(esp+0x50u),0x3f800000u);
  // 0x5ccff2: mov dword ptr [esp + 0x54], eax
  W32((uint32_t)(esp+0x54u),eax);
  // 0x5ccff6: mov dword ptr [esp + 0x58], 0x3eff0000
  W32((uint32_t)(esp+0x58u),0x3eff0000u);
  // 0x5ccffe: mov dword ptr [esp + 0x5c], 0
  W32((uint32_t)(esp+0x5cu),0x0u);
  // 0x5cd006: mov dword ptr [esp + 0x60], 0x427c0000
  W32((uint32_t)(esp+0x60u),0x427c0000u);
  // 0x5cd00e: mov dword ptr [esp + 0x64], 0x427c0000
  W32((uint32_t)(esp+0x64u),0x427c0000u);
  // 0x5cd016: mov dword ptr [esp + 0x68], 0
  W32((uint32_t)(esp+0x68u),0x0u);
  // 0x5cd01e: mov dword ptr [esp + 0x6c], 0x3f800000
  W32((uint32_t)(esp+0x6cu),0x3f800000u);
  // 0x5cd026: mov dword ptr [esp + 0x70], eax
  W32((uint32_t)(esp+0x70u),eax);
  // 0x5cd02a: mov dword ptr [esp + 0x74], 0x3eff0000
  W32((uint32_t)(esp+0x74u),0x3eff0000u);
  // 0x5cd032: mov dword ptr [esp + 0x78], 0x3dfc0000
  W32((uint32_t)(esp+0x78u),0x3dfc0000u);
  // 0x5cd03a: call 0x413570
  esp-=4; W32(esp,0x5cd03fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cd03f: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5cd041: call 0x413570
  esp-=4; W32(esp,0x5cd046u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cd046: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cd04b: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cd04d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cd050: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5cd052: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5cd054: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cd055: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5cd05bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cd05b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cd060: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cd062: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5cd064: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5cd066: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cd067: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5cd06du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cd06d: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cd072: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cd074: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5cd076: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x5cd078: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cd079: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5cd07fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cd07f: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cd084: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cd086: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cd088: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5cd08a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cd08b: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5cd091u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cd091: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cd096: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cd098: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cd09a: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5cd09c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cd09d: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5cd0a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cd0a3: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cd0a8: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cd0aa: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cd0ac: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5cd0ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cd0af: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5cd0b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cd0b5: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cd0ba: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cd0bc: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5cd0be: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x5cd0c3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cd0c4: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5cd0cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cd0ca: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cd0cf: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cd0d1: push 0x144
  { uint32_t v=0x144u; esp-=4; W32(esp,v); }
  // 0x5cd0d6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cd0d7: call dword ptr [edx + 0x130]
  { uint32_t t=R32((uint32_t)(edx+0x130u)); esp-=4; W32(esp,0x5cd0ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cd0dd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cd0df: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5cd0e1: call 0x5f6390
  esp-=4; W32(esp,0x5cd0e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6390(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cd0e6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cd0e8: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5cd0ea: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5cd0ec: call 0x5f63c0
  esp-=4; W32(esp,0x5cd0f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f63c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cd0f1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cd0f4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cd0f5: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5cd0f7: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cd0fc: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cd0fe: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cd100: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cd101: call dword ptr [ecx + 0xf4]
  { uint32_t t=R32((uint32_t)(ecx+0xf4u)); esp-=4; W32(esp,0x5cd107u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cd107: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cd109: je 0x5cd11a
  if ((fr==0)) goto L_005cd11a;
  // 0x5cd10b: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cd110: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cd112: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cd113: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cd114: call dword ptr [edx + 0x110]
  { uint32_t t=R32((uint32_t)(edx+0x110u)); esp-=4; W32(esp,0x5cd11au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_005cd11a:;
  // 0x5cd11a: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cd11f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cd121: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x5cd123: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5cd127: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cd128: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5cd12a: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5cd12c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cd12d: call dword ptr [ecx + 0x120]
  { uint32_t t=R32((uint32_t)(ecx+0x120u)); esp-=4; W32(esp,0x5cd133u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cd133: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cd138: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cd13a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5cd13c: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5cd13e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cd13f: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5cd145u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cd145: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cd14a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cd14c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5cd14e: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5cd150: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cd151: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5cd157u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cd157: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cd15c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cd15e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cd160: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x5cd162: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cd163: call dword ptr [ecx + 0xc8]
  { uint32_t t=R32((uint32_t)(ecx+0xc8u)); esp-=4; W32(esp,0x5cd169u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cd169: mov eax, dword ptr [0x72c610]
  eax=(uint32_t)(R32((uint32_t)(0x72c610u)));
  // 0x5cd16e: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cd170: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x5cd172: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x5cd177: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cd178: call dword ptr [edx + 0xc8]
  { uint32_t t=R32((uint32_t)(edx+0xc8u)); esp-=4; W32(esp,0x5cd17eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cd17e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5cd180: call 0x413570
  esp-=4; W32(esp,0x5cd185u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00413570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cd185: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cd188: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cd189: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cd18a: add esp, 0x70
  { uint32_t a=esp, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cd18d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cd190(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cd190: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cd192: jbe 0x5cd1d6
  if ((fr==0)) goto L_005cd1d6;
  // 0x5cd194: mov edx, dword ptr [0xbcb568]
  edx=(uint32_t)(R32((uint32_t)(0xbcb568u)));
  // 0x5cd19a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cd19b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5cd19c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cd19d: mov esi, dword ptr [0xbcb564]
  esi=(uint32_t)(R32((uint32_t)(0xbcb564u)));
  // 0x5cd1a3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cd1a4: mov edi, dword ptr [0xbcb560]
  edi=(uint32_t)(R32((uint32_t)(0xbcb560u)));
  // 0x5cd1aa: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005cd1b0:;
  // 0x5cd1b0: mov ebx, dword ptr [eax]
  ebx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cd1b2: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5cd1b6: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x5cd1b9: add ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5cd1bb: mov ebp, dword ptr [0xbcb55c]
  ebp=(uint32_t)(R32((uint32_t)(0xbcb55cu)));
  // 0x5cd1c1: mov dword ptr [ebx], ebp
  W32((uint32_t)(ebx),ebp);
  // 0x5cd1c3: mov dword ptr [ebx + 4], edi
  W32((uint32_t)(ebx+0x4u),edi);
  // 0x5cd1c6: mov dword ptr [ebx + 8], esi
  W32((uint32_t)(ebx+0x8u),esi);
  // 0x5cd1c9: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5cd1cc: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5cd1cd: mov dword ptr [ebx + 0xc], edx
  W32((uint32_t)(ebx+0xcu),edx);
  // 0x5cd1d0: jne 0x5cd1b0
  if (!zf) goto L_005cd1b0;
  // 0x5cd1d2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cd1d3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cd1d4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cd1d5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005cd1d6:;
  // 0x5cd1d6: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5cd1db: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cd1e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cd1e0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cd1e1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cd1e3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cd1e4: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5cd1e6: jbe 0x5cd2b9
  if ((fr==0)) goto L_005cd2b9;
  // 0x5cd1ec: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cd1ed: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5cd1ee: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5cd1f2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cd1f3: add ebp, 0x18
  { uint32_t a=ebp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5cd1f6: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5cd1fa: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_005cd200:;
  // 0x5cd200: mov edi, dword ptr [ebp - 0x18]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x5cd203: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5cd207: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x5cd20a: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5cd20d: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5cd20f: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5cd212: je 0x5cd2a4
  if ((fa==fb)) goto L_005cd2a4;
  // 0x5cd218: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cd219: je 0x5cd25e
  if (zf) goto L_005cd25e;
  // 0x5cd21b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cd21c: jne 0x5cd2a4
  if (!zf) goto L_005cd2a4;
  // 0x5cd222: call 0x464950
  esp-=4; W32(esp,0x5cd227u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cd227: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5cd22a: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5cd22c: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cd22e: jbe 0x5cd2a4
  if ((fr==0)) goto L_005cd2a4;
  // 0x5cd230: mov ebx, dword ptr [ebp + 4]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
L_005cd233:;
  // 0x5cd233: cmp dword ptr [ebx], eax
  { uint32_t a=R32((uint32_t)(ebx)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cd235: je 0x5cd241
  if ((fa==fb)) goto L_005cd241;
  // 0x5cd237: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5cd238: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x5cd23b: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cd23d: jb 0x5cd233
  if ((fa<fb)) goto L_005cd233;
  // 0x5cd23f: jmp 0x5cd2a4
  goto L_005cd2a4;
L_005cd241:;
  // 0x5cd241: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x5cd244: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cd246: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5cd248: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5cd24a: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5cd24d: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x5cd250: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5cd253: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x5cd256: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5cd259: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x5cd25c: jmp 0x5cd280
  goto L_005cd280;
L_005cd25e:;
  // 0x5cd25e: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x5cd261: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5cd263: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x5cd265: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5cd267: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5cd26a: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x5cd26d: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x5cd270: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5cd273: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x5cd276: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5cd279: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x5cd27c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cd27e: jne 0x5cd2a4
  if ((fr!=0)) goto L_005cd2a4;
L_005cd280:;
  // 0x5cd280: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5cd282: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5cd285: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5cd287: je 0x5cd28e
  if ((fr==0)) goto L_005cd28e;
  // 0x5cd289: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5cd28b: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_005cd28e:;
  // 0x5cd28e: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cd290: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x5cd293: je 0x5cd29a
  if ((fr==0)) goto L_005cd29a;
  // 0x5cd295: sub esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5cd297: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_005cd29a:;
  // 0x5cd29a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5cd29c: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5cd29f: imul esi, dword ptr [edi]
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)R32((uint32_t)(edi)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x5cd2a2: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_005cd2a4:;
  // 0x5cd2a4: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5cd2a8: add ebp, 0x20
  { uint32_t a=ebp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5cd2ab: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cd2ac: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5cd2b0: jne 0x5cd200
  if (!zf) goto L_005cd200;
  // 0x5cd2b6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cd2b7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cd2b8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005cd2b9:;
  // 0x5cd2b9: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5cd2bb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cd2bc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5cd2bd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cd2c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cd2c0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cd2c2: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cd2c4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5cd2c5: mov ebp, dword ptr [esp + 8]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5cd2c9: jbe 0x5cd305
  if ((fr==0)) goto L_005cd305;
  // 0x5cd2cb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cd2cc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cd2cd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cd2ce: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x5cd2d0: mov ebx, ecx
  ebx=(uint32_t)(ecx);
L_005cd2d2:;
  // 0x5cd2d2: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5cd2d4: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x5cd2d7: mov edi, dword ptr [edx + ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(edx+ebp+0x8u)));
  // 0x5cd2db: add edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5cd2dd: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cd2df: je 0x5cd2fc
  if ((fr==0)) goto L_005cd2fc;
  // 0x5cd2e1: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5cd2e4: imul ecx, dword ptr [edx]
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)R32((uint32_t)(edx)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x5cd2e7: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5cd2e9: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5cd2ec: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cd2ee: rep stosd dword ptr es:[edi], eax
  { int32_t st=c->df?-4:4; for (; ecx; ecx--) { W32(edi,eax); edi+=st; } }
  // 0x5cd2f0: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5cd2f2: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5cd2f5: rep stosb byte ptr es:[edi], al
  { int32_t st=c->df?-1:1; if (!c->df && 1==1) { memset(mb+edi, eax&0xff, ecx); edi+=ecx; ecx=0; } else for (; ecx; ecx--) { W8(edi,(eax&0xffu)); edi+=st; } }
  // 0x5cd2f7: mov eax, 1
  eax=(uint32_t)(0x1u);
L_005cd2fc:;
  // 0x5cd2fc: add esi, 0x20
  { uint32_t a=esi, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5cd2ff: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5cd300: jne 0x5cd2d2
  if (!zf) goto L_005cd2d2;
  // 0x5cd302: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cd303: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cd304: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005cd305:;
  // 0x5cd305: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cd306: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cd310(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cd310: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cd311: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5cd315: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5cd316: mov ebp, dword ptr [esp + 0x10]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5cd31a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cd31b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cd31c: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5cd320: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cd321: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5cd323: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5cd325: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5cd327: call 0x5cd190
  esp-=4; W32(esp,0x5cd32cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cd190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cd32c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cd32f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cd331: je 0x5cd356
  if ((fr==0)) goto L_005cd356;
  // 0x5cd333: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5cd337: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5cd338: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cd339: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5cd33b: call 0x5cd1e0
  esp-=4; W32(esp,0x5cd340u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cd1e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cd340: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5cd342: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cd345: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cd347: je 0x5cd356
  if ((fr==0)) goto L_005cd356;
  // 0x5cd349: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cd34a: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5cd34c: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x5cd34e: call 0x5cd2c0
  esp-=4; W32(esp,0x5cd353u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cd2c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cd353: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005cd356:;
  // 0x5cd356: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cd357: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5cd359: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cd35a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cd35b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cd35c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cd360(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cd360: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5cd364: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5cd368: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cd36a: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cd36c: jae 0x5cd384
  if ((fa>=fb)) goto L_005cd384;
  // 0x5cd36e: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5cd372: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5cd375: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cd376: mov esi, dword ptr [ecx + edx + 8]
  esi=(uint32_t)(R32((uint32_t)(ecx+edx+0x8u)));
  // 0x5cd37a: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cd37c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cd37d: je 0x5cd384
  if ((fr==0)) goto L_005cd384;
  // 0x5cd37f: mov eax, 1
  eax=(uint32_t)(0x1u);
L_005cd384:;
  // 0x5cd384: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cd410(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cd410: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cd450(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cd450: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cd460(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cd460: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cd461: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5cd465: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5cd468: mov ecx, dword ptr [eax + 0xb8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xb8u)));
  // 0x5cd46e: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x5cd471: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cd472: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cd473: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cd474: call 0x5bde00
  esp-=4; W32(esp,0x5cd479u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005bde00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cd479: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5cd47b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cd47c: call 0x5d2550
  esp-=4; W32(esp,0x5cd481u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cd481: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cd484: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cd485: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cd490(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cd490: fld dword ptr [esi + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x5cu))));
  // 0x5cd493: fcomp dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5cd499: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5cd49b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cd49e: jne 0x5cd4bb
  if ((fr!=0)) goto L_005cd4bb;
  // 0x5cd4a0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5cd4a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cd4a5: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5cd4a9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cd4aa: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cd4ab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cd4ac: call 0x4ed1b0
  esp-=4; W32(esp,0x5cd4b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cd4b1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cd4b4: mov dword ptr [esi + 0x5c], 0
  W32((uint32_t)(esi+0x5cu),0x0u);
L_005cd4bb:;
  // 0x5cd4bb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005cd500(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cd500: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5cd501: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5cd503: sub esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cd506: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cd507: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cd508: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5cd50d: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5cd512: lea edi, [ebp - 0x50]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffb0u));
  // 0x5cd515: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5cd517: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5cd51a: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x5cd51d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cd51e: lea ecx, [ebp - 0x50]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffb0u));
  // 0x5cd521: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cd522: lea edx, [ebp - 0x50]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffb0u));
  // 0x5cd525: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cd526: call 0x60c280
  esp-=4; W32(esp,0x5cd52bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cd52b: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5cd52e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cd531: lea eax, [ebp - 0x50]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffb0u));
  // 0x5cd534: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cd535: push 0x71c458
  { uint32_t v=0x71c458u; esp-=4; W32(esp,v); }
  // 0x5cd53a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cd53b: call 0x62ade0
  esp-=4; W32(esp,0x5cd540u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cd540: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x5cd542: lea eax, [ebp - 0x50]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffb0u));
  // 0x5cd545: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5cd547: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cd548: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5cd54a: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5cd54d: fadd dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1+v; }
  // 0x5cd550: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5cd553: fld dword ptr [edi + 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x5cd556: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x5cd559: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5cd55c: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x5cd55f: fadd dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1+v; }
  // 0x5cd562: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5cd565: mov ecx, dword ptr [0x71c458]
  ecx=(uint32_t)(R32((uint32_t)(0x71c458u)));
  // 0x5cd56b: fld dword ptr [0x71c45c]
  y1=((double)rt_f32(R32((uint32_t)(0x71c45cu))));
  // 0x5cd571: mov edx, dword ptr [0x71c464]
  edx=(uint32_t)(R32((uint32_t)(0x71c464u)));
  // 0x5cd577: fadd dword ptr [0x68ed18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed18u))); y1=y1+v; }
  // 0x5cd57d: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x5cd580: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x5cd583: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cd584: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x5cd587: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cd588: fld dword ptr [0x71c460]
  y1=((double)rt_f32(R32((uint32_t)(0x71c460u))));
  // 0x5cd58e: mov dword ptr [ebp - 4], edx
  W32((uint32_t)(ebp+0xfffffffcu),edx);
  // 0x5cd591: fadd dword ptr [0x691fb8]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fb8u))); y1=y1+v; }
  // 0x5cd597: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)y1)); (void)0;
  // 0x5cd59a: call 0x62ade0
  esp-=4; W32(esp,0x5cd59fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cd59f: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x5cd5a1: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1+v; }
  // 0x5cd5a3: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y1)); (void)0;
  // 0x5cd5a5: fld dword ptr [edi + 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x5cd5a8: fadd dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1+v; }
  // 0x5cd5ab: fstp dword ptr [ebx + 4]
  W32((uint32_t)(ebx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5cd5ae: fld dword ptr [edi + 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x5cd5b1: fadd dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1+v; }
  // 0x5cd5b4: fstp dword ptr [ebx + 8]
  W32((uint32_t)(ebx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5cd5b7: fld dword ptr [edi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xcu))));
  // 0x5cd5ba: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cd5bb: fadd dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y1=y1+v; }
  // 0x5cd5be: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cd5bf: fstp dword ptr [ebx + 0xc]
  W32((uint32_t)(ebx+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5cd5c2: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5cd5c4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cd5c5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005cd5d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cd5d0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cd5d1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cd5d2: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5cd5d4: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5cd5d7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cd5d8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cd5d9: call 0x4b6810
  esp-=4; W32(esp,0x5cd5deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cd5de: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cd5e1: lea edi, [ebx + 0x134]
  edi=(uint32_t)((uint32_t)(ebx+0x134u));
  // 0x5cd5e7: call 0x60d8e0
  esp-=4; W32(esp,0x5cd5ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5cd5ec: fsubr dword ptr [esi + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x6cu))); y1=v-y1; }
  // 0x5cd5ef: movzx eax, word ptr [esi + 0x14e]
  eax=(uint32_t)(R16((uint32_t)(esi+0x14eu)));
  // 0x5cd5f6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cd5f8: fstp dword ptr [esi + 0x6c]
  W32((uint32_t)(esi+0x6cu), rt_u32f((float)y1)); (void)0;
  // 0x5cd5fb: jl 0x5cd84e
  if ((((fr>>31)&1u))) goto L_005cd84e;
  // 0x5cd601: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cd604: jle 0x5cd6cb
  if (((int32_t)fa<=(int32_t)fb)) goto L_005cd6cb;
  // 0x5cd60a: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cd60d: jne 0x5cd84e
  if ((fa!=fb)) goto L_005cd84e;
  // 0x5cd613: mov ax, word ptr [edi + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x5cd617: cmp ax, 6
  { uint32_t a=(eax&0xffffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cd61b: je 0x5cd627
  if ((fa==fb)) goto L_005cd627;
  // 0x5cd61d: cmp ax, 0x30
  { uint32_t a=(eax&0xffffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cd621: jne 0x5cd84e
  if ((fa!=fb)) goto L_005cd84e;
L_005cd627:;
  // 0x5cd627: fld dword ptr [edi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4cu))));
  // 0x5cd62a: fsub dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y1=y1-v; }
  // 0x5cd62d: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5cd630: inc word ptr [esi + 0xdc]
  { uint32_t r=(R16((uint32_t)(esi+0xdcu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0xdcu),r); }
  // 0x5cd637: cmp word ptr [esi + 0xdc], 3
  { uint32_t a=R16((uint32_t)(esi+0xdcu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cd63f: jb 0x5cd84e
  if ((fa<fb)) goto L_005cd84e;
  // 0x5cd645: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cd647: lea edx, [edi + 0x10]
  edx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x5cd64a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cd64b: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5cd64d: mov word ptr [esi + 0xdc], 0
  W16((uint32_t)(esi+0xdcu),0x0u);
  // 0x5cd656: call 0x5cd490
  esp-=4; W32(esp,0x5cd65bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005cd490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cd65b: fld dword ptr [edi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4cu))));
  // 0x5cd65e: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5cd664: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cd667: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5cd669: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cd66c: jne 0x5cd6aa
  if ((fr!=0)) goto L_005cd6aa;
  // 0x5cd66e: fld dword ptr [esi + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x6cu))));
  // 0x5cd671: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5cd677: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5cd679: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cd67c: jp 0x5cd84e
  if (pf) goto L_005cd84e;
  // 0x5cd682: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cd684: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cd686: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5cd68b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cd68c: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5cd691: push 0xd5
  { uint32_t v=0xd5u; esp-=4; W32(esp,v); }
  // 0x5cd696: call 0x46cdf0
  esp-=4; W32(esp,0x5cd69bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cd69b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cd69e: mov dword ptr [esi + 0x6c], 0x3f000000
  W32((uint32_t)(esi+0x6cu),0x3f000000u);
  // 0x5cd6a5: jmp 0x5cd84e
  goto L_005cd84e;
L_005cd6aa:;
  // 0x5cd6aa: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cd6ac: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cd6ae: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5cd6b3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cd6b4: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5cd6b9: push 0xd6
  { uint32_t v=0xd6u; esp-=4; W32(esp,v); }
  // 0x5cd6be: call 0x46cdf0
  esp-=4; W32(esp,0x5cd6c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cd6c3: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cd6c6: jmp 0x5cd84e
  goto L_005cd84e;
L_005cd6cb:;
  // 0x5cd6cb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cd6cd: mov ax, word ptr [edi + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x5cd6d1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cd6d2: call 0x46e4f0
  esp-=4; W32(esp,0x5cd6d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cd6d7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cd6da: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cd6db: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cd6de: ja 0x5cd84e
  if ((fa>fb)) goto L_005cd84e;
  // 0x5cd6e4: jmp dword ptr [eax*4 + 0x5cd8a8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5cd8a8u)); switch (t) { case 0x5cd6ebu: goto L_005cd6eb; case 0x5cd77du: goto L_005cd77d; case 0x5cd7fbu: goto L_005cd7fb; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005cd6eb:;
  // 0x5cd6eb: fld dword ptr [edi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4cu))));
  // 0x5cd6ee: fsub dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y1=y1-v; }
  // 0x5cd6f1: fst dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1));
  // 0x5cd6f4: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5cd6fa: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5cd6fc: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cd6ff: jne 0x5cd733
  if ((fr!=0)) goto L_005cd733;
  // 0x5cd701: fld dword ptr [esi + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x6cu))));
  // 0x5cd704: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5cd70a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5cd70c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cd70f: jp 0x5cd74f
  if (pf) goto L_005cd74f;
  // 0x5cd711: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cd713: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cd715: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5cd71a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cd71b: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5cd720: push 0xd5
  { uint32_t v=0xd5u; esp-=4; W32(esp,v); }
  // 0x5cd725: call 0x46cdf0
  esp-=4; W32(esp,0x5cd72au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cd72a: mov dword ptr [esi + 0x6c], 0x3f000000
  W32((uint32_t)(esi+0x6cu),0x3f000000u);
  // 0x5cd731: jmp 0x5cd74c
  goto L_005cd74c;
L_005cd733:;
  // 0x5cd733: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cd735: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cd737: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5cd73c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cd73d: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5cd742: push 0xd6
  { uint32_t v=0xd6u; esp-=4; W32(esp,v); }
  // 0x5cd747: call 0x46cdf0
  esp-=4; W32(esp,0x5cd74cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005cd74c:;
  // 0x5cd74c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005cd74f:;
  // 0x5cd74f: cmp word ptr [edi + 0x20], 0x25
  { uint32_t a=R16((uint32_t)(edi+0x20u)), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cd754: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cd756: jne 0x5cd76a
  if ((fa!=fb)) goto L_005cd76a;
  // 0x5cd758: lea ecx, [edi + 0x10]
  ecx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x5cd75b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cd75c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cd75d: call 0x5b5820
  esp-=4; W32(esp,0x5cd762u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cd762: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cd765: jmp 0x5cd84e
  goto L_005cd84e;
L_005cd76a:;
  // 0x5cd76a: lea edx, [edi + 0x10]
  edx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x5cd76d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cd76e: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5cd770: call 0x5cd490
  esp-=4; W32(esp,0x5cd775u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005cd490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cd775: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cd778: jmp 0x5cd84e
  goto L_005cd84e;
L_005cd77d:;
  // 0x5cd77d: fld dword ptr [edi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4cu))));
  // 0x5cd780: fsub dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y1=y1-v; }
  // 0x5cd783: fst dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1));
  // 0x5cd786: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5cd78c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5cd78e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cd791: jne 0x5cd7c5
  if ((fr!=0)) goto L_005cd7c5;
  // 0x5cd793: fld dword ptr [esi + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x6cu))));
  // 0x5cd796: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5cd79c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5cd79e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cd7a1: jp 0x5cd7e1
  if (pf) goto L_005cd7e1;
  // 0x5cd7a3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cd7a5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cd7a7: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5cd7ac: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cd7ad: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5cd7b2: push 0xd5
  { uint32_t v=0xd5u; esp-=4; W32(esp,v); }
  // 0x5cd7b7: call 0x46cdf0
  esp-=4; W32(esp,0x5cd7bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cd7bc: mov dword ptr [esi + 0x6c], 0x3f000000
  W32((uint32_t)(esi+0x6cu),0x3f000000u);
  // 0x5cd7c3: jmp 0x5cd7de
  goto L_005cd7de;
L_005cd7c5:;
  // 0x5cd7c5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cd7c7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cd7c9: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5cd7ce: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cd7cf: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5cd7d4: push 0xd6
  { uint32_t v=0xd6u; esp-=4; W32(esp,v); }
  // 0x5cd7d9: call 0x46cdf0
  esp-=4; W32(esp,0x5cd7deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005cd7de:;
  // 0x5cd7de: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005cd7e1:;
  // 0x5cd7e1: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5cd7e3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cd7e4: call 0x5d2530
  esp-=4; W32(esp,0x5cd7e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cd7e9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cd7eb: lea edx, [edi + 0x10]
  edx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x5cd7ee: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cd7ef: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5cd7f1: call 0x5cd490
  esp-=4; W32(esp,0x5cd7f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005cd490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cd7f6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cd7f9: jmp 0x5cd84e
  goto L_005cd84e;
L_005cd7fb:;
  // 0x5cd7fb: fld dword ptr [esi + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x6cu))));
  // 0x5cd7fe: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5cd804: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5cd806: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cd809: jp 0x5cd82e
  if (pf) goto L_005cd82e;
  // 0x5cd80b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cd80d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cd80f: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5cd814: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cd815: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5cd81a: push 0xd5
  { uint32_t v=0xd5u; esp-=4; W32(esp,v); }
  // 0x5cd81f: call 0x46cdf0
  esp-=4; W32(esp,0x5cd824u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cd824: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cd827: mov dword ptr [esi + 0x6c], 0x3f000000
  W32((uint32_t)(esi+0x6cu),0x3f000000u);
L_005cd82e:;
  // 0x5cd82e: fld dword ptr [edi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4cu))));
  // 0x5cd831: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cd833: fsub dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y1=y1-v; }
  // 0x5cd836: lea edx, [edi + 0x10]
  edx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x5cd839: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cd83a: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5cd83c: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5cd83f: call 0x5cd490
  esp-=4; W32(esp,0x5cd844u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005cd490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cd844: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cd847: inc word ptr [esi + 0xdc]
  { uint32_t r=(R16((uint32_t)(esi+0xdcu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0xdcu),r); }
L_005cd84e:;
  // 0x5cd84e: fld dword ptr [edi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4cu))));
  // 0x5cd851: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5cd857: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5cd859: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cd85c: jp 0x5cd889
  if (pf) goto L_005cd889;
  // 0x5cd85e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5cd860: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cd861: call 0x5d2550
  esp-=4; W32(esp,0x5cd866u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cd866: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5cd868: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cd869: call 0x5d2530
  esp-=4; W32(esp,0x5cd86eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cd86e: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5cd870: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cd871: call 0x5d2230
  esp-=4; W32(esp,0x5cd876u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cd876: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5cd878: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cd879: call 0x5d2230
  esp-=4; W32(esp,0x5cd87eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cd87e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5cd880: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cd881: call 0x5d2210
  esp-=4; W32(esp,0x5cd886u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cd886: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005cd889:;
  // 0x5cd889: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cd88a: call 0x5d21f0
  esp-=4; W32(esp,0x5cd88fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d21f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cd88f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cd892: call 0x60d8e0
  esp-=4; W32(esp,0x5cd897u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5cd897: fadd dword ptr [esi + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x5cu))); y1=y1+v; }
  // 0x5cd89a: fstp dword ptr [esi + 0x5c]
  W32((uint32_t)(esi+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x5cd89d: mov dword ptr [edi + 0x30], 0
  W32((uint32_t)(edi+0x30u),0x0u);
  // 0x5cd8a4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cd8a5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cd8a6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cd8a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005cd8d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cd8d0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5cd8d1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x5cd8d3: sub esp, 0xb0
  { uint32_t a=esp, b=0xb0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cd8d9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cd8da: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cd8db: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cd8dc: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5cd8de: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5cd8e1: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x5cd8e6: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x5cd8eb: lea edi, [ebp - 0xb0]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff50u));
  // 0x5cd8f1: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5cd8f3: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x5cd8f6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cd8f7: lea edx, [ebp - 0xb0]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff50u));
  // 0x5cd8fd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cd8fe: lea eax, [ebp - 0xb0]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff50u));
  // 0x5cd904: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cd905: call 0x60bd30
  esp-=4; W32(esp,0x5cd90au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cd90a: mov ecx, 0x1000
  ecx=(uint32_t)(0x1000u);
  // 0x5cd90f: mov dl, 1
  edx=(edx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x5cd911: mov eax, 3
  eax=(uint32_t)(0x3u);
  // 0x5cd916: mov dword ptr [ebp - 0x68], ecx
  W32((uint32_t)(ebp+0xffffff98u),ecx);
  // 0x5cd919: mov dword ptr [ebp - 0x38], ecx
  W32((uint32_t)(ebp+0xffffffc8u),ecx);
  // 0x5cd91c: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x5cd91f: mov byte ptr [ebp - 0x70], dl
  W8((uint32_t)(ebp+0xffffff90u),(edx&0xffu));
  // 0x5cd922: mov byte ptr [ebp - 0x40], dl
  W8((uint32_t)(ebp+0xffffffc0u),(edx&0xffu));
  // 0x5cd925: mov edx, dword ptr [ebx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x5cd928: mov byte ptr [ebp - 0x6f], al
  W8((uint32_t)(ebp+0xffffff91u),(eax&0xffu));
  // 0x5cd92b: mov dword ptr [ebp - 0x6c], eax
  W32((uint32_t)(ebp+0xffffff94u),eax);
  // 0x5cd92e: mov byte ptr [ebp - 0x3f], al
  W8((uint32_t)(ebp+0xffffffc1u),(eax&0xffu));
  // 0x5cd931: mov dword ptr [ebp - 0x3c], eax
  W32((uint32_t)(ebp+0xffffffc4u),eax);
  // 0x5cd934: mov eax, dword ptr [ebx + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x5cd937: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x5cd93a: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x5cd93d: mov dword ptr [ebp - 0xc], edx
  W32((uint32_t)(ebp+0xfffffff4u),edx);
  // 0x5cd940: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cd941: lea edx, [ebp - 0xb0]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff50u));
  // 0x5cd947: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x5cd94a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cd94b: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x5cd94e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cd94f: mov dword ptr [ebp - 4], 0x3f800000
  W32((uint32_t)(ebp+0xfffffffcu),0x3f800000u);
  // 0x5cd956: call 0x60bec0
  esp-=4; W32(esp,0x5cd95bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cd95b: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5cd95e: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x5cd961: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x5cd963: mov ecx, dword ptr [ebx + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x54u)));
  // 0x5cd966: fstp dword ptr [ebp - 0x30]
  W32((uint32_t)(ebp+0xffffffd0u), rt_u32f((float)y1)); (void)0;
  // 0x5cd969: mov edx, dword ptr [ebp - 0x30]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x5cd96c: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x5cd96f: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1+v; }
  // 0x5cd972: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y1)); (void)0;
  // 0x5cd975: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x5cd978: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1+v; }
  // 0x5cd97b: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y1)); (void)0;
  // 0x5cd97e: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x5cd981: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1+v; }
  // 0x5cd984: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x5cd987: mov dword ptr [ebp - 0x14], ecx
  W32((uint32_t)(ebp+0xffffffecu),ecx);
  // 0x5cd98a: mov ecx, dword ptr [ebp - 0x28]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x5cd98d: fstp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), rt_u32f((float)y1)); (void)0;
  // 0x5cd990: mov dword ptr [ebp - 0x60], edx
  W32((uint32_t)(ebp+0xffffffa0u),edx);
  // 0x5cd993: mov edx, dword ptr [ebp - 0x24]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x5cd996: fld dword ptr [ebp - 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))));
  // 0x5cd999: fsub dword ptr [ebx + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4cu))); y1=y1-v; }
  // 0x5cd99c: mov dword ptr [ebp - 0x5c], eax
  W32((uint32_t)(ebp+0xffffffa4u),eax);
  // 0x5cd99f: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x5cd9a2: mov dword ptr [ebp - 0x58], ecx
  W32((uint32_t)(ebp+0xffffffa8u),ecx);
  // 0x5cd9a5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cd9a6: fstp dword ptr [ebp - 0x1c]
  W32((uint32_t)(ebp+0xffffffe4u), rt_u32f((float)y1)); (void)0;
  // 0x5cd9a9: lea ecx, [ebp - 0xb0]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff50u));
  // 0x5cd9af: mov dword ptr [ebp - 0x54], edx
  W32((uint32_t)(ebp+0xffffffacu),edx);
  // 0x5cd9b2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cd9b3: lea edx, [ebp - 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x5cd9b6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cd9b7: mov dword ptr [ebp - 0x4c], 0xc4bb8000
  W32((uint32_t)(ebp+0xffffffb4u),0xc4bb8000u);
  // 0x5cd9be: mov dword ptr [ebp - 0x44], 0x432f0000
  W32((uint32_t)(ebp+0xffffffbcu),0x432f0000u);
  // 0x5cd9c5: mov dword ptr [ebp - 0x10], 0
  W32((uint32_t)(ebp+0xfffffff0u),0x0u);
  // 0x5cd9cc: mov dword ptr [ebp - 0xc], 0
  W32((uint32_t)(ebp+0xfffffff4u),0x0u);
  // 0x5cd9d3: mov dword ptr [ebp - 8], 0x437a0000
  W32((uint32_t)(ebp+0xfffffff8u),0x437a0000u);
  // 0x5cd9da: mov dword ptr [ebp - 4], 0x3f800000
  W32((uint32_t)(ebp+0xfffffffcu),0x3f800000u);
  // 0x5cd9e1: call 0x60bec0
  esp-=4; W32(esp,0x5cd9e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cd9e6: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5cd9e9: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x5cd9ec: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cd9ee: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x5cd9f0: push 0x5cd450
  { uint32_t v=0x5cd450u; esp-=4; W32(esp,v); }
  // 0x5cd9f5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cd9f6: lea ecx, [ebp - 0x70]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff90u));
  // 0x5cd9f9: fstp dword ptr [ebp - 0x30]
  W32((uint32_t)(ebp+0xffffffd0u), rt_u32f((float)y1)); (void)0;
  // 0x5cd9fc: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x5cd9ff: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1+v; }
  // 0x5cda02: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y1)); (void)0;
  // 0x5cda05: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x5cda08: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1+v; }
  // 0x5cda0b: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y1)); (void)0;
  // 0x5cda0e: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x5cda11: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1+v; }
  // 0x5cda14: lea eax, [ebp - 0x40]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x5cda17: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cda18: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cda19: fstp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), rt_u32f((float)y1)); (void)0;
  // 0x5cda1c: fld dword ptr [ebp - 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))));
  // 0x5cda1f: fsub dword ptr [0x68f048]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f048u))); y1=y1-v; }
  // 0x5cda25: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y1)); (void)0;
  // 0x5cda28: call 0x4b33b0
  esp-=4; W32(esp,0x5cda2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b33b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cda2d: lea edx, [ebp - 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x5cda30: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5cda32: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cda33: lea eax, [ebp - 0xb0]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff50u));
  // 0x5cda39: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cda3a: lea ecx, [ebp - 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x5cda3d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cda3e: mov dword ptr [ebp - 0x44], 0
  W32((uint32_t)(ebp+0xffffffbcu),0x0u);
  // 0x5cda45: mov dword ptr [ebp - 0x10], 0
  W32((uint32_t)(ebp+0xfffffff0u),0x0u);
  // 0x5cda4c: mov dword ptr [ebp - 0xc], 0
  W32((uint32_t)(ebp+0xfffffff4u),0x0u);
  // 0x5cda53: mov dword ptr [ebp - 8], 0xc32f0000
  W32((uint32_t)(ebp+0xfffffff8u),0xc32f0000u);
  // 0x5cda5a: mov dword ptr [ebp - 4], 0x3f800000
  W32((uint32_t)(ebp+0xfffffffcu),0x3f800000u);
  // 0x5cda61: call 0x60bec0
  esp-=4; W32(esp,0x5cda66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cda66: fld dword ptr [ebp - 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff0u))));
  // 0x5cda69: mov ebx, dword ptr [ebx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5cda6c: fadd dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1+v; }
  // 0x5cda6e: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cda71: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cda72: push 0x5cd450
  { uint32_t v=0x5cd450u; esp-=4; W32(esp,v); }
  // 0x5cda77: fstp dword ptr [ebp - 0x30]
  W32((uint32_t)(ebp+0xffffffd0u), rt_u32f((float)y1)); (void)0;
  // 0x5cda7a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cda7b: fld dword ptr [ebp - 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x5cda7e: lea edx, [ebp - 0x40]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x5cda81: fadd dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1+v; }
  // 0x5cda84: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cda85: lea eax, [ebp - 0x70]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff90u));
  // 0x5cda88: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cda89: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y1)); (void)0;
  // 0x5cda8c: fld dword ptr [ebp - 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x5cda8f: fadd dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1+v; }
  // 0x5cda92: fstp dword ptr [ebp - 0x28]
  W32((uint32_t)(ebp+0xffffffd8u), rt_u32f((float)y1)); (void)0;
  // 0x5cda95: fld dword ptr [ebp - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))));
  // 0x5cda98: fadd dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y1=y1+v; }
  // 0x5cda9b: fstp dword ptr [ebp - 0x24]
  W32((uint32_t)(ebp+0xffffffdcu), rt_u32f((float)y1)); (void)0;
  // 0x5cda9e: fld dword ptr [ebp - 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))));
  // 0x5cdaa1: fsub dword ptr [0x68f048]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f048u))); y1=y1-v; }
  // 0x5cdaa7: fstp dword ptr [ebp - 0x2c]
  W32((uint32_t)(ebp+0xffffffd4u), rt_u32f((float)y1)); (void)0;
  // 0x5cdaaa: call 0x4b33b0
  esp-=4; W32(esp,0x5cdaafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b33b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cdaaf: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cdab2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cdab3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cdab4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cdab5: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x5cdab7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cdab8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005cdac0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cdac0: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cdac3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cdac4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cdac5: mov edi, dword ptr [esp + 0x2c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x5cdac9: fld dword ptr [edi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x64u))));
  // 0x5cdacc: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5cdacf: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5cdad5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5cdad7: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cdada: jp 0x5cdb00
  if (pf) goto L_005cdb00;
  // 0x5cdadc: mov eax, dword ptr [esi + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xb8u)));
  // 0x5cdae2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cdae3: call 0x5bde70
  esp-=4; W32(esp,0x5cdae8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005bde70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cdae8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cdaeb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cdaed: jne 0x5cdb00
  if ((fr!=0)) goto L_005cdb00;
  // 0x5cdaef: mov ecx, dword ptr [esi + 0xb8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xb8u)));
  // 0x5cdaf5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5cdaf7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cdaf8: call 0x5bde60
  esp-=4; W32(esp,0x5cdafdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005bde60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cdafd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005cdb00:;
  // 0x5cdb00: fld dword ptr [edi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x68u))));
  // 0x5cdb03: fchs 
  y1=-y1;
  // 0x5cdb05: fcomp dword ptr [edi + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x64u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5cdb08: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5cdb0a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cdb0d: jne 0x5cdb5b
  if ((fr!=0)) goto L_005cdb5b;
  // 0x5cdb0f: mov edx, dword ptr [esi + 0xb8]
  edx=(uint32_t)(R32((uint32_t)(esi+0xb8u)));
  // 0x5cdb15: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cdb16: call 0x5bde70
  esp-=4; W32(esp,0x5cdb1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005bde70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cdb1b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cdb1e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cdb20: je 0x5cdb5b
  if ((fr==0)) goto L_005cdb5b;
  // 0x5cdb22: mov eax, dword ptr [esi + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xb8u)));
  // 0x5cdb28: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cdb2a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cdb2b: call 0x5bde60
  esp-=4; W32(esp,0x5cdb30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005bde60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cdb30: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cdb33: call 0x60bc10
  esp-=4; W32(esp,0x5cdb38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5cdb38: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y1=y1*v; }
  // 0x5cdb3e: fadd dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1+v; }
  // 0x5cdb44: fstp dword ptr [edi + 0x64]
  W32((uint32_t)(edi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x5cdb47: call 0x60bc10
  esp-=4; W32(esp,0x5cdb4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5cdb4c: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x5cdb52: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x5cdb58: fstp dword ptr [edi + 0x68]
  W32((uint32_t)(edi+0x68u), rt_u32f((float)y1)); (void)0;
L_005cdb5b:;
  // 0x5cdb5b: call 0x56efe0
  esp-=4; W32(esp,0x5cdb60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0056efe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cdb60: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cdb62: je 0x5cdb88
  if ((fr==0)) goto L_005cdb88;
  // 0x5cdb64: mov ecx, dword ptr [esi + 0xb8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xb8u)));
  // 0x5cdb6a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cdb6b: call 0x5bde70
  esp-=4; W32(esp,0x5cdb70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005bde70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cdb70: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cdb73: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cdb75: jne 0x5cdb88
  if ((fr!=0)) goto L_005cdb88;
  // 0x5cdb77: mov edx, dword ptr [esi + 0xb8]
  edx=(uint32_t)(R32((uint32_t)(esi+0xb8u)));
  // 0x5cdb7d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5cdb7f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cdb80: call 0x5bde60
  esp-=4; W32(esp,0x5cdb85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005bde60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cdb85: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005cdb88:;
  // 0x5cdb88: call 0x60d8e0
  esp-=4; W32(esp,0x5cdb8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5cdb8d: fsubr dword ptr [edi + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x64u))); y1=v-y1; }
  // 0x5cdb90: fstp dword ptr [edi + 0x64]
  W32((uint32_t)(edi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x5cdb93: mov eax, dword ptr [esi + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xb8u)));
  // 0x5cdb99: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cdb9a: call 0x5bde70
  esp-=4; W32(esp,0x5cdb9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005bde70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cdb9f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cdba2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cdba4: je 0x5cdbd7
  if ((fr==0)) goto L_005cdbd7;
  // 0x5cdba6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cdba7: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5cdbab: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cdbac: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cdbad: lea ebx, [esp + 0x14]
  ebx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5cdbb1: call 0x5cd500
  esp-=4; W32(esp,0x5cdbb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005cd500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cdbb6: push 0xda
  { uint32_t v=0xdau; esp-=4; W32(esp,v); }
  // 0x5cdbbb: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5cdbbf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cdbc0: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5cdbc4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cdbc5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cdbc6: mov dword ptr [esp + 0x30], 0x437a0000
  W32((uint32_t)(esp+0x30u),0x437a0000u);
  // 0x5cdbce: call 0x4b5f30
  esp-=4; W32(esp,0x5cdbd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cdbd3: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cdbd6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005cdbd7:;
  // 0x5cdbd7: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5cdbd9: call 0x5cd8d0
  esp-=4; W32(esp,0x5cdbdeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005cd8d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cdbde: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cdbdf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cdbe0: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cdbe3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005cdbf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cdbf0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5cdbf4: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cdbf7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cdbf8: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5cdbfb: call 0x56efe0
  esp-=4; W32(esp,0x5cdc00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0056efe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cdc00: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cdc02: je 0x5cdc22
  if ((fr==0)) goto L_005cdc22;
  // 0x5cdc04: mov ecx, dword ptr [esi + 0xb8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xb8u)));
  // 0x5cdc0a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cdc0b: call 0x5bde70
  esp-=4; W32(esp,0x5cdc10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005bde70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cdc10: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cdc13: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cdc15: jne 0x5cdc46
  if ((fr!=0)) goto L_005cdc46;
  // 0x5cdc17: mov edx, dword ptr [esi + 0xb8]
  edx=(uint32_t)(R32((uint32_t)(esi+0xb8u)));
  // 0x5cdc1d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5cdc1f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cdc20: jmp 0x5cdc3e
  goto L_005cdc3e;
L_005cdc22:;
  // 0x5cdc22: mov eax, dword ptr [esi + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xb8u)));
  // 0x5cdc28: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cdc29: call 0x5bde70
  esp-=4; W32(esp,0x5cdc2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005bde70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cdc2e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cdc31: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cdc33: je 0x5cdc46
  if ((fr==0)) goto L_005cdc46;
  // 0x5cdc35: mov ecx, dword ptr [esi + 0xb8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xb8u)));
  // 0x5cdc3b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cdc3d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
L_005cdc3e:;
  // 0x5cdc3e: call 0x5bde60
  esp-=4; W32(esp,0x5cdc43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005bde60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cdc43: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005cdc46:;
  // 0x5cdc46: mov edx, dword ptr [esi + 0xb8]
  edx=(uint32_t)(R32((uint32_t)(esi+0xb8u)));
  // 0x5cdc4c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cdc4d: call 0x5bde70
  esp-=4; W32(esp,0x5cdc52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005bde70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cdc52: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cdc55: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cdc57: je 0x5cdc8a
  if ((fr==0)) goto L_005cdc8a;
  // 0x5cdc59: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cdc5a: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5cdc5e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cdc5f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cdc60: lea ebx, [esp + 0x10]
  ebx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5cdc64: call 0x5cd500
  esp-=4; W32(esp,0x5cdc69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cd500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cdc69: push 0xda
  { uint32_t v=0xdau; esp-=4; W32(esp,v); }
  // 0x5cdc6e: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5cdc72: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cdc73: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5cdc77: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cdc78: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cdc79: mov dword ptr [esp + 0x2c], 0x437a0000
  W32((uint32_t)(esp+0x2cu),0x437a0000u);
  // 0x5cdc81: call 0x4b5f30
  esp-=4; W32(esp,0x5cdc86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cdc86: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cdc89: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005cdc8a:;
  // 0x5cdc8a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cdc8b: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cdc8e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cdc90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cdc90: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cdc91: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5cdc95: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5cdc98: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cdc99: call 0x5d22e0
  esp-=4; W32(esp,0x5cdc9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cdc9e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5cdca0: call 0x5cd5d0
  esp-=4; W32(esp,0x5cdca5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cd5d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cdca5: movzx ecx, word ptr [esi + 0x152]
  ecx=(uint32_t)(R16((uint32_t)(esi+0x152u)));
  // 0x5cdcac: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cdcad: call dword ptr [ecx*4 + 0x71c468]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x71c468u)); esp-=4; W32(esp,0x5cdcb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x5cdcb4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cdcb7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cdcb8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cdcc0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cdcc0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cdcc1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5cdcc5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cdcc6: push 0x5cdc90
  { uint32_t v=0x5cdc90u; esp-=4; W32(esp,v); }
  // 0x5cdccb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cdccc: call 0x4a38b0
  esp-=4; W32(esp,0x5cdcd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cdcd1: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5cdcd4: push 0x5cd410
  { uint32_t v=0x5cd410u; esp-=4; W32(esp,v); }
  // 0x5cdcd9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cdcda: call 0x474180
  esp-=4; W32(esp,0x5cdcdfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cdcdf: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5cdce1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cdce2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cdce3: call 0x5d2550
  esp-=4; W32(esp,0x5cdce8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cdce8: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cdceb: mov dword ptr [esi + 0x148], edi
  W32((uint32_t)(esi+0x148u),edi);
  // 0x5cdcf1: call 0x60bc10
  esp-=4; W32(esp,0x5cdcf6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5cdcf6: fmul dword ptr [0x68ed18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed18u))); y1=y1*v; }
  // 0x5cdcfc: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5cdcff: fsubr dword ptr [0x691fb8]
  { double v=(double)rt_f32(R32((uint32_t)(0x691fb8u))); y1=v-y1; }
  // 0x5cdd05: fstp dword ptr [ecx + 0x184]
  W32((uint32_t)(ecx+0x184u), rt_u32f((float)y1)); (void)0;
  // 0x5cdd0b: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5cdd0e: mov edx, dword ptr [eax + 0x184]
  edx=(uint32_t)(R32((uint32_t)(eax+0x184u)));
  // 0x5cdd14: mov dword ptr [eax + 0x180], edx
  W32((uint32_t)(eax+0x180u),edx);
  // 0x5cdd1a: mov eax, 0x3f800000
  eax=(uint32_t)(0x3f800000u);
  // 0x5cdd1f: mov dword ptr [esi + 0x54], 0x437a0000
  W32((uint32_t)(esi+0x54u),0x437a0000u);
  // 0x5cdd26: mov dword ptr [esi + 0x4c], 0x44898000
  W32((uint32_t)(esi+0x4cu),0x44898000u);
  // 0x5cdd2d: mov dword ptr [esi + 8], 0x40a00000
  W32((uint32_t)(esi+0x8u),0x40a00000u);
  // 0x5cdd34: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x5cdd37: mov dword ptr [esi + 0x10], 0x432a0000
  W32((uint32_t)(esi+0x10u),0x432a0000u);
  // 0x5cdd3e: mov dword ptr [esi + 0x14], eax
  W32((uint32_t)(esi+0x14u),eax);
  // 0x5cdd41: mov dword ptr [esi + 0x5c], eax
  W32((uint32_t)(esi+0x5cu),eax);
  // 0x5cdd44: mov dword ptr [esi + 0x60], edi
  W32((uint32_t)(esi+0x60u),edi);
  // 0x5cdd47: call 0x60bc10
  esp-=4; W32(esp,0x5cdd4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5cdd4c: fmul dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y1=y1*v; }
  // 0x5cdd52: fadd dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1+v; }
  // 0x5cdd58: fstp dword ptr [esi + 0x64]
  W32((uint32_t)(esi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x5cdd5b: call 0x60bc10
  esp-=4; W32(esp,0x5cdd60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5cdd60: fmul dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); y1=y1*v; }
  // 0x5cdd66: mov dword ptr [esi + 0x6c], edi
  W32((uint32_t)(esi+0x6cu),edi);
  // 0x5cdd69: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cdd6a: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x5cdd70: fstp dword ptr [esi + 0x68]
  W32((uint32_t)(esi+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x5cdd73: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5cdd76: mov eax, dword ptr [esi + 0x184]
  eax=(uint32_t)(R32((uint32_t)(esi+0x184u)));
  // 0x5cdd7c: mov dword ptr [esi + 0x180], eax
  W32((uint32_t)(esi+0x180u),eax);
  // 0x5cdd82: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cdd83: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005cdda0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cdda0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cdda1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5cdda5: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x5cdda8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cddaa: jne 0x5cddcc
  if ((fr!=0)) goto L_005cddcc;
  // 0x5cddac: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cddad: call 0x473b20
  esp-=4; W32(esp,0x5cddb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cddb2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cddb3: push 0x71cd94
  { uint32_t v=0x71cd94u; esp-=4; W32(esp,v); }
  // 0x5cddb8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cddba: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cddbc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cddbd: call 0x474260
  esp-=4; W32(esp,0x5cddc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cddc2: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x5cddc5: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cddc8: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cddc9: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
L_005cddcc:;
  // 0x5cddcc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cddcd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cde00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cde00: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5cde04: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5cde06: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cde07: call 0x5d2550
  esp-=4; W32(esp,0x5cde0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cde0c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cde0f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cde10(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cde10: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cde11: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cde12: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5cde16: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x5cde1d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5cde20: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5cde23: je 0x5cde2b
  if ((fa==fb)) goto L_005cde2b;
  // 0x5cde25: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cde26: je 0x5cde59
  if (zf) goto L_005cde59;
  // 0x5cde28: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cde29: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cde2a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005cde2b:;
  // 0x5cde2b: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5cde2d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cde2e: call 0x5d2210
  esp-=4; W32(esp,0x5cde33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cde33: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5cde35: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cde36: call 0x5d2210
  esp-=4; W32(esp,0x5cde3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cde3b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cde3e: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x5cde48: mov dword ptr [esi + 0x124], 0
  W32((uint32_t)(esi+0x124u),0x0u);
  // 0x5cde52: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_005cde59:;
  // 0x5cde59: call 0x60d8e0
  esp-=4; W32(esp,0x5cde5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5cde5e: fadd dword ptr [edi + 0x148]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x148u))); y1=y1+v; }
  // 0x5cde64: fst dword ptr [edi + 0x148]
  W32((uint32_t)(edi+0x148u), rt_u32f((float)y1));
  // 0x5cde6a: fcomp dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x5cde70: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5cde72: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cde75: jne 0x5cdea1
  if ((fr!=0)) goto L_005cdea1;
  // 0x5cde77: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5cde79: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cde7a: call 0x5d2230
  esp-=4; W32(esp,0x5cde7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cde7f: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5cde81: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cde82: call 0x5d2230
  esp-=4; W32(esp,0x5cde87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cde87: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5cde89: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cde8a: call 0x5d2210
  esp-=4; W32(esp,0x5cde8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cde8f: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x5cde91: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cde92: call 0x5d2530
  esp-=4; W32(esp,0x5cde97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cde97: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cde9a: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_005cdea1:;
  // 0x5cdea1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cdea2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cdea3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005cdef0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cdef0: fld dword ptr [esi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x64u))));
  // 0x5cdef3: fcomp dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5cdef9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5cdefb: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cdefe: jne 0x5cdf1b
  if ((fr!=0)) goto L_005cdf1b;
  // 0x5cdf00: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5cdf04: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cdf05: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5cdf09: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cdf0a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cdf0b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cdf0c: call 0x4ed1b0
  esp-=4; W32(esp,0x5cdf11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cdf11: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cdf14: mov dword ptr [esi + 0x64], 0
  W32((uint32_t)(esi+0x64u),0x0u);
L_005cdf1b:;
  // 0x5cdf1b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005cdf20(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cdf20: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cdf21: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cdf22: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5cdf24: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5cdf27: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cdf28: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cdf29: call 0x4b6810
  esp-=4; W32(esp,0x5cdf2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cdf2e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cdf31: lea edi, [ebx + 0x134]
  edi=(uint32_t)((uint32_t)(ebx+0x134u));
  // 0x5cdf37: call 0x56efa0
  esp-=4; W32(esp,0x5cdf3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0056efa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cdf3c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cdf3e: je 0x5ce0ec
  if ((fr==0)) goto L_005ce0ec;
  // 0x5cdf44: movzx eax, word ptr [esi + 0x14e]
  eax=(uint32_t)(R16((uint32_t)(esi+0x14eu)));
  // 0x5cdf4b: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cdf4e: ja 0x5ce0ec
  if ((fa>fb)) goto L_005ce0ec;
  // 0x5cdf54: jmp dword ptr [eax*4 + 0x5ce174]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5ce174u)); switch (t) { case 0x5cdf5bu: goto L_005cdf5b; case 0x5cdfabu: goto L_005cdfab; case 0x5ce073u: goto L_005ce073; case 0x5ce0b3u: goto L_005ce0b3; case 0x5ce0ecu: goto L_005ce0ec; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005cdf5b:;
  // 0x5cdf5b: call 0x60d8e0
  esp-=4; W32(esp,0x5cdf60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5cdf60: fmul dword ptr [esi + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x60u))); y1=y1*v; }
  // 0x5cdf63: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5cdf66: fld dword ptr [ecx + 0x184]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x184u))));
  // 0x5cdf6c: fcomp dword ptr [ecx + 0x180]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x180u))); rt_fcom(c, y2, v); (void)0; }
  // 0x5cdf72: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x5cdf74: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cdf77: jne 0x5cdfa9
  if ((fr!=0)) goto L_005cdfa9;
  // 0x5cdf79: fadd dword ptr [ecx + 0x180]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x180u))); y1=y1+v; }
  // 0x5cdf7f: fstp dword ptr [ecx + 0x180]
  W32((uint32_t)(ecx+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x5cdf85: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5cdf88: fld dword ptr [ecx + 0x184]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x184u))));
  // 0x5cdf8e: fcomp dword ptr [ecx + 0x180]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x180u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5cdf94: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5cdf96: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cdf99: jp 0x5cdfab
  if (pf) goto L_005cdfab;
  // 0x5cdf9b: mov eax, dword ptr [ecx + 0x184]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x184u)));
  // 0x5cdfa1: mov dword ptr [ecx + 0x180], eax
  W32((uint32_t)(ecx+0x180u),eax);
  // 0x5cdfa7: jmp 0x5cdfab
  goto L_005cdfab;
L_005cdfa9:;
  // 0x5cdfa9: fstp st(0)
  y1=y1; (void)0;
L_005cdfab:;
  // 0x5cdfab: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5cdfad: mov cx, word ptr [edi + 0x20]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x5cdfb1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cdfb2: call 0x46e4f0
  esp-=4; W32(esp,0x5cdfb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cdfb7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cdfba: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cdfbb: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cdfbe: ja 0x5ce0ec
  if ((fa>fb)) goto L_005ce0ec;
  // 0x5cdfc4: jmp dword ptr [eax*4 + 0x5ce18c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5ce18cu)); switch (t) { case 0x5cdfcbu: goto L_005cdfcb; case 0x5ce006u: goto L_005ce006; case 0x5ce041u: goto L_005ce041; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005cdfcb:;
  // 0x5cdfcb: fld dword ptr [edi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4cu))));
  // 0x5cdfce: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5cdfd0: fsub dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y1=y1-v; }
  // 0x5cdfd3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cdfd4: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5cdfd7: call 0x5d2550
  esp-=4; W32(esp,0x5cdfdcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cdfdc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5cdfde: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cdfdf: call 0x5d2530
  esp-=4; W32(esp,0x5cdfe4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cdfe4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cdfe7: cmp word ptr [edi + 0x20], 0x25
  { uint32_t a=R16((uint32_t)(edi+0x20u)), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cdfec: lea edx, [edi + 0x10]
  edx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x5cdfef: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cdff1: jne 0x5ce0e1
  if ((fa!=fb)) goto L_005ce0e1;
  // 0x5cdff7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cdff8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cdff9: call 0x5b5820
  esp-=4; W32(esp,0x5cdffeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5cdffe: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce001: jmp 0x5ce0ec
  goto L_005ce0ec;
L_005ce006:;
  // 0x5ce006: fld dword ptr [edi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4cu))));
  // 0x5ce009: fsub dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y1=y1-v; }
  // 0x5ce00c: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5ce00f: cmp word ptr [esi + 0x14e], 2
  { uint32_t a=R16((uint32_t)(esi+0x14eu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ce017: je 0x5ce024
  if ((fa==fb)) goto L_005ce024;
  // 0x5ce019: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ce01b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce01c: call 0x5d2550
  esp-=4; W32(esp,0x5ce021u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce021: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005ce024:;
  // 0x5ce024: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ce026: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce027: call 0x5d2530
  esp-=4; W32(esp,0x5ce02cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005ce02c:;
  // 0x5ce02c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ce02e: lea edx, [edi + 0x10]
  edx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x5ce031: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ce032: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5ce034: call 0x5cdef0
  esp-=4; W32(esp,0x5ce039u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005cdef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce039: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce03c: jmp 0x5ce0ec
  goto L_005ce0ec;
L_005ce041:;
  // 0x5ce041: fld dword ptr [edi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4cu))));
  // 0x5ce044: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ce046: fsub dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y1=y1-v; }
  // 0x5ce049: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce04a: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5ce04d: call 0x5d2550
  esp-=4; W32(esp,0x5ce052u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce052: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5ce054: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce055: call 0x5d2530
  esp-=4; W32(esp,0x5ce05au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce05a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ce05c: lea edx, [edi + 0x10]
  edx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x5ce05f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ce060: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5ce062: call 0x5cdef0
  esp-=4; W32(esp,0x5ce067u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005cdef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce067: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce06a: inc word ptr [esi + 0xdc]
  { uint32_t r=(R16((uint32_t)(esi+0xdcu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0xdcu),r); }
  // 0x5ce071: jmp 0x5ce0ec
  goto L_005ce0ec;
L_005ce073:;
  // 0x5ce073: mov ax, word ptr [edi + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x5ce077: cmp ax, 6
  { uint32_t a=(eax&0xffffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ce07b: je 0x5ce083
  if ((fa==fb)) goto L_005ce083;
  // 0x5ce07d: cmp ax, 0x30
  { uint32_t a=(eax&0xffffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ce081: jne 0x5ce0ec
  if ((fa!=fb)) goto L_005ce0ec;
L_005ce083:;
  // 0x5ce083: fld dword ptr [edi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4cu))));
  // 0x5ce086: fsub dword ptr [edi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x28u))); y1=y1-v; }
  // 0x5ce089: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x5ce08c: inc word ptr [esi + 0xdc]
  { uint32_t r=(R16((uint32_t)(esi+0xdcu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0xdcu),r); }
  // 0x5ce093: cmp word ptr [esi + 0xdc], 3
  { uint32_t a=R16((uint32_t)(esi+0xdcu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ce09b: jb 0x5ce0ec
  if ((fa<fb)) goto L_005ce0ec;
  // 0x5ce09d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ce09f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce0a0: mov word ptr [esi + 0xdc], 0
  W16((uint32_t)(esi+0xdcu),0x0u);
  // 0x5ce0a9: call 0x5d2550
  esp-=4; W32(esp,0x5ce0aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce0ae: jmp 0x5ce02c
  goto L_005ce02c;
L_005ce0b3:;
  // 0x5ce0b3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ce0b5: mov ax, word ptr [edi + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi+0x20u)))&0xffffu);
  // 0x5ce0b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ce0ba: call 0x46e4f0
  esp-=4; W32(esp,0x5ce0bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce0bf: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce0c2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ce0c4: je 0x5ce0ec
  if ((fr==0)) goto L_005ce0ec;
  // 0x5ce0c6: cmp word ptr [edi + 0x20], 0x25
  { uint32_t a=R16((uint32_t)(edi+0x20u)), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ce0cb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ce0cd: jne 0x5ce0de
  if ((fa!=fb)) goto L_005ce0de;
  // 0x5ce0cf: lea ecx, [edi + 0x10]
  ecx=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x5ce0d2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ce0d3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ce0d4: call 0x5b5820
  esp-=4; W32(esp,0x5ce0d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce0d9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce0dc: jmp 0x5ce0ec
  goto L_005ce0ec;
L_005ce0de:;
  // 0x5ce0de: lea edx, [edi + 0x10]
  edx=(uint32_t)((uint32_t)(edi+0x10u));
L_005ce0e1:;
  // 0x5ce0e1: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5ce0e3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ce0e4: call 0x5cdef0
  esp-=4; W32(esp,0x5ce0e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005cdef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce0e9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005ce0ec:;
  // 0x5ce0ec: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ce0ed: call 0x5d21f0
  esp-=4; W32(esp,0x5ce0f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d21f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce0f2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce0f5: call 0x60d8e0
  esp-=4; W32(esp,0x5ce0fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ce0fa: fadd dword ptr [esi + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x64u))); y1=y1+v; }
  // 0x5ce0fd: fstp dword ptr [esi + 0x64]
  W32((uint32_t)(esi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x5ce100: mov dword ptr [edi + 0x30], 0
  W32((uint32_t)(edi+0x30u),0x0u);
  // 0x5ce107: fld dword ptr [ebx + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x180u))));
  // 0x5ce10d: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ce113: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ce115: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ce118: jp 0x5ce16f
  if (pf) goto L_005ce16f;
  // 0x5ce11a: call 0x56efc0
  esp-=4; W32(esp,0x5ce11fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0056efc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce11f: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5ce122: mov ecx, dword ptr [edx + 0xb8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xb8u)));
  // 0x5ce128: cmp ecx, 0x13
  { uint32_t a=ecx, b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ce12b: jne 0x5ce141
  if ((fa!=fb)) goto L_005ce141;
  // 0x5ce12d: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ce12f: je 0x5ce141
  if ((fr==0)) goto L_005ce141;
  // 0x5ce131: xor eax, 1
  { uint32_t r=eax^0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ce134: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ce135: call 0x56efb0
  esp-=4; W32(esp,0x5ce13au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0056efb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce13a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce13d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ce13e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ce13f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ce140: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005ce141:;
  // 0x5ce141: cmp ecx, 0x14
  { uint32_t a=ecx, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ce144: jne 0x5ce15a
  if ((fa!=fb)) goto L_005ce15a;
  // 0x5ce146: test al, 2
  { uint32_t r=(eax&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ce148: je 0x5ce15a
  if ((fr==0)) goto L_005ce15a;
  // 0x5ce14a: xor eax, 2
  { uint32_t r=eax^0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ce14d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ce14e: call 0x56efb0
  esp-=4; W32(esp,0x5ce153u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0056efb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce153: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce156: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ce157: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ce158: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ce159: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005ce15a:;
  // 0x5ce15a: cmp ecx, 0x15
  { uint32_t a=ecx, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ce15d: jne 0x5ce16f
  if ((fa!=fb)) goto L_005ce16f;
  // 0x5ce15f: test al, 4
  { uint32_t r=(eax&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ce161: je 0x5ce16f
  if ((fr==0)) goto L_005ce16f;
  // 0x5ce163: xor eax, 4
  { uint32_t r=eax^0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ce166: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ce167: call 0x56efb0
  esp-=4; W32(esp,0x5ce16cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0056efb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce16c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005ce16f:;
  // 0x5ce16f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ce170: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ce171: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ce172: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ce1b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ce1b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce1b1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5ce1b5: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x5ce1bc: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ce1bf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ce1c0: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5ce1c3: je 0x5ce1cb
  if ((fa==fb)) goto L_005ce1cb;
  // 0x5ce1c5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ce1c6: je 0x5ce207
  if (zf) goto L_005ce207;
  // 0x5ce1c8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ce1c9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ce1ca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ce1cb:;
  // 0x5ce1cb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ce1cc: mov dword ptr [esi + 0x54], 0x1449
  W32((uint32_t)(esi+0x54u),0x1449u);
  // 0x5ce1d3: call 0x473b20
  esp-=4; W32(esp,0x5ce1d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ce1d8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ce1d9: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5ce1dc: push 0x71cd94
  { uint32_t v=0x71cd94u; esp-=4; W32(esp,v); }
  // 0x5ce1e1: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5ce1e3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ce1e5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ce1e6: call 0x474260
  esp-=4; W32(esp,0x5ce1ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ce1eb: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5ce1ee: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ce1f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ce1f1: mov dword ptr [esi + 0x50], 0x1449
  W32((uint32_t)(esi+0x50u),0x1449u);
  // 0x5ce1f8: call 0x5d2210
  esp-=4; W32(esp,0x5ce1fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ce1fd: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce200: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_005ce207:;
  // 0x5ce207: push 0xfffffe00
  { uint32_t v=0xfffffe00u; esp-=4; W32(esp,v); }
  // 0x5ce20c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ce20d: call 0x4751c0
  esp-=4; W32(esp,0x5ce212u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ce212: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce215: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x5ce21c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ce21d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ce21e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ce220(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ce220: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce221: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5ce225: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x5ce22c: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ce22f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ce230: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5ce233: je 0x5ce23e
  if ((fa==fb)) goto L_005ce23e;
  // 0x5ce235: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ce236: je 0x5ce26f
  if (zf) goto L_005ce26f;
  // 0x5ce238: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ce239: je 0x5ce284
  if (zf) goto L_005ce284;
  // 0x5ce23b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ce23c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ce23d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005ce23e:;
  // 0x5ce23e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ce23f: mov dword ptr [esi + 0x54], 0x144a
  W32((uint32_t)(esi+0x54u),0x144au);
  // 0x5ce246: call 0x473b20
  esp-=4; W32(esp,0x5ce24bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce24b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ce24c: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5ce24f: push 0x71cda0
  { uint32_t v=0x71cda0u; esp-=4; W32(esp,v); }
  // 0x5ce254: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5ce256: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ce258: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ce259: call 0x474260
  esp-=4; W32(esp,0x5ce25eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce25e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce261: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x5ce268: mov dword ptr [esi + 0x50], 0x144a
  W32((uint32_t)(esi+0x50u),0x144au);
L_005ce26f:;
  // 0x5ce26f: push 0xfffffe00
  { uint32_t v=0xfffffe00u; esp-=4; W32(esp,v); }
  // 0x5ce274: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ce275: call 0x4751c0
  esp-=4; W32(esp,0x5ce27au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce27a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce27d: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_005ce284:;
  // 0x5ce284: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ce285: call 0x475250
  esp-=4; W32(esp,0x5ce28au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce28a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce28d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ce28f: je 0x5ce2a4
  if ((fr==0)) goto L_005ce2a4;
  // 0x5ce291: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ce293: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce294: call 0x5d2550
  esp-=4; W32(esp,0x5ce299u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce299: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ce29b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce29c: call 0x5d2530
  esp-=4; W32(esp,0x5ce2a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce2a1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005ce2a4:;
  // 0x5ce2a4: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x5ce2aa: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ce2b0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ce2b2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ce2b5: jp 0x5ce2ca
  if (pf) goto L_005ce2ca;
  // 0x5ce2b7: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5ce2b9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce2ba: call 0x5d2550
  esp-=4; W32(esp,0x5ce2bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce2bf: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5ce2c1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce2c2: call 0x5d2530
  esp-=4; W32(esp,0x5ce2c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce2c7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005ce2ca:;
  // 0x5ce2ca: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ce2cb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ce2cc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ce2d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ce2d0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce2d1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5ce2d5: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x5ce2dc: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ce2df: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ce2e0: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5ce2e3: je 0x5ce30e
  if ((fa==fb)) goto L_005ce30e;
  // 0x5ce2e5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ce2e6: je 0x5ce33f
  if (zf) goto L_005ce33f;
  // 0x5ce2e8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ce2e9: jne 0x5ce354
  if (!zf) goto L_005ce354;
  // 0x5ce2eb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ce2ec: call 0x475250
  esp-=4; W32(esp,0x5ce2f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ce2f1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce2f4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ce2f6: je 0x5ce354
  if ((fr==0)) goto L_005ce354;
  // 0x5ce2f8: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5ce2fa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce2fb: call 0x5d2550
  esp-=4; W32(esp,0x5ce300u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ce300: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5ce302: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce303: call 0x5d2530
  esp-=4; W32(esp,0x5ce308u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ce308: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce30b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ce30c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ce30d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005ce30e:;
  // 0x5ce30e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ce30f: mov dword ptr [esi + 0x54], 0x144b
  W32((uint32_t)(esi+0x54u),0x144bu);
  // 0x5ce316: call 0x473b20
  esp-=4; W32(esp,0x5ce31bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ce31b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ce31c: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5ce31f: push 0x71cdac
  { uint32_t v=0x71cdacu; esp-=4; W32(esp,v); }
  // 0x5ce324: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5ce326: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ce328: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ce329: call 0x474260
  esp-=4; W32(esp,0x5ce32eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ce32e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce331: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x5ce338: mov dword ptr [esi + 0x50], 0x144b
  W32((uint32_t)(esi+0x50u),0x144bu);
L_005ce33f:;
  // 0x5ce33f: push 0xfffffe00
  { uint32_t v=0xfffffe00u; esp-=4; W32(esp,v); }
  // 0x5ce344: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ce345: call 0x4751c0
  esp-=4; W32(esp,0x5ce34au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ce34a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce34d: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_005ce354:;
  // 0x5ce354: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ce355: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ce356: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ce360(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ce360: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce361: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5ce365: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5ce368: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ce369: call 0x5d22e0
  esp-=4; W32(esp,0x5ce36eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce36e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5ce370: call 0x5cdf20
  esp-=4; W32(esp,0x5ce375u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005cdf20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce375: movzx ecx, word ptr [esi + 0x152]
  ecx=(uint32_t)(R16((uint32_t)(esi+0x152u)));
  // 0x5ce37c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce37d: call dword ptr [ecx*4 + 0x71c474]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x71c474u)); esp-=4; W32(esp,0x5ce384u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x5ce384: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce387: call 0x56efa0
  esp-=4; W32(esp,0x5ce38cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0056efa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce38c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ce38e: je 0x5ce3b9
  if ((fr==0)) goto L_005ce3b9;
  // 0x5ce390: fld dword ptr [esi + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4cu))));
  // 0x5ce393: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5ce396: fmul dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1*v; }
  // 0x5ce39c: lea edx, [esi + 0x60]
  edx=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x5ce39f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce3a0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ce3a1: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5ce3a5: call 0x60bf30
  esp-=4; W32(esp,0x5ce3aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce3aa: fld dword ptr [esi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x64u))));
  // 0x5ce3ad: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce3b0: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1-v; }
  // 0x5ce3b4: fstp dword ptr [esi + 0x64]
  W32((uint32_t)(esi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x5ce3b7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ce3b8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005ce3b9:;
  // 0x5ce3b9: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5ce3bc: lea eax, [esi + 0x60]
  eax=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x5ce3bf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce3c0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ce3c1: call 0x60bf30
  esp-=4; W32(esp,0x5ce3c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce3c6: fld dword ptr [esi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x64u))));
  // 0x5ce3c9: fsub dword ptr [0x6979f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6979f0u))); y1=y1-v; }
  // 0x5ce3cf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce3d2: fstp dword ptr [esi + 0x64]
  W32((uint32_t)(esi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x5ce3d5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ce3d6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ce3e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ce3e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce3e1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5ce3e5: push 0x5ce360
  { uint32_t v=0x5ce360u; esp-=4; W32(esp,v); }
  // 0x5ce3ea: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce3eb: call 0x4a38b0
  esp-=4; W32(esp,0x5ce3f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce3f0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5ce3f2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce3f3: call 0x5d2550
  esp-=4; W32(esp,0x5ce3f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce3f8: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5ce3fb: push 0x5cdda0
  { uint32_t v=0x5cdda0u; esp-=4; W32(esp,v); }
  // 0x5ce400: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ce401: mov dword ptr [esi + 0x148], 0
  W32((uint32_t)(esi+0x148u),0x0u);
  // 0x5ce40b: call 0x474180
  esp-=4; W32(esp,0x5ce410u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce410: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce413: call 0x60bc10
  esp-=4; W32(esp,0x5ce418u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ce418: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x5ce41e: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5ce421: fsubr dword ptr [0x69287c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69287cu))); y1=v-y1; }
  // 0x5ce427: fmul dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); y1=y1*v; }
  // 0x5ce42d: fstp dword ptr [ecx + 0x184]
  W32((uint32_t)(ecx+0x184u), rt_u32f((float)y1)); (void)0;
  // 0x5ce433: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5ce436: mov edx, dword ptr [eax + 0x184]
  edx=(uint32_t)(R32((uint32_t)(eax+0x184u)));
  // 0x5ce43c: mov dword ptr [eax + 0x180], edx
  W32((uint32_t)(eax+0x180u),edx);
  // 0x5ce442: mov dword ptr [esi + 0x58], 0x433e0000
  W32((uint32_t)(esi+0x58u),0x433e0000u);
  // 0x5ce449: mov dword ptr [esi + 0x4c], 0x44610000
  W32((uint32_t)(esi+0x4cu),0x44610000u);
  // 0x5ce450: mov dword ptr [esi + 8], 0x40a00000
  W32((uint32_t)(esi+0x8u),0x40a00000u);
  // 0x5ce457: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
  // 0x5ce45e: mov dword ptr [esi + 0x10], 0x432a0000
  W32((uint32_t)(esi+0x10u),0x432a0000u);
  // 0x5ce465: mov dword ptr [esi + 0x14], 0x3f800000
  W32((uint32_t)(esi+0x14u),0x3f800000u);
  // 0x5ce46c: mov dword ptr [esi + 0x64], 0x3f800000
  W32((uint32_t)(esi+0x64u),0x3f800000u);
  // 0x5ce473: mov dword ptr [esi + 0x68], 0
  W32((uint32_t)(esi+0x68u),0x0u);
  // 0x5ce47a: call 0x60c370
  esp-=4; W32(esp,0x5ce47fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce47f: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x5ce482: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ce485: je 0x5ce4f0
  if ((fa==fb)) goto L_005ce4f0;
  // 0x5ce487: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ce488: je 0x5ce4c3
  if (zf) goto L_005ce4c3;
  // 0x5ce48a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ce48b: je 0x5ce4ba
  if (zf) goto L_005ce4ba;
  // 0x5ce48d: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5ce490: fld dword ptr [eax + 0x184]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x184u))));
  // 0x5ce496: fmul dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); y1=y1*v; }
  // 0x5ce49c: fstp dword ptr [eax + 0x184]
  W32((uint32_t)(eax+0x184u), rt_u32f((float)y1)); (void)0;
  // 0x5ce4a2: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5ce4a5: mov ecx, dword ptr [eax + 0x184]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x184u)));
  // 0x5ce4ab: mov dword ptr [eax + 0x180], ecx
  W32((uint32_t)(eax+0x180u),ecx);
  // 0x5ce4b1: mov dword ptr [esi + 0x60], 0x41200000
  W32((uint32_t)(esi+0x60u),0x41200000u);
  // 0x5ce4b8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ce4b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005ce4ba:;
  // 0x5ce4ba: mov dword ptr [esi + 0x60], 0x40a00000
  W32((uint32_t)(esi+0x60u),0x40a00000u);
  // 0x5ce4c1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ce4c2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005ce4c3:;
  // 0x5ce4c3: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5ce4c6: fld dword ptr [eax + 0x184]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x184u))));
  // 0x5ce4cc: fmul dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1*v; }
  // 0x5ce4d2: fstp dword ptr [eax + 0x184]
  W32((uint32_t)(eax+0x184u), rt_u32f((float)y1)); (void)0;
  // 0x5ce4d8: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5ce4db: mov edx, dword ptr [eax + 0x184]
  edx=(uint32_t)(R32((uint32_t)(eax+0x184u)));
  // 0x5ce4e1: mov dword ptr [eax + 0x180], edx
  W32((uint32_t)(eax+0x180u),edx);
  // 0x5ce4e7: mov dword ptr [esi + 0x60], 0x3f800000
  W32((uint32_t)(esi+0x60u),0x3f800000u);
  // 0x5ce4ee: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ce4ef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005ce4f0:;
  // 0x5ce4f0: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5ce4f3: fld dword ptr [eax + 0x184]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x184u))));
  // 0x5ce4f9: fmul dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); y1=y1*v; }
  // 0x5ce4ff: fstp dword ptr [eax + 0x184]
  W32((uint32_t)(eax+0x184u), rt_u32f((float)y1)); (void)0;
  // 0x5ce505: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5ce508: mov ecx, dword ptr [eax + 0x184]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x184u)));
  // 0x5ce50e: mov dword ptr [eax + 0x180], ecx
  W32((uint32_t)(eax+0x180u),ecx);
  // 0x5ce514: mov dword ptr [esi + 0x60], 0x3c23d70a
  W32((uint32_t)(esi+0x60u),0x3c23d70au);
  // 0x5ce51b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ce51c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ce580(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ce580: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce581: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5ce585: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x5ce588: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ce58a: jne 0x5ce5b7
  if ((fr!=0)) goto L_005ce5b7;
  // 0x5ce58c: mov eax, dword ptr [esi + 0x1a4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1a4u)));
  // 0x5ce592: test ah, 0x20
  { uint32_t r=((eax>>8)&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ce595: je 0x5ce5b7
  if ((fr==0)) goto L_005ce5b7;
  // 0x5ce597: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce598: call 0x473b20
  esp-=4; W32(esp,0x5ce59du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ce59d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ce59e: push 0x71cd64
  { uint32_t v=0x71cd64u; esp-=4; W32(esp,v); }
  // 0x5ce5a3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ce5a5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ce5a7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce5a8: call 0x474260
  esp-=4; W32(esp,0x5ce5adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ce5ad: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x5ce5b0: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce5b3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ce5b4: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
L_005ce5b7:;
  // 0x5ce5b7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ce5b8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ce5d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ce5d0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ce5f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ce5f0: sub esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce5f6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce5f7: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5ce5fa: lea ecx, [esi + 0x20]
  ecx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x5ce5fd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ce5fe: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5ce602: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ce603: call 0x60bf10
  esp-=4; W32(esp,0x5ce608u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bf10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ce608: mov esi, dword ptr [esi + 0x70]
  esi=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x5ce60b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce60e: mov eax, 0xb
  eax=(uint32_t)(0xbu);
L_005ce613:;
  // 0x5ce613: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5ce614: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5ce617: jne 0x5ce613
  if (!zf) goto L_005ce613;
  // 0x5ce619: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x5ce61c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ce61d: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5ce621: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ce622: call 0x60bf10
  esp-=4; W32(esp,0x5ce627u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bf10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ce627: add esi, 0x38
  { uint32_t a=esi, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ce62a: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5ce62c: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x5ce62e: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x5ce630: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5ce633: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x5ce636: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5ce639: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x5ce63c: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x5ce63f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce642: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x5ce645: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5ce649: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ce64a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ce64b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ce64c: mov dword ptr [esp + 0x48], 0
  W32((uint32_t)(esp+0x48u),0x0u);
  // 0x5ce654: mov dword ptr [esp + 0x44], 0
  W32((uint32_t)(esp+0x44u),0x0u);
  // 0x5ce65c: mov dword ptr [esp + 0x40], 0
  W32((uint32_t)(esp+0x40u),0x0u);
  // 0x5ce664: mov dword ptr [esp + 0x4c], 0x3f800000
  W32((uint32_t)(esp+0x4cu),0x3f800000u);
  // 0x5ce66c: call 0x62ade0
  esp-=4; W32(esp,0x5ce671u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ce671: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ce672: add esp, 0x80
  { uint32_t a=esp, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce678: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ce680(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ce680: sub esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce683: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ce684: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce685: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ce686: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5ce688: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5ce68b: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5ce68f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce690: mov ebx, 2
  ebx=(uint32_t)(0x2u);
  // 0x5ce695: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ce696: mov byte ptr [esp + 0x14], 1
  W8((uint32_t)(esp+0x14u),0x1u);
  // 0x5ce69b: mov byte ptr [esp + 0x15], 3
  W8((uint32_t)(esp+0x15u),0x3u);
  // 0x5ce6a0: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x5ce6a4: mov dword ptr [esp + 0x1c], 0x1000
  W32((uint32_t)(esp+0x1cu),0x1000u);
  // 0x5ce6ac: call 0x60bf30
  esp-=4; W32(esp,0x5ce6b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce6b1: mov dword ptr [esp + 0x30], 0x3f800000
  W32((uint32_t)(esp+0x30u),0x3f800000u);
  // 0x5ce6b9: mov dword ptr [esp + 0x34], 0
  W32((uint32_t)(esp+0x34u),0x0u);
  // 0x5ce6c1: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x5ce6c4: fsub dword ptr [0x690654]
  { double v=(double)rt_f32(R32((uint32_t)(0x690654u))); y1=y1-v; }
  // 0x5ce6ca: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x5ce6ce: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce6cf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ce6d0: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x5ce6d4: mov dword ptr [esp + 0x44], 0
  W32((uint32_t)(esp+0x44u),0x0u);
  // 0x5ce6dc: mov dword ptr [esp + 0x48], 0x42700000
  W32((uint32_t)(esp+0x48u),0x42700000u);
  // 0x5ce6e4: mov byte ptr [esp + 0x4c], 1
  W8((uint32_t)(esp+0x4cu),0x1u);
  // 0x5ce6e9: mov byte ptr [esp + 0x4d], 3
  W8((uint32_t)(esp+0x4du),0x3u);
  // 0x5ce6ee: mov dword ptr [esp + 0x50], ebx
  W32((uint32_t)(esp+0x50u),ebx);
  // 0x5ce6f2: mov dword ptr [esp + 0x54], 0x1000
  W32((uint32_t)(esp+0x54u),0x1000u);
  // 0x5ce6fa: call 0x60bf30
  esp-=4; W32(esp,0x5ce6ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce6ff: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5ce701: push 0x5ce5d0
  { uint32_t v=0x5ce5d0u; esp-=4; W32(esp,v); }
  // 0x5ce706: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce707: lea eax, [esp + 0x58]
  eax=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x5ce70b: mov dword ptr [esp + 0x74], 0x3f800000
  W32((uint32_t)(esp+0x74u),0x3f800000u);
  // 0x5ce713: mov dword ptr [esp + 0x78], 0
  W32((uint32_t)(esp+0x78u),0x0u);
  // 0x5ce71b: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5ce71e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ce71f: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x5ce723: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ce724: mov dword ptr [esp + 0x84], edx
  W32((uint32_t)(esp+0x84u),edx);
  // 0x5ce72b: mov dword ptr [esp + 0x88], 0
  W32((uint32_t)(esp+0x88u),0x0u);
  // 0x5ce736: mov dword ptr [esp + 0x8c], 0
  W32((uint32_t)(esp+0x8cu),0x0u);
  // 0x5ce741: call 0x4b33b0
  esp-=4; W32(esp,0x5ce746u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b33b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce746: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5ce748: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5ce74a: lea edi, [esp + 0x40]
  edi=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5ce74e: call 0x5ce5f0
  esp-=4; W32(esp,0x5ce753u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ce5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce753: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x5ce757: fsub dword ptr [0x690654]
  { double v=(double)rt_f32(R32((uint32_t)(0x690654u))); y1=y1-v; }
  // 0x5ce75d: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x5ce761: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ce762: lea eax, [esp + 0x74]
  eax=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x5ce766: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ce767: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x5ce76b: call 0x60bf30
  esp-=4; W32(esp,0x5ce770u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce770: mov ecx, dword ptr [esp + 0x7c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x7cu)));
  // 0x5ce774: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ce775: push 0x5ce5d0
  { uint32_t v=0x5ce5d0u; esp-=4; W32(esp,v); }
  // 0x5ce77a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce77b: lea edx, [esp + 0x74]
  edx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x5ce77f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ce780: lea eax, [esp + 0x48]
  eax=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x5ce784: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ce785: mov dword ptr [esp + 0xa0], ecx
  W32((uint32_t)(esp+0xa0u),ecx);
  // 0x5ce78c: call 0x4b33b0
  esp-=4; W32(esp,0x5ce791u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b33b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce791: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce794: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ce795: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ce796: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ce797: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce79a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ce7a0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ce7a0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce7a3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ce7a4: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ce7a8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce7a9: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5ce7ac: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce7ad: call 0x5d22e0
  esp-=4; W32(esp,0x5ce7b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce7b2: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x5ce7b9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce7bc: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ce7bf: ja 0x5ce986
  if ((fa>fb)) goto L_005ce986;
  // 0x5ce7c5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ce7c6: jmp dword ptr [eax*4 + 0x5ce994]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5ce994u)); switch (t) { case 0x5ce7cdu: goto L_005ce7cd; case 0x5ce7f0u: goto L_005ce7f0; case 0x5ce8b2u: goto L_005ce8b2; case 0x5ce965u: goto L_005ce965; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005ce7cd:;
  // 0x5ce7cd: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5ce7cf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce7d0: mov dword ptr [esi + 0x14], 0x40490fdb
  W32((uint32_t)(esi+0x14u),0x40490fdbu);
  // 0x5ce7d7: call 0x5d2210
  esp-=4; W32(esp,0x5ce7dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce7dc: lea eax, [ebx + 0x18]
  eax=(uint32_t)((uint32_t)(ebx+0x18u));
  // 0x5ce7df: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce7e0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ce7e1: call 0x60bf30
  esp-=4; W32(esp,0x5ce7e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce7e6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce7e9: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_005ce7f0:;
  // 0x5ce7f0: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5ce7f2: lea edi, [esp + 0x10]
  edi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5ce7f6: call 0x5ce5f0
  esp-=4; W32(esp,0x5ce7fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ce5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce7fb: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5ce7ff: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ce800: call 0x5b33e0
  esp-=4; W32(esp,0x5ce805u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b33e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce805: fld dword ptr [ebx + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x48u))));
  // 0x5ce808: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x5ce80a: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5ce80e: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5ce811: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ce815: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ce819: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ce81a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ce81b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ce81c: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5ce820: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ce821: call 0x5b4960
  esp-=4; W32(esp,0x5ce826u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b4960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce826: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce829: call 0x60d8e0
  esp-=4; W32(esp,0x5ce82eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ce82e: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y1=y1*v; }
  // 0x5ce834: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5ce838: lea ecx, [ebx + 0x18]
  ecx=(uint32_t)((uint32_t)(ebx+0x18u));
  // 0x5ce83b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5ce83d: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x5ce841: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x5ce845: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5ce849: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x5ce84d: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1-v; }
  // 0x5ce84f: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5ce853: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y2=y2-v; }
  // 0x5ce856: fld st(0)
  { double v=y2; y3=(v); }
  // 0x5ce858: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x5ce85a: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5ce85c: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x5ce85e: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x5ce860: fsqrt 
  y3=sqrt(y3);
  // 0x5ce862: fstp st(2)
  y1=y3; (void)0;
  // 0x5ce864: fstp st(0)
  y2=y2; (void)0;
  // 0x5ce866: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5ce86a: fadd dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2+v; }
  // 0x5ce86e: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y2=y2*v; }
  // 0x5ce874: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x5ce876: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ce878: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ce87b: jne 0x5ce884
  if ((fr!=0)) goto L_005ce884;
  // 0x5ce87d: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_005ce884:;
  // 0x5ce884: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5ce888: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ce889: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ce88a: call 0x60bf30
  esp-=4; W32(esp,0x5ce88fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce88f: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5ce893: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5ce895: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce898: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ce899: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5ce89b: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5ce89d: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x5ce8a1: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x5ce8a4: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x5ce8a7: call 0x5ce680
  esp-=4; W32(esp,0x5ce8acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ce680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce8ac: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ce8ad: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ce8ae: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce8b1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005ce8b2:;
  // 0x5ce8b2: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5ce8b4: lea edi, [esp + 0x10]
  edi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5ce8b8: call 0x5ce5f0
  esp-=4; W32(esp,0x5ce8bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ce5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce8bd: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5ce8c1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ce8c2: call 0x5b33e0
  esp-=4; W32(esp,0x5ce8c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b33e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce8c7: fld dword ptr [ebx + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x48u))));
  // 0x5ce8ca: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x5ce8cc: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5ce8d0: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x5ce8d3: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5ce8d7: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5ce8db: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ce8dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ce8dd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ce8de: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5ce8e2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ce8e3: call 0x5b4960
  esp-=4; W32(esp,0x5ce8e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b4960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce8e8: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce8eb: call 0x60d8e0
  esp-=4; W32(esp,0x5ce8f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x5ce8f0: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y1=y1*v; }
  // 0x5ce8f6: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5ce8fa: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x5ce8fc: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x5ce900: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x5ce904: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x5ce908: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5ce90c: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x5ce90e: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x5ce910: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x5ce914: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x5ce917: fst dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1));
  // 0x5ce91a: fld dword ptr [esi]
  y2=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x5ce91c: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2-v; }
  // 0x5ce920: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x5ce922: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2-v; }
  // 0x5ce926: fld st(0)
  { double v=y2; y3=(v); }
  // 0x5ce928: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x5ce92a: fld st(2)
  { double v=y1; y4=(v); }
  // 0x5ce92c: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x5ce92e: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x5ce930: fsqrt 
  y3=sqrt(y3);
  // 0x5ce932: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x5ce934: fstp st(1)
  y2=y3; (void)0;
  // 0x5ce936: fstp st(0)
  y2=y2; (void)0;
  // 0x5ce938: fdivr dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=v/y1; }
  // 0x5ce93c: fsubr dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=v-y1; }
  // 0x5ce93f: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5ce942: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x5ce945: fcomp dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5ce949: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5ce94b: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ce94e: jne 0x5ce985
  if ((fr!=0)) goto L_005ce985;
  // 0x5ce950: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x5ce957: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ce958: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5ce95a: call 0x5ce680
  esp-=4; W32(esp,0x5ce95fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ce680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce95f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ce960: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ce961: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce964: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005ce965:;
  // 0x5ce965: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5ce967: lea edi, [esp + 0x10]
  edi=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5ce96b: call 0x5ce5f0
  esp-=4; W32(esp,0x5ce970u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ce5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce970: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5ce974: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ce975: call 0x5b33e0
  esp-=4; W32(esp,0x5ce97au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b33e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce97a: fld dword ptr [ebx + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x48u))));
  // 0x5ce97d: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x5ce97f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce982: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
L_005ce985:;
  // 0x5ce985: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_005ce986:;
  // 0x5ce986: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5ce988: call 0x5ce680
  esp-=4; W32(esp,0x5ce98du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ce680(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5ce98d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5ce98e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5ce98f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce992: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005ce9b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ce9b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce9b1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ce9b2: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5ce9b6: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5ce9b9: push 0x5ce7a0
  { uint32_t v=0x5ce7a0u; esp-=4; W32(esp,v); }
  // 0x5ce9be: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ce9bf: call 0x4a38b0
  esp-=4; W32(esp,0x5ce9c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ce9c4: mov eax, 0x47c35000
  eax=(uint32_t)(0x47c35000u);
  // 0x5ce9c9: push 0x5ce580
  { uint32_t v=0x5ce580u; esp-=4; W32(esp,v); }
  // 0x5ce9ce: mov dword ptr [esi + 0x184], eax
  W32((uint32_t)(esi+0x184u),eax);
  // 0x5ce9d4: mov dword ptr [esi + 0x180], eax
  W32((uint32_t)(esi+0x180u),eax);
  // 0x5ce9da: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ce9db: mov dword ptr [edi + 0x148], 0
  W32((uint32_t)(edi+0x148u),0x0u);
  // 0x5ce9e5: call 0x474180
  esp-=4; W32(esp,0x5ce9eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ce9ea: mov dword ptr [edi + 0x48], 0x43480000
  W32((uint32_t)(edi+0x48u),0x43480000u);
  // 0x5ce9f1: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x5ce9f4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ce9f7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5ce9f8: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x5cea02: mov dword ptr [esi + 0x124], eax
  W32((uint32_t)(esi+0x124u),eax);
  // 0x5cea08: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cea09: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cea70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cea70: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cea71: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5cea73: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x5cea76: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cea77: call 0x662832
  esp-=4; W32(esp,0x5cea7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cea7c: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x5cea7f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cea80: call 0x662832
  esp-=4; W32(esp,0x5cea85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cea85: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cea88: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cea89: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ceac0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ceac0: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x5ceac6: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5ceac8: push 0x68916b
  { uint32_t v=0x68916bu; esp-=4; W32(esp,v); }
  // 0x5ceacd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ceace: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x5cead5: sub esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ceadb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ceadc: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x5ceade: mov al, byte ptr [ebx + 9]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x9u)))&0xffu);
  // 0x5ceae1: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5ceae3: jne 0x5cec13
  if ((fr!=0)) goto L_005cec13;
  // 0x5ceae9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5ceaea: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ceaeb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ceaec: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5ceaf0: mov byte ptr [ebx + 9], 1
  W8((uint32_t)(ebx+0x9u),0x1u);
  // 0x5ceaf4: call 0x5d0320
  esp-=4; W32(esp,0x5ceaf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d0320(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ceaf9: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5ceafb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ceafc: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5ceafe: mov dword ptr [esp + 0xb4], 0
  W32((uint32_t)(esp+0xb4u),0x0u);
  // 0x5ceb09: call 0x6116d0
  esp-=4; W32(esp,0x5ceb0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006116d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ceb0e: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5ceb10: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ceb13: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ceb15: je 0x5cebfc
  if ((fr==0)) goto L_005cebfc;
  // 0x5ceb1b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ceb1c: call 0x611d60
  esp-=4; W32(esp,0x5ceb21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611d60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ceb21: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5ceb24: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5ceb26: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x5ceb27: shl edi, 0xb
  { uint32_t n=0xbu, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x5ceb2a: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x5ceb2c: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5ceb2d: and edx, 0x7ff
  { uint32_t r=edx&0x7ffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5ceb33: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5ceb35: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ceb36: sar eax, 0xb
  { uint32_t n=0xbu, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5ceb39: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5ceb3a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ceb3b: call 0x611aa0
  esp-=4; W32(esp,0x5ceb40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611aa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ceb40: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ceb41: call 0x611e50
  esp-=4; W32(esp,0x5ceb46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611e50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ceb46: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ceb49: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ceb4c: je 0x5ceb63
  if ((fa==fb)) goto L_005ceb63;
  // 0x5ceb4e: mov edi, edi
  edi=(uint32_t)(edi);
L_005ceb50:;
  // 0x5ceb50: call 0x4a81f0
  esp-=4; W32(esp,0x5ceb55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a81f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ceb55: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ceb56: call 0x611e50
  esp-=4; W32(esp,0x5ceb5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611e50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ceb5b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ceb5e: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ceb61: jne 0x5ceb50
  if ((fa!=fb)) goto L_005ceb50;
L_005ceb63:;
  // 0x5ceb63: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ceb64: call 0x611780
  esp-=4; W32(esp,0x5ceb69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00611780(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ceb69: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5ceb6c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5ceb6f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5ceb70: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5ceb71: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5ceb75: call 0x5d11e0
  esp-=4; W32(esp,0x5ceb7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d11e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ceb7a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5ceb7c: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5ceb80: jl 0x5cec00
  if ((((fr>>31)&1u))) goto L_005cec00;
  // 0x5ceb82: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5ceb86: movzx esi, word ptr [eax + 0x10]
  esi=(uint32_t)(R16((uint32_t)(eax+0x10u)));
  // 0x5ceb8a: add esi, 0x12
  { uint32_t a=esi, b=0x12u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5ceb8d: lea ebp, [ebx + 0x14]
  ebp=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x5ceb90: call 0x5d0500
  esp-=4; W32(esp,0x5ceb95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d0500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ceb95: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ceb96: mov dword ptr [ebp], eax
  W32((uint32_t)(ebp),eax);
  // 0x5ceb99: call 0x662f9b
  esp-=4; W32(esp,0x5ceb9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5ceb9e: mov ecx, dword ptr [ebp]
  ecx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5ceba1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5ceba2: mov dword ptr [ebx + 0x10], eax
  W32((uint32_t)(ebx+0x10u),eax);
  // 0x5ceba5: call 0x662f9b
  esp-=4; W32(esp,0x5cebaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cebaa: mov edi, dword ptr [ebx + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x5cebad: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cebb0: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cebb2: mov dword ptr [ebx + 0x18], eax
  W32((uint32_t)(ebx+0x18u),eax);
  // 0x5cebb5: je 0x5cebfc
  if ((fr==0)) goto L_005cebfc;
  // 0x5cebb7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cebb9: je 0x5cebfc
  if ((fr==0)) goto L_005cebfc;
  // 0x5cebbb: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5cebbd: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5cebc1: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5cebc3: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5cebc6: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5cebc8: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5cebca: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5cebcd: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x5cebcf: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5cebd2: mov ecx, dword ptr [ebx + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x18u)));
  // 0x5cebd5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5cebd6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cebd7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cebd8: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5cebdc: call 0x5d05c0
  esp-=4; W32(esp,0x5cebe1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d05c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cebe1: mov eax, dword ptr [0xbcb570]
  eax=(uint32_t)(R32((uint32_t)(0xbcb570u)));
  // 0x5cebe6: add eax, dword ptr [ebp]
  { uint32_t a=eax, b=R32((uint32_t)(ebp)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5cebe9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cebea: push 0x697a14
  { uint32_t v=0x697a14u; esp-=4; W32(esp,v); }
  // 0x5cebef: mov dword ptr [0xbcb570], eax
  W32((uint32_t)(0xbcb570u),eax);
  // 0x5cebf4: call 0x41b6a0
  esp-=4; W32(esp,0x5cebf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cebf9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005cebfc:;
  // 0x5cebfc: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
L_005cec00:;
  // 0x5cec00: mov dword ptr [esp + 0xac], 0xffffffff
  W32((uint32_t)(esp+0xacu),0xffffffffu);
  // 0x5cec0b: call 0x5d0fe0
  esp-=4; W32(esp,0x5cec10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d0fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cec10: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cec11: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cec12: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_005cec13:;
  // 0x5cec13: mov ecx, dword ptr [esp + 0x98]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x98u)));
  // 0x5cec1a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cec1b: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x5cec22: add esp, 0xa0
  { uint32_t a=esp, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cec28: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cec30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cec30: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5cec32: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cec34: je 0x5cec3a
  if ((fr==0)) goto L_005cec3a;
  // 0x5cec36: mov byte ptr [eax + 8], 0
  W8((uint32_t)(eax+0x8u),0x0u);
L_005cec3a:;
  // 0x5cec3a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cec3c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cec40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cec40: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5cec42: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cec44: jne 0x5cec4e
  if ((fr!=0)) goto L_005cec4e;
  // 0x5cec46: mov eax, 0x80004005
  eax=(uint32_t)(0x80004005u);
  // 0x5cec4b: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005cec4e:;
  // 0x5cec4e: mov ecx, dword ptr [edx + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x14u)));
  // 0x5cec51: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5cec55: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cec57: jbe 0x5cec5b
  if ((fa<=fb)) goto L_005cec5b;
  // 0x5cec59: mov eax, ecx
  eax=(uint32_t)(ecx);
L_005cec5b:;
  // 0x5cec5b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cec5c: mov esi, dword ptr [edx + 0x18]
  esi=(uint32_t)(R32((uint32_t)(edx+0x18u)));
  // 0x5cec5f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cec60: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5cec64: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5cec66: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x5cec68: shr ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5cec6b: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x5cec6d: mov ecx, edx
  ecx=(uint32_t)(edx);
  // 0x5cec6f: and ecx, 3
  { uint32_t r=ecx&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5cec72: rep movsb byte ptr es:[edi], byte ptr [esi]
  { int32_t st=c->df?-1:1; if (!c->df && (uint32_t)(edi-esi) >= ecx*1u) { memmove(mb+edi, mb+esi, ecx*1u); esi+=ecx*1u; edi+=ecx*1u; ecx=0; } else for (; ecx; ecx--) { W8(edi,R8(esi)); esi+=st; edi+=st; } }
  // 0x5cec74: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5cec78: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cec79: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5cec7b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cec7d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cec7e: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cec90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cec90: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5cec92: mov eax, dword ptr [eax + 0x14]
  eax=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x5cec95: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005ceda0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5ceda0: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5ceda4: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5ceda6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5ceda7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5ceda8: mov esi, dword ptr [eax + 8]
  esi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5cedab: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x5cedad: mov esi, dword ptr [eax + 8]
  esi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5cedb0: mov bl, byte ptr [esi + 0x29]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x29u)))&0xffu);
  // 0x5cedb3: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cedb5: jne 0x5cedba
  if ((fr!=0)) goto L_005cedba;
  // 0x5cedb7: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
L_005cedba:;
  // 0x5cedba: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5cedbd: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
  // 0x5cedc0: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5cedc3: cmp edx, dword ptr [ecx + 4]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cedc6: jne 0x5cedd6
  if ((fa!=fb)) goto L_005cedd6;
  // 0x5cedc8: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5cedcb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cedcc: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5cedcf: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x5cedd2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cedd3: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005cedd6:;
  // 0x5cedd6: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5cedd9: cmp edx, dword ptr [ecx + 8]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5ceddc: jne 0x5cedec
  if ((fa!=fb)) goto L_005cedec;
  // 0x5cedde: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x5cede1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cede2: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5cede5: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x5cede8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cede9: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005cedec:;
  // 0x5cedec: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5cedee: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cedef: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5cedf2: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x5cedf5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cedf6: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cee50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cee50: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5cee54: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5cee57: mov dl, byte ptr [ecx + 0x29]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x29u)))&0xffu);
  // 0x5cee5a: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cee5c: jne 0x5cee6c
  if ((fr!=0)) goto L_005cee6c;
  // 0x5cee5e: mov edi, edi
  edi=(uint32_t)(edi);
L_005cee60:;
  // 0x5cee60: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5cee62: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5cee65: mov dl, byte ptr [ecx + 0x29]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x29u)))&0xffu);
  // 0x5cee68: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cee6a: je 0x5cee60
  if ((fr==0)) goto L_005cee60;
L_005cee6c:;
  // 0x5cee6c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cee70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cee70: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5cee74: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cee76: mov dl, byte ptr [ecx + 0x29]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x29u)))&0xffu);
  // 0x5cee79: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cee7b: jne 0x5cee8b
  if ((fr!=0)) goto L_005cee8b;
  // 0x5cee7d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005cee80:;
  // 0x5cee80: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5cee82: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cee84: mov dl, byte ptr [ecx + 0x29]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x29u)))&0xffu);
  // 0x5cee87: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cee89: je 0x5cee80
  if ((fr==0)) goto L_005cee80;
L_005cee8b:;
  // 0x5cee8b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cef60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cef60: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cef61: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5cef63: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x5cef66: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cef67: call 0x662832
  esp-=4; W32(esp,0x5cef6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cef6c: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x5cef6f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cef70: call 0x662832
  esp-=4; W32(esp,0x5cef75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cef75: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cef78: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cef79: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cf050(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cf050: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5cf054: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5cf057: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cf058: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cf059: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cf05b: mov dword ptr [edx + 8], esi
  W32((uint32_t)(edx+0x8u),esi);
  // 0x5cf05e: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cf060: mov bl, byte ptr [esi + 0x29]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x29u)))&0xffu);
  // 0x5cf063: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cf065: jne 0x5cf06a
  if ((fr!=0)) goto L_005cf06a;
  // 0x5cf067: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
L_005cf06a:;
  // 0x5cf06a: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5cf06d: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
  // 0x5cf070: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5cf073: cmp edx, dword ptr [ecx + 4]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf076: jne 0x5cf085
  if ((fa!=fb)) goto L_005cf085;
  // 0x5cf078: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x5cf07b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cf07c: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5cf07e: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x5cf081: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cf082: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005cf085:;
  // 0x5cf085: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5cf088: cmp edx, dword ptr [ecx]
  { uint32_t a=edx, b=R32((uint32_t)(ecx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf08a: jne 0x5cf098
  if ((fa!=fb)) goto L_005cf098;
  // 0x5cf08c: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5cf08e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cf08f: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5cf091: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x5cf094: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cf095: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005cf098:;
  // 0x5cf098: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x5cf09b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cf09c: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5cf09e: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x5cf0a1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cf0a2: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cf0c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cf0c0: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5cf0c2: mov dl, byte ptr [eax + 0x29]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x29u)))&0xffu);
  // 0x5cf0c5: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cf0c7: je 0x5cf0cf
  if ((fr==0)) goto L_005cf0cf;
  // 0x5cf0c9: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5cf0cc: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5cf0ce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005cf0cf:;
  // 0x5cf0cf: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cf0d1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cf0d2: mov bl, byte ptr [edx + 0x29]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x29u)))&0xffu);
  // 0x5cf0d5: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cf0d7: jne 0x5cf0f3
  if ((fr!=0)) goto L_005cf0f3;
  // 0x5cf0d9: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5cf0dc: mov bl, byte ptr [eax + 0x29]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x29u)))&0xffu);
  // 0x5cf0df: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cf0e1: jne 0x5cf0ef
  if ((fr!=0)) goto L_005cf0ef;
L_005cf0e3:;
  // 0x5cf0e3: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5cf0e5: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x5cf0e8: mov bl, byte ptr [eax + 0x29]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x29u)))&0xffu);
  // 0x5cf0eb: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cf0ed: je 0x5cf0e3
  if ((fr==0)) goto L_005cf0e3;
L_005cf0ef:;
  // 0x5cf0ef: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5cf0f1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cf0f2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005cf0f3:;
  // 0x5cf0f3: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5cf0f6: mov dl, byte ptr [eax + 0x29]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x29u)))&0xffu);
  // 0x5cf0f9: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cf0fb: jne 0x5cf11b
  if ((fr!=0)) goto L_005cf11b;
  // 0x5cf0fd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005cf100:;
  // 0x5cf100: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5cf102: cmp edx, dword ptr [eax]
  { uint32_t a=edx, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf104: jne 0x5cf112
  if ((fa!=fb)) goto L_005cf112;
  // 0x5cf106: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5cf108: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5cf10b: mov dl, byte ptr [eax + 0x29]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x29u)))&0xffu);
  // 0x5cf10e: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cf110: je 0x5cf100
  if ((fr==0)) goto L_005cf100;
L_005cf112:;
  // 0x5cf112: mov dl, byte ptr [eax + 0x29]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x29u)))&0xffu);
  // 0x5cf115: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cf117: jne 0x5cf11b
  if ((fr!=0)) goto L_005cf11b;
  // 0x5cf119: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
L_005cf11b:;
  // 0x5cf11b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cf11c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cf120(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cf120: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5cf122: mov dl, byte ptr [eax + 0x29]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x29u)))&0xffu);
  // 0x5cf125: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cf127: jne 0x5cf176
  if ((fr!=0)) goto L_005cf176;
  // 0x5cf129: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5cf12c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cf12d: mov bl, byte ptr [edx + 0x29]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x29u)))&0xffu);
  // 0x5cf130: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cf132: jne 0x5cf14f
  if ((fr!=0)) goto L_005cf14f;
  // 0x5cf134: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5cf136: mov bl, byte ptr [eax + 0x29]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x29u)))&0xffu);
  // 0x5cf139: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cf13b: jne 0x5cf14b
  if ((fr!=0)) goto L_005cf14b;
  // 0x5cf13d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_005cf140:;
  // 0x5cf140: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x5cf142: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5cf144: mov bl, byte ptr [eax + 0x29]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x29u)))&0xffu);
  // 0x5cf147: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cf149: je 0x5cf140
  if ((fr==0)) goto L_005cf140;
L_005cf14b:;
  // 0x5cf14b: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x5cf14d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cf14e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005cf14f:;
  // 0x5cf14f: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5cf152: mov dl, byte ptr [eax + 0x29]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x29u)))&0xffu);
  // 0x5cf155: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cf157: jne 0x5cf173
  if ((fr!=0)) goto L_005cf173;
  // 0x5cf159: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_005cf160:;
  // 0x5cf160: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5cf162: cmp edx, dword ptr [eax + 8]
  { uint32_t a=edx, b=R32((uint32_t)(eax+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf165: jne 0x5cf173
  if ((fa!=fb)) goto L_005cf173;
  // 0x5cf167: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5cf169: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5cf16c: mov dl, byte ptr [eax + 0x29]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x29u)))&0xffu);
  // 0x5cf16f: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cf171: je 0x5cf160
  if ((fr==0)) goto L_005cf160;
L_005cf173:;
  // 0x5cf173: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x5cf175: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_005cf176:;
  // 0x5cf176: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cf220(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cf220: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cf221: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5cf223: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x5cf226: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cf227: call 0x662832
  esp-=4; W32(esp,0x5cf22cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cf22c: mov ecx, dword ptr [esi + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x5cf22f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cf230: call 0x662832
  esp-=4; W32(esp,0x5cf235u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cf235: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cf238: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cf239: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cf2a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cf2a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cf2a1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5cf2a3: call 0x5cf120
  esp-=4; W32(esp,0x5cf2a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cf120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cf2a8: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5cf2aa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cf2ab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cf2b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cf2b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cf2b1: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5cf2b3: call 0x5cf0c0
  esp-=4; W32(esp,0x5cf2b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cf0c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cf2b8: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5cf2ba: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cf2bb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cf2c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cf2c0: push 0x2c
  { uint32_t v=0x2cu; esp-=4; W32(esp,v); }
  // 0x5cf2c2: call 0x662062
  esp-=4; W32(esp,0x5cf2c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cf2c7: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5cf2c9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cf2cc: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf2ce: je 0x5cf314
  if ((fa==fb)) goto L_005cf314;
  // 0x5cf2d0: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x5cf2d4: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5cf2d6: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5cf2da: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x5cf2dd: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5cf2e1: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x5cf2e4: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5cf2e8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cf2e9: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5cf2ec: mov edx, dword ptr [edx]
  edx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x5cf2ee: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x5cf2f1: mov dl, byte ptr [esp + 0x18]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x18u)))&0xffu);
  // 0x5cf2f5: mov dword ptr [eax + 0x10], esi
  W32((uint32_t)(eax+0x10u),esi);
  // 0x5cf2f8: mov byte ptr [eax + 0x14], cl
  W8((uint32_t)(eax+0x14u),(ecx&0xffu));
  // 0x5cf2fb: mov byte ptr [eax + 0x15], cl
  W8((uint32_t)(eax+0x15u),(ecx&0xffu));
  // 0x5cf2fe: mov byte ptr [eax + 0x16], cl
  W8((uint32_t)(eax+0x16u),(ecx&0xffu));
  // 0x5cf301: mov dword ptr [eax + 0x1c], ecx
  W32((uint32_t)(eax+0x1cu),ecx);
  // 0x5cf304: mov dword ptr [eax + 0x20], ecx
  W32((uint32_t)(eax+0x20u),ecx);
  // 0x5cf307: mov dword ptr [eax + 0x24], ecx
  W32((uint32_t)(eax+0x24u),ecx);
  // 0x5cf30a: mov dword ptr [eax + 0x18], ecx
  W32((uint32_t)(eax+0x18u),ecx);
  // 0x5cf30d: mov byte ptr [eax + 0x28], dl
  W8((uint32_t)(eax+0x28u),(edx&0xffu));
  // 0x5cf310: mov byte ptr [eax + 0x29], cl
  W8((uint32_t)(eax+0x29u),(ecx&0xffu));
  // 0x5cf313: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005cf314:;
  // 0x5cf314: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cf370(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cf370: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cf371: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5cf373: call 0x5cf220
  esp-=4; W32(esp,0x5cf378u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cf220(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cf378: test byte ptr [esp + 8], 1
  { uint32_t r=R8((uint32_t)(esp+0x8u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cf37d: je 0x5cf388
  if ((fr==0)) goto L_005cf388;
  // 0x5cf37f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cf380: call 0x66205d
  esp-=4; W32(esp,0x5cf385u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cf385: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005cf388:;
  // 0x5cf388: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5cf38a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cf38b: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cf3f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cf3f0: push 0x2c
  { uint32_t v=0x2cu; esp-=4; W32(esp,v); }
  // 0x5cf3f2: call 0x662062
  esp-=4; W32(esp,0x5cf3f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cf3f7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cf3fa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cf3fc: je 0x5cf404
  if ((fr==0)) goto L_005cf404;
  // 0x5cf3fe: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
L_005cf404:;
  // 0x5cf404: lea ecx, [eax + 4]
  ecx=(uint32_t)((uint32_t)(eax+0x4u));
  // 0x5cf407: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cf409: je 0x5cf411
  if ((fr==0)) goto L_005cf411;
  // 0x5cf40b: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
L_005cf411:;
  // 0x5cf411: lea ecx, [eax + 8]
  ecx=(uint32_t)((uint32_t)(eax+0x8u));
  // 0x5cf414: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cf416: je 0x5cf41e
  if ((fr==0)) goto L_005cf41e;
  // 0x5cf418: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
L_005cf41e:;
  // 0x5cf41e: mov byte ptr [eax + 0x28], 1
  W8((uint32_t)(eax+0x28u),0x1u);
  // 0x5cf422: mov byte ptr [eax + 0x29], 0
  W8((uint32_t)(eax+0x29u),0x0u);
  // 0x5cf426: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cf440(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cf440: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cf441: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5cf443: call 0x5cf3f0
  esp-=4; W32(esp,0x5cf448u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cf3f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cf448: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x5cf44b: mov byte ptr [eax + 0x29], 1
  W8((uint32_t)(eax+0x29u),0x1u);
  // 0x5cf44f: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5cf452: mov dword ptr [eax + 4], eax
  W32((uint32_t)(eax+0x4u),eax);
  // 0x5cf455: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5cf458: mov dword ptr [eax], eax
  W32((uint32_t)(eax),eax);
  // 0x5cf45a: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5cf45d: mov dword ptr [eax + 8], eax
  W32((uint32_t)(eax+0x8u),eax);
  // 0x5cf460: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x5cf467: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cf468: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cf4c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cf4c0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cf4c1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cf4c2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cf4c3: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5cf4c7: mov al, byte ptr [edi + 0x29]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x29u)))&0xffu);
  // 0x5cf4ca: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cf4cc: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x5cf4ce: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x5cf4d0: jne 0x5cf4f8
  if ((fr!=0)) goto L_005cf4f8;
L_005cf4d2:;
  // 0x5cf4d2: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5cf4d5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cf4d6: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5cf4d8: call 0x5cf4c0
  esp-=4; W32(esp,0x5cf4ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cf4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cf4dd: mov esi, dword ptr [esi]
  esi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5cf4df: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5cf4e1: call 0x5cf220
  esp-=4; W32(esp,0x5cf4e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cf220(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cf4e6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cf4e7: call 0x66205d
  esp-=4; W32(esp,0x5cf4ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cf4ec: mov al, byte ptr [esi + 0x29]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x29u)))&0xffu);
  // 0x5cf4ef: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cf4f2: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cf4f4: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x5cf4f6: je 0x5cf4d2
  if ((fr==0)) goto L_005cf4d2;
L_005cf4f8:;
  // 0x5cf4f8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cf4f9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cf4fa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cf4fb: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cf500(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cf500: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cf501: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5cf503: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5cf506: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5cf509: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cf50a: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5cf50c: call 0x5cf4c0
  esp-=4; W32(esp,0x5cf511u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cf4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cf511: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5cf514: mov dword ptr [eax + 4], eax
  W32((uint32_t)(eax+0x4u),eax);
  // 0x5cf517: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5cf51a: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x5cf521: mov dword ptr [eax], eax
  W32((uint32_t)(eax),eax);
  // 0x5cf523: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5cf526: mov dword ptr [esi + 8], esi
  W32((uint32_t)(esi+0x8u),esi);
  // 0x5cf529: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cf52a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cf530(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cf530: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5cf532: push 0x689188
  { uint32_t v=0x689188u; esp-=4; W32(esp,v); }
  // 0x5cf537: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x5cf53d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cf53e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x5cf545: sub esp, 0x4c
  { uint32_t a=esp, b=0x4cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cf548: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cf549: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cf54a: mov edi, dword ptr [esp + 0x68]
  edi=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x5cf54e: mov al, byte ptr [edi + 0x29]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x29u)))&0xffu);
  // 0x5cf551: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cf553: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x5cf557: je 0x5cf5b5
  if ((fr==0)) goto L_005cf5b5;
  // 0x5cf559: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5cf55b: mov eax, 0x68e9bc
  eax=(uint32_t)(0x68e9bcu);
  // 0x5cf560: mov dword ptr [esp + 0x28], 0xf
  W32((uint32_t)(esp+0x28u),0xfu);
  // 0x5cf568: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x5cf56c: mov byte ptr [esp + 0x14], 0
  W8((uint32_t)(esp+0x14u),0x0u);
  // 0x5cf571: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
L_005cf574:;
  // 0x5cf574: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x5cf576: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cf577: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cf579: jne 0x5cf574
  if ((fr!=0)) goto L_005cf574;
  // 0x5cf57b: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5cf57d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cf57e: push 0x68e9bc
  { uint32_t v=0x68e9bcu; esp-=4; W32(esp,v); }
  // 0x5cf583: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5cf587: call 0x401a70
  esp-=4; W32(esp,0x5cf58cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401a70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cf58c: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5cf590: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cf591: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5cf595: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x5cf599: call 0x401b70
  esp-=4; W32(esp,0x5cf59eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cf59e: push 0x6ad944
  { uint32_t v=0x6ad944u; esp-=4; W32(esp,v); }
  // 0x5cf5a3: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x5cf5a7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cf5a8: mov dword ptr [esp + 0x34], 0x6aa270
  W32((uint32_t)(esp+0x34u),0x6aa270u);
  // 0x5cf5b0: call 0x662070
  esp-=4; W32(esp,0x5cf5b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005cf5b5:;
  // 0x5cf5b5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cf5b6: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x5cf5b8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5cf5b9: lea ecx, [esp + 0x70]
  ecx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x5cf5bd: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x5cf5c1: call 0x5cf120
  esp-=4; W32(esp,0x5cf5c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cf120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cf5c6: mov ebp, dword ptr [edi]
  ebp=(uint32_t)(R32((uint32_t)(edi)));
  // 0x5cf5c8: mov al, byte ptr [ebp + 0x29]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x29u)))&0xffu);
  // 0x5cf5cb: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cf5cd: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x5cf5d0: jne 0x5cf5e4
  if ((fr!=0)) goto L_005cf5e4;
  // 0x5cf5d2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cf5d4: mov cl, byte ptr [edx + 0x29]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x29u)))&0xffu);
  // 0x5cf5d7: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cf5d9: jne 0x5cf5e6
  if ((fr!=0)) goto L_005cf5e6;
  // 0x5cf5db: mov eax, dword ptr [esp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x5cf5df: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5cf5e1: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_005cf5e4:;
  // 0x5cf5e4: mov ebp, dword ptr [eax]
  ebp=(uint32_t)(R32((uint32_t)(eax)));
L_005cf5e6:;
  // 0x5cf5e6: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf5e8: jne 0x5cf658
  if ((fa!=fb)) goto L_005cf658;
  // 0x5cf5ea: mov al, byte ptr [ebp + 0x29]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x29u)))&0xffu);
  // 0x5cf5ed: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cf5ef: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5cf5f2: jne 0x5cf5f7
  if ((fr!=0)) goto L_005cf5f7;
  // 0x5cf5f4: mov dword ptr [ebp + 4], esi
  W32((uint32_t)(ebp+0x4u),esi);
L_005cf5f7:;
  // 0x5cf5f7: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5cf5fb: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5cf5fe: cmp dword ptr [eax + 4], ebx
  { uint32_t a=R32((uint32_t)(eax+0x4u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf601: jne 0x5cf608
  if ((fa!=fb)) goto L_005cf608;
  // 0x5cf603: mov dword ptr [eax + 4], ebp
  W32((uint32_t)(eax+0x4u),ebp);
  // 0x5cf606: jmp 0x5cf613
  goto L_005cf613;
L_005cf608:;
  // 0x5cf608: cmp dword ptr [esi], ebx
  { uint32_t a=R32((uint32_t)(esi)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf60a: jne 0x5cf610
  if ((fa!=fb)) goto L_005cf610;
  // 0x5cf60c: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x5cf60e: jmp 0x5cf613
  goto L_005cf613;
L_005cf610:;
  // 0x5cf610: mov dword ptr [esi + 8], ebp
  W32((uint32_t)(esi+0x8u),ebp);
L_005cf613:;
  // 0x5cf613: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5cf616: cmp dword ptr [edi], ebx
  { uint32_t a=R32((uint32_t)(edi)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf618: jne 0x5cf634
  if ((fa!=fb)) goto L_005cf634;
  // 0x5cf61a: mov al, byte ptr [ebp + 0x29]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x29u)))&0xffu);
  // 0x5cf61d: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cf61f: je 0x5cf625
  if ((fr==0)) goto L_005cf625;
  // 0x5cf621: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5cf623: jmp 0x5cf632
  goto L_005cf632;
L_005cf625:;
  // 0x5cf625: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5cf626: call 0x5cee70
  esp-=4; W32(esp,0x5cf62bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cee70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cf62b: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5cf62f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005cf632:;
  // 0x5cf632: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
L_005cf634:;
  // 0x5cf634: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5cf637: cmp dword ptr [edi + 8], ebx
  { uint32_t a=R32((uint32_t)(edi+0x8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf63a: jne 0x5cf6b5
  if ((fa!=fb)) goto L_005cf6b5;
  // 0x5cf63c: mov al, byte ptr [ebp + 0x29]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x29u)))&0xffu);
  // 0x5cf63f: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cf641: je 0x5cf64a
  if ((fr==0)) goto L_005cf64a;
  // 0x5cf643: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5cf645: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x5cf648: jmp 0x5cf6b5
  goto L_005cf6b5;
L_005cf64a:;
  // 0x5cf64a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5cf64b: call 0x5cee50
  esp-=4; W32(esp,0x5cf650u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cee50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cf650: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cf653: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x5cf656: jmp 0x5cf6b5
  goto L_005cf6b5;
L_005cf658:;
  // 0x5cf658: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5cf65a: mov dword ptr [ecx + 4], edi
  W32((uint32_t)(ecx+0x4u),edi);
  // 0x5cf65d: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x5cf65f: mov dword ptr [edi], edx
  W32((uint32_t)(edi),edx);
  // 0x5cf661: cmp edi, dword ptr [ebx + 8]
  { uint32_t a=edi, b=R32((uint32_t)(ebx+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf664: jne 0x5cf66a
  if ((fa!=fb)) goto L_005cf66a;
  // 0x5cf666: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x5cf668: jmp 0x5cf684
  goto L_005cf684;
L_005cf66a:;
  // 0x5cf66a: mov cl, byte ptr [ebp + 0x29]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x29u)))&0xffu);
  // 0x5cf66d: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cf66f: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5cf672: jne 0x5cf677
  if ((fr!=0)) goto L_005cf677;
  // 0x5cf674: mov dword ptr [ebp + 4], esi
  W32((uint32_t)(ebp+0x4u),esi);
L_005cf677:;
  // 0x5cf677: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x5cf679: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x5cf67c: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5cf67e: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x5cf681: mov dword ptr [edx + 4], edi
  W32((uint32_t)(edx+0x4u),edi);
L_005cf684:;
  // 0x5cf684: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5cf688: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5cf68b: cmp dword ptr [eax + 4], ebx
  { uint32_t a=R32((uint32_t)(eax+0x4u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf68e: jne 0x5cf695
  if ((fa!=fb)) goto L_005cf695;
  // 0x5cf690: mov dword ptr [eax + 4], edi
  W32((uint32_t)(eax+0x4u),edi);
  // 0x5cf693: jmp 0x5cf6a3
  goto L_005cf6a3;
L_005cf695:;
  // 0x5cf695: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5cf698: cmp dword ptr [eax], ebx
  { uint32_t a=R32((uint32_t)(eax)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf69a: jne 0x5cf6a0
  if ((fa!=fb)) goto L_005cf6a0;
  // 0x5cf69c: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x5cf69e: jmp 0x5cf6a3
  goto L_005cf6a3;
L_005cf6a0:;
  // 0x5cf6a0: mov dword ptr [eax + 8], edi
  W32((uint32_t)(eax+0x8u),edi);
L_005cf6a3:;
  // 0x5cf6a3: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5cf6a6: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x5cf6a9: mov dl, byte ptr [ebx + 0x28]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x28u)))&0xffu);
  // 0x5cf6ac: mov al, byte ptr [edi + 0x28]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x28u)))&0xffu);
  // 0x5cf6af: mov byte ptr [edi + 0x28], dl
  W8((uint32_t)(edi+0x28u),(edx&0xffu));
  // 0x5cf6b2: mov byte ptr [ebx + 0x28], al
  W8((uint32_t)(ebx+0x28u),(eax&0xffu));
L_005cf6b5:;
  // 0x5cf6b5: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5cf6b9: mov cl, byte ptr [eax + 0x28]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x28u)))&0xffu);
  // 0x5cf6bc: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5cf6c0: mov bl, 1
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x5cf6c2: cmp cl, bl
  { uint32_t a=(ecx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf6c4: jne 0x5cf7c7
  if ((fa!=fb)) goto L_005cf7c7;
  // 0x5cf6ca: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5cf6cd: cmp ebp, dword ptr [ecx + 4]
  { uint32_t a=ebp, b=R32((uint32_t)(ecx+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf6d0: je 0x5cf7c4
  if ((fa==fb)) goto L_005cf7c4;
L_005cf6d6:;
  // 0x5cf6d6: cmp byte ptr [ebp + 0x28], bl
  { uint32_t a=R8((uint32_t)(ebp+0x28u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf6d9: jne 0x5cf7c4
  if ((fa!=fb)) goto L_005cf7c4;
  // 0x5cf6df: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5cf6e1: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf6e3: jne 0x5cf74c
  if ((fa!=fb)) goto L_005cf74c;
  // 0x5cf6e5: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5cf6e8: mov cl, byte ptr [eax + 0x28]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x28u)))&0xffu);
  // 0x5cf6eb: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cf6ed: jne 0x5cf701
  if ((fr!=0)) goto L_005cf701;
  // 0x5cf6ef: mov byte ptr [eax + 0x28], bl
  W8((uint32_t)(eax+0x28u),(ebx&0xffu));
  // 0x5cf6f2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cf6f3: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5cf6f5: mov byte ptr [esi + 0x28], 0
  W8((uint32_t)(esi+0x28u),0x0u);
  // 0x5cf6f9: call 0x5cf050
  esp-=4; W32(esp,0x5cf6feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cf050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cf6fe: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
L_005cf701:;
  // 0x5cf701: mov cl, byte ptr [eax + 0x29]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x29u)))&0xffu);
  // 0x5cf704: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cf706: jne 0x5cf77e
  if ((fr!=0)) goto L_005cf77e;
  // 0x5cf708: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cf70a: cmp byte ptr [edx + 0x28], bl
  { uint32_t a=R8((uint32_t)(edx+0x28u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf70d: jne 0x5cf717
  if ((fa!=fb)) goto L_005cf717;
  // 0x5cf70f: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5cf712: cmp byte ptr [ecx + 0x28], bl
  { uint32_t a=R8((uint32_t)(ecx+0x28u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf715: je 0x5cf77a
  if ((fa==fb)) goto L_005cf77a;
L_005cf717:;
  // 0x5cf717: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5cf71a: cmp byte ptr [ecx + 0x28], bl
  { uint32_t a=R8((uint32_t)(ecx+0x28u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf71d: jne 0x5cf733
  if ((fa!=fb)) goto L_005cf733;
  // 0x5cf71f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cf721: mov byte ptr [edx + 0x28], bl
  W8((uint32_t)(edx+0x28u),(ebx&0xffu));
  // 0x5cf724: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cf725: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5cf727: mov byte ptr [eax + 0x28], 0
  W8((uint32_t)(eax+0x28u),0x0u);
  // 0x5cf72b: call 0x5ceda0
  esp-=4; W32(esp,0x5cf730u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ceda0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cf730: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
L_005cf733:;
  // 0x5cf733: mov cl, byte ptr [esi + 0x28]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x28u)))&0xffu);
  // 0x5cf736: mov byte ptr [eax + 0x28], cl
  W8((uint32_t)(eax+0x28u),(ecx&0xffu));
  // 0x5cf739: mov byte ptr [esi + 0x28], bl
  W8((uint32_t)(esi+0x28u),(ebx&0xffu));
  // 0x5cf73c: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5cf73f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cf740: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5cf742: mov byte ptr [edx + 0x28], bl
  W8((uint32_t)(edx+0x28u),(ebx&0xffu));
  // 0x5cf745: call 0x5cf050
  esp-=4; W32(esp,0x5cf74au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cf050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cf74a: jmp 0x5cf7c4
  goto L_005cf7c4;
L_005cf74c:;
  // 0x5cf74c: mov cl, byte ptr [eax + 0x28]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x28u)))&0xffu);
  // 0x5cf74f: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cf751: jne 0x5cf764
  if ((fr!=0)) goto L_005cf764;
  // 0x5cf753: mov byte ptr [eax + 0x28], bl
  W8((uint32_t)(eax+0x28u),(ebx&0xffu));
  // 0x5cf756: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cf757: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5cf759: mov byte ptr [esi + 0x28], 0
  W8((uint32_t)(esi+0x28u),0x0u);
  // 0x5cf75d: call 0x5ceda0
  esp-=4; W32(esp,0x5cf762u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ceda0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cf762: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
L_005cf764:;
  // 0x5cf764: mov cl, byte ptr [eax + 0x29]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x29u)))&0xffu);
  // 0x5cf767: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cf769: jne 0x5cf77e
  if ((fr!=0)) goto L_005cf77e;
  // 0x5cf76b: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5cf76e: cmp byte ptr [edx + 0x28], bl
  { uint32_t a=R8((uint32_t)(edx+0x28u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf771: jne 0x5cf793
  if ((fa!=fb)) goto L_005cf793;
  // 0x5cf773: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cf775: cmp byte ptr [ecx + 0x28], bl
  { uint32_t a=R8((uint32_t)(ecx+0x28u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf778: jne 0x5cf793
  if ((fa!=fb)) goto L_005cf793;
L_005cf77a:;
  // 0x5cf77a: mov byte ptr [eax + 0x28], 0
  W8((uint32_t)(eax+0x28u),0x0u);
L_005cf77e:;
  // 0x5cf77e: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5cf781: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5cf784: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x5cf786: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf788: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5cf78b: jne 0x5cf6d6
  if ((fa!=fb)) goto L_005cf6d6;
  // 0x5cf791: jmp 0x5cf7c4
  goto L_005cf7c4;
L_005cf793:;
  // 0x5cf793: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cf795: cmp byte ptr [ecx + 0x28], bl
  { uint32_t a=R8((uint32_t)(ecx+0x28u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf798: jne 0x5cf7ae
  if ((fa!=fb)) goto L_005cf7ae;
  // 0x5cf79a: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5cf79d: mov byte ptr [edx + 0x28], bl
  W8((uint32_t)(edx+0x28u),(ebx&0xffu));
  // 0x5cf7a0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cf7a1: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5cf7a3: mov byte ptr [eax + 0x28], 0
  W8((uint32_t)(eax+0x28u),0x0u);
  // 0x5cf7a7: call 0x5cf050
  esp-=4; W32(esp,0x5cf7acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cf050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cf7ac: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
L_005cf7ae:;
  // 0x5cf7ae: mov cl, byte ptr [esi + 0x28]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x28u)))&0xffu);
  // 0x5cf7b1: mov byte ptr [eax + 0x28], cl
  W8((uint32_t)(eax+0x28u),(ecx&0xffu));
  // 0x5cf7b4: mov byte ptr [esi + 0x28], bl
  W8((uint32_t)(esi+0x28u),(ebx&0xffu));
  // 0x5cf7b7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cf7b9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cf7ba: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5cf7bc: mov byte ptr [edx + 0x28], bl
  W8((uint32_t)(edx+0x28u),(ebx&0xffu));
  // 0x5cf7bf: call 0x5ceda0
  esp-=4; W32(esp,0x5cf7c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ceda0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005cf7c4:;
  // 0x5cf7c4: mov byte ptr [ebp + 0x28], bl
  W8((uint32_t)(ebp+0x28u),(ebx&0xffu));
L_005cf7c7:;
  // 0x5cf7c7: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5cf7cb: mov ecx, dword ptr [eax + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x5cf7ce: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cf7cf: call 0x662832
  esp-=4; W32(esp,0x5cf7d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cf7d4: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5cf7d8: mov edx, dword ptr [esi + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x5cf7db: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cf7dc: call 0x662832
  esp-=4; W32(esp,0x5cf7e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cf7e1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cf7e2: call 0x66205d
  esp-=4; W32(esp,0x5cf7e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cf7e7: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x5cf7ea: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cf7ed: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cf7ef: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cf7f0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cf7f1: jbe 0x5cf7f7
  if ((fr==0)) goto L_005cf7f7;
  // 0x5cf7f3: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cf7f4: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
L_005cf7f7:;
  // 0x5cf7f7: mov ecx, dword ptr [esp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x5cf7fb: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5cf7ff: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5cf801: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x5cf805: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cf806: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cf807: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x5cf80e: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cf811: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cf820(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cf820: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x5cf826: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x5cf828: push 0x6891a8
  { uint32_t v=0x6891a8u; esp-=4; W32(esp,v); }
  // 0x5cf82d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cf82e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x5cf835: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cf838: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cf839: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cf83a: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x5cf83c: cmp dword ptr [edi + 8], 0x9249248
  { uint32_t a=R32((uint32_t)(edi+0x8u)), b=0x9249248u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf843: jb 0x5cf8a1
  if ((fa<fb)) goto L_005cf8a1;
  // 0x5cf845: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5cf847: mov eax, 0x68e994
  eax=(uint32_t)(0x68e994u);
  // 0x5cf84c: mov dword ptr [esp + 0x20], 0xf
  W32((uint32_t)(esp+0x20u),0xfu);
  // 0x5cf854: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x5cf858: mov byte ptr [esp + 0xc], 0
  W8((uint32_t)(esp+0xcu),0x0u);
  // 0x5cf85d: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
L_005cf860:;
  // 0x5cf860: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x5cf862: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5cf863: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cf865: jne 0x5cf860
  if ((fr!=0)) goto L_005cf860;
  // 0x5cf867: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5cf869: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cf86a: push 0x68e994
  { uint32_t v=0x68e994u; esp-=4; W32(esp,v); }
  // 0x5cf86f: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5cf873: call 0x401a70
  esp-=4; W32(esp,0x5cf878u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401a70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cf878: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x5cf87c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cf87d: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5cf881: mov dword ptr [esp + 0x58], esi
  W32((uint32_t)(esp+0x58u),esi);
  // 0x5cf885: call 0x401b70
  esp-=4; W32(esp,0x5cf88au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cf88a: push 0x6acaac
  { uint32_t v=0x6acaacu; esp-=4; W32(esp,v); }
  // 0x5cf88f: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5cf893: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cf894: mov dword ptr [esp + 0x2c], 0x6aa264
  W32((uint32_t)(esp+0x2cu),0x6aa264u);
  // 0x5cf89c: call 0x662070
  esp-=4; W32(esp,0x5cf8a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005cf8a1:;
  // 0x5cf8a1: mov edx, dword ptr [esp + 0x68]
  edx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x5cf8a5: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5cf8a8: mov esi, dword ptr [esp + 0x64]
  esi=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x5cf8ac: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cf8ad: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cf8af: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cf8b0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cf8b1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cf8b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cf8b3: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5cf8b5: call 0x5cf2c0
  esp-=4; W32(esp,0x5cf8bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cf2c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cf8ba: mov ebx, dword ptr [edi + 8]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x5cf8bd: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x5cf8bf: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5cf8c2: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5cf8c3: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf8c5: mov dword ptr [esp + 0x6c], ecx
  W32((uint32_t)(esp+0x6cu),ecx);
  // 0x5cf8c9: mov dword ptr [edi + 8], ebx
  W32((uint32_t)(edi+0x8u),ebx);
  // 0x5cf8cc: jne 0x5cf8de
  if ((fa!=fb)) goto L_005cf8de;
  // 0x5cf8ce: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x5cf8d1: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5cf8d4: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5cf8d6: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5cf8d9: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x5cf8dc: jmp 0x5cf901
  goto L_005cf901;
L_005cf8de:;
  // 0x5cf8de: mov al, byte ptr [esp + 0x64]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x64u)))&0xffu);
  // 0x5cf8e2: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cf8e4: je 0x5cf8f3
  if ((fr==0)) goto L_005cf8f3;
  // 0x5cf8e6: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x5cf8e8: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5cf8eb: cmp esi, dword ptr [eax]
  { uint32_t a=esi, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf8ed: jne 0x5cf901
  if ((fa!=fb)) goto L_005cf901;
  // 0x5cf8ef: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5cf8f1: jmp 0x5cf901
  goto L_005cf901;
L_005cf8f3:;
  // 0x5cf8f3: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x5cf8f6: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5cf8f9: cmp esi, dword ptr [eax + 8]
  { uint32_t a=esi, b=R32((uint32_t)(eax+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf8fc: jne 0x5cf901
  if ((fa!=fb)) goto L_005cf901;
  // 0x5cf8fe: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
L_005cf901:;
  // 0x5cf901: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5cf904: cmp byte ptr [edx + 0x28], 0
  { uint32_t a=R8((uint32_t)(edx+0x28u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf908: lea eax, [ecx + 4]
  eax=(uint32_t)((uint32_t)(ecx+0x4u));
  // 0x5cf90b: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5cf90d: mov bl, 1
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x5cf90f: jne 0x5cf9ce
  if ((fa!=fb)) goto L_005cf9ce;
  // 0x5cf915: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
L_005cf916:;
  // 0x5cf916: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cf918: mov ebp, dword ptr [ecx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5cf91b: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x5cf91e: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf920: jne 0x5cf970
  if ((fa!=fb)) goto L_005cf970;
  // 0x5cf922: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x5cf925: cmp byte ptr [edx + 0x28], 0
  { uint32_t a=R8((uint32_t)(edx+0x28u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf929: jne 0x5cf941
  if ((fa!=fb)) goto L_005cf941;
  // 0x5cf92b: mov byte ptr [ecx + 0x28], bl
  W8((uint32_t)(ecx+0x28u),(ebx&0xffu));
  // 0x5cf92e: mov byte ptr [edx + 0x28], bl
  W8((uint32_t)(edx+0x28u),(ebx&0xffu));
  // 0x5cf931: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cf933: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5cf936: mov byte ptr [edx + 0x28], 0
  W8((uint32_t)(edx+0x28u),0x0u);
  // 0x5cf93a: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cf93c: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5cf93f: jmp 0x5cf9b8
  goto L_005cf9b8;
L_005cf941:;
  // 0x5cf941: cmp esi, dword ptr [ecx + 8]
  { uint32_t a=esi, b=R32((uint32_t)(ecx+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf944: jne 0x5cf950
  if ((fa!=fb)) goto L_005cf950;
  // 0x5cf946: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5cf948: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cf949: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5cf94b: call 0x5cf050
  esp-=4; W32(esp,0x5cf950u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cf050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005cf950:;
  // 0x5cf950: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5cf953: mov byte ptr [ecx + 0x28], bl
  W8((uint32_t)(ecx+0x28u),(ebx&0xffu));
  // 0x5cf956: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5cf959: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5cf95c: mov byte ptr [eax + 0x28], 0
  W8((uint32_t)(eax+0x28u),0x0u);
  // 0x5cf960: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5cf963: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5cf966: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cf967: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5cf969: call 0x5ceda0
  esp-=4; W32(esp,0x5cf96eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ceda0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cf96e: jmp 0x5cf9b8
  goto L_005cf9b8;
L_005cf970:;
  // 0x5cf970: cmp byte ptr [edx + 0x28], 0
  { uint32_t a=R8((uint32_t)(edx+0x28u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf974: jne 0x5cf98c
  if ((fa!=fb)) goto L_005cf98c;
  // 0x5cf976: mov byte ptr [ecx + 0x28], bl
  W8((uint32_t)(ecx+0x28u),(ebx&0xffu));
  // 0x5cf979: mov byte ptr [edx + 0x28], bl
  W8((uint32_t)(edx+0x28u),(ebx&0xffu));
  // 0x5cf97c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cf97e: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5cf981: mov byte ptr [edx + 0x28], 0
  W8((uint32_t)(edx+0x28u),0x0u);
  // 0x5cf985: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cf987: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5cf98a: jmp 0x5cf9b8
  goto L_005cf9b8;
L_005cf98c:;
  // 0x5cf98c: cmp esi, dword ptr [ecx]
  { uint32_t a=esi, b=R32((uint32_t)(ecx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cf98e: jne 0x5cf99a
  if ((fa!=fb)) goto L_005cf99a;
  // 0x5cf990: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x5cf992: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cf993: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5cf995: call 0x5ceda0
  esp-=4; W32(esp,0x5cf99au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ceda0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005cf99a:;
  // 0x5cf99a: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5cf99d: mov byte ptr [ecx + 0x28], bl
  W8((uint32_t)(ecx+0x28u),(ebx&0xffu));
  // 0x5cf9a0: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5cf9a3: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5cf9a6: mov byte ptr [eax + 0x28], 0
  W8((uint32_t)(eax+0x28u),0x0u);
  // 0x5cf9aa: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5cf9ad: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x5cf9b0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cf9b1: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5cf9b3: call 0x5cf050
  esp-=4; W32(esp,0x5cf9b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cf050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_005cf9b8:;
  // 0x5cf9b8: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5cf9bb: mov dl, byte ptr [ecx + 0x28]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x28u)))&0xffu);
  // 0x5cf9be: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cf9c0: lea eax, [esi + 4]
  eax=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x5cf9c3: je 0x5cf916
  if ((fr==0)) goto L_005cf916;
  // 0x5cf9c9: mov ecx, dword ptr [esp + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x5cf9cd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_005cf9ce:;
  // 0x5cf9ce: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5cf9d1: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5cf9d4: mov byte ptr [eax + 0x28], bl
  W8((uint32_t)(eax+0x28u),(ebx&0xffu));
  // 0x5cf9d7: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x5cf9db: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cf9dc: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5cf9de: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x5cf9e2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cf9e3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cf9e4: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x5cf9eb: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cf9ee: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cfa00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cfa00: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cfa01: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5cfa05: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cfa06: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5cfa0a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cfa0b: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x5cfa0d: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5cfa10: cmp esi, dword ptr [eax]
  { uint32_t a=esi, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cfa12: jne 0x5cfa4c
  if ((fa!=fb)) goto L_005cfa4c;
  // 0x5cfa14: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cfa16: jne 0x5cfa4c
  if ((fa!=fb)) goto L_005cfa4c;
  // 0x5cfa18: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5cfa1b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cfa1c: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5cfa1e: call 0x5cf4c0
  esp-=4; W32(esp,0x5cfa23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cf4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cfa23: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5cfa26: mov dword ptr [eax + 4], eax
  W32((uint32_t)(eax+0x4u),eax);
  // 0x5cfa29: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5cfa2c: mov dword ptr [edi + 8], 0
  W32((uint32_t)(edi+0x8u),0x0u);
  // 0x5cfa33: mov dword ptr [eax], eax
  W32((uint32_t)(eax),eax);
  // 0x5cfa35: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5cfa38: mov dword ptr [eax + 8], eax
  W32((uint32_t)(eax+0x8u),eax);
  // 0x5cfa3b: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5cfa3e: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5cfa40: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5cfa44: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cfa45: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cfa46: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5cfa48: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cfa49: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005cfa4c:;
  // 0x5cfa4c: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cfa4e: je 0x5cfaab
  if ((fa==fb)) goto L_005cfaab;
L_005cfa50:;
  // 0x5cfa50: mov al, byte ptr [esi + 0x29]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x29u)))&0xffu);
  // 0x5cfa53: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cfa55: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x5cfa57: jne 0x5cfa9a
  if ((fr!=0)) goto L_005cfa9a;
  // 0x5cfa59: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x5cfa5c: mov dl, byte ptr [eax + 0x29]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x29u)))&0xffu);
  // 0x5cfa5f: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cfa61: jne 0x5cfa7d
  if ((fr!=0)) goto L_005cfa7d;
  // 0x5cfa63: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5cfa65: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5cfa67: mov dl, byte ptr [eax + 0x29]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x29u)))&0xffu);
  // 0x5cfa6a: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cfa6c: jne 0x5cfa9a
  if ((fr!=0)) goto L_005cfa9a;
  // 0x5cfa6e: mov edi, edi
  edi=(uint32_t)(edi);
L_005cfa70:;
  // 0x5cfa70: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5cfa72: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5cfa74: mov dl, byte ptr [eax + 0x29]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x29u)))&0xffu);
  // 0x5cfa77: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cfa79: je 0x5cfa70
  if ((fr==0)) goto L_005cfa70;
  // 0x5cfa7b: jmp 0x5cfa9a
  goto L_005cfa9a;
L_005cfa7d:;
  // 0x5cfa7d: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5cfa80: mov dl, byte ptr [eax + 0x29]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x29u)))&0xffu);
  // 0x5cfa83: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cfa85: jne 0x5cfa98
  if ((fr!=0)) goto L_005cfa98;
L_005cfa87:;
  // 0x5cfa87: cmp esi, dword ptr [eax + 8]
  { uint32_t a=esi, b=R32((uint32_t)(eax+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cfa8a: jne 0x5cfa98
  if ((fa!=fb)) goto L_005cfa98;
  // 0x5cfa8c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5cfa8e: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5cfa91: mov dl, byte ptr [eax + 0x29]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x29u)))&0xffu);
  // 0x5cfa94: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cfa96: je 0x5cfa87
  if ((fr==0)) goto L_005cfa87;
L_005cfa98:;
  // 0x5cfa98: mov esi, eax
  esi=(uint32_t)(eax);
L_005cfa9a:;
  // 0x5cfa9a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cfa9b: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x5cfa9f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cfaa0: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5cfaa2: call 0x5cf530
  esp-=4; W32(esp,0x5cfaa7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cf530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cfaa7: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cfaa9: jne 0x5cfa50
  if ((fa!=fb)) goto L_005cfa50;
L_005cfaab:;
  // 0x5cfaab: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5cfaaf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cfab0: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x5cfab2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cfab3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cfab4: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cfac0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cfac0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cfac1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cfac2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5cfac3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cfac4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cfac5: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x5cfac7: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5cfaca: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x5cfacd: mov bl, byte ptr [eax + 0x29]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x29u)))&0xffu);
  // 0x5cfad0: mov cl, 1
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x5cfad2: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cfad4: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5cfad8: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x5cfada: mov byte ptr [esp + 0x10], cl
  W8((uint32_t)(esp+0x10u),(ecx&0xffu));
  // 0x5cfade: jne 0x5cfb01
  if ((fr!=0)) goto L_005cfb01;
  // 0x5cfae0: mov ebp, dword ptr [ebx]
  ebp=(uint32_t)(R32((uint32_t)(ebx)));
L_005cfae2:;
  // 0x5cfae2: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x5cfae4: sub ecx, dword ptr [eax + 0xc]
  { uint32_t a=ecx, b=R32((uint32_t)(eax+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5cfae7: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5cfae9: sets cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((((fr>>31)&1u))?1u:0u))&0xffu);
  // 0x5cfaec: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cfaee: mov byte ptr [esp + 0x10], cl
  W8((uint32_t)(esp+0x10u),(ecx&0xffu));
  // 0x5cfaf2: je 0x5cfaf8
  if ((fr==0)) goto L_005cfaf8;
  // 0x5cfaf4: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cfaf6: jmp 0x5cfafb
  goto L_005cfafb;
L_005cfaf8:;
  // 0x5cfaf8: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
L_005cfafb:;
  // 0x5cfafb: cmp byte ptr [eax + 0x29], 0
  { uint32_t a=R8((uint32_t)(eax+0x29u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cfaff: je 0x5cfae2
  if ((fa==fb)) goto L_005cfae2;
L_005cfb01:;
  // 0x5cfb01: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cfb03: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x5cfb05: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x5cfb09: je 0x5cfb40
  if ((fr==0)) goto L_005cfb40;
  // 0x5cfb0b: cmp esi, dword ptr [edx]
  { uint32_t a=esi, b=R32((uint32_t)(edx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cfb0d: jne 0x5cfb33
  if ((fa!=fb)) goto L_005cfb33;
  // 0x5cfb0f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cfb10: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cfb11: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5cfb13: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5cfb17: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cfb18: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5cfb1a: call 0x5cf820
  esp-=4; W32(esp,0x5cfb1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cf820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cfb1f: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cfb21: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5cfb25: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cfb26: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cfb27: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cfb28: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5cfb2a: mov byte ptr [eax + 4], 1
  W8((uint32_t)(eax+0x4u),0x1u);
  // 0x5cfb2e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cfb2f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5cfb30: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005cfb33:;
  // 0x5cfb33: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x5cfb37: call 0x5cf0c0
  esp-=4; W32(esp,0x5cfb3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cf0c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cfb3c: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_005cfb40:;
  // 0x5cfb40: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x5cfb43: sub edx, dword ptr [ebx]
  { uint32_t a=edx, b=R32((uint32_t)(ebx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5cfb45: jns 0x5cfb6e
  if ((!((fr>>31)&1u))) goto L_005cfb6e;
  // 0x5cfb47: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x5cfb4b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cfb4c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cfb4d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cfb4e: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5cfb52: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cfb53: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5cfb55: call 0x5cf820
  esp-=4; W32(esp,0x5cfb5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cf820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cfb5a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cfb5c: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5cfb60: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cfb61: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cfb62: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cfb63: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x5cfb65: mov byte ptr [eax + 4], 1
  W8((uint32_t)(eax+0x4u),0x1u);
  // 0x5cfb69: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cfb6a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5cfb6b: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005cfb6e:;
  // 0x5cfb6e: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x5cfb72: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cfb73: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cfb74: mov dword ptr [eax], ebp
  W32((uint32_t)(eax),ebp);
  // 0x5cfb76: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cfb77: mov byte ptr [eax + 4], 0
  W8((uint32_t)(eax+0x4u),0x0u);
  // 0x5cfb7b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cfb7c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x5cfb7d: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005cfbe0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5cfbe0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cfbe3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cfbe4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5cfbe5: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x5cfbe7: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x5cfbea: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5cfbec: jne 0x5cfc0f
  if ((fr!=0)) goto L_005cfc0f;
  // 0x5cfbee: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5cfbf2: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5cfbf5: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5cfbf9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cfbfa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5cfbfb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5cfbfd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cfbfe: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5cfc00: call 0x5cf820
  esp-=4; W32(esp,0x5cfc05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cf820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cfc05: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cfc06: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5cfc08: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cfc09: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cfc0c: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005cfc0f:;
  // 0x5cfc0f: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5cfc12: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cfc14: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5cfc18: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cfc19: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5cfc1d: cmp ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cfc1f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5cfc20: jne 0x5cfc49
  if ((fa!=fb)) goto L_005cfc49;
  // 0x5cfc22: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5cfc24: sub edx, dword ptr [ebx + 0xc]
  { uint32_t a=edx, b=R32((uint32_t)(ebx+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5cfc27: jns 0x5cfd37
  if ((!((fr>>31)&1u))) goto L_005cfd37;
  // 0x5cfc2d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cfc2e: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5cfc32: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cfc33: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5cfc35: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cfc36: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5cfc38: call 0x5cf820
  esp-=4; W32(esp,0x5cfc3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cf820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cfc3d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cfc3e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cfc3f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cfc40: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5cfc42: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cfc43: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cfc46: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005cfc49:;
  // 0x5cfc49: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cfc4b: jne 0x5cfc77
  if ((fa!=fb)) goto L_005cfc77;
  // 0x5cfc4d: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5cfc50: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5cfc53: sub ecx, dword ptr [esi]
  { uint32_t a=ecx, b=R32((uint32_t)(esi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5cfc55: jns 0x5cfd37
  if ((!((fr>>31)&1u))) goto L_005cfd37;
  // 0x5cfc5b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cfc5c: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5cfc60: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cfc61: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cfc63: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cfc64: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5cfc66: call 0x5cf820
  esp-=4; W32(esp,0x5cfc6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cf820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cfc6b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cfc6c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cfc6d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cfc6e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5cfc70: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cfc71: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cfc74: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005cfc77:;
  // 0x5cfc77: mov ebp, dword ptr [esi]
  ebp=(uint32_t)(R32((uint32_t)(esi)));
  // 0x5cfc79: mov eax, dword ptr [ebx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x5cfc7c: mov edx, ebp
  edx=(uint32_t)(ebp);
  // 0x5cfc7e: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5cfc80: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x5cfc84: jns 0x5cfcdd
  if ((!((fr>>31)&1u))) goto L_005cfcdd;
  // 0x5cfc86: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5cfc8a: mov dword ptr [esp + 0x24], ebx
  W32((uint32_t)(esp+0x24u),ebx);
  // 0x5cfc8e: call 0x5cf0c0
  esp-=4; W32(esp,0x5cfc93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cf0c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cfc93: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5cfc97: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x5cfc9a: sub ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5cfc9c: jns 0x5cfcd9
  if ((!((fr>>31)&1u))) goto L_005cfcd9;
  // 0x5cfc9e: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x5cfca1: mov cl, byte ptr [edx + 0x29]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x29u)))&0xffu);
  // 0x5cfca4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cfca5: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5cfca9: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cfcab: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5cfcad: je 0x5cfcc4
  if ((fr==0)) goto L_005cfcc4;
  // 0x5cfcaf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cfcb0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cfcb2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cfcb3: call 0x5cf820
  esp-=4; W32(esp,0x5cfcb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cf820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cfcb8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cfcb9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cfcba: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cfcbb: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5cfcbd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cfcbe: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cfcc1: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005cfcc4:;
  // 0x5cfcc4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cfcc5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5cfcc7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cfcc8: call 0x5cf820
  esp-=4; W32(esp,0x5cfccdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cf820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cfccd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cfcce: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cfccf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cfcd0: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5cfcd2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cfcd3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cfcd6: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005cfcd9:;
  // 0x5cfcd9: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
L_005cfcdd:;
  // 0x5cfcdd: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5cfcdf: jns 0x5cfd37
  if ((!((fr>>31)&1u))) goto L_005cfd37;
  // 0x5cfce1: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x5cfce5: mov dword ptr [esp + 0x24], ebx
  W32((uint32_t)(esp+0x24u),ebx);
  // 0x5cfce9: call 0x5cf120
  esp-=4; W32(esp,0x5cfceeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cf120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cfcee: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x5cfcf2: cmp eax, dword ptr [edi + 4]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5cfcf5: je 0x5cfcfc
  if ((fa==fb)) goto L_005cfcfc;
  // 0x5cfcf7: sub ebp, dword ptr [eax + 0xc]
  { uint32_t a=ebp, b=R32((uint32_t)(eax+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x5cfcfa: jns 0x5cfd37
  if ((!((fr>>31)&1u))) goto L_005cfd37;
L_005cfcfc:;
  // 0x5cfcfc: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x5cfcff: mov dl, byte ptr [ecx + 0x29]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x29u)))&0xffu);
  // 0x5cfd02: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5cfd04: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cfd05: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x5cfd09: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5cfd0b: je 0x5cfd22
  if ((fr==0)) goto L_005cfd22;
  // 0x5cfd0d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5cfd0e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5cfd10: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cfd11: call 0x5cf820
  esp-=4; W32(esp,0x5cfd16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cf820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cfd16: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cfd17: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cfd18: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cfd19: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5cfd1b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cfd1c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cfd1f: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005cfd22:;
  // 0x5cfd22: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5cfd23: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5cfd25: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cfd26: call 0x5cf820
  esp-=4; W32(esp,0x5cfd2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cf820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cfd2b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cfd2c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cfd2d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cfd2e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5cfd30: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cfd31: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cfd34: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005cfd37:;
  // 0x5cfd37: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5cfd38: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x5cfd3c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5cfd3d: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x5cfd3f: call 0x5cfac0
  esp-=4; W32(esp,0x5cfd44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005cfac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5cfd44: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5cfd46: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x5cfd4a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5cfd4b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5cfd4c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5cfd4d: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x5cfd4f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5cfd50: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5cfd53: ret 0xc
  esp+=16u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
