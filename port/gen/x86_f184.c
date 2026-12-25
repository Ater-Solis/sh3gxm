#include "x86rt.h"
#include "x86_funcs.h"

void F_00665990(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x665990: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x665991: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x665992: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x665994: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x665998: or eax, eax
  { uint32_t r=eax|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66599a: jge 0x6659b0
  if ((!((fr>>31)&1u))) goto L_006659b0;
  // 0x66599c: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x66599d: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x6659a1: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6659a3: neg edx
  { uint32_t a=edx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6659a5: sbb eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6659a8: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x6659ac: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
L_006659b0:;
  // 0x6659b0: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x6659b4: or eax, eax
  { uint32_t r=eax|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6659b6: jge 0x6659cb
  if ((!((fr>>31)&1u))) goto L_006659cb;
  // 0x6659b8: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x6659bc: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6659be: neg edx
  { uint32_t a=edx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6659c0: sbb eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6659c3: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x6659c7: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
L_006659cb:;
  // 0x6659cb: or eax, eax
  { uint32_t r=eax|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6659cd: jne 0x6659ea
  if ((fr!=0)) goto L_006659ea;
  // 0x6659cf: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x6659d3: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x6659d7: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6659d9: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x6659d9u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x6659db: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x6659df: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x6659dfu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x6659e1: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x6659e3: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6659e5: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6659e6: jns 0x665a36
  if (!sf) goto L_00665a36;
  // 0x6659e8: jmp 0x665a3d
  goto L_00665a3d;
L_006659ea:;
  // 0x6659ea: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x6659ec: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x6659f0: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x6659f4: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
L_006659f8:;
  // 0x6659f8: shr ebx, 1
  { uint32_t n=0x1u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x6659fa: rcr ecx, 1
  { uint32_t a=ecx; uint32_t r=(a>>1)|(cf<<31); of=((a>>31)&1u)^cf; cf=a&1u; ecx=(uint32_t)(r); }
  // 0x6659fc: shr edx, 1
  { uint32_t n=0x1u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x6659fe: rcr eax, 1
  { uint32_t a=eax; uint32_t r=(a>>1)|(cf<<31); of=((a>>31)&1u)^cf; cf=a&1u; eax=(uint32_t)(r); }
  // 0x665a00: or ebx, ebx
  { uint32_t r=ebx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x665a02: jne 0x6659f8
  if ((fr!=0)) goto L_006659f8;
  // 0x665a04: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x665a04u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x665a06: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x665a08: mul dword ptr [esp + 0x18]
  { uint64_t p=(uint64_t)eax*R32((uint32_t)(esp+0x18u)); eax=(uint32_t)p; edx=(uint32_t)(p>>32); cf=of=(edx!=0); }
  // 0x665a0c: xchg ecx, eax
  { uint32_t t0=ecx, t1=eax; ecx=(uint32_t)(t1); eax=(uint32_t)(t0); }
  // 0x665a0d: mul dword ptr [esp + 0x14]
  { uint64_t p=(uint64_t)eax*R32((uint32_t)(esp+0x14u)); eax=(uint32_t)p; edx=(uint32_t)(p>>32); cf=of=(edx!=0); }
  // 0x665a11: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x665a13: jb 0x665a23
  if (cf) goto L_00665a23;
  // 0x665a15: cmp edx, dword ptr [esp + 0x10]
  { uint32_t a=edx, b=R32((uint32_t)(esp+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665a19: ja 0x665a23
  if ((fa>fb)) goto L_00665a23;
  // 0x665a1b: jb 0x665a2b
  if ((fa<fb)) goto L_00665a2b;
  // 0x665a1d: cmp eax, dword ptr [esp + 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665a21: jbe 0x665a2b
  if ((fa<=fb)) goto L_00665a2b;
L_00665a23:;
  // 0x665a23: sub eax, dword ptr [esp + 0x14]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x665a27: sbb edx, dword ptr [esp + 0x18]
  { uint32_t a=edx, b=R32((uint32_t)(esp+0x18u)); uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_00665a2b:;
  // 0x665a2b: sub eax, dword ptr [esp + 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x665a2f: sbb edx, dword ptr [esp + 0x10]
  { uint32_t a=edx, b=R32((uint32_t)(esp+0x10u)); uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x665a33: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x665a34: jns 0x665a3d
  if (!sf) goto L_00665a3d;
L_00665a36:;
  // 0x665a36: neg edx
  { uint32_t a=edx; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x665a38: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x665a3a: sbb edx, 0
  { uint32_t a=edx, b=0x0u; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_00665a3d:;
  // 0x665a3d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x665a3e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x665a3f: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00665a42(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x665a42: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x665a43: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x665a45: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x665a46: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x665a47: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x665a48: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x665a49: call 0x667a7f
  esp-=4; W32(esp,0x665a4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x665a4e: mov esi, dword ptr [eax + 0x64]
  esi=(uint32_t)(R32((uint32_t)(eax+0x64u)));
  // 0x665a51: cmp esi, dword ptr [0x72952c]
  { uint32_t a=esi, b=R32((uint32_t)(0x72952cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665a57: je 0x665a60
  if ((fa==fb)) goto L_00665a60;
  // 0x665a59: call 0x66649c
  esp-=4; W32(esp,0x665a5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066649c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x665a5e: mov esi, eax
  esi=(uint32_t)(eax);
L_00665a60:;
  // 0x665a60: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x665a63: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x665a67: mov bl, byte ptr [ecx]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx)))&0xffu);
  // 0x665a69: lea edi, [ecx + 1]
  edi=(uint32_t)((uint32_t)(ecx+0x1u));
L_00665a6c:;
  // 0x665a6c: cmp dword ptr [esi + 0x28], 1
  { uint32_t a=R32((uint32_t)(esi+0x28u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665a70: movzx eax, bl
  eax=(uint32_t)((ebx&0xffu));
  // 0x665a73: jle 0x665a86
  if (((int32_t)fa<=(int32_t)fb)) goto L_00665a86;
  // 0x665a75: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x665a77: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x665a78: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x665a79: call 0x66e3c9
  esp-=4; W32(esp,0x665a7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066e3c9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x665a7e: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x665a81: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x665a84: jmp 0x665a90
  goto L_00665a90;
L_00665a86:;
  // 0x665a86: mov edx, dword ptr [esi + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esi+0x48u)));
  // 0x665a89: movzx eax, byte ptr [edx + eax*2]
  eax=(uint32_t)(R8((uint32_t)(edx+eax*2u)));
  // 0x665a8d: and eax, 8
  { uint32_t r=eax&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00665a90:;
  // 0x665a90: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x665a92: je 0x665a99
  if ((fr==0)) goto L_00665a99;
  // 0x665a94: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x665a96: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x665a97: jmp 0x665a6c
  goto L_00665a6c;
L_00665a99:;
  // 0x665a99: cmp bl, 0x2d
  { uint32_t a=(ebx&0xffu), b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665a9c: jne 0x665aa4
  if ((fa!=fb)) goto L_00665aa4;
  // 0x665a9e: or dword ptr [ebp + 0x14], 2
  { uint32_t r=R32((uint32_t)(ebp+0x14u))|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x14u),r); }
  // 0x665aa2: jmp 0x665aa9
  goto L_00665aa9;
L_00665aa4:;
  // 0x665aa4: cmp bl, 0x2b
  { uint32_t a=(ebx&0xffu), b=0x2bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665aa7: jne 0x665aac
  if ((fa!=fb)) goto L_00665aac;
L_00665aa9:;
  // 0x665aa9: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x665aab: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00665aac:;
  // 0x665aac: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x665aaf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x665ab1: jl 0x665bf1
  if ((((fr>>31)&1u))) goto L_00665bf1;
  // 0x665ab7: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665aba: je 0x665bf1
  if ((fa==fb)) goto L_00665bf1;
  // 0x665ac0: cmp eax, 0x24
  { uint32_t a=eax, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665ac3: jg 0x665bf1
  if (((int32_t)fa>(int32_t)fb)) goto L_00665bf1;
  // 0x665ac9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x665acb: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x665acd: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x665ace: jne 0x665af4
  if ((fr!=0)) goto L_00665af4;
  // 0x665ad0: cmp bl, 0x30
  { uint32_t a=(ebx&0xffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665ad3: je 0x665ade
  if ((fa==fb)) goto L_00665ade;
  // 0x665ad5: mov dword ptr [ebp + 0x10], 0xa
  W32((uint32_t)(ebp+0x10u),0xau);
  // 0x665adc: jmp 0x665b0c
  goto L_00665b0c;
L_00665ade:;
  // 0x665ade: mov al, byte ptr [edi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x665ae0: cmp al, 0x78
  { uint32_t a=(eax&0xffu), b=0x78u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665ae2: je 0x665af1
  if ((fa==fb)) goto L_00665af1;
  // 0x665ae4: cmp al, 0x58
  { uint32_t a=(eax&0xffu), b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665ae6: je 0x665af1
  if ((fa==fb)) goto L_00665af1;
  // 0x665ae8: mov dword ptr [ebp + 0x10], 8
  W32((uint32_t)(ebp+0x10u),0x8u);
  // 0x665aef: jmp 0x665b0c
  goto L_00665b0c;
L_00665af1:;
  // 0x665af1: mov dword ptr [ebp + 0x10], ecx
  W32((uint32_t)(ebp+0x10u),ecx);
L_00665af4:;
  // 0x665af4: cmp dword ptr [ebp + 0x10], ecx
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665af7: jne 0x665b0c
  if ((fa!=fb)) goto L_00665b0c;
  // 0x665af9: cmp bl, 0x30
  { uint32_t a=(ebx&0xffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665afc: jne 0x665b0c
  if ((fa!=fb)) goto L_00665b0c;
  // 0x665afe: mov al, byte ptr [edi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x665b00: cmp al, 0x78
  { uint32_t a=(eax&0xffu), b=0x78u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665b02: je 0x665b08
  if ((fa==fb)) goto L_00665b08;
  // 0x665b04: cmp al, 0x58
  { uint32_t a=(eax&0xffu), b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665b06: jne 0x665b0c
  if ((fa!=fb)) goto L_00665b0c;
L_00665b08:;
  // 0x665b08: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x665b09: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x665b0b: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00665b0c:;
  // 0x665b0c: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x665b0f: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x665b11: div dword ptr [ebp + 0x10]
  { uint32_t d=R32((uint32_t)(ebp+0x10u)); if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x665b11u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
L_00665b14:;
  // 0x665b14: mov esi, dword ptr [0x72a040]
  esi=(uint32_t)(R32((uint32_t)(0x72a040u)));
  // 0x665b1a: movzx ecx, bl
  ecx=(uint32_t)((ebx&0xffu));
  // 0x665b1d: mov cx, word ptr [esi + ecx*2]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+ecx*2u)))&0xffffu);
  // 0x665b21: test cl, 4
  { uint32_t r=(ecx&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x665b24: je 0x665b2e
  if ((fr==0)) goto L_00665b2e;
  // 0x665b26: movsx ecx, bl
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)(ebx&0xffu));
  // 0x665b29: sub ecx, 0x30
  { uint32_t a=ecx, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x665b2c: jmp 0x665b4d
  goto L_00665b4d;
L_00665b2e:;
  // 0x665b2e: test cx, 0x103
  { uint32_t r=(ecx&0xffffu)&0x103u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x665b33: je 0x665b78
  if ((fr==0)) goto L_00665b78;
  // 0x665b35: cmp bl, 0x61
  { uint32_t a=(ebx&0xffu), b=0x61u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665b38: jl 0x665b47
  if (((int8_t)fa<(int8_t)fb)) goto L_00665b47;
  // 0x665b3a: cmp bl, 0x7a
  { uint32_t a=(ebx&0xffu), b=0x7au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665b3d: jg 0x665b47
  if (((int8_t)fa>(int8_t)fb)) goto L_00665b47;
  // 0x665b3f: movsx ecx, bl
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)(ebx&0xffu));
  // 0x665b42: sub ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x665b45: jmp 0x665b4a
  goto L_00665b4a;
L_00665b47:;
  // 0x665b47: movsx ecx, bl
  ecx=(uint32_t)((uint32_t)(int32_t)(int8_t)(ebx&0xffu));
L_00665b4a:;
  // 0x665b4a: add ecx, -0x37
  { uint32_t a=ecx, b=0xffffffc9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_00665b4d:;
  // 0x665b4d: cmp ecx, dword ptr [ebp + 0x10]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0x10u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665b50: jae 0x665b78
  if ((fa>=fb)) goto L_00665b78;
  // 0x665b52: or dword ptr [ebp + 0x14], 8
  { uint32_t r=R32((uint32_t)(ebp+0x14u))|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x14u),r); }
  // 0x665b56: cmp dword ptr [ebp - 4], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665b59: jb 0x665b67
  if ((fa<fb)) goto L_00665b67;
  // 0x665b5b: jne 0x665b61
  if ((fa!=fb)) goto L_00665b61;
  // 0x665b5d: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665b5f: jbe 0x665b67
  if ((fa<=fb)) goto L_00665b67;
L_00665b61:;
  // 0x665b61: or dword ptr [ebp + 0x14], 4
  { uint32_t r=R32((uint32_t)(ebp+0x14u))|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x14u),r); }
  // 0x665b65: jmp 0x665b73
  goto L_00665b73;
L_00665b67:;
  // 0x665b67: mov esi, dword ptr [ebp - 4]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x665b6a: imul esi, dword ptr [ebp + 0x10]
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)R32((uint32_t)(ebp+0x10u)); uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x665b6e: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x665b70: mov dword ptr [ebp - 4], esi
  W32((uint32_t)(ebp+0xfffffffcu),esi);
L_00665b73:;
  // 0x665b73: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x665b75: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x665b76: jmp 0x665b14
  goto L_00665b14;
L_00665b78:;
  // 0x665b78: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x665b7b: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x665b7c: test al, 8
  { uint32_t r=(eax&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x665b7e: jne 0x665b8f
  if ((fr!=0)) goto L_00665b8f;
  // 0x665b80: cmp dword ptr [ebp + 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665b84: je 0x665b89
  if ((fa==fb)) goto L_00665b89;
  // 0x665b86: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_00665b89:;
  // 0x665b89: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x665b8d: jmp 0x665bda
  goto L_00665bda;
L_00665b8f:;
  // 0x665b8f: test al, 4
  { uint32_t r=(eax&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x665b91: mov esi, 0x7fffffff
  esi=(uint32_t)(0x7fffffffu);
  // 0x665b96: jne 0x665bb3
  if ((fr!=0)) goto L_00665bb3;
  // 0x665b98: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x665b9a: jne 0x665bda
  if ((fr!=0)) goto L_00665bda;
  // 0x665b9c: and eax, 2
  { uint32_t r=eax&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x665b9f: je 0x665baa
  if ((fr==0)) goto L_00665baa;
  // 0x665ba1: cmp dword ptr [ebp - 4], 0x80000000
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=0x80000000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665ba8: ja 0x665bb3
  if ((fa>fb)) goto L_00665bb3;
L_00665baa:;
  // 0x665baa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x665bac: jne 0x665bda
  if ((fr!=0)) goto L_00665bda;
  // 0x665bae: cmp dword ptr [ebp - 4], esi
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665bb1: jbe 0x665bda
  if ((fa<=fb)) goto L_00665bda;
L_00665bb3:;
  // 0x665bb3: call 0x66ea4d
  esp-=4; W32(esp,0x665bb8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066ea4d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x665bb8: test byte ptr [ebp + 0x14], 1
  { uint32_t r=R8((uint32_t)(ebp+0x14u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x665bbc: mov dword ptr [eax], 0x22
  W32((uint32_t)(eax),0x22u);
  // 0x665bc2: je 0x665bca
  if ((fr==0)) goto L_00665bca;
  // 0x665bc4: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x665bc8: jmp 0x665bda
  goto L_00665bda;
L_00665bca:;
  // 0x665bca: mov al, byte ptr [ebp + 0x14]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x14u)))&0xffu);
  // 0x665bcd: and al, 2
  { uint32_t r=(eax&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x665bcf: neg al
  { uint32_t a=(eax&0xffu); uint32_t r=(0u-a)&0xffu; cf=(a!=0); of=(a==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x665bd1: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x665bd3: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x665bd5: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x665bd7: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
L_00665bda:;
  // 0x665bda: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x665bdd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x665bdf: je 0x665be3
  if ((fr==0)) goto L_00665be3;
  // 0x665be1: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
L_00665be3:;
  // 0x665be3: test byte ptr [ebp + 0x14], 2
  { uint32_t r=R8((uint32_t)(ebp+0x14u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x665be7: je 0x665bec
  if ((fr==0)) goto L_00665bec;
  // 0x665be9: neg dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
L_00665bec:;
  // 0x665bec: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x665bef: jmp 0x665bfc
  goto L_00665bfc;
L_00665bf1:;
  // 0x665bf1: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x665bf4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x665bf6: je 0x665bfa
  if ((fr==0)) goto L_00665bfa;
  // 0x665bf8: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
L_00665bfa:;
  // 0x665bfa: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00665bfc:;
  // 0x665bfc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x665bfd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x665bfe: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x665bff: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x665c00: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00665c18(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x665c18: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x665c1a: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x665c1e: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x665c22: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x665c26: call 0x665a42
  esp-=4; W32(esp,0x665c2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00665a42(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x665c2b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x665c2e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00665c30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x665c30: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x665c32: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x665c33: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x665c39: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x665c3a: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x665c3e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x665c45: mov dword ptr [esp + 0xc], ebp
  W32((uint32_t)(esp+0xcu),ebp);
  // 0x665c49: lea ebp, [esp + 0xc]
  ebp=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x665c4d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x665c4e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00665c4f(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x665c4f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x665c50: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x665c52: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x665c53: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x665c54: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x665c57: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x665c5a: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x665c5d: xor eax, dword ptr [ebp + 0xc]
  { uint32_t r=eax^R32((uint32_t)(ebp+0xcu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x665c60: and eax, 0x7fffffff
  { uint32_t r=eax&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x665c65: xor eax, dword ptr [ebp + 0x14]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x14u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x665c68: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x665c6b: fld qword ptr [ebp - 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff8u))));
  // 0x665c6e: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x665c6f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00665c70(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x665c70: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x665c71: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x665c73: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x665c74: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x665c75: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x665c78: mov dword ptr [ebp - 8], eax
  W32((uint32_t)(ebp+0xfffffff8u),eax);
  // 0x665c7b: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x665c7e: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x665c80: not ecx
  ecx=(uint32_t)(~ecx);
  // 0x665c82: xor ecx, eax
  { uint32_t r=ecx^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x665c84: and ecx, 0x7fffffff
  { uint32_t r=ecx&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x665c8a: not eax
  eax=(uint32_t)(~eax);
  // 0x665c8c: xor ecx, eax
  { uint32_t r=ecx^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x665c8e: mov dword ptr [ebp - 4], ecx
  W32((uint32_t)(ebp+0xfffffffcu),ecx);
  // 0x665c91: fld qword ptr [ebp - 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff8u))));
  // 0x665c94: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x665c95: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00665cac(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x665cac: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x665cad: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x665caf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x665cb0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x665cb1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x665cb2: mov esi, 0xffff
  esi=(uint32_t)(0xffffu);
  // 0x665cb7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x665cb8: push 0x133f
  { uint32_t v=0x133fu; esp-=4; W32(esp,v); }
  // 0x665cbd: call 0x670c35
  esp-=4; W32(esp,0x665cc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670c35(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x665cc2: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x665cc5: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x665cc7: mov eax, dword ptr [ebp + 0xe]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xeu)));
  // 0x665cca: and ax, 0x7ff0
  { uint32_t r=(eax&0xffffu)&0x7ff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x665cce: cmp ax, 0x7ff0
  { uint32_t a=(eax&0xffffu), b=0x7ff0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665cd2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x665cd3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x665cd4: jne 0x665d30
  if ((fa!=fb)) goto L_00665d30;
  // 0x665cd6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x665cd7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x665cd8: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x665cdb: call 0x6702ec
  esp-=4; W32(esp,0x665ce0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006702ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x665ce0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x665ce2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x665ce3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x665ce4: jle 0x665d13
  if (((fr==0||((fr>>31)&1u)))) goto L_00665d13;
  // 0x665ce6: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665ce9: jle 0x665d08
  if (((int32_t)fa<=(int32_t)fb)) goto L_00665d08;
  // 0x665ceb: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665cee: jne 0x665d13
  if ((fa!=fb)) goto L_00665d13;
  // 0x665cf0: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x665cf3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x665cf4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x665cf5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x665cf6: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x665cf9: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x665cfb: call 0x6709db
  esp-=4; W32(esp,0x665d00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006709db(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x665d00: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x665d03: jmp 0x665d8e
  goto L_00665d8e;
L_00665d08:;
  // 0x665d08: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x665d09: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x665d0a: call 0x670c35
  esp-=4; W32(esp,0x665d0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670c35(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x665d0f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x665d10: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x665d11: jmp 0x665d8b
  goto L_00665d8b;
L_00665d13:;
  // 0x665d13: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x665d16: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x665d17: fadd qword ptr [0x68f100]
  { double v=rt_f64(R64((uint32_t)(0x68f100u))); y1=y1+v; }
  // 0x665d1d: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x665d20: fstp qword ptr [esp + 8]
  W64((uint32_t)(esp+0x8u), rt_u64f(y1)); (void)0;
  // 0x665d24: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x665d27: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x665d2a: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x665d2c: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x665d2e: jmp 0x665d57
  goto L_00665d57;
L_00665d30:;
  // 0x665d30: fcomp qword ptr [0x68e4f8]
  { double v=rt_f64(R64((uint32_t)(0x68e4f8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x665d36: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x665d38: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x665d3b: jp 0x665d61
  if (pf) goto L_00665d61;
  // 0x665d3d: fld qword ptr [0x72a048]
  y1=(rt_f64(R64((uint32_t)(0x72a048u))));
  // 0x665d43: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x665d44: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x665d47: fchs 
  y1=-y1;
  // 0x665d49: fstp qword ptr [esp + 8]
  W64((uint32_t)(esp+0x8u), rt_u64f(y1)); (void)0;
  // 0x665d4d: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x665d50: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x665d53: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x665d55: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
L_00665d57:;
  // 0x665d57: call 0x670a8d
  esp-=4; W32(esp,0x665d5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670a8d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x665d5c: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x665d5f: jmp 0x665d8e
  goto L_00665d8e;
L_00665d61:;
  // 0x665d61: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x665d64: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x665d67: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x665d68: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x665d69: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x665d6a: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x665d6d: call 0x670347
  esp-=4; W32(esp,0x665d72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670347(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x665d72: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x665d75: fstp st(0)
  y1=y1; (void)0;
  // 0x665d77: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x665d78: mov dword ptr [ebp + 0xc], eax
  W32((uint32_t)(ebp+0xcu),eax);
  // 0x665d7b: fild dword ptr [ebp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(ebp+0xcu)));
  // 0x665d7e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x665d7f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x665d80: fstp qword ptr [ebp + 8]
  W64((uint32_t)(ebp+0x8u), rt_u64f(y1)); (void)0;
  // 0x665d83: call 0x670c35
  esp-=4; W32(esp,0x665d88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670c35(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x665d88: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00665d8b:;
  // 0x665d8b: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
L_00665d8e:;
  // 0x665d8e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x665d8f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x665d90: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x665d91: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00665d92(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x665d92: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x665d93: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x665d95: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x665d98: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x665d99: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x665d9a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x665d9b: mov esi, 0xffff
  esi=(uint32_t)(0xffffu);
  // 0x665da0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x665da1: push 0x133f
  { uint32_t v=0x133fu; esp-=4; W32(esp,v); }
  // 0x665da6: call 0x670c35
  esp-=4; W32(esp,0x665dabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670c35(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x665dab: mov edi, dword ptr [ebp + 0xe]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xeu)));
  // 0x665dae: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x665db1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x665db2: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x665db5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x665db6: mov ecx, 0x7ff0
  ecx=(uint32_t)(0x7ff0u);
  // 0x665dbb: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x665dbd: and ax, cx
  { uint32_t r=(eax&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x665dc0: cmp ax, cx
  { uint32_t a=(eax&0xffffu), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665dc3: je 0x665dd0
  if ((fa==fb)) goto L_00665dd0;
  // 0x665dc5: mov eax, dword ptr [ebp + 0x16]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x16u)));
  // 0x665dc8: and ax, cx
  { uint32_t r=(eax&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x665dcb: cmp ax, cx
  { uint32_t a=(eax&0xffffu), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665dce: jne 0x665e3c
  if ((fa!=fb)) goto L_00665e3c;
L_00665dd0:;
  // 0x665dd0: mov eax, 0x7ff8
  eax=(uint32_t)(0x7ff8u);
  // 0x665dd5: and edi, eax
  { uint32_t r=edi&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x665dd7: cmp di, cx
  { uint32_t a=(edi&0xffffu), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665dda: mov ebx, 0x7ffff
  ebx=(uint32_t)(0x7ffffu);
  // 0x665ddf: jne 0x665dea
  if ((fa!=fb)) goto L_00665dea;
  // 0x665de1: test dword ptr [ebp + 0xc], ebx
  { uint32_t r=R32((uint32_t)(ebp+0xcu))&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x665de4: jne 0x665dff
  if ((fr!=0)) goto L_00665dff;
  // 0x665de6: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x665de8: jne 0x665dff
  if ((fr!=0)) goto L_00665dff;
L_00665dea:;
  // 0x665dea: mov esi, dword ptr [ebp + 0x16]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x16u)));
  // 0x665ded: and esi, eax
  { uint32_t r=esi&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x665def: cmp si, cx
  { uint32_t a=(esi&0xffffu), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665df2: jne 0x665e25
  if ((fa!=fb)) goto L_00665e25;
  // 0x665df4: test dword ptr [ebp + 0x14], ebx
  { uint32_t r=R32((uint32_t)(ebp+0x14u))&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x665df7: jne 0x665dff
  if ((fr!=0)) goto L_00665dff;
  // 0x665df9: cmp dword ptr [ebp + 0x10], 0
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665dfd: je 0x665e25
  if ((fa==fb)) goto L_00665e25;
L_00665dff:;
  // 0x665dff: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x665e02: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x665e05: fadd qword ptr [ebp + 0x10]
  { double v=rt_f64(R64((uint32_t)(ebp+0x10u))); y1=y1+v; }
  // 0x665e08: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x665e0b: fstp qword ptr [esp + 0x10]
  W64((uint32_t)(esp+0x10u), rt_u64f(y1)); (void)0;
  // 0x665e0f: fld qword ptr [ebp + 0x10]
  y1=(rt_f64(R64((uint32_t)(ebp+0x10u))));
  // 0x665e12: fstp qword ptr [esp + 8]
  W64((uint32_t)(esp+0x8u), rt_u64f(y1)); (void)0;
  // 0x665e16: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x665e19: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x665e1c: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x665e1e: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x665e20: jmp 0x665ff7
  goto L_00665ff7;
L_00665e25:;
  // 0x665e25: cmp di, ax
  { uint32_t a=(edi&0xffffu), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665e28: je 0x666011
  if ((fa==fb)) goto L_00666011;
  // 0x665e2e: cmp si, ax
  { uint32_t a=(esi&0xffffu), b=(eax&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665e31: je 0x666011
  if ((fa==fb)) goto L_00666011;
  // 0x665e37: mov esi, 0xffff
  esi=(uint32_t)(0xffffu);
L_00665e3c:;
  // 0x665e3c: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x665e3f: fld qword ptr [ebp + 0x10]
  y2=(rt_f64(R64((uint32_t)(ebp+0x10u))));
  // 0x665e42: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x665e44: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x665e46: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x665e49: jp 0x665e60
  if (pf) goto L_00665e60;
  // 0x665e4b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x665e4c: fstp st(0)
  y1=y1; (void)0;
  // 0x665e4e: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x665e51: call 0x670c35
  esp-=4; W32(esp,0x665e56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670c35(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x665e56: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x665e59: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x665e5a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x665e5b: jmp 0x66602e
  goto L_0066602e;
L_00665e60:;
  // 0x665e60: fld qword ptr [0x68e4f8]
  y2=(rt_f64(R64((uint32_t)(0x68e4f8u))));
  // 0x665e66: fld st(1)
  { double v=y1; y3=(v); }
  // 0x665e68: fcomp st(1)
  rt_fcom(c, y3, y2); (void)0;
  // 0x665e6a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x665e6c: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x665e6f: jp 0x665e91
  if (pf) goto L_00665e91;
  // 0x665e71: fld qword ptr [ebp + 0x10]
  y3=(rt_f64(R64((uint32_t)(ebp+0x10u))));
  // 0x665e74: mov dword ptr [ebp - 0x1c], 1
  W32((uint32_t)(ebp+0xffffffe4u),0x1u);
  // 0x665e7b: fcomp st(2)
  rt_fcom(c, y3, y1); (void)0;
  // 0x665e7d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x665e7f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x665e82: jne 0x665e8a
  if ((fr!=0)) goto L_00665e8a;
  // 0x665e84: and dword ptr [ebp - 0x18], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe8u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe8u),r); }
  // 0x665e88: jmp 0x665e91
  goto L_00665e91;
L_00665e8a:;
  // 0x665e8a: mov dword ptr [ebp - 0x18], 0x80000000
  W32((uint32_t)(ebp+0xffffffe8u),0x80000000u);
L_00665e91:;
  // 0x665e91: fld st(1)
  { double v=y1; y3=(v); }
  // 0x665e93: fcomp st(1)
  rt_fcom(c, y3, y2); (void)0;
  // 0x665e95: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x665e97: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x665e9a: jne 0x665ea8
  if ((fr!=0)) goto L_00665ea8;
  // 0x665e9c: fld qword ptr [ebp + 0x10]
  y3=(rt_f64(R64((uint32_t)(ebp+0x10u))));
  // 0x665e9f: fcomp st(2)
  rt_fcom(c, y3, y1); (void)0;
  // 0x665ea1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x665ea3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x665ea6: jnp 0x665ebf
  if (!pf) goto L_00665ebf;
L_00665ea8:;
  // 0x665ea8: fld st(1)
  { double v=y1; y3=(v); }
  // 0x665eaa: fcomp st(1)
  rt_fcom(c, y3, y2); (void)0;
  // 0x665eac: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x665eae: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x665eb1: jp 0x665ed6
  if (pf) goto L_00665ed6;
  // 0x665eb3: fld qword ptr [ebp + 0x10]
  y3=(rt_f64(R64((uint32_t)(ebp+0x10u))));
  // 0x665eb6: fcomp st(2)
  rt_fcom(c, y3, y1); (void)0;
  // 0x665eb8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x665eba: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x665ebd: jne 0x665ed6
  if ((fr!=0)) goto L_00665ed6;
L_00665ebf:;
  // 0x665ebf: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x665ec1: fstp st(0)
  y2=y2; (void)0;
  // 0x665ec3: lea eax, [edx - 1]
  eax=(uint32_t)((uint32_t)(edx+0xffffffffu));
  // 0x665ec6: fstp st(0)
  y1=y1; (void)0;
  // 0x665ec8: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x665ecb: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x665ece: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x665ed1: jne 0x665f20
  if ((fr!=0)) goto L_00665f20;
  // 0x665ed3: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x665ed4: jmp 0x665f19
  goto L_00665f19;
L_00665ed6:;
  // 0x665ed6: fld st(1)
  { double v=y1; y3=(v); }
  // 0x665ed8: fcomp st(1)
  rt_fcom(c, y3, y2); (void)0;
  // 0x665eda: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x665edc: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x665edf: jne 0x665eed
  if ((fr!=0)) goto L_00665eed;
  // 0x665ee1: fld qword ptr [ebp + 0x10]
  y3=(rt_f64(R64((uint32_t)(ebp+0x10u))));
  // 0x665ee4: fcomp st(2)
  rt_fcom(c, y3, y1); (void)0;
  // 0x665ee6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x665ee8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x665eeb: je 0x665f06
  if ((fr==0)) goto L_00665f06;
L_00665eed:;
  // 0x665eed: fld st(1)
  { double v=y1; y3=(v); }
  // 0x665eef: fcompp 
  rt_fcom(c, y3, y2); (void)0; (void)0;
  // 0x665ef1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x665ef3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x665ef6: jp 0x665f1e
  if (pf) goto L_00665f1e;
  // 0x665ef8: fld qword ptr [ebp + 0x10]
  y2=(rt_f64(R64((uint32_t)(ebp+0x10u))));
  // 0x665efb: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x665efd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x665eff: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x665f02: jp 0x665f20
  if (pf) goto L_00665f20;
  // 0x665f04: jmp 0x665f0a
  goto L_00665f0a;
L_00665f06:;
  // 0x665f06: fstp st(0)
  y2=y2; (void)0;
  // 0x665f08: fstp st(0)
  y1=y1; (void)0;
L_00665f0a:;
  // 0x665f0a: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x665f0d: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x665f0e: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x665f10: mov dword ptr [ebp - 0x1c], edx
  W32((uint32_t)(ebp+0xffffffe4u),edx);
  // 0x665f13: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x665f16: jne 0x665f20
  if ((fr!=0)) goto L_00665f20;
  // 0x665f18: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00665f19:;
  // 0x665f19: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x665f1c: jmp 0x665f20
  goto L_00665f20;
L_00665f1e:;
  // 0x665f1e: fstp st(0)
  y1=y1; (void)0;
L_00665f20:;
  // 0x665f20: test word ptr [ebp - 0x16], cx
  { uint32_t r=R16((uint32_t)(ebp+0xffffffeau))&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x665f24: jne 0x665f88
  if ((fr!=0)) goto L_00665f88;
  // 0x665f26: test dword ptr [ebp - 0x18], 0xfffff
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe8u))&0xfffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x665f2d: jne 0x665f35
  if ((fr!=0)) goto L_00665f35;
  // 0x665f2f: cmp dword ptr [ebp - 0x1c], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665f33: je 0x665f88
  if ((fa==fb)) goto L_00665f88;
L_00665f35:;
  // 0x665f35: fld qword ptr [ebp - 0x1c]
  y1=(rt_f64(R64((uint32_t)(ebp+0xffffffe4u))));
  // 0x665f38: lea eax, [ebp - 8]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x665f3b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x665f3c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x665f3d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x665f3e: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x665f41: call 0x670347
  esp-=4; W32(esp,0x665f46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670347(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x665f46: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x665f49: fstp qword ptr [ebp - 0x10]
  W64((uint32_t)(ebp+0xfffffff0u), rt_u64f(y1)); (void)0;
  // 0x665f4c: fld qword ptr [ebp - 0x10]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff0u))));
  // 0x665f4f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x665f52: add eax, 0x600
  { uint32_t a=eax, b=0x600u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x665f57: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x665f58: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x665f59: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x665f5a: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x665f5d: call 0x67025e
  esp-=4; W32(esp,0x665f62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0067025e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x665f62: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x665f65: fstp qword ptr [ebp - 0x1c]
  W64((uint32_t)(ebp+0xffffffe4u), rt_u64f(y1)); (void)0;
  // 0x665f68: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x665f6b: fld qword ptr [ebp - 0x1c]
  y1=(rt_f64(R64((uint32_t)(ebp+0xffffffe4u))));
  // 0x665f6e: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x665f71: fstp qword ptr [esp + 0x10]
  W64((uint32_t)(esp+0x10u), rt_u64f(y1)); (void)0;
  // 0x665f75: fld qword ptr [ebp + 0x10]
  y1=(rt_f64(R64((uint32_t)(ebp+0x10u))));
  // 0x665f78: fstp qword ptr [esp + 8]
  W64((uint32_t)(esp+0x8u), rt_u64f(y1)); (void)0;
  // 0x665f7c: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x665f7f: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x665f82: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x665f84: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x665f86: jmp 0x665ff7
  goto L_00665ff7;
L_00665f88:;
  // 0x665f88: cmp dword ptr [ebp - 0x18], 0x7ff00000
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=0x7ff00000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665f8f: jne 0x665f97
  if ((fa!=fb)) goto L_00665f97;
  // 0x665f91: cmp dword ptr [ebp - 0x1c], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665f95: je 0x665fa6
  if ((fa==fb)) goto L_00665fa6;
L_00665f97:;
  // 0x665f97: cmp dword ptr [ebp - 0x18], 0xfff00000
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe8u)), b=0xfff00000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665f9e: jne 0x666001
  if ((fa!=fb)) goto L_00666001;
  // 0x665fa0: cmp dword ptr [ebp - 0x1c], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x665fa4: jne 0x666001
  if ((fa!=fb)) goto L_00666001;
L_00665fa6:;
  // 0x665fa6: fld qword ptr [ebp - 0x1c]
  y1=(rt_f64(R64((uint32_t)(ebp+0xffffffe4u))));
  // 0x665fa9: lea eax, [ebp - 8]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x665fac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x665fad: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x665fae: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x665faf: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x665fb2: call 0x670347
  esp-=4; W32(esp,0x665fb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670347(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x665fb7: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x665fba: fstp qword ptr [ebp - 0x10]
  W64((uint32_t)(ebp+0xfffffff0u), rt_u64f(y1)); (void)0;
  // 0x665fbd: fld qword ptr [ebp - 0x10]
  y1=(rt_f64(R64((uint32_t)(ebp+0xfffffff0u))));
  // 0x665fc0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x665fc3: add eax, 0xfffffa00
  { uint32_t a=eax, b=0xfffffa00u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x665fc8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x665fc9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x665fca: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x665fcb: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x665fce: call 0x67025e
  esp-=4; W32(esp,0x665fd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0067025e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x665fd3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x665fd6: fstp qword ptr [ebp - 0x1c]
  W64((uint32_t)(ebp+0xffffffe4u), rt_u64f(y1)); (void)0;
  // 0x665fd9: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x665fdc: fld qword ptr [ebp - 0x1c]
  y1=(rt_f64(R64((uint32_t)(ebp+0xffffffe4u))));
  // 0x665fdf: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x665fe2: fstp qword ptr [esp + 0x10]
  W64((uint32_t)(esp+0x10u), rt_u64f(y1)); (void)0;
  // 0x665fe6: fld qword ptr [ebp + 0x10]
  y1=(rt_f64(R64((uint32_t)(ebp+0x10u))));
  // 0x665fe9: fstp qword ptr [esp + 8]
  W64((uint32_t)(esp+0x8u), rt_u64f(y1)); (void)0;
  // 0x665fed: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x665ff0: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x665ff3: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x665ff5: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
L_00665ff7:;
  // 0x665ff7: call 0x670b4b
  esp-=4; W32(esp,0x665ffcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670b4b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x665ffc: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x665fff: jmp 0x66602e
  goto L_0066602e;
L_00666001:;
  // 0x666001: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x666002: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x666005: call 0x670c35
  esp-=4; W32(esp,0x66600au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670c35(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x66600a: fld qword ptr [ebp - 0x1c]
  y1=(rt_f64(R64((uint32_t)(ebp+0xffffffe4u))));
  // 0x66600d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66600e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66600f: jmp 0x66602e
  goto L_0066602e;
L_00666011:;
  // 0x666011: push dword ptr [ebp - 4]
  { uint32_t v=R32((uint32_t)(ebp+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x666014: fld qword ptr [ebp + 0x10]
  y1=(rt_f64(R64((uint32_t)(ebp+0x10u))));
  // 0x666017: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66601a: fstp qword ptr [esp + 8]
  W64((uint32_t)(esp+0x8u), rt_u64f(y1)); (void)0;
  // 0x66601e: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x666021: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x666024: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
  // 0x666026: call 0x670a2e
  esp-=4; W32(esp,0x66602bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00670a2e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x66602b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0066602e:;
  // 0x66602e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66602f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x666030: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x666031: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x666032: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_00666033(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x666033: mov ax, word ptr [esp + 0xa]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0xau)))&0xffffu);
  // 0x666038: and ax, 0x7ff0
  { uint32_t r=(eax&0xffffu)&0x7ff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x66603c: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x66603e: cmp ax, 0x7ff0
  { uint32_t a=(eax&0xffffu), b=0x7ff0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666042: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x666045: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x666047: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00666076(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x666076: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x666077: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x666079: mov eax, dword ptr [ebp + 0xe]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xeu)));
  // 0x66607c: mov ecx, 0x7ff0
  ecx=(uint32_t)(0x7ff0u);
  // 0x666081: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x666083: and edx, ecx
  { uint32_t r=edx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x666085: cmp dx, cx
  { uint32_t a=(edx&0xffffu), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666088: jne 0x6660b7
  if ((fa!=fb)) goto L_006660b7;
  // 0x66608a: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x66608d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66608e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66608f: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x666092: call 0x6702ec
  esp-=4; W32(esp,0x666097u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006702ec(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x666097: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x666098: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666099: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66609a: je 0x6660b0
  if (zf) goto L_006660b0;
  // 0x66609c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66609d: je 0x6660ac
  if (zf) goto L_006660ac;
  // 0x66609f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6660a0: je 0x6660a7
  if (zf) goto L_006660a7;
  // 0x6660a2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6660a4: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6660a5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6660a6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_006660a7:;
  // 0x6660a7: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
L_006660a9:;
  // 0x6660a9: pop eax
  { uint32_t v=R32(esp); esp+=4; eax=(uint32_t)(v); }
  // 0x6660aa: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6660ab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_006660ac:;
  // 0x6660ac: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x6660ae: jmp 0x6660a9
  goto L_006660a9;
L_006660b0:;
  // 0x6660b0: mov eax, 0x200
  eax=(uint32_t)(0x200u);
  // 0x6660b5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6660b6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_006660b7:;
  // 0x6660b7: and eax, 0x8000
  { uint32_t r=eax&0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6660bc: test dx, dx
  { uint32_t r=(edx&0xffffu)&(edx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x6660bf: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x6660c1: jne 0x6660e2
  if ((fr!=0)) goto L_006660e2;
  // 0x6660c3: test dword ptr [ebp + 0xc], 0xfffff
  { uint32_t r=R32((uint32_t)(ebp+0xcu))&0xfffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6660ca: jne 0x6660d2
  if ((fr!=0)) goto L_006660d2;
  // 0x6660cc: cmp dword ptr [ebp + 8], 0
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6660d0: je 0x6660e2
  if ((fa==fb)) goto L_006660e2;
L_006660d2:;
  // 0x6660d2: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x6660d4: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6660d6: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6660d8: and eax, 0xffffff90
  { uint32_t r=eax&0xffffff90u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6660db: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6660e0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6660e1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_006660e2:;
  // 0x6660e2: fld qword ptr [ebp + 8]
  y1=(rt_f64(R64((uint32_t)(ebp+0x8u))));
  // 0x6660e5: fcomp qword ptr [0x68e4f8]
  { double v=rt_f64(R64((uint32_t)(0x68e4f8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x6660eb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x6660ed: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6660f0: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x6660f2: jp 0x666100
  if (pf) goto L_00666100;
  // 0x6660f4: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6660f6: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6660f8: and eax, 0xffffffe0
  { uint32_t r=eax&0xffffffe0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6660fb: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6660fe: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6660ff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00666100:;
  // 0x666100: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x666102: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x666104: and eax, 0xffffff08
  { uint32_t r=eax&0xffffff08u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x666109: add eax, 0x100
  { uint32_t a=eax, b=0x100u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66610e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x66610f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00666110(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x666110: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x666111: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x666113: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x666116: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x666119: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66611a: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66611d: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x666120: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x666121: lea eax, [ebp + 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0x14u));
  // 0x666124: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x666125: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x666128: lea eax, [ebp - 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x66612b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66612c: mov dword ptr [ebp - 0x14], 0x42
  W32((uint32_t)(ebp+0xffffffecu),0x42u);
  // 0x666133: mov dword ptr [ebp - 0x18], esi
  W32((uint32_t)(ebp+0xffffffe8u),esi);
  // 0x666136: mov dword ptr [ebp - 0x20], esi
  W32((uint32_t)(ebp+0xffffffe0u),esi);
  // 0x666139: call 0x66d9b9
  esp-=4; W32(esp,0x66613eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066d9b9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66613e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x666141: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x666143: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x666145: je 0x666161
  if ((fr==0)) goto L_00666161;
  // 0x666147: dec dword ptr [ebp - 0x1c]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe4u),r); }
  // 0x66614a: js 0x666154
  if (sf) goto L_00666154;
  // 0x66614c: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x66614f: and byte ptr [eax], 0
  { uint32_t r=R8((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax),r); }
  // 0x666152: jmp 0x666161
  goto L_00666161;
L_00666154:;
  // 0x666154: lea eax, [ebp - 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x666157: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x666158: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x66615a: call 0x66d7f3
  esp-=4; W32(esp,0x66615fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066d7f3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66615f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666160: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00666161:;
  // 0x666161: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x666163: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x666164: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x666165: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x666166: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00666167(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x666167: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x666168: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66616a: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66616d: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x666170: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x666171: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x666174: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x666175: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x666178: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x66617b: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x66617e: lea eax, [ebp - 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x666181: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x666182: mov dword ptr [ebp - 0x14], 0x42
  W32((uint32_t)(ebp+0xffffffecu),0x42u);
  // 0x666189: mov dword ptr [ebp - 0x18], esi
  W32((uint32_t)(ebp+0xffffffe8u),esi);
  // 0x66618c: mov dword ptr [ebp - 0x20], esi
  W32((uint32_t)(ebp+0xffffffe0u),esi);
  // 0x66618f: call 0x66d9b9
  esp-=4; W32(esp,0x666194u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066d9b9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666194: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x666197: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x666199: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x66619b: je 0x6661b7
  if ((fr==0)) goto L_006661b7;
  // 0x66619d: dec dword ptr [ebp - 0x1c]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe4u),r); }
  // 0x6661a0: js 0x6661aa
  if (sf) goto L_006661aa;
  // 0x6661a2: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x6661a5: and byte ptr [eax], 0
  { uint32_t r=R8((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax),r); }
  // 0x6661a8: jmp 0x6661b7
  goto L_006661b7;
L_006661aa:;
  // 0x6661aa: lea eax, [ebp - 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x6661ad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6661ae: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x6661b0: call 0x66d7f3
  esp-=4; W32(esp,0x6661b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066d7f3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6661b5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6661b6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006661b7:;
  // 0x6661b7: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x6661b9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6661ba: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6661bb: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6661bc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006661bd(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6661bd: mov eax, dword ptr [0x7179c98]
  eax=(uint32_t)(R32((uint32_t)(0x7179c98u)));
  // 0x6661c2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006661c3(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6661c3: mov eax, 0x7179c9c
  eax=(uint32_t)(0x7179c9cu);
  // 0x6661c8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006661c9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6661c9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6661ca: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x6661ce: mov eax, dword ptr [esi + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x6661d1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6661d2: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x6661d4: cmp eax, dword ptr [0x70e9a58]
  { uint32_t a=eax, b=R32((uint32_t)(0x70e9a58u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6661da: je 0x66623f
  if ((fa==fb)) goto L_0066623f;
  // 0x6661dc: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6661de: je 0x66623f
  if ((fa==fb)) goto L_0066623f;
  // 0x6661e0: mov eax, dword ptr [esi + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x2cu)));
  // 0x6661e3: cmp dword ptr [eax], edi
  { uint32_t a=R32((uint32_t)(eax)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6661e5: jne 0x66623f
  if ((fa!=fb)) goto L_0066623f;
  // 0x6661e7: mov eax, dword ptr [esi + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x6661ea: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6661ec: je 0x66620a
  if ((fa==fb)) goto L_0066620a;
  // 0x6661ee: cmp dword ptr [eax], edi
  { uint32_t a=R32((uint32_t)(eax)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6661f0: jne 0x66620a
  if ((fa!=fb)) goto L_0066620a;
  // 0x6661f2: cmp eax, dword ptr [0x71788dc]
  { uint32_t a=eax, b=R32((uint32_t)(0x71788dcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6661f8: je 0x66620a
  if ((fa==fb)) goto L_0066620a;
  // 0x6661fa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6661fb: call 0x662832
  esp-=4; W32(esp,0x666200u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666200: push dword ptr [esi + 0x3c]
  { uint32_t v=R32((uint32_t)(esi+0x3cu)); esp-=4; W32(esp,v); }
  // 0x666203: call 0x671ff9
  esp-=4; W32(esp,0x666208u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00671ff9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666208: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666209: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0066620a:;
  // 0x66620a: mov eax, dword ptr [esi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x66620d: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66620f: je 0x66622d
  if ((fa==fb)) goto L_0066622d;
  // 0x666211: cmp dword ptr [eax], edi
  { uint32_t a=R32((uint32_t)(eax)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666213: jne 0x66622d
  if ((fa!=fb)) goto L_0066622d;
  // 0x666215: cmp eax, dword ptr [0x71788e4]
  { uint32_t a=eax, b=R32((uint32_t)(0x71788e4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66621b: je 0x66622d
  if ((fa==fb)) goto L_0066622d;
  // 0x66621d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66621e: call 0x662832
  esp-=4; W32(esp,0x666223u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666223: push dword ptr [esi + 0x3c]
  { uint32_t v=R32((uint32_t)(esi+0x3cu)); esp-=4; W32(esp,v); }
  // 0x666226: call 0x671d9a
  esp-=4; W32(esp,0x66622bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00671d9a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66622b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66622c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0066622d:;
  // 0x66622d: push dword ptr [esi + 0x2c]
  { uint32_t v=R32((uint32_t)(esi+0x2cu)); esp-=4; W32(esp,v); }
  // 0x666230: call 0x662832
  esp-=4; W32(esp,0x666235u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666235: push dword ptr [esi + 0x3c]
  { uint32_t v=R32((uint32_t)(esi+0x3cu)); esp-=4; W32(esp,v); }
  // 0x666238: call 0x662832
  esp-=4; W32(esp,0x66623du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66623d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66623e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0066623f:;
  // 0x66623f: mov eax, dword ptr [esi + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x666242: cmp eax, dword ptr [0x71788d8]
  { uint32_t a=eax, b=R32((uint32_t)(0x71788d8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666248: je 0x666262
  if ((fa==fb)) goto L_00666262;
  // 0x66624a: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66624c: je 0x666262
  if ((fa==fb)) goto L_00666262;
  // 0x66624e: cmp dword ptr [eax], edi
  { uint32_t a=R32((uint32_t)(eax)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666250: jne 0x666262
  if ((fa!=fb)) goto L_00666262;
  // 0x666252: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x666253: call 0x662832
  esp-=4; W32(esp,0x666258u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666258: push dword ptr [esi + 0x44]
  { uint32_t v=R32((uint32_t)(esi+0x44u)); esp-=4; W32(esp,v); }
  // 0x66625b: call 0x662832
  esp-=4; W32(esp,0x666260u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666260: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666261: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00666262:;
  // 0x666262: mov eax, dword ptr [esi + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x666265: cmp eax, dword ptr [0x70e9a54]
  { uint32_t a=eax, b=R32((uint32_t)(0x70e9a54u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66626b: je 0x666289
  if ((fa==fb)) goto L_00666289;
  // 0x66626d: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66626f: je 0x666289
  if ((fa==fb)) goto L_00666289;
  // 0x666271: cmp dword ptr [eax + 0xb4], edi
  { uint32_t a=R32((uint32_t)(eax+0xb4u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666277: jne 0x666289
  if ((fa!=fb)) goto L_00666289;
  // 0x666279: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66627a: call 0x671b78
  esp-=4; W32(esp,0x66627fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00671b78(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66627f: push dword ptr [esi + 0x50]
  { uint32_t v=R32((uint32_t)(esi+0x50u)); esp-=4; W32(esp,v); }
  // 0x666282: call 0x662832
  esp-=4; W32(esp,0x666287u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666287: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666288: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00666289:;
  // 0x666289: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66628a: call 0x662832
  esp-=4; W32(esp,0x66628fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66628f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666290: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x666291: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x666292: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00666293(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x666293: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x666294: call 0x667a7f
  esp-=4; W32(esp,0x666299u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666299: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x66629b: mov eax, dword ptr [esi + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x66629e: cmp eax, dword ptr [0x72952c]
  { uint32_t a=eax, b=R32((uint32_t)(0x72952cu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6662a4: je 0x666350
  if ((fa==fb)) goto L_00666350;
  // 0x6662aa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6662ac: je 0x6662dd
  if ((fr==0)) goto L_006662dd;
  // 0x6662ae: mov ecx, dword ptr [eax + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x2cu)));
  // 0x6662b1: dec dword ptr [eax]
  { uint32_t a=R32((uint32_t)(eax)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x6662b3: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6662b5: je 0x6662b9
  if ((fr==0)) goto L_006662b9;
  // 0x6662b7: dec dword ptr [ecx]
  { uint32_t a=R32((uint32_t)(ecx)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx),r); }
L_006662b9:;
  // 0x6662b9: mov ecx, dword ptr [eax + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x34u)));
  // 0x6662bc: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6662be: je 0x6662c2
  if ((fr==0)) goto L_006662c2;
  // 0x6662c0: dec dword ptr [ecx]
  { uint32_t a=R32((uint32_t)(ecx)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx),r); }
L_006662c2:;
  // 0x6662c2: mov ecx, dword ptr [eax + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x30u)));
  // 0x6662c5: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6662c7: je 0x6662cb
  if ((fr==0)) goto L_006662cb;
  // 0x6662c9: dec dword ptr [ecx]
  { uint32_t a=R32((uint32_t)(ecx)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx),r); }
L_006662cb:;
  // 0x6662cb: mov ecx, dword ptr [eax + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x40u)));
  // 0x6662ce: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6662d0: je 0x6662d4
  if ((fr==0)) goto L_006662d4;
  // 0x6662d2: dec dword ptr [ecx]
  { uint32_t a=R32((uint32_t)(ecx)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx),r); }
L_006662d4:;
  // 0x6662d4: mov ecx, dword ptr [eax + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4cu)));
  // 0x6662d7: dec dword ptr [ecx + 0xb4]
  { uint32_t a=R32((uint32_t)(ecx+0xb4u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0xb4u),r); }
L_006662dd:;
  // 0x6662dd: mov ecx, dword ptr [0x72952c]
  ecx=(uint32_t)(R32((uint32_t)(0x72952cu)));
  // 0x6662e3: mov dword ptr [esi + 0x64], ecx
  W32((uint32_t)(esi+0x64u),ecx);
  // 0x6662e6: mov ecx, dword ptr [0x72952c]
  ecx=(uint32_t)(R32((uint32_t)(0x72952cu)));
  // 0x6662ec: inc dword ptr [ecx]
  { uint32_t r=(R32((uint32_t)(ecx))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx),r); }
  // 0x6662ee: mov ecx, dword ptr [0x72952c]
  ecx=(uint32_t)(R32((uint32_t)(0x72952cu)));
  // 0x6662f4: mov ecx, dword ptr [ecx + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x2cu)));
  // 0x6662f7: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6662f9: je 0x6662fd
  if ((fr==0)) goto L_006662fd;
  // 0x6662fb: inc dword ptr [ecx]
  { uint32_t r=(R32((uint32_t)(ecx))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx),r); }
L_006662fd:;
  // 0x6662fd: mov ecx, dword ptr [0x72952c]
  ecx=(uint32_t)(R32((uint32_t)(0x72952cu)));
  // 0x666303: mov ecx, dword ptr [ecx + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x34u)));
  // 0x666306: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x666308: je 0x66630c
  if ((fr==0)) goto L_0066630c;
  // 0x66630a: inc dword ptr [ecx]
  { uint32_t r=(R32((uint32_t)(ecx))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx),r); }
L_0066630c:;
  // 0x66630c: mov ecx, dword ptr [0x72952c]
  ecx=(uint32_t)(R32((uint32_t)(0x72952cu)));
  // 0x666312: mov ecx, dword ptr [ecx + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x30u)));
  // 0x666315: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x666317: je 0x66631b
  if ((fr==0)) goto L_0066631b;
  // 0x666319: inc dword ptr [ecx]
  { uint32_t r=(R32((uint32_t)(ecx))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx),r); }
L_0066631b:;
  // 0x66631b: mov ecx, dword ptr [0x72952c]
  ecx=(uint32_t)(R32((uint32_t)(0x72952cu)));
  // 0x666321: mov ecx, dword ptr [ecx + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x40u)));
  // 0x666324: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x666326: je 0x66632a
  if ((fr==0)) goto L_0066632a;
  // 0x666328: inc dword ptr [ecx]
  { uint32_t r=(R32((uint32_t)(ecx))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx),r); }
L_0066632a:;
  // 0x66632a: mov ecx, dword ptr [0x72952c]
  ecx=(uint32_t)(R32((uint32_t)(0x72952cu)));
  // 0x666330: mov ecx, dword ptr [ecx + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4cu)));
  // 0x666333: inc dword ptr [ecx + 0xb4]
  { uint32_t r=(R32((uint32_t)(ecx+0xb4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ecx+0xb4u),r); }
  // 0x666339: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66633b: je 0x666350
  if ((fr==0)) goto L_00666350;
  // 0x66633d: cmp dword ptr [eax], 0
  { uint32_t a=R32((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666340: jne 0x666350
  if ((fa!=fb)) goto L_00666350;
  // 0x666342: cmp eax, 0x7294d8
  { uint32_t a=eax, b=0x7294d8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666347: je 0x666350
  if ((fa==fb)) goto L_00666350;
  // 0x666349: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66634a: call 0x6661c9
  esp-=4; W32(esp,0x66634fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006661c9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66634f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00666350:;
  // 0x666350: mov eax, dword ptr [esi + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esi+0x64u)));
  // 0x666353: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x666354: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00666355(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x666355: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x666357: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00666358(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x666358: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x666359: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x66635d: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66635f: jle 0x66637a
  if (((fr==0||((fr>>31)&1u)))) goto L_0066637a;
  // 0x666361: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x666362: lea esi, [esp + 0x10]
  esi=(uint32_t)((uint32_t)(esp+0x10u));
L_00666366:;
  // 0x666366: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x666369: push dword ptr [esi]
  { uint32_t v=R32((uint32_t)(esi)); esp-=4; W32(esp,v); }
  // 0x66636b: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x66636f: call 0x667d40
  esp-=4; W32(esp,0x666374u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666374: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x666375: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666376: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666377: jne 0x666366
  if (!zf) goto L_00666366;
  // 0x666379: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0066637a:;
  // 0x66637a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x66637b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066637c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66637c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66637d: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66637f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x666380: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x666381: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x666384: push 0x90
  { uint32_t v=0x90u; esp-=4; W32(esp,v); }
  // 0x666389: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x66638b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66638c: call 0x66e150
  esp-=4; W32(esp,0x666391u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066e150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666391: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x666394: mov al, byte ptr [esi]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi)))&0xffu);
  // 0x666396: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x666399: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66639b: je 0x6663b8
  if ((fr==0)) goto L_006663b8;
  // 0x66639d: cmp al, 0x2e
  { uint32_t a=(eax&0xffu), b=0x2eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66639f: jne 0x6663bf
  if ((fa!=fb)) goto L_006663bf;
  // 0x6663a1: lea eax, [esi + 1]
  eax=(uint32_t)((uint32_t)(esi+0x1u));
  // 0x6663a4: cmp byte ptr [eax], 0
  { uint32_t a=R8((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6663a7: je 0x6663bf
  if ((fa==fb)) goto L_006663bf;
  // 0x6663a9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6663aa: add edi, 0x80
  { uint32_t a=edi, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6663b0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6663b1: call 0x667d30
  esp-=4; W32(esp,0x6663b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6663b6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6663b7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006663b8:;
  // 0x6663b8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6663ba: jmp 0x666446
  goto L_00666446;
L_006663bf:;
  // 0x6663bf: and dword ptr [ebp + 0xc], 0
  { uint32_t r=R32((uint32_t)(ebp+0xcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
  // 0x6663c3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6663c4: jmp 0x666431
  goto L_00666431;
L_006663c6:;
  // 0x6663c6: cmp dword ptr [ebp + 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6663ca: lea edi, [eax + esi]
  edi=(uint32_t)((uint32_t)(eax+esi));
  // 0x6663cd: mov bl, byte ptr [edi]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi)))&0xffu);
  // 0x6663cf: jne 0x6663e2
  if ((fa!=fb)) goto L_006663e2;
  // 0x6663d1: cmp eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6663d4: jae 0x666442
  if ((fa>=fb)) goto L_00666442;
  // 0x6663d6: cmp bl, 0x2e
  { uint32_t a=(ebx&0xffu), b=0x2eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6663d9: je 0x666442
  if ((fa==fb)) goto L_00666442;
  // 0x6663db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6663dc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6663dd: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x6663e0: jmp 0x66641a
  goto L_0066641a;
L_006663e2:;
  // 0x6663e2: cmp dword ptr [ebp + 0xc], 1
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6663e6: jne 0x6663fb
  if ((fa!=fb)) goto L_006663fb;
  // 0x6663e8: cmp eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6663eb: jae 0x666442
  if ((fa>=fb)) goto L_00666442;
  // 0x6663ed: cmp bl, 0x5f
  { uint32_t a=(ebx&0xffu), b=0x5fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6663f0: je 0x666442
  if ((fa==fb)) goto L_00666442;
  // 0x6663f2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6663f3: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6663f6: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6663f9: jmp 0x666418
  goto L_00666418;
L_006663fb:;
  // 0x6663fb: cmp dword ptr [ebp + 0xc], 2
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6663ff: jne 0x666442
  if ((fa!=fb)) goto L_00666442;
  // 0x666401: cmp eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666404: jae 0x666442
  if ((fa>=fb)) goto L_00666442;
  // 0x666406: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x666408: je 0x66640f
  if ((fr==0)) goto L_0066640f;
  // 0x66640a: cmp bl, 0x2c
  { uint32_t a=(ebx&0xffu), b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66640d: jne 0x666442
  if ((fa!=fb)) goto L_00666442;
L_0066640f:;
  // 0x66640f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x666410: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x666413: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_00666418:;
  // 0x666418: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x666419: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_0066641a:;
  // 0x66641a: call 0x6644d0
  esp-=4; W32(esp,0x66641fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66641f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x666422: cmp bl, 0x2c
  { uint32_t a=(ebx&0xffu), b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666425: je 0x66644a
  if ((fa==fb)) goto L_0066644a;
  // 0x666427: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x666429: je 0x66644a
  if ((fr==0)) goto L_0066644a;
  // 0x66642b: inc dword ptr [ebp + 0xc]
  { uint32_t r=(R32((uint32_t)(ebp+0xcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xcu),r); }
  // 0x66642e: lea esi, [edi + 1]
  esi=(uint32_t)((uint32_t)(edi+0x1u));
L_00666431:;
  // 0x666431: push 0x6a48f8
  { uint32_t v=0x6a48f8u; esp-=4; W32(esp,v); }
  // 0x666436: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x666437: call 0x672530
  esp-=4; W32(esp,0x66643cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00672530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66643c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66643e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66643f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666440: jne 0x6663c6
  if ((fr!=0)) goto L_006663c6;
L_00666442:;
  // 0x666442: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00666445:;
  // 0x666445: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00666446:;
  // 0x666446: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x666447: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x666448: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x666449: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066644a:;
  // 0x66644a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66644c: jmp 0x666445
  goto L_00666445;
}

void F_0066644e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66644e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66644f: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x666453: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x666454: push dword ptr [esp + 0xc]
  { uint32_t v=R32((uint32_t)(esp+0xcu)); esp-=4; W32(esp,v); }
  // 0x666458: call 0x667d30
  esp-=4; W32(esp,0x66645du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66645d: lea eax, [esi + 0x40]
  eax=(uint32_t)((uint32_t)(esi+0x40u));
  // 0x666460: cmp byte ptr [eax], 0
  { uint32_t a=R8((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666463: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666464: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666465: je 0x66647b
  if ((fa==fb)) goto L_0066647b;
  // 0x666467: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x666468: push 0x6a4900
  { uint32_t v=0x6a4900u; esp-=4; W32(esp,v); }
  // 0x66646d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x66646f: push dword ptr [esp + 0x14]
  { uint32_t v=R32((uint32_t)(esp+0x14u)); esp-=4; W32(esp,v); }
  // 0x666473: call 0x666358
  esp-=4; W32(esp,0x666478u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666358(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666478: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0066647b:;
  // 0x66647b: lea eax, [esi + 0x80]
  eax=(uint32_t)((uint32_t)(esi+0x80u));
  // 0x666481: cmp byte ptr [eax], 0
  { uint32_t a=R8((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666484: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x666485: je 0x66649b
  if ((fa==fb)) goto L_0066649b;
  // 0x666487: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x666488: push 0x6a48fc
  { uint32_t v=0x6a48fcu; esp-=4; W32(esp,v); }
  // 0x66648d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x66648f: push dword ptr [esp + 0x10]
  { uint32_t v=R32((uint32_t)(esp+0x10u)); esp-=4; W32(esp,v); }
  // 0x666493: call 0x666358
  esp-=4; W32(esp,0x666498u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666358(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666498: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0066649b:;
  // 0x66649b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066649c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66649c: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x66649e: push 0x6a4908
  { uint32_t v=0x6a4908u; esp-=4; W32(esp,v); }
  // 0x6664a3: call 0x6695c0
  esp-=4; W32(esp,0x6664a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6664a8: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x6664aa: call 0x668005
  esp-=4; W32(esp,0x6664afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668005(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6664af: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6664b0: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6664b4: call 0x666293
  esp-=4; W32(esp,0x6664b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666293(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6664b9: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x6664bc: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6664c0: call 0x6664ce
  esp-=4; W32(esp,0x6664c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006664ce(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6664c5: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x6664c8: call 0x6695fb
  esp-=4; W32(esp,0x6664cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6664cd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006664ce(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6664ce: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x6664d0: call 0x667f59
  esp-=4; W32(esp,0x6664d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6664d5: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6664d6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006664d7(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6664d7: mov eax, dword ptr [0x72966c]
  eax=(uint32_t)(R32((uint32_t)(0x72966cu)));
  // 0x6664dc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6664dd: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x6664df: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x6664e0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6664e2: jne 0x6664fa
  if ((fr!=0)) goto L_006664fa;
  // 0x6664e4: push 0x351
  { uint32_t v=0x351u; esp-=4; W32(esp,v); }
  // 0x6664e9: call 0x662f9b
  esp-=4; W32(esp,0x6664eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6664ee: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6664f0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6664f1: mov dword ptr [0x72966c], eax
  W32((uint32_t)(0x72966cu),eax);
  // 0x6664f6: jne 0x6664fa
  if ((fr!=0)) goto L_006664fa;
  // 0x6664f8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6664f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_006664fa:;
  // 0x6664fa: and byte ptr [eax], 0
  { uint32_t r=R8((uint32_t)(eax))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax),r); }
  // 0x6664fd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6664fe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6664ff: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x666500: push dword ptr [0x729678]
  { uint32_t v=R32((uint32_t)(0x729678u)); esp-=4; W32(esp,v); }
  // 0x666506: mov edi, 0x6a4918
  edi=(uint32_t)(0x6a4918u);
  // 0x66650b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66650c: push dword ptr [0x729674]
  { uint32_t v=R32((uint32_t)(0x729674u)); esp-=4; W32(esp,v); }
  // 0x666512: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x666514: push dword ptr [0x72966c]
  { uint32_t v=R32((uint32_t)(0x72966cu)); esp-=4; W32(esp,v); }
  // 0x66651a: call 0x666358
  esp-=4; W32(esp,0x66651fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666358(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66651f: mov esi, 0x729678
  esi=(uint32_t)(0x729678u);
  // 0x666524: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x666527: mov ebx, esi
  ebx=(uint32_t)(esi);
L_00666529:;
  // 0x666529: push 0x6a4914
  { uint32_t v=0x6a4914u; esp-=4; W32(esp,v); }
  // 0x66652e: push dword ptr [0x72966c]
  { uint32_t v=R32((uint32_t)(0x72966cu)); esp-=4; W32(esp,v); }
  // 0x666534: call 0x667d40
  esp-=4; W32(esp,0x666539u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666539: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x66653c: push dword ptr [esi]
  { uint32_t v=R32((uint32_t)(esi)); esp-=4; W32(esp,v); }
  // 0x66653e: push dword ptr [ebx]
  { uint32_t v=R32((uint32_t)(ebx)); esp-=4; W32(esp,v); }
  // 0x666540: call 0x668040
  esp-=4; W32(esp,0x666545u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666545: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x666548: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66654a: je 0x66654e
  if ((fr==0)) goto L_0066654e;
  // 0x66654c: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_0066654e:;
  // 0x66654e: push dword ptr [esi]
  { uint32_t v=R32((uint32_t)(esi)); esp-=4; W32(esp,v); }
  // 0x666550: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x666552: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x666553: push dword ptr [esi - 4]
  { uint32_t v=R32((uint32_t)(esi+0xfffffffcu)); esp-=4; W32(esp,v); }
  // 0x666556: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x666558: push dword ptr [0x72966c]
  { uint32_t v=R32((uint32_t)(0x72966cu)); esp-=4; W32(esp,v); }
  // 0x66655e: call 0x666358
  esp-=4; W32(esp,0x666563u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666358(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666563: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x666566: cmp esi, 0x7296a8
  { uint32_t a=esi, b=0x7296a8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66656c: jl 0x666529
  if (((int32_t)fa<(int32_t)fb)) goto L_00666529;
  // 0x66656e: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x666570: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x666571: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x666572: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x666573: jne 0x66657c
  if ((fr!=0)) goto L_0066657c;
  // 0x666575: mov eax, dword ptr [0x72966c]
  eax=(uint32_t)(R32((uint32_t)(0x72966cu)));
  // 0x66657a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x66657b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0066657c:;
  // 0x66657c: push dword ptr [0x72966c]
  { uint32_t v=R32((uint32_t)(0x72966cu)); esp-=4; W32(esp,v); }
  // 0x666582: call 0x662832
  esp-=4; W32(esp,0x666587u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666587: and dword ptr [0x72966c], 0
  { uint32_t r=R32((uint32_t)(0x72966cu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x72966cu),r); }
  // 0x66658e: mov eax, dword ptr [0x729684]
  eax=(uint32_t)(R32((uint32_t)(0x729684u)));
  // 0x666593: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666594: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x666595: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00666596(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x666596: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x666597: lea ebp, [esp - 0x64]
  ebp=(uint32_t)((uint32_t)(esp+0xffffff9cu));
  // 0x66659b: sub esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6665a1: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x6665a6: xor eax, dword ptr [ebp + 0x68]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x68u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6665a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6665aa: mov esi, dword ptr [ebp + 0x6c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x6665ad: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x6665af: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6665b1: mov dword ptr [ebp + 0x60], eax
  W32((uint32_t)(ebp+0x60u),eax);
  // 0x6665b4: jne 0x6665bd
  if ((fa!=fb)) goto L_006665bd;
  // 0x6665b6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6665b8: jmp 0x6666b1
  goto L_006666b1;
L_006665bd:;
  // 0x6665bd: cmp byte ptr [esi], 0x43
  { uint32_t a=R8((uint32_t)(esi)), b=0x43u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6665c0: jne 0x6665f6
  if ((fa!=fb)) goto L_006665f6;
  // 0x6665c2: cmp byte ptr [esi + 1], 0
  { uint32_t a=R8((uint32_t)(esi+0x1u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6665c6: jne 0x6665f6
  if ((fa!=fb)) goto L_006665f6;
  // 0x6665c8: mov eax, dword ptr [ebp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x6665cb: mov ecx, dword ptr [ebp + 0x74]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x6665ce: and byte ptr [eax + 1], 0
  { uint32_t r=R8((uint32_t)(eax+0x1u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x1u),r); }
  // 0x6665d2: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6665d4: mov byte ptr [eax], 0x43
  W8((uint32_t)(eax),0x43u);
  // 0x6665d7: je 0x6665e4
  if ((fa==fb)) goto L_006665e4;
  // 0x6665d9: mov word ptr [ecx], dx
  W16((uint32_t)(ecx),(edx&0xffffu));
  // 0x6665dc: mov word ptr [ecx + 2], dx
  W16((uint32_t)(ecx+0x2u),(edx&0xffffu));
  // 0x6665e0: mov word ptr [ecx + 4], dx
  W16((uint32_t)(ecx+0x4u),(edx&0xffffu));
L_006665e4:;
  // 0x6665e4: mov ecx, dword ptr [ebp + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x78u)));
  // 0x6665e7: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6665e9: je 0x6666b1
  if ((fa==fb)) goto L_006666b1;
  // 0x6665ef: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x6665f1: jmp 0x6666b1
  goto L_006666b1;
L_006665f6:;
  // 0x6665f6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6665f7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6665f8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6665f9: mov edi, 0x7295e0
  edi=(uint32_t)(0x7295e0u);
  // 0x6665fe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6665ff: call 0x668040
  esp-=4; W32(esp,0x666604u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666604: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x666606: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666607: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666608: je 0x666672
  if ((fr==0)) goto L_00666672;
  // 0x66660a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66660b: mov ebx, 0x729558
  ebx=(uint32_t)(0x729558u);
  // 0x666610: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x666611: call 0x668040
  esp-=4; W32(esp,0x666616u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666616: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x666618: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666619: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66661a: je 0x666672
  if ((fr==0)) goto L_00666672;
  // 0x66661c: lea eax, [ebp - 0x30]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x66661f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x666620: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x666621: call 0x66637c
  esp-=4; W32(esp,0x666626u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066637c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666626: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x666628: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666629: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66662a: je 0x666630
  if ((fr==0)) goto L_00666630;
L_0066662c:;
  // 0x66662c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66662e: jmp 0x6666af
  goto L_006666af;
L_00666630:;
  // 0x666630: lea eax, [ebp - 0x30]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x666633: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x666634: lea eax, [ebp - 0x30]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x666637: push 0x70e9774
  { uint32_t v=0x70e9774u; esp-=4; W32(esp,v); }
  // 0x66663c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66663d: call 0x672cd3
  esp-=4; W32(esp,0x666642u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00672cd3(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666642: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x666645: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x666647: je 0x66662c
  if ((fr==0)) goto L_0066662c;
  // 0x666649: movzx eax, word ptr [0x70e9778]
  eax=(uint32_t)(R16((uint32_t)(0x70e9778u)));
  // 0x666650: mov dword ptr [0x70e977c], eax
  W32((uint32_t)(0x70e977cu),eax);
  // 0x666655: lea eax, [ebp - 0x30]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd0u));
  // 0x666658: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x666659: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66665a: call 0x66644e
  esp-=4; W32(esp,0x66665fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066644e(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66665f: cmp byte ptr [esi], 0
  { uint32_t a=R8((uint32_t)(esi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666662: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666663: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666664: je 0x666669
  if ((fa==fb)) goto L_00666669;
  // 0x666666: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x666667: jmp 0x66666a
  goto L_0066666a;
L_00666669:;
  // 0x666669: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_0066666a:;
  // 0x66666a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x66666b: call 0x667d30
  esp-=4; W32(esp,0x666670u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666670: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666671: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00666672:;
  // 0x666672: cmp dword ptr [ebp + 0x74], 0
  { uint32_t a=R32((uint32_t)(ebp+0x74u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666676: je 0x66668a
  if ((fa==fb)) goto L_0066668a;
  // 0x666678: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x66667a: push 0x70e9774
  { uint32_t v=0x70e9774u; esp-=4; W32(esp,v); }
  // 0x66667f: push dword ptr [ebp + 0x74]
  { uint32_t v=R32((uint32_t)(ebp+0x74u)); esp-=4; W32(esp,v); }
  // 0x666682: call 0x66f9c0
  esp-=4; W32(esp,0x666687u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066f9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666687: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0066668a:;
  // 0x66668a: cmp dword ptr [ebp + 0x78], 0
  { uint32_t a=R32((uint32_t)(ebp+0x78u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66668e: je 0x6666a2
  if ((fa==fb)) goto L_006666a2;
  // 0x666690: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x666692: push 0x70e977c
  { uint32_t v=0x70e977cu; esp-=4; W32(esp,v); }
  // 0x666697: push dword ptr [ebp + 0x78]
  { uint32_t v=R32((uint32_t)(ebp+0x78u)); esp-=4; W32(esp,v); }
  // 0x66669a: call 0x66f9c0
  esp-=4; W32(esp,0x66669fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066f9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66669f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_006666a2:;
  // 0x6666a2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6666a3: push dword ptr [ebp + 0x70]
  { uint32_t v=R32((uint32_t)(ebp+0x70u)); esp-=4; W32(esp,v); }
  // 0x6666a6: call 0x667d30
  esp-=4; W32(esp,0x6666abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6666ab: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6666ac: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6666ad: mov eax, edi
  eax=(uint32_t)(edi);
L_006666af:;
  // 0x6666af: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6666b0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_006666b1:;
  // 0x6666b1: mov ecx, dword ptr [ebp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x60u)));
  // 0x6666b4: xor ecx, dword ptr [ebp + 0x68]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x68u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6666b7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6666b8: call 0x662ce6
  esp-=4; W32(esp,0x6666bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6666bd: add ebp, 0x64
  { uint32_t a=ebp, b=0x64u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x6666c0: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6666c1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006666c2(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6666c2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6666c3: lea ebp, [esp - 0x74]
  ebp=(uint32_t)((uint32_t)(esp+0xffffff8cu));
  // 0x6666c7: sub esp, 0x1c0
  { uint32_t a=esp, b=0x1c0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6666cd: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x6666d2: xor eax, dword ptr [ebp + 0x78]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x78u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6666d5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6666d6: mov dword ptr [ebp + 0x70], eax
  W32((uint32_t)(ebp+0x70u),eax);
  // 0x6666d9: lea eax, [ebp + 0x68]
  eax=(uint32_t)((uint32_t)(ebp+0x68u));
  // 0x6666dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6666dd: lea eax, [ebp + 0x48]
  eax=(uint32_t)((uint32_t)(ebp+0x48u));
  // 0x6666e0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6666e1: lea eax, [ebp - 0x4c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffb4u));
  // 0x6666e4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6666e5: push dword ptr [ebp + 0x7c]
  { uint32_t v=R32((uint32_t)(ebp+0x7cu)); esp-=4; W32(esp,v); }
  // 0x6666e8: call 0x666596
  esp-=4; W32(esp,0x6666edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666596(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6666ed: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6666f0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6666f2: je 0x6668d0
  if ((fr==0)) goto L_006668d0;
  // 0x6666f8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6666f9: lea ebx, [esi + esi*2]
  ebx=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x6666fc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6666fd: shl ebx, 2
  { uint32_t n=0x2u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x666700: push dword ptr [ebx + 0x72966c]
  { uint32_t v=R32((uint32_t)(ebx+0x72966cu)); esp-=4; W32(esp,v); }
  // 0x666706: lea eax, [ebp - 0x4c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffb4u));
  // 0x666709: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66670a: call 0x668040
  esp-=4; W32(esp,0x66670fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66670f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x666711: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666712: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666713: je 0x6668c8
  if ((fr==0)) goto L_006668c8;
  // 0x666719: lea eax, [ebp - 0x4c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffb4u));
  // 0x66671c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66671d: call 0x667e30
  esp-=4; W32(esp,0x666722u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666722: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x666723: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x666724: call 0x662f9b
  esp-=4; W32(esp,0x666729u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666729: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66672b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66672c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66672d: mov dword ptr [ebp + 0x60], eax
  W32((uint32_t)(ebp+0x60u),eax);
  // 0x666730: jne 0x666739
  if ((fr!=0)) goto L_00666739;
L_00666732:;
  // 0x666732: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x666734: jmp 0x6668ce
  goto L_006668ce;
L_00666739:;
  // 0x666739: mov eax, dword ptr [ebx + 0x72966c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x72966cu)));
  // 0x66673f: mov dword ptr [ebp + 0x64], eax
  W32((uint32_t)(ebp+0x64u),eax);
  // 0x666742: lea edi, [esi*4 + 0x70e9a80]
  edi=(uint32_t)((uint32_t)(esi*4u+0x70e9a80u));
  // 0x666749: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x66674b: mov dword ptr [ebp + 0x50], eax
  W32((uint32_t)(ebp+0x50u),eax);
  // 0x66674e: lea eax, [esi + esi*2]
  eax=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x666751: lea eax, [eax*2 + 0x70e9aa4]
  eax=(uint32_t)((uint32_t)(eax*2u+0x70e9aa4u));
  // 0x666758: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x66675a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66675b: mov dword ptr [ebp + 0x6c], eax
  W32((uint32_t)(ebp+0x6cu),eax);
  // 0x66675e: lea eax, [ebp + 0x38]
  eax=(uint32_t)((uint32_t)(ebp+0x38u));
  // 0x666761: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x666762: call 0x66f9c0
  esp-=4; W32(esp,0x666767u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066f9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666767: mov eax, dword ptr [0x70e9a98]
  eax=(uint32_t)(R32((uint32_t)(0x70e9a98u)));
  // 0x66676c: mov dword ptr [ebp + 0x5c], eax
  W32((uint32_t)(ebp+0x5cu),eax);
  // 0x66676f: lea eax, [ebp - 0x4c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffb4u));
  // 0x666772: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x666773: push dword ptr [ebp + 0x60]
  { uint32_t v=R32((uint32_t)(ebp+0x60u)); esp-=4; W32(esp,v); }
  // 0x666776: call 0x667d30
  esp-=4; W32(esp,0x66677bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66677b: mov dword ptr [ebx + 0x72966c], eax
  W32((uint32_t)(ebx+0x72966cu),eax);
  // 0x666781: movzx eax, word ptr [ebp + 0x48]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x48u)));
  // 0x666785: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x666787: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x666789: lea eax, [ebp + 0x48]
  eax=(uint32_t)((uint32_t)(ebp+0x48u));
  // 0x66678c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66678d: push dword ptr [ebp + 0x6c]
  { uint32_t v=R32((uint32_t)(ebp+0x6cu)); esp-=4; W32(esp,v); }
  // 0x666790: call 0x66f9c0
  esp-=4; W32(esp,0x666795u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066f9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666795: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x666798: cmp esi, 2
  { uint32_t a=esi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66679b: jne 0x66687b
  if ((fa!=fb)) goto L_0066687b;
  // 0x6667a1: mov eax, dword ptr [ebp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x6667a4: mov ecx, dword ptr [0x729550]
  ecx=(uint32_t)(R32((uint32_t)(0x729550u)));
  // 0x6667aa: and dword ptr [ebp + 0x6c], 0
  { uint32_t r=R32((uint32_t)(ebp+0x6cu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x6cu),r); }
  // 0x6667ae: mov dword ptr [0x70e9a98], eax
  W32((uint32_t)(0x70e9a98u),eax);
  // 0x6667b3: mov eax, dword ptr [0x729554]
  eax=(uint32_t)(R32((uint32_t)(0x729554u)));
  // 0x6667b8: mov dword ptr [ebp + 0x58], eax
  W32((uint32_t)(ebp+0x58u),eax);
  // 0x6667bb: mov eax, 0x729530
  eax=(uint32_t)(0x729530u);
L_006667c0:;
  // 0x6667c0: mov edx, dword ptr [ebp + 0x68]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x6667c3: cmp edx, dword ptr [eax]
  { uint32_t a=edx, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6667c5: je 0x6667ec
  if ((fa==fb)) goto L_006667ec;
  // 0x6667c7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6667c9: inc dword ptr [ebp + 0x6c]
  { uint32_t r=(R32((uint32_t)(ebp+0x6cu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x6cu),r); }
  // 0x6667cc: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x6667ce: mov ecx, dword ptr [ebp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x6667d1: mov dword ptr [ebp + 0x40], edx
  W32((uint32_t)(ebp+0x40u),edx);
  // 0x6667d4: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x6667d7: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x6667da: mov ecx, dword ptr [ebp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x40u)));
  // 0x6667dd: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6667e0: cmp eax, 0x729558
  { uint32_t a=eax, b=0x729558u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6667e5: mov dword ptr [ebp + 0x58], edx
  W32((uint32_t)(ebp+0x58u),edx);
  // 0x6667e8: jl 0x6667c0
  if (((int32_t)fa<(int32_t)fb)) goto L_006667c0;
  // 0x6667ea: jmp 0x66680f
  goto L_0066680f;
L_006667ec:;
  // 0x6667ec: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
  // 0x6667ef: lea eax, [eax*8 + 0x729530]
  eax=(uint32_t)((uint32_t)(eax*8u+0x729530u));
  // 0x6667f6: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6667f8: mov dword ptr [0x729530], edx
  W32((uint32_t)(0x729530u),edx);
  // 0x6667fe: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x666801: mov dword ptr [0x729534], edx
  W32((uint32_t)(0x729534u),edx);
  // 0x666807: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x666809: mov ecx, dword ptr [ebp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x58u)));
  // 0x66680c: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
L_0066680f:;
  // 0x66680f: cmp dword ptr [ebp + 0x6c], 5
  { uint32_t a=R32((uint32_t)(ebp+0x6cu)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666813: jne 0x666871
  if ((fa!=fb)) goto L_00666871;
  // 0x666815: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x666817: push dword ptr [0x70e9a88]
  { uint32_t v=R32((uint32_t)(0x70e9a88u)); esp-=4; W32(esp,v); }
  // 0x66681d: lea eax, [ebp - 0x14c]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffeb4u));
  // 0x666823: push dword ptr [ebp + 0x68]
  { uint32_t v=R32((uint32_t)(ebp+0x68u)); esp-=4; W32(esp,v); }
  // 0x666826: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x666827: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x666829: push 0x6a4838
  { uint32_t v=0x6a4838u; esp-=4; W32(esp,v); }
  // 0x66682e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x666830: call 0x672f48
  esp-=4; W32(esp,0x666835u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00672f48(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666835: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x666838: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66683a: je 0x66685c
  if ((fr==0)) goto L_0066685c;
  // 0x66683c: push 0xfe
  { uint32_t v=0xfeu; esp-=4; W32(esp,v); }
  // 0x666841: lea eax, [ebp - 0x14c]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffeb4u));
  // 0x666847: push 0x6a4738
  { uint32_t v=0x6a4738u; esp-=4; W32(esp,v); }
  // 0x66684c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66684d: call 0x672e90
  esp-=4; W32(esp,0x666852u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00672e90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666852: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x666855: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x666857: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x666859: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66685a: jmp 0x66685e
  goto L_0066685e;
L_0066685c:;
  // 0x66685c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0066685e:;
  // 0x66685e: mov ecx, dword ptr [0x70e9a98]
  ecx=(uint32_t)(R32((uint32_t)(0x70e9a98u)));
  // 0x666864: mov dword ptr [0x729534], eax
  W32((uint32_t)(0x729534u),eax);
  // 0x666869: mov dword ptr [0x729530], ecx
  W32((uint32_t)(0x729530u),ecx);
  // 0x66686f: jmp 0x666876
  goto L_00666876;
L_00666871:;
  // 0x666871: mov eax, dword ptr [0x729534]
  eax=(uint32_t)(R32((uint32_t)(0x729534u)));
L_00666876:;
  // 0x666876: mov dword ptr [0x72a270], eax
  W32((uint32_t)(0x72a270u),eax);
L_0066687b:;
  // 0x66687b: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66687e: jne 0x666888
  if ((fa!=fb)) goto L_00666888;
  // 0x666880: mov eax, dword ptr [ebp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x666883: mov dword ptr [0x70e9a9c], eax
  W32((uint32_t)(0x70e9a9cu),eax);
L_00666888:;
  // 0x666888: call dword ptr [ebx + 0x729670]
  { uint32_t t=R32((uint32_t)(ebx+0x729670u)); esp-=4; W32(esp,0x66688eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x66688e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x666890: je 0x6668b6
  if ((fr==0)) goto L_006668b6;
  // 0x666892: mov eax, dword ptr [ebp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x64u)));
  // 0x666895: push dword ptr [ebp + 0x60]
  { uint32_t v=R32((uint32_t)(ebp+0x60u)); esp-=4; W32(esp,v); }
  // 0x666898: mov dword ptr [ebx + 0x72966c], eax
  W32((uint32_t)(ebx+0x72966cu),eax);
  // 0x66689e: call 0x662832
  esp-=4; W32(esp,0x6668a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6668a3: mov eax, dword ptr [ebp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x50u)));
  // 0x6668a6: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x6668a8: mov eax, dword ptr [ebp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x5cu)));
  // 0x6668ab: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6668ac: mov dword ptr [0x70e9a98], eax
  W32((uint32_t)(0x70e9a98u),eax);
  // 0x6668b1: jmp 0x666732
  goto L_00666732;
L_006668b6:;
  // 0x6668b6: cmp dword ptr [ebp + 0x64], 0x7294d0
  { uint32_t a=R32((uint32_t)(ebp+0x64u)), b=0x7294d0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6668bd: je 0x6668c8
  if ((fa==fb)) goto L_006668c8;
  // 0x6668bf: push dword ptr [ebp + 0x64]
  { uint32_t v=R32((uint32_t)(ebp+0x64u)); esp-=4; W32(esp,v); }
  // 0x6668c2: call 0x662832
  esp-=4; W32(esp,0x6668c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6668c7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006668c8:;
  // 0x6668c8: mov eax, dword ptr [ebx + 0x72966c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x72966cu)));
L_006668ce:;
  // 0x6668ce: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6668cf: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_006668d0:;
  // 0x6668d0: mov ecx, dword ptr [ebp + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x70u)));
  // 0x6668d3: xor ecx, dword ptr [ebp + 0x78]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x78u)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x6668d6: call 0x662ce6
  esp-=4; W32(esp,0x6668dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6668db: add ebp, 0x74
  { uint32_t a=ebp, b=0x74u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x6668de: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x6668df: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006668e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6668e0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x6668e1: lea ebp, [esp - 0x78]
  ebp=(uint32_t)((uint32_t)(esp+0xffffff88u));
  // 0x6668e5: sub esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6668eb: mov eax, dword ptr [0x72944c]
  eax=(uint32_t)(R32((uint32_t)(0x72944cu)));
  // 0x6668f0: xor eax, dword ptr [ebp + 0x7c]
  { uint32_t r=eax^R32((uint32_t)(ebp+0x7cu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6668f3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6668f4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6668f5: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x6668f7: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6668f9: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6668fb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6668fc: mov dword ptr [ebp + 0x74], eax
  W32((uint32_t)(ebp+0x74u),eax);
  // 0x6668ff: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x666901: je 0x666922
  if ((fa==fb)) goto L_00666922;
  // 0x666903: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666905: je 0x666913
  if ((fa==fb)) goto L_00666913;
  // 0x666907: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x666908: call 0x6666c2
  esp-=4; W32(esp,0x66690du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006666c2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66690d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66690e: jmp 0x666a19
  goto L_00666a19;
L_00666913:;
  // 0x666913: lea eax, [esi + esi*2]
  eax=(uint32_t)((uint32_t)(esi+esi*2u));
  // 0x666916: mov esi, dword ptr [eax*4 + 0x72966c]
  esi=(uint32_t)(R32((uint32_t)(eax*4u+0x72966cu)));
  // 0x66691d: jmp 0x666a1b
  goto L_00666a1b;
L_00666922:;
  // 0x666922: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666924: mov dword ptr [ebp + 0x6c], 1
  W32((uint32_t)(ebp+0x6cu),0x1u);
  // 0x66692b: mov dword ptr [ebp + 0x70], ebx
  W32((uint32_t)(ebp+0x70u),ebx);
  // 0x66692e: je 0x666a14
  if ((fa==fb)) goto L_00666a14;
  // 0x666934: cmp byte ptr [edi], 0x4c
  { uint32_t a=R8((uint32_t)(edi)), b=0x4cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666937: jne 0x666a34
  if ((fa!=fb)) goto L_00666a34;
  // 0x66693d: cmp byte ptr [edi + 1], 0x43
  { uint32_t a=R8((uint32_t)(edi+0x1u)), b=0x43u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666941: jne 0x666a34
  if ((fa!=fb)) goto L_00666a34;
  // 0x666947: cmp byte ptr [edi + 2], 0x5f
  { uint32_t a=R8((uint32_t)(edi+0x2u)), b=0x5fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66694b: jne 0x666a34
  if ((fa!=fb)) goto L_00666a34;
L_00666951:;
  // 0x666951: push 0x6a491c
  { uint32_t v=0x6a491cu; esp-=4; W32(esp,v); }
  // 0x666956: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x666957: call 0x673110
  esp-=4; W32(esp,0x66695cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673110(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66695c: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x66695e: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x666960: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666961: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666962: je 0x666a30
  if ((fr==0)) goto L_00666a30;
  // 0x666968: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66696a: mov dword ptr [ebp + 0x6c], eax
  W32((uint32_t)(ebp+0x6cu),eax);
  // 0x66696d: je 0x666a30
  if ((fa==fb)) goto L_00666a30;
  // 0x666973: cmp byte ptr [ebx], 0x3b
  { uint32_t a=R8((uint32_t)(ebx)), b=0x3bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666976: je 0x666a30
  if ((fa==fb)) goto L_00666a30;
  // 0x66697c: mov dword ptr [ebp + 0x68], 1
  W32((uint32_t)(ebp+0x68u),0x1u);
  // 0x666983: mov esi, 0x729674
  esi=(uint32_t)(0x729674u);
  // 0x666988: jmp 0x66698d
  goto L_0066698d;
L_0066698a:;
  // 0x66698a: mov eax, dword ptr [ebp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x6cu)));
L_0066698d:;
  // 0x66698d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66698e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66698f: push dword ptr [esi]
  { uint32_t v=R32((uint32_t)(esi)); esp-=4; W32(esp,v); }
  // 0x666991: call 0x6651d0
  esp-=4; W32(esp,0x666996u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006651d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666996: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x666999: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66699b: jne 0x6669aa
  if ((fr!=0)) goto L_006669aa;
  // 0x66699d: push dword ptr [esi]
  { uint32_t v=R32((uint32_t)(esi)); esp-=4; W32(esp,v); }
  // 0x66699f: call 0x667e30
  esp-=4; W32(esp,0x6669a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667e30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6669a4: cmp dword ptr [ebp + 0x6c], eax
  { uint32_t a=R32((uint32_t)(ebp+0x6cu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6669a7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6669a8: je 0x6669b8
  if ((fa==fb)) goto L_006669b8;
L_006669aa:;
  // 0x6669aa: inc dword ptr [ebp + 0x68]
  { uint32_t r=(R32((uint32_t)(ebp+0x68u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x68u),r); }
  // 0x6669ad: add esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6669b0: cmp esi, 0x7296a4
  { uint32_t a=esi, b=0x7296a4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6669b6: jle 0x66698a
  if (((int32_t)fa<=(int32_t)fb)) goto L_0066698a;
L_006669b8:;
  // 0x6669b8: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x6669b9: push 0x6a4914
  { uint32_t v=0x6a4914u; esp-=4; W32(esp,v); }
  // 0x6669be: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6669bf: call 0x672530
  esp-=4; W32(esp,0x6669c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00672530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6669c4: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x6669c6: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6669c8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6669c9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6669ca: jne 0x6669d1
  if ((fr!=0)) goto L_006669d1;
  // 0x6669cc: cmp byte ptr [ebx], 0x3b
  { uint32_t a=R8((uint32_t)(ebx)), b=0x3bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6669cf: jne 0x666a30
  if ((fa!=fb)) goto L_00666a30;
L_006669d1:;
  // 0x6669d1: mov esi, dword ptr [ebp + 0x68]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x68u)));
  // 0x6669d4: cmp esi, 5
  { uint32_t a=esi, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6669d7: jg 0x6669fc
  if (((int32_t)fa>(int32_t)fb)) goto L_006669fc;
  // 0x6669d9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6669da: lea eax, [ebp - 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x6669dd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6669de: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6669df: call 0x6644d0
  esp-=4; W32(esp,0x6669e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6669e4: and byte ptr [ebp + edi - 0x1c], 0
  { uint32_t r=R8((uint32_t)(ebp+edi+0xffffffe4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+edi+0xffffffe4u),r); }
  // 0x6669e9: lea eax, [ebp - 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x6669ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6669ed: call 0x6666c2
  esp-=4; W32(esp,0x6669f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006666c2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6669f2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6669f5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6669f7: je 0x6669fc
  if ((fr==0)) goto L_006669fc;
  // 0x6669f9: inc dword ptr [ebp + 0x70]
  { uint32_t r=(R32((uint32_t)(ebp+0x70u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x70u),r); }
L_006669fc:;
  // 0x6669fc: add edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x6669fe: cmp byte ptr [edi], 0
  { uint32_t a=R8((uint32_t)(edi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666a01: je 0x666a0d
  if ((fa==fb)) goto L_00666a0d;
  // 0x666a03: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x666a04: cmp byte ptr [edi], 0
  { uint32_t a=R8((uint32_t)(edi)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666a07: jne 0x666951
  if ((fa!=fb)) goto L_00666951;
L_00666a0d:;
  // 0x666a0d: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x666a0f: cmp dword ptr [ebp + 0x70], esi
  { uint32_t a=R32((uint32_t)(ebp+0x70u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666a12: je 0x666a1b
  if ((fa==fb)) goto L_00666a1b;
L_00666a14:;
  // 0x666a14: call 0x6664d7
  esp-=4; W32(esp,0x666a19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006664d7(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00666a19:;
  // 0x666a19: mov esi, eax
  esi=(uint32_t)(eax);
L_00666a1b:;
  // 0x666a1b: mov eax, esi
  eax=(uint32_t)(esi);
L_00666a1d:;
  // 0x666a1d: mov ecx, dword ptr [ebp + 0x74]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x74u)));
  // 0x666a20: xor ecx, dword ptr [ebp + 0x7c]
  { uint32_t r=ecx^R32((uint32_t)(ebp+0x7cu)); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x666a23: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x666a24: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x666a25: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x666a26: call 0x662ce6
  esp-=4; W32(esp,0x666a2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662ce6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666a2b: add ebp, 0x78
  { uint32_t a=ebp, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x666a2e: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x666a2f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00666a30:;
  // 0x666a30: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x666a32: jmp 0x666a1d
  goto L_00666a1d;
L_00666a34:;
  // 0x666a34: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x666a35: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x666a36: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x666a37: lea eax, [ebp - 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x666a3a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x666a3b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x666a3c: call 0x666596
  esp-=4; W32(esp,0x666a41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666596(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666a41: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x666a43: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x666a46: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666a48: je 0x666a1b
  if ((fa==fb)) goto L_00666a1b;
  // 0x666a4a: mov edi, 0x72966c
  edi=(uint32_t)(0x72966cu);
  // 0x666a4f: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x666a51: mov ebx, edi
  ebx=(uint32_t)(edi);
L_00666a53:;
  // 0x666a53: cmp ebx, edi
  { uint32_t a=ebx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666a55: je 0x666a7e
  if ((fa==fb)) goto L_00666a7e;
  // 0x666a57: push dword ptr [ebx]
  { uint32_t v=R32((uint32_t)(ebx)); esp-=4; W32(esp,v); }
  // 0x666a59: lea eax, [ebp - 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x666a5c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x666a5d: call 0x668040
  esp-=4; W32(esp,0x666a62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666a62: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x666a64: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666a65: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666a66: je 0x666a7b
  if ((fr==0)) goto L_00666a7b;
  // 0x666a68: lea eax, [ebp - 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x666a6b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x666a6c: call 0x6666c2
  esp-=4; W32(esp,0x666a71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006666c2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666a71: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x666a73: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666a74: jne 0x666a7b
  if ((fr!=0)) goto L_00666a7b;
  // 0x666a76: and dword ptr [ebp + 0x6c], eax
  { uint32_t r=R32((uint32_t)(ebp+0x6cu))&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x6cu),r); }
  // 0x666a79: jmp 0x666a7e
  goto L_00666a7e;
L_00666a7b:;
  // 0x666a7b: inc dword ptr [ebp + 0x70]
  { uint32_t r=(R32((uint32_t)(ebp+0x70u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0x70u),r); }
L_00666a7e:;
  // 0x666a7e: add ebx, 0xc
  { uint32_t a=ebx, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x666a81: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x666a82: cmp ebx, 0x7296a8
  { uint32_t a=ebx, b=0x7296a8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666a88: jle 0x666a53
  if (((int32_t)fa<=(int32_t)fb)) goto L_00666a53;
  // 0x666a8a: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x666a8c: cmp dword ptr [ebp + 0x6c], edi
  { uint32_t a=R32((uint32_t)(ebp+0x6cu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666a8f: je 0x666aaf
  if ((fa==fb)) goto L_00666aaf;
  // 0x666a91: call 0x6664d7
  esp-=4; W32(esp,0x666a96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006664d7(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666a96: push dword ptr [0x72966c]
  { uint32_t v=R32((uint32_t)(0x72966cu)); esp-=4; W32(esp,v); }
  // 0x666a9c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x666a9e: call 0x662832
  esp-=4; W32(esp,0x666aa3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666aa3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666aa4: mov dword ptr [0x72966c], edi
  W32((uint32_t)(0x72966cu),edi);
  // 0x666aaa: jmp 0x666a1b
  goto L_00666a1b;
L_00666aaf:;
  // 0x666aaf: cmp dword ptr [ebp + 0x70], edi
  { uint32_t a=R32((uint32_t)(ebp+0x70u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666ab2: jne 0x666a14
  if ((fa!=fb)) goto L_00666a14;
  // 0x666ab8: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x666aba: jmp 0x666a1b
  goto L_00666a1b;
}

void F_00666abf(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x666abf: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x666ac1: push 0x6a4920
  { uint32_t v=0x6a4920u; esp-=4; W32(esp,v); }
  // 0x666ac6: call 0x6695c0
  esp-=4; W32(esp,0x666acbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666acb: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x666ace: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x666ad0: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666ad2: jl 0x666c11
  if (((int32_t)fa<(int32_t)fb)) goto L_00666c11;
  // 0x666ad8: cmp edi, 5
  { uint32_t a=edi, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666adb: jg 0x666c11
  if (((int32_t)fa>(int32_t)fb)) goto L_00666c11;
  // 0x666ae1: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x666ae3: call 0x668005
  esp-=4; W32(esp,0x666ae8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668005(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666ae8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666ae9: mov dword ptr [ebp - 4], ebx
  W32((uint32_t)(ebp+0xfffffffcu),ebx);
  // 0x666aec: cmp dword ptr [ebp + 0xc], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666aef: jne 0x666b10
  if ((fa!=fb)) goto L_00666b10;
  // 0x666af1: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x666af3: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x666af5: call 0x6668e0
  esp-=4; W32(esp,0x666afau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006668e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666afa: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x666afc: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x666afe: lea eax, [ebp - 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff0u));
  // 0x666b01: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x666b02: call 0x66247a
  esp-=4; W32(esp,0x666b07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066247a(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666b07: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666b08: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666b09: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x666b0b: jmp 0x666c13
  goto L_00666c13;
L_00666b10:;
  // 0x666b10: push 0x54
  { uint32_t v=0x54u; esp-=4; W32(esp,v); }
  // 0x666b12: call 0x662f9b
  esp-=4; W32(esp,0x666b17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662f9b(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666b17: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666b18: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x666b1a: mov dword ptr [ebp - 0x1c], esi
  W32((uint32_t)(ebp+0xffffffe4u),esi);
  // 0x666b1d: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666b1f: jne 0x666b29
  if ((fa!=fb)) goto L_00666b29;
  // 0x666b21: mov dword ptr [ebp - 0x20], ebx
  W32((uint32_t)(ebp+0xffffffe0u),ebx);
  // 0x666b24: jmp 0x666bea
  goto L_00666bea;
L_00666b29:;
  // 0x666b29: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x666b2c: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x666b2e: call 0x6668e0
  esp-=4; W32(esp,0x666b33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006668e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666b33: mov dword ptr [ebp - 0x20], eax
  W32((uint32_t)(ebp+0xffffffe0u),eax);
  // 0x666b36: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666b38: je 0x666bea
  if ((fa==fb)) goto L_00666bea;
  // 0x666b3e: mov dword ptr [esi], ebx
  W32((uint32_t)(esi),ebx);
  // 0x666b40: mov eax, dword ptr [0x70e9a98]
  eax=(uint32_t)(R32((uint32_t)(0x70e9a98u)));
  // 0x666b45: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x666b48: mov eax, dword ptr [0x70e9a9c]
  eax=(uint32_t)(R32((uint32_t)(0x70e9a9cu)));
  // 0x666b4d: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x666b50: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00666b52:;
  // 0x666b52: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x666b55: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666b58: jg 0x666b68
  if (((int32_t)fa>(int32_t)fb)) goto L_00666b68;
  // 0x666b5a: mov ecx, dword ptr [eax*4 + 0x70e9a80]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x70e9a80u)));
  // 0x666b61: mov dword ptr [esi + eax*4 + 0xc], ecx
  W32((uint32_t)(esi+eax*4u+0xcu),ecx);
  // 0x666b65: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x666b66: jmp 0x666b52
  goto L_00666b52;
L_00666b68:;
  // 0x666b68: mov eax, dword ptr [0x72a270]
  eax=(uint32_t)(R32((uint32_t)(0x72a270u)));
  // 0x666b6d: mov dword ptr [esi + 0x24], eax
  W32((uint32_t)(esi+0x24u),eax);
  // 0x666b70: mov eax, dword ptr [0x72a030]
  eax=(uint32_t)(R32((uint32_t)(0x72a030u)));
  // 0x666b75: mov dword ptr [esi + 0x28], eax
  W32((uint32_t)(esi+0x28u),eax);
  // 0x666b78: mov eax, dword ptr [0x71788e0]
  eax=(uint32_t)(R32((uint32_t)(0x71788e0u)));
  // 0x666b7d: mov dword ptr [esi + 0x2c], eax
  W32((uint32_t)(esi+0x2cu),eax);
  // 0x666b80: mov eax, dword ptr [0x71788e4]
  eax=(uint32_t)(R32((uint32_t)(0x71788e4u)));
  // 0x666b85: mov dword ptr [esi + 0x30], eax
  W32((uint32_t)(esi+0x30u),eax);
  // 0x666b88: mov eax, dword ptr [0x71788dc]
  eax=(uint32_t)(R32((uint32_t)(0x71788dcu)));
  // 0x666b8d: mov dword ptr [esi + 0x34], eax
  W32((uint32_t)(esi+0x34u),eax);
  // 0x666b90: mov eax, dword ptr [0x72a264]
  eax=(uint32_t)(R32((uint32_t)(0x72a264u)));
  // 0x666b95: mov dword ptr [esi + 0x38], eax
  W32((uint32_t)(esi+0x38u),eax);
  // 0x666b98: mov eax, dword ptr [0x70e9a58]
  eax=(uint32_t)(R32((uint32_t)(0x70e9a58u)));
  // 0x666b9d: mov dword ptr [esi + 0x3c], eax
  W32((uint32_t)(esi+0x3cu),eax);
  // 0x666ba0: mov eax, dword ptr [0x71788d8]
  eax=(uint32_t)(R32((uint32_t)(0x71788d8u)));
  // 0x666ba5: mov dword ptr [esi + 0x40], eax
  W32((uint32_t)(esi+0x40u),eax);
  // 0x666ba8: mov eax, dword ptr [0x71788d4]
  eax=(uint32_t)(R32((uint32_t)(0x71788d4u)));
  // 0x666bad: mov dword ptr [esi + 0x44], eax
  W32((uint32_t)(esi+0x44u),eax);
  // 0x666bb0: mov eax, dword ptr [0x72a040]
  eax=(uint32_t)(R32((uint32_t)(0x72a040u)));
  // 0x666bb5: mov dword ptr [esi + 0x48], eax
  W32((uint32_t)(esi+0x48u),eax);
  // 0x666bb8: mov eax, dword ptr [0x72a170]
  eax=(uint32_t)(R32((uint32_t)(0x72a170u)));
  // 0x666bbd: mov dword ptr [esi + 0x4c], eax
  W32((uint32_t)(esi+0x4cu),eax);
  // 0x666bc0: mov eax, dword ptr [0x70e9a54]
  eax=(uint32_t)(R32((uint32_t)(0x70e9a54u)));
  // 0x666bc5: mov dword ptr [esi + 0x50], eax
  W32((uint32_t)(esi+0x50u),eax);
  // 0x666bc8: mov eax, dword ptr [0x72952c]
  eax=(uint32_t)(R32((uint32_t)(0x72952cu)));
  // 0x666bcd: cmp dword ptr [eax], ebx
  { uint32_t a=R32((uint32_t)(eax)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666bcf: jne 0x666bdf
  if ((fa!=fb)) goto L_00666bdf;
  // 0x666bd1: cmp eax, 0x7294d8
  { uint32_t a=eax, b=0x7294d8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666bd6: je 0x666bdf
  if ((fa==fb)) goto L_00666bdf;
  // 0x666bd8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x666bd9: call 0x6661c9
  esp-=4; W32(esp,0x666bdeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006661c9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666bde: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00666bdf:;
  // 0x666bdf: mov dword ptr [0x72952c], esi
  W32((uint32_t)(0x72952cu),esi);
  // 0x666be5: call 0x666293
  esp-=4; W32(esp,0x666beau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666293(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00666bea:;
  // 0x666bea: cmp dword ptr [ebp - 0x20], ebx
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666bed: jne 0x666bfa
  if ((fa!=fb)) goto L_00666bfa;
  // 0x666bef: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666bf1: je 0x666bfa
  if ((fa==fb)) goto L_00666bfa;
  // 0x666bf3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x666bf4: call 0x662832
  esp-=4; W32(esp,0x666bf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662832(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666bf9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00666bfa:;
  // 0x666bfa: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x666bfe: call 0x666c08
  esp-=4; W32(esp,0x666c03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666c08(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666c03: mov eax, dword ptr [ebp - 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x666c06: jmp 0x666c13
  goto L_00666c13;
L_00666c11:;
  // 0x666c11: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00666c13:;
  // 0x666c13: call 0x6695fb
  esp-=4; W32(esp,0x666c18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666c18: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00666c08(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x666c08: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x666c0a: call 0x667f59
  esp-=4; W32(esp,0x666c0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666c0f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666c10: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00666c19(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x666c19: push 0x6a493c
  { uint32_t v=0x6a493cu; esp-=4; W32(esp,v); }
  // 0x666c1e: call dword ptr [0x68a168]
  esp-=4; W32(esp,0x666c24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetModuleHandleA(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666c24: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x666c26: je 0x666c3e
  if ((fr==0)) goto L_00666c3e;
  // 0x666c28: push 0x6a492c
  { uint32_t v=0x6a492cu; esp-=4; W32(esp,v); }
  // 0x666c2d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x666c2e: call dword ptr [0x68a164]
  esp-=4; W32(esp,0x666c34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetProcAddress(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666c34: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x666c36: je 0x666c3e
  if ((fr==0)) goto L_00666c3e;
  // 0x666c38: push dword ptr [esp + 4]
  { uint32_t v=R32((uint32_t)(esp+0x4u)); esp-=4; W32(esp,v); }
  // 0x666c3c: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x666c3eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00666c3e:;
  // 0x666c3e: push dword ptr [esp + 4]
  { uint32_t v=R32((uint32_t)(esp+0x4u)); esp-=4; W32(esp,v); }
  // 0x666c42: call dword ptr [0x68a248]
  esp-=4; W32(esp,0x666c48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_ExitProcess(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666c48: int3 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_unimpl(c, 0x666c48u, "int3");
}

void F_00666c49(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x666c49: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x666c4b: call 0x668005
  esp-=4; W32(esp,0x666c50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668005(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666c50: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666c51: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00666c52(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x666c52: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x666c54: call 0x667f59
  esp-=4; W32(esp,0x666c59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666c59: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666c5a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00666c91(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x666c91: mov eax, dword ptr [0x729438]
  eax=(uint32_t)(R32((uint32_t)(0x729438u)));
  // 0x666c96: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x666c98: je 0x666c9c
  if ((fr==0)) goto L_00666c9c;
  // 0x666c9a: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x666c9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00666c9c:;
  // 0x666c9c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x666c9d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x666c9e: mov ecx, 0x6b003c
  ecx=(uint32_t)(0x6b003cu);
  // 0x666ca3: mov edi, 0x6b0054
  edi=(uint32_t)(0x6b0054u);
  // 0x666ca8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x666caa: cmp ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666cac: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x666cae: jae 0x666cc7
  if ((fa>=fb)) goto L_00666cc7;
L_00666cb0:;
  // 0x666cb0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x666cb2: jne 0x666cf3
  if ((fr!=0)) goto L_00666cf3;
  // 0x666cb4: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x666cb6: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x666cb8: je 0x666cbc
  if ((fr==0)) goto L_00666cbc;
  // 0x666cba: call ecx
  { uint32_t t=ecx; esp-=4; W32(esp,0x666cbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00666cbc:;
  // 0x666cbc: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x666cbf: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666cc1: jb 0x666cb0
  if ((fa<fb)) goto L_00666cb0;
  // 0x666cc3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x666cc5: jne 0x666cf3
  if ((fr!=0)) goto L_00666cf3;
L_00666cc7:;
  // 0x666cc7: push 0x66aba6
  { uint32_t v=0x66aba6u; esp-=4; W32(esp,v); }
  // 0x666ccc: call 0x6631c9
  esp-=4; W32(esp,0x666cd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006631c9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666cd1: mov esi, 0x6b0000
  esi=(uint32_t)(0x6b0000u);
  // 0x666cd6: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x666cd8: mov edi, 0x6b0038
  edi=(uint32_t)(0x6b0038u);
  // 0x666cdd: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666cdf: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666ce0: jae 0x666cf1
  if ((fa>=fb)) goto L_00666cf1;
L_00666ce2:;
  // 0x666ce2: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x666ce4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x666ce6: je 0x666cea
  if ((fr==0)) goto L_00666cea;
  // 0x666ce8: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x666ceau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00666cea:;
  // 0x666cea: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x666ced: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666cef: jb 0x666ce2
  if ((fa<fb)) goto L_00666ce2;
L_00666cf1:;
  // 0x666cf1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00666cf3:;
  // 0x666cf3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x666cf4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x666cf5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00666cf6(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x666cf6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x666cf7: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x666cf9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x666cfa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x666cfb: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x666cfd: call 0x668005
  esp-=4; W32(esp,0x666d02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668005(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666d02: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x666d04: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x666d05: cmp dword ptr [0x70e97c4], esi
  { uint32_t a=R32((uint32_t)(0x70e97c4u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666d0b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666d0c: jne 0x666d1e
  if ((fa!=fb)) goto L_00666d1e;
  // 0x666d0e: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x666d11: call dword ptr [0x68a14c]
  esp-=4; W32(esp,0x666d17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_GetCurrentProcess(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666d17: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x666d18: call dword ptr [0x68a260]
  esp-=4; W32(esp,0x666d1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_TerminateProcess(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00666d1e:;
  // 0x666d1e: cmp dword ptr [ebp + 0xc], 0
  { uint32_t a=R32((uint32_t)(ebp+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666d22: mov al, byte ptr [ebp + 0x10]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x10u)))&0xffu);
  // 0x666d25: mov dword ptr [0x70e97c0], esi
  W32((uint32_t)(0x70e97c0u),esi);
  // 0x666d2b: mov byte ptr [0x70e97bc], al
  W8((uint32_t)(0x70e97bcu),(eax&0xffu));
  // 0x666d30: jne 0x666d84
  if ((fa!=fb)) goto L_00666d84;
  // 0x666d32: mov ecx, dword ptr [0x7179c90]
  ecx=(uint32_t)(R32((uint32_t)(0x7179c90u)));
  // 0x666d38: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x666d3a: je 0x666d65
  if ((fr==0)) goto L_00666d65;
  // 0x666d3c: mov eax, dword ptr [0x7179c8c]
  eax=(uint32_t)(R32((uint32_t)(0x7179c8cu)));
  // 0x666d41: sub eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x666d44: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666d46: jmp 0x666d5e
  goto L_00666d5e;
L_00666d48:;
  // 0x666d48: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x666d4a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x666d4c: je 0x666d50
  if ((fr==0)) goto L_00666d50;
  // 0x666d4e: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x666d50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00666d50:;
  // 0x666d50: mov eax, dword ptr [0x7179c8c]
  eax=(uint32_t)(R32((uint32_t)(0x7179c8cu)));
  // 0x666d55: sub eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x666d58: cmp eax, dword ptr [0x7179c90]
  { uint32_t a=eax, b=R32((uint32_t)(0x7179c90u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
L_00666d5e:;
  // 0x666d5e: mov dword ptr [0x7179c8c], eax
  W32((uint32_t)(0x7179c8cu),eax);
  // 0x666d63: jae 0x666d48
  if (!cf) goto L_00666d48;
L_00666d65:;
  // 0x666d65: mov eax, 0x6b0058
  eax=(uint32_t)(0x6b0058u);
  // 0x666d6a: mov esi, 0x6b0060
  esi=(uint32_t)(0x6b0060u);
  // 0x666d6f: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666d71: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x666d73: jae 0x666d84
  if ((fa>=fb)) goto L_00666d84;
L_00666d75:;
  // 0x666d75: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x666d77: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x666d79: je 0x666d7d
  if ((fr==0)) goto L_00666d7d;
  // 0x666d7b: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x666d7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00666d7d:;
  // 0x666d7d: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x666d80: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666d82: jb 0x666d75
  if ((fa<fb)) goto L_00666d75;
L_00666d84:;
  // 0x666d84: mov eax, 0x6b0064
  eax=(uint32_t)(0x6b0064u);
  // 0x666d89: mov esi, 0x6b006c
  esi=(uint32_t)(0x6b006cu);
  // 0x666d8e: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666d90: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x666d92: jae 0x666da3
  if ((fa>=fb)) goto L_00666da3;
L_00666d94:;
  // 0x666d94: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x666d96: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x666d98: je 0x666d9c
  if ((fr==0)) goto L_00666d9c;
  // 0x666d9a: call eax
  { uint32_t t=eax; esp-=4; W32(esp,0x666d9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_00666d9c:;
  // 0x666d9c: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x666d9f: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666da1: jb 0x666d94
  if ((fa<fb)) goto L_00666d94;
L_00666da3:;
  // 0x666da3: cmp dword ptr [ebp + 0x10], 0
  { uint32_t a=R32((uint32_t)(ebp+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666da7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x666da8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x666da9: je 0x666db4
  if ((fa==fb)) goto L_00666db4;
  // 0x666dab: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x666dad: call 0x667f59
  esp-=4; W32(esp,0x666db2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667f59(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666db2: jmp 0x666dc6
  goto L_00666dc6;
L_00666db4:;
  // 0x666db4: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x666db7: mov dword ptr [0x70e97c4], 1
  W32((uint32_t)(0x70e97c4u),0x1u);
  // 0x666dc1: call 0x666c19
  esp-=4; W32(esp,0x666dc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666c19(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00666dc6:;
  // 0x666dc6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666dc7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x666dc8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00666dc9(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x666dc9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x666dcb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x666dcd: push dword ptr [esp + 0xc]
  { uint32_t v=R32((uint32_t)(esp+0xcu)); esp-=4; W32(esp,v); }
  // 0x666dd1: call 0x666cf6
  esp-=4; W32(esp,0x666dd6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666cf6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666dd6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x666dd9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00666dda(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x666dda: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x666ddc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x666dde: push dword ptr [esp + 0xc]
  { uint32_t v=R32((uint32_t)(esp+0xcu)); esp-=4; W32(esp,v); }
  // 0x666de2: call 0x666cf6
  esp-=4; W32(esp,0x666de7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666cf6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666de7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x666dea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00666deb(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x666deb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x666ded: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x666def: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x666df1: call 0x666cf6
  esp-=4; W32(esp,0x666df6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666cf6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666df6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x666df9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00666dfa(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x666dfa: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x666dfc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x666dfe: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x666e00: call 0x666cf6
  esp-=4; W32(esp,0x666e05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666cf6(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666e05: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x666e08: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00666e09(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x666e09: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x666e0a: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x666e0e: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x666e10: cmp dword ptr [eax], 0xe06d7363
  { uint32_t a=R32((uint32_t)(eax)), b=0xe06d7363u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666e16: jne 0x666e2c
  if ((fa!=fb)) goto L_00666e2c;
  // 0x666e18: cmp dword ptr [eax + 0x10], 3
  { uint32_t a=R32((uint32_t)(eax+0x10u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666e1c: jne 0x666e2c
  if ((fa!=fb)) goto L_00666e2c;
  // 0x666e1e: cmp dword ptr [eax + 0x14], 0x19930520
  { uint32_t a=R32((uint32_t)(eax+0x14u)), b=0x19930520u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666e25: jne 0x666e2c
  if ((fa!=fb)) goto L_00666e2c;
  // 0x666e27: call 0x6679d4
  esp-=4; W32(esp,0x666e2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006679d4(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00666e2c:;
  // 0x666e2c: mov eax, dword ptr [0x70e97c8]
  eax=(uint32_t)(R32((uint32_t)(0x70e97c8u)));
  // 0x666e31: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x666e33: je 0x666e49
  if ((fr==0)) goto L_00666e49;
  // 0x666e35: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x666e36: call 0x673188
  esp-=4; W32(esp,0x666e3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673188(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666e3b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x666e3d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666e3e: je 0x666e49
  if ((fr==0)) goto L_00666e49;
  // 0x666e40: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x666e41: call dword ptr [0x70e97c8]
  { uint32_t t=R32((uint32_t)(0x70e97c8u)); esp-=4; W32(esp,0x666e47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x666e47: jmp 0x666e4b
  goto L_00666e4b;
L_00666e49:;
  // 0x666e49: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00666e4b:;
  // 0x666e4b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x666e4c: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00666e4f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x666e4f: push 0x666e09
  { uint32_t v=0x666e09u; esp-=4; W32(esp,v); }
  // 0x666e54: call dword ptr [0x68a264]
  esp-=4; W32(esp,0x666e5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_SetUnhandledExceptionFilter(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666e5a: mov dword ptr [0x70e97c8], eax
  W32((uint32_t)(0x70e97c8u),eax);
  // 0x666e5f: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x666e61: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00666e62(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x666e62: push dword ptr [0x70e97c8]
  { uint32_t v=R32((uint32_t)(0x70e97c8u)); esp-=4; W32(esp,v); }
  // 0x666e68: call dword ptr [0x68a264]
  esp-=4; W32(esp,0x666e6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_SetUnhandledExceptionFilter(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666e6e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00666e63(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x666e63: xor eax, 0x70e97c8
  { uint32_t r=eax^0x70e97c8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x666e68: call dword ptr [0x68a264]
  esp-=4; W32(esp,0x666e6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; imp_KERNEL32_SetUnhandledExceptionFilter(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666e6e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00666e6f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x666e6f: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x666e72: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x666e74: je 0x666eba
  if ((fr==0)) goto L_00666eba;
  // 0x666e76: lea edx, [eax + 8]
  edx=(uint32_t)((uint32_t)(eax+0x8u));
  // 0x666e79: cmp byte ptr [edx], 0
  { uint32_t a=R8((uint32_t)(edx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666e7c: je 0x666eba
  if ((fa==fb)) goto L_00666eba;
  // 0x666e7e: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x666e81: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666e83: je 0x666e95
  if ((fa==fb)) goto L_00666e95;
  // 0x666e85: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x666e88: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x666e89: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x666e8a: call 0x668040
  esp-=4; W32(esp,0x666e8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00668040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666e8f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x666e91: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666e92: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x666e93: jne 0x666eb7
  if ((fr!=0)) goto L_00666eb7;
L_00666e95:;
  // 0x666e95: test byte ptr [edi], 2
  { uint32_t r=R8((uint32_t)(edi))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x666e98: je 0x666e9f
  if ((fr==0)) goto L_00666e9f;
  // 0x666e9a: test byte ptr [esi], 8
  { uint32_t r=R8((uint32_t)(esi))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x666e9d: je 0x666eb7
  if ((fr==0)) goto L_00666eb7;
L_00666e9f:;
  // 0x666e9f: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x666ea3: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x666ea5: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x666ea7: je 0x666eae
  if ((fr==0)) goto L_00666eae;
  // 0x666ea9: test byte ptr [esi], 1
  { uint32_t r=R8((uint32_t)(esi))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x666eac: je 0x666eb7
  if ((fr==0)) goto L_00666eb7;
L_00666eae:;
  // 0x666eae: test al, 2
  { uint32_t r=(eax&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x666eb0: je 0x666eba
  if ((fr==0)) goto L_00666eba;
  // 0x666eb2: test byte ptr [esi], 2
  { uint32_t r=R8((uint32_t)(esi))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x666eb5: jne 0x666eba
  if ((fr!=0)) goto L_00666eba;
L_00666eb7:;
  // 0x666eb7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x666eb9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00666eba:;
  // 0x666eba: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x666ebc: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x666ebd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00666ebe(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x666ebe: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x666ec0: cmp dword ptr [eax], 0xe06d7363
  { uint32_t a=R32((uint32_t)(eax)), b=0xe06d7363u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666ec6: je 0x666ecb
  if ((fa==fb)) goto L_00666ecb;
  // 0x666ec8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x666eca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00666ecb:;
  // 0x666ecb: call 0x667a7f
  esp-=4; W32(esp,0x666ed0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666ed0: and dword ptr [eax + 0x80], 0
  { uint32_t r=R32((uint32_t)(eax+0x80u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x80u),r); }
  // 0x666ed7: jmp 0x6679d4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006679d4(c); return;
}

void F_00666edc(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x666edc: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x666ede: push 0x6a4948
  { uint32_t v=0x6a4948u; esp-=4; W32(esp,v); }
  // 0x666ee3: call 0x6695c0
  esp-=4; W32(esp,0x666ee8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666ee8: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x666eeb: mov esi, dword ptr [ebx + 8]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x666eee: mov dword ptr [ebp - 0x1c], esi
  W32((uint32_t)(ebp+0xffffffe4u),esi);
  // 0x666ef1: call 0x667a7f
  esp-=4; W32(esp,0x666ef6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666ef6: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x666efb: inc dword ptr [eax]
  { uint32_t r=(R32((uint32_t)(eax))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x666efd: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x666f01: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
L_00666f04:;
  // 0x666f04: cmp esi, dword ptr [ebp + 0x14]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666f07: je 0x666f6d
  if ((fa==fb)) goto L_00666f6d;
  // 0x666f09: cmp esi, -1
  { uint32_t a=esi, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666f0c: jle 0x666f13
  if (((int32_t)fa<=(int32_t)fb)) goto L_00666f13;
  // 0x666f0e: cmp esi, dword ptr [edi + 4]
  { uint32_t a=esi, b=R32((uint32_t)(edi+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666f11: jl 0x666f18
  if (((int32_t)fa<(int32_t)fb)) goto L_00666f18;
L_00666f13:;
  // 0x666f13: call 0x667a21
  esp-=4; W32(esp,0x666f18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a21(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00666f18:;
  // 0x666f18: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x666f1a: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x666f1d: mov ecx, dword ptr [edi + 8]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x666f20: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x666f22: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x666f24: mov dword ptr [ebp - 0x20], esi
  W32((uint32_t)(ebp+0xffffffe0u),esi);
  // 0x666f27: mov dword ptr [ebp - 4], 1
  W32((uint32_t)(ebp+0xfffffffcu),0x1u);
  // 0x666f2e: cmp dword ptr [ecx + 4], 0
  { uint32_t a=R32((uint32_t)(ecx+0x4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666f32: je 0x666f49
  if ((fa==fb)) goto L_00666f49;
  // 0x666f34: mov dword ptr [ebx + 8], esi
  W32((uint32_t)(ebx+0x8u),esi);
  // 0x666f37: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x666f3c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x666f3d: mov ecx, dword ptr [edi + 8]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x666f40: push dword ptr [ecx + eax + 4]
  { uint32_t v=R32((uint32_t)(ecx+eax+0x4u)); esp-=4; W32(esp,v); }
  // 0x666f44: call 0x667ce0
  esp-=4; W32(esp,0x666f49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667ce0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00666f49:;
  // 0x666f49: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x666f4d: jmp 0x666f68
  goto L_00666f68;
L_00666f68:;
  // 0x666f68: mov dword ptr [ebp - 0x1c], esi
  W32((uint32_t)(ebp+0xffffffe4u),esi);
  // 0x666f6b: jmp 0x666f04
  goto L_00666f04;
L_00666f6d:;
  // 0x666f6d: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x666f71: call 0x666f8f
  esp-=4; W32(esp,0x666f76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666f8f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666f76: cmp esi, dword ptr [ebp + 0x14]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666f79: je 0x666f80
  if ((fa==fb)) goto L_00666f80;
  // 0x666f7b: call 0x667a21
  esp-=4; W32(esp,0x666f80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a21(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00666f80:;
  // 0x666f80: mov dword ptr [ebx + 8], esi
  W32((uint32_t)(ebx+0x8u),esi);
  // 0x666f83: call 0x6695fb
  esp-=4; W32(esp,0x666f88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666f88: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00666f4f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x666f4f: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x666f52: call 0x666ebe
  esp-=4; W32(esp,0x666f57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666ebe(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666f57: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00666f58(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00666f58;
L_00666f04:;
  // 0x666f04: cmp esi, dword ptr [ebp + 0x14]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666f07: je 0x666f6d
  if ((fa==fb)) goto L_00666f6d;
  // 0x666f09: cmp esi, -1
  { uint32_t a=esi, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666f0c: jle 0x666f13
  if (((int32_t)fa<=(int32_t)fb)) goto L_00666f13;
  // 0x666f0e: cmp esi, dword ptr [edi + 4]
  { uint32_t a=esi, b=R32((uint32_t)(edi+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666f11: jl 0x666f18
  if (((int32_t)fa<(int32_t)fb)) goto L_00666f18;
L_00666f13:;
  // 0x666f13: call 0x667a21
  esp-=4; W32(esp,0x666f18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a21(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00666f18:;
  // 0x666f18: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x666f1a: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x666f1d: mov ecx, dword ptr [edi + 8]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x666f20: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x666f22: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x666f24: mov dword ptr [ebp - 0x20], esi
  W32((uint32_t)(ebp+0xffffffe0u),esi);
  // 0x666f27: mov dword ptr [ebp - 4], 1
  W32((uint32_t)(ebp+0xfffffffcu),0x1u);
  // 0x666f2e: cmp dword ptr [ecx + 4], 0
  { uint32_t a=R32((uint32_t)(ecx+0x4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666f32: je 0x666f49
  if ((fa==fb)) goto L_00666f49;
  // 0x666f34: mov dword ptr [ebx + 8], esi
  W32((uint32_t)(ebx+0x8u),esi);
  // 0x666f37: push 0x103
  { uint32_t v=0x103u; esp-=4; W32(esp,v); }
  // 0x666f3c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x666f3d: mov ecx, dword ptr [edi + 8]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x666f40: push dword ptr [ecx + eax + 4]
  { uint32_t v=R32((uint32_t)(ecx+eax+0x4u)); esp-=4; W32(esp,v); }
  // 0x666f44: call 0x667ce0
  esp-=4; W32(esp,0x666f49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667ce0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00666f49:;
  // 0x666f49: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x666f4d: jmp 0x666f68
  goto L_00666f68;
L_00666f58:;
  // 0x666f58: mov esp, dword ptr [ebp - 0x18]
  esp=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x666f5b: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x666f5f: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x666f62: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x666f65: mov esi, dword ptr [ebp - 0x20]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
L_00666f68:;
  // 0x666f68: mov dword ptr [ebp - 0x1c], esi
  W32((uint32_t)(ebp+0xffffffe4u),esi);
  // 0x666f6b: jmp 0x666f04
  goto L_00666f04;
L_00666f6d:;
  // 0x666f6d: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x666f71: call 0x666f8f
  esp-=4; W32(esp,0x666f76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666f8f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666f76: cmp esi, dword ptr [ebp + 0x14]
  { uint32_t a=esi, b=R32((uint32_t)(ebp+0x14u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666f79: je 0x666f80
  if ((fa==fb)) goto L_00666f80;
  // 0x666f7b: call 0x667a21
  esp-=4; W32(esp,0x666f80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a21(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00666f80:;
  // 0x666f80: mov dword ptr [ebx + 8], esi
  W32((uint32_t)(ebx+0x8u),esi);
  // 0x666f83: call 0x6695fb
  esp-=4; W32(esp,0x666f88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666f88: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00666f89(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x666f89: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x666f8c: mov esi, dword ptr [ebp - 0x1c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666f8f(c); return;
}

void F_00666f8f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x666f8f: call 0x667a7f
  esp-=4; W32(esp,0x666f94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666f94: cmp dword ptr [eax + 0x80], 0
  { uint32_t a=R32((uint32_t)(eax+0x80u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x666f9b: jle 0x666fa9
  if (((int32_t)fa<=(int32_t)fb)) goto L_00666fa9;
  // 0x666f9d: call 0x667a7f
  esp-=4; W32(esp,0x666fa2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666fa2: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x666fa7: dec dword ptr [eax]
  { uint32_t a=R32((uint32_t)(eax)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
L_00666fa9:;
  // 0x666fa9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00666fd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x666fd0: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x666fd2: push 0x6a4960
  { uint32_t v=0x6a4960u; esp-=4; W32(esp,v); }
  // 0x666fd7: call 0x6695c0
  esp-=4; W32(esp,0x666fdcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666fdc: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x666fdf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x666fe1: je 0x666ffe
  if ((fr==0)) goto L_00666ffe;
  // 0x666fe3: mov ecx, dword ptr [eax + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x666fe6: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x666fe9: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x666feb: je 0x666ffe
  if ((fr==0)) goto L_00666ffe;
  // 0x666fed: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x666ff1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x666ff2: push dword ptr [eax + 0x18]
  { uint32_t v=R32((uint32_t)(eax+0x18u)); esp-=4; W32(esp,v); }
  // 0x666ff5: call 0x6620da
  esp-=4; W32(esp,0x666ffau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006620da(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x666ffa: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
L_00666ffe:;
  // 0x666ffe: call 0x6695fb
  esp-=4; W32(esp,0x667003u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667003: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00667004(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x667004: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x667006: cmp byte ptr [ebp + 0xc], al
  { uint32_t a=R8((uint32_t)(ebp+0xcu)), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667009: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x66700c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066700d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66700d: mov esp, dword ptr [ebp - 0x18]
  esp=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x667010: jmp 0x6679d4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006679d4(c); return;
}

void F_00667015(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x667015: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x667018: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x667019: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x66701b: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x66701d: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66701f: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667021: jl 0x667030
  if ((((fr>>31)&1u))) goto L_00667030;
  // 0x667023: mov ecx, dword ptr [ecx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x667026: mov esi, dword ptr [edx + esi]
  esi=(uint32_t)(R32((uint32_t)(edx+esi)));
  // 0x667029: mov ecx, dword ptr [esi + ecx]
  ecx=(uint32_t)(R32((uint32_t)(esi+ecx)));
  // 0x66702c: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x66702e: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_00667030:;
  // 0x667030: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x667031: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006671ad(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6671ad: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x6671b0: call 0x666ebe
  esp-=4; W32(esp,0x6671b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666ebe(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6671b5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006671b6(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6671b6: mov esp, dword ptr [ebp - 0x18]
  esp=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x6671b9: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6671bd: call 0x6695fb
  esp-=4; W32(esp,0x6671c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6671c2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006671e4(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6671e4: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x6671e7: call 0x666ebe
  esp-=4; W32(esp,0x6671ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666ebe(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6671ec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006671ed(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6671ed: mov esp, dword ptr [ebp - 0x18]
  esp=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x6671f0: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6671f4: call 0x6695fb
  esp-=4; W32(esp,0x6671f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6671f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006671fa(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6671fa: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x6671fc: push 0x6a4990
  { uint32_t v=0x6a4990u; esp-=4; W32(esp,v); }
  // 0x667201: call 0x6695c0
  esp-=4; W32(esp,0x667206u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667206: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x667208: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x66720b: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x66720e: mov dword ptr [ebp - 0x1c], ebx
  W32((uint32_t)(ebp+0xffffffe4u),ebx);
  // 0x667211: and dword ptr [ebp - 0x20], 0
  { uint32_t r=R32((uint32_t)(ebp+0xffffffe0u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffe0u),r); }
  // 0x667215: mov eax, dword ptr [edi - 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0xfffffffcu)));
  // 0x667218: mov dword ptr [ebp - 0x24], eax
  W32((uint32_t)(ebp+0xffffffdcu),eax);
  // 0x66721b: push dword ptr [esi + 0x18]
  { uint32_t v=R32((uint32_t)(esi+0x18u)); esp-=4; W32(esp,v); }
  // 0x66721e: lea eax, [ebp - 0x2c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x667221: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x667222: call 0x6622a0
  esp-=4; W32(esp,0x667227u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006622a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667227: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x667228: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x667229: mov dword ptr [ebp - 0x30], eax
  W32((uint32_t)(ebp+0xffffffd0u),eax);
  // 0x66722c: call 0x667a7f
  esp-=4; W32(esp,0x667231u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667231: mov eax, dword ptr [eax + 0x78]
  eax=(uint32_t)(R32((uint32_t)(eax+0x78u)));
  // 0x667234: mov dword ptr [ebp - 0x34], eax
  W32((uint32_t)(ebp+0xffffffccu),eax);
  // 0x667237: call 0x667a7f
  esp-=4; W32(esp,0x66723cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66723c: mov eax, dword ptr [eax + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x7cu)));
  // 0x66723f: mov dword ptr [ebp - 0x38], eax
  W32((uint32_t)(ebp+0xffffffc8u),eax);
  // 0x667242: call 0x667a7f
  esp-=4; W32(esp,0x667247u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667247: mov dword ptr [eax + 0x78], esi
  W32((uint32_t)(eax+0x78u),esi);
  // 0x66724a: call 0x667a7f
  esp-=4; W32(esp,0x66724fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66724f: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x667252: mov dword ptr [eax + 0x7c], ecx
  W32((uint32_t)(eax+0x7cu),ecx);
  // 0x667255: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x667259: mov dword ptr [ebp - 4], 1
  W32((uint32_t)(ebp+0xfffffffcu),0x1u);
  // 0x667260: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x667263: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x667266: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x667267: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x66726a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66726b: call 0x662335
  esp-=4; W32(esp,0x667270u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662335(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667270: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x667273: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x667276: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x66727a: jmp 0x667322
  goto L_00667322;
L_00667322:;
  // 0x667322: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x667326: call 0x66733d
  esp-=4; W32(esp,0x66732bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066733d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66732b: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x66732e: call 0x6695fb
  esp-=4; W32(esp,0x667333u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667333: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0066727f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66727f: mov eax, dword ptr [ebp - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffecu)));
  // 0x667282: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x667284: mov dword ptr [ebp - 0x3c], eax
  W32((uint32_t)(ebp+0xffffffc4u),eax);
  // 0x667287: mov eax, dword ptr [ebp - 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x66728a: cmp dword ptr [eax], 0xe06d7363
  { uint32_t a=R32((uint32_t)(eax)), b=0xe06d7363u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667290: jne 0x6672b7
  if ((fa!=fb)) goto L_006672b7;
  // 0x667292: mov eax, dword ptr [ebp - 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x667295: cmp dword ptr [eax + 0x10], 3
  { uint32_t a=R32((uint32_t)(eax+0x10u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667299: jne 0x6672b7
  if ((fa!=fb)) goto L_006672b7;
  // 0x66729b: mov eax, dword ptr [ebp - 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x66729e: cmp dword ptr [eax + 0x14], 0x19930520
  { uint32_t a=R32((uint32_t)(eax+0x14u)), b=0x19930520u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6672a5: jne 0x6672b7
  if ((fa!=fb)) goto L_006672b7;
  // 0x6672a7: mov eax, dword ptr [ebp - 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x6672aa: cmp dword ptr [eax + 0x1c], 0
  { uint32_t a=R32((uint32_t)(eax+0x1cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6672ae: mov dword ptr [ebp - 0x40], 1
  W32((uint32_t)(ebp+0xffffffc0u),0x1u);
  // 0x6672b5: je 0x6672be
  if ((fa==fb)) goto L_006672be;
L_006672b7:;
  // 0x6672b7: mov dword ptr [ebp - 0x40], 0
  W32((uint32_t)(ebp+0xffffffc0u),0x0u);
L_006672be:;
  // 0x6672be: mov eax, dword ptr [ebp - 0x40]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x6672c1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006672c2(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6672c2: mov esp, dword ptr [ebp - 0x18]
  esp=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x6672c5: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x6672c8: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x6672cb: mov dword ptr [ebp - 0x44], eax
  W32((uint32_t)(ebp+0xffffffbcu),eax);
  // 0x6672ce: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6672d1: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x6672d4: mov dword ptr [ebp - 0x48], eax
  W32((uint32_t)(ebp+0xffffffb8u),eax);
  // 0x6672d7: mov edx, dword ptr [ecx + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x10u)));
  // 0x6672da: mov dword ptr [ebp - 0x4c], edx
  W32((uint32_t)(ebp+0xffffffb4u),edx);
  // 0x6672dd: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_006672df:;
  // 0x6672df: mov dword ptr [ebp - 0x50], edx
  W32((uint32_t)(ebp+0xffffffb0u),edx);
  // 0x6672e2: cmp edx, dword ptr [ecx + 0xc]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6672e5: jae 0x66730b
  if ((fa>=fb)) goto L_0066730b;
  // 0x6672e7: lea esi, [edx + edx*4]
  esi=(uint32_t)((uint32_t)(edx+edx*4u));
  // 0x6672ea: mov ebx, dword ptr [ebp - 0x4c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xffffffb4u)));
  // 0x6672ed: lea esi, [ebx + esi*4]
  esi=(uint32_t)((uint32_t)(ebx+esi*4u));
  // 0x6672f0: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x6672f3: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6672f5: jle 0x667334
  if (((int32_t)fa<=(int32_t)fb)) goto L_00667334;
  // 0x6672f7: cmp eax, dword ptr [esi + 8]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6672fa: jg 0x667334
  if (((int32_t)fa>(int32_t)fb)) goto L_00667334;
  // 0x6672fc: lea eax, [ebx + 1]
  eax=(uint32_t)((uint32_t)(ebx+0x1u));
  // 0x6672ff: mov dword ptr [ebp - 0x48], eax
  W32((uint32_t)(ebp+0xffffffb8u),eax);
  // 0x667302: mov edx, dword ptr [ebp - 0x44]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x667305: mov eax, dword ptr [edx + eax*8]
  eax=(uint32_t)(R32((uint32_t)(edx+eax*8u)));
  // 0x667308: mov dword ptr [ebp - 0x48], eax
  W32((uint32_t)(ebp+0xffffffb8u),eax);
L_0066730b:;
  // 0x66730b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66730c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x66730d: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x66730f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x667310: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x667311: call 0x666edc
  esp-=4; W32(esp,0x667316u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666edc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667316: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x667319: mov dword ptr [ebp - 0x1c], esi
  W32((uint32_t)(ebp+0xffffffe4u),esi);
  // 0x66731c: mov dword ptr [ebp - 4], esi
  W32((uint32_t)(ebp+0xfffffffcu),esi);
  // 0x66731f: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x667322: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x667326: call 0x66733d
  esp-=4; W32(esp,0x66732bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066733d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66732b: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x66732e: call 0x6695fb
  esp-=4; W32(esp,0x667333u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667333: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00667334:;
  // 0x667334: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x667335: jmp 0x6672df
  goto L_006672df;
}

void F_00667337(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x667337: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x66733a: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066733d(c); return;
}

void F_0066733d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66733d: mov eax, dword ptr [ebp - 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x667340: mov dword ptr [edi - 4], eax
  W32((uint32_t)(edi+0xfffffffcu),eax);
  // 0x667343: push dword ptr [ebp - 0x30]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffd0u)); esp-=4; W32(esp,v); }
  // 0x667346: call 0x6622e9
  esp-=4; W32(esp,0x66734bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006622e9(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66734b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66734c: call 0x667a7f
  esp-=4; W32(esp,0x667351u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667351: mov ecx, dword ptr [ebp - 0x34]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffccu)));
  // 0x667354: mov dword ptr [eax + 0x78], ecx
  W32((uint32_t)(eax+0x78u),ecx);
  // 0x667357: call 0x667a7f
  esp-=4; W32(esp,0x66735cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66735c: mov ecx, dword ptr [ebp - 0x38]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x66735f: mov dword ptr [eax + 0x7c], ecx
  W32((uint32_t)(eax+0x7cu),ecx);
  // 0x667362: cmp dword ptr [esi], 0xe06d7363
  { uint32_t a=R32((uint32_t)(esi)), b=0xe06d7363u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667368: jne 0x6673a0
  if ((fa!=fb)) goto L_006673a0;
  // 0x66736a: cmp dword ptr [esi + 0x10], 3
  { uint32_t a=R32((uint32_t)(esi+0x10u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66736e: jne 0x6673a0
  if ((fa!=fb)) goto L_006673a0;
  // 0x667370: cmp dword ptr [esi + 0x14], 0x19930520
  { uint32_t a=R32((uint32_t)(esi+0x14u)), b=0x19930520u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667377: jne 0x6673a0
  if ((fa!=fb)) goto L_006673a0;
  // 0x667379: cmp dword ptr [ebp - 0x20], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66737d: jne 0x6673a0
  if ((fa!=fb)) goto L_006673a0;
  // 0x66737f: cmp dword ptr [ebp - 0x1c], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffe4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667383: je 0x6673a0
  if ((fa==fb)) goto L_006673a0;
  // 0x667385: push dword ptr [esi + 0x18]
  { uint32_t v=R32((uint32_t)(esi+0x18u)); esp-=4; W32(esp,v); }
  // 0x667388: call 0x6622c8
  esp-=4; W32(esp,0x66738du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006622c8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66738d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66738e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667390: je 0x6673a0
  if ((fr==0)) goto L_006673a0;
  // 0x667392: call 0x6624e2
  esp-=4; W32(esp,0x667397u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006624e2(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667397: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x667398: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x667399: call 0x666fd0
  esp-=4; W32(esp,0x66739eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66739e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66739f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006673a0:;
  // 0x6673a0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_006673a1(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x6673a1: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x6673a3: push 0x6a49a8
  { uint32_t v=0x6a49a8u; esp-=4; W32(esp,v); }
  // 0x6673a8: call 0x6695c0
  esp-=4; W32(esp,0x6673adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6673ad: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x6673af: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6673b2: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x6673b4: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6673b7: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x6673ba: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6673bc: je 0x66750b
  if ((fr==0)) goto L_0066750b;
  // 0x6673c2: cmp byte ptr [ecx + 8], 0
  { uint32_t a=R8((uint32_t)(ecx+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6673c6: je 0x66750b
  if ((fa==fb)) goto L_0066750b;
  // 0x6673cc: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x6673cf: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6673d1: jne 0x6673dd
  if ((fr!=0)) goto L_006673dd;
  // 0x6673d3: test byte ptr [eax + 3], 0x80
  { uint32_t r=R8((uint32_t)(eax+0x3u))&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6673d7: je 0x66750b
  if ((fr==0)) goto L_0066750b;
L_006673dd:;
  // 0x6673dd: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6673df: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6673e1: js 0x6673e7
  if ((((fr>>31)&1u))) goto L_006673e7;
  // 0x6673e3: lea edi, [ecx + edi + 0xc]
  edi=(uint32_t)((uint32_t)(ecx+edi+0xcu));
L_006673e7:;
  // 0x6673e7: and dword ptr [ebp - 4], 0
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6673eb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6673ed: push dword ptr [ebx + 0x18]
  { uint32_t v=R32((uint32_t)(ebx+0x18u)); esp-=4; W32(esp,v); }
  // 0x6673f0: test al, 8
  { uint32_t r=(eax&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6673f2: je 0x667429
  if ((fr==0)) goto L_00667429;
  // 0x6673f4: call 0x673150
  esp-=4; W32(esp,0x6673f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6673f9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6673fa: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6673fb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6673fd: je 0x667502
  if ((fr==0)) goto L_00667502;
  // 0x667403: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x667405: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x667406: call 0x67316c
  esp-=4; W32(esp,0x66740bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067316c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66740b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66740c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66740d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66740f: je 0x667502
  if ((fr==0)) goto L_00667502;
  // 0x667415: mov eax, dword ptr [ebx + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x18u)));
  // 0x667418: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
L_0066741a:;
  // 0x66741a: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x66741d: call 0x667015
  esp-=4; W32(esp,0x667422u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667015(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667422: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
  // 0x667424: jmp 0x667507
  goto L_00667507;
L_00667429:;
  // 0x667429: test byte ptr [esi], 1
  { uint32_t r=R8((uint32_t)(esi))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x66742c: je 0x667474
  if ((fr==0)) goto L_00667474;
  // 0x66742e: call 0x673150
  esp-=4; W32(esp,0x667433u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667433: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x667434: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x667435: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667437: je 0x667502
  if ((fr==0)) goto L_00667502;
  // 0x66743d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x66743f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x667440: call 0x67316c
  esp-=4; W32(esp,0x667445u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067316c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667445: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x667446: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x667447: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667449: je 0x667502
  if ((fr==0)) goto L_00667502;
  // 0x66744f: push dword ptr [esi + 0x14]
  { uint32_t v=R32((uint32_t)(esi+0x14u)); esp-=4; W32(esp,v); }
  // 0x667452: push dword ptr [ebx + 0x18]
  { uint32_t v=R32((uint32_t)(ebx+0x18u)); esp-=4; W32(esp,v); }
  // 0x667455: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x667456: call 0x661d20
  esp-=4; W32(esp,0x66745bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00661d20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66745b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66745e: cmp dword ptr [esi + 0x14], 4
  { uint32_t a=R32((uint32_t)(esi+0x14u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667462: jne 0x667507
  if ((fa!=fb)) goto L_00667507;
  // 0x667468: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x66746a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66746c: je 0x667507
  if ((fr==0)) goto L_00667507;
  // 0x667472: jmp 0x66741a
  goto L_0066741a;
L_00667474:;
  // 0x667474: cmp dword ptr [esi + 0x18], 0
  { uint32_t a=R32((uint32_t)(esi+0x18u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667478: jne 0x6674ad
  if ((fa!=fb)) goto L_006674ad;
  // 0x66747a: call 0x673150
  esp-=4; W32(esp,0x66747fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66747f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x667480: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x667481: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667483: je 0x667502
  if ((fr==0)) goto L_00667502;
  // 0x667485: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x667487: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x667488: call 0x67316c
  esp-=4; W32(esp,0x66748du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067316c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66748d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66748e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66748f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667491: je 0x667502
  if ((fr==0)) goto L_00667502;
  // 0x667493: push dword ptr [esi + 0x14]
  { uint32_t v=R32((uint32_t)(esi+0x14u)); esp-=4; W32(esp,v); }
  // 0x667496: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x667499: mov eax, dword ptr [ebx + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x18u)));
  // 0x66749c: call 0x667015
  esp-=4; W32(esp,0x6674a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667015(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6674a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6674a2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6674a3: call 0x661d20
  esp-=4; W32(esp,0x6674a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00661d20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6674a8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6674ab: jmp 0x667507
  goto L_00667507;
L_006674ad:;
  // 0x6674ad: call 0x673150
  esp-=4; W32(esp,0x6674b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6674b2: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6674b3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6674b4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6674b6: je 0x667502
  if ((fr==0)) goto L_00667502;
  // 0x6674b8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6674ba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6674bb: call 0x67316c
  esp-=4; W32(esp,0x6674c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0067316c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6674c0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6674c1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6674c2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6674c4: je 0x667502
  if ((fr==0)) goto L_00667502;
  // 0x6674c6: push dword ptr [esi + 0x18]
  { uint32_t v=R32((uint32_t)(esi+0x18u)); esp-=4; W32(esp,v); }
  // 0x6674c9: call 0x673188
  esp-=4; W32(esp,0x6674ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673188(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6674ce: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6674cf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6674d1: je 0x667502
  if ((fr==0)) goto L_00667502;
  // 0x6674d3: mov eax, dword ptr [ebx + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x18u)));
  // 0x6674d6: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x6674d9: test byte ptr [esi], 4
  { uint32_t r=R8((uint32_t)(esi))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x6674dc: je 0x6674f1
  if ((fr==0)) goto L_006674f1;
  // 0x6674de: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6674e0: call 0x667015
  esp-=4; W32(esp,0x6674e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667015(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6674e5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6674e6: push dword ptr [esi + 0x18]
  { uint32_t v=R32((uint32_t)(esi+0x18u)); esp-=4; W32(esp,v); }
  // 0x6674e9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6674ea: call 0x6620e8
  esp-=4; W32(esp,0x6674efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006620e8(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6674ef: jmp 0x667507
  goto L_00667507;
L_006674f1:;
  // 0x6674f1: call 0x667015
  esp-=4; W32(esp,0x6674f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667015(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6674f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6674f7: push dword ptr [esi + 0x18]
  { uint32_t v=R32((uint32_t)(esi+0x18u)); esp-=4; W32(esp,v); }
  // 0x6674fa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6674fb: call 0x6620e1
  esp-=4; W32(esp,0x667500u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006620e1(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667500: jmp 0x667507
  goto L_00667507;
L_00667502:;
  // 0x667502: call 0x667a21
  esp-=4; W32(esp,0x667507u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a21(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00667507:;
  // 0x667507: or dword ptr [ebp - 4], 0xffffffff
  { uint32_t r=R32((uint32_t)(ebp+0xfffffffcu))|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
L_0066750b:;
  // 0x66750b: call 0x6695fb
  esp-=4; W32(esp,0x667510u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006695fb(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667510: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00667511(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x667511: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x667513: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x667514: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00667515(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x667515: mov esp, dword ptr [ebp - 0x18]
  esp=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x667518: jmp 0x6679d4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006679d4(c); return;
}

void F_0066751d(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x66751d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66751e: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x667520: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x667523: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x667526: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x667527: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x667529: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66752b: jne 0x667534
  if ((fa!=fb)) goto L_00667534;
  // 0x66752d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66752f: jmp 0x667626
  goto L_00667626;
L_00667534:;
  // 0x667534: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x667535: mov ebx, dword ptr [eax]
  ebx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x667537: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x667538: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x66753b: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66753d: je 0x6675eb
  if ((fa==fb)) goto L_006675eb;
  // 0x667543: cmp byte ptr [esi + 8], 0
  { uint32_t a=R8((uint32_t)(esi+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667547: je 0x6675eb
  if ((fa==fb)) goto L_006675eb;
  // 0x66754d: cmp dword ptr [ebx], 0xe06d7363
  { uint32_t a=R32((uint32_t)(ebx)), b=0xe06d7363u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667553: jne 0x667573
  if ((fa!=fb)) goto L_00667573;
  // 0x667555: cmp dword ptr [ebx + 0x10], 3
  { uint32_t a=R32((uint32_t)(ebx+0x10u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667559: jne 0x667573
  if ((fa!=fb)) goto L_00667573;
  // 0x66755b: cmp dword ptr [ebx + 0x14], 0x19930520
  { uint32_t a=R32((uint32_t)(ebx+0x14u)), b=0x19930520u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667562: jne 0x667573
  if ((fa!=fb)) goto L_00667573;
  // 0x667564: cmp dword ptr [ebx + 0x1c], edi
  { uint32_t a=R32((uint32_t)(ebx+0x1cu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667567: jne 0x667582
  if ((fa!=fb)) goto L_00667582;
  // 0x667569: call 0x667a7f
  esp-=4; W32(esp,0x66756eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66756e: cmp dword ptr [eax + 0x78], edi
  { uint32_t a=R32((uint32_t)(eax+0x78u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667571: jne 0x66757a
  if ((fa!=fb)) goto L_0066757a;
L_00667573:;
  // 0x667573: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x667575: jmp 0x667624
  goto L_00667624;
L_0066757a:;
  // 0x66757a: call 0x667a7f
  esp-=4; W32(esp,0x66757fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66757f: mov ebx, dword ptr [eax + 0x78]
  ebx=(uint32_t)(R32((uint32_t)(eax+0x78u)));
L_00667582:;
  // 0x667582: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x667585: or eax, 0x80000000
  { uint32_t r=eax|0x80000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66758a: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x66758d: mov eax, dword ptr [ebx + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x1cu)));
  // 0x667590: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x667593: lea ecx, [eax + 4]
  ecx=(uint32_t)((uint32_t)(eax+0x4u));
  // 0x667596: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x667598: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66759a: mov dword ptr [ebp - 0x10], esi
  W32((uint32_t)(ebp+0xfffffff0u),esi);
  // 0x66759d: mov dword ptr [ebp + 8], ecx
  W32((uint32_t)(ebp+0x8u),ecx);
  // 0x6675a0: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x6675a3: jle 0x667573
  if (((int32_t)fa<=(int32_t)fb)) goto L_00667573;
L_006675a5:;
  // 0x6675a5: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6675a8: push dword ptr [ebx + 0x1c]
  { uint32_t v=R32((uint32_t)(ebx+0x1cu)); esp-=4; W32(esp,v); }
  // 0x6675ab: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x6675ad: lea esi, [ebp - 0x14]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x6675b0: call 0x666e6f
  esp-=4; W32(esp,0x6675b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666e6f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6675b5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6675b7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6675b8: jne 0x6675c8
  if ((fr!=0)) goto L_006675c8;
  // 0x6675ba: dec dword ptr [ebp - 4]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x6675bd: add dword ptr [ebp + 8], 4
  { uint32_t a=R32((uint32_t)(ebp+0x8u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0x8u),r); }
  // 0x6675c1: cmp dword ptr [ebp - 4], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffffcu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6675c4: jg 0x6675a5
  if (((int32_t)fa>(int32_t)fb)) goto L_006675a5;
  // 0x6675c6: jmp 0x667573
  goto L_00667573;
L_006675c8:;
  // 0x6675c8: call 0x667a7f
  esp-=4; W32(esp,0x6675cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6675cd: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x6675d0: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6675d5: inc dword ptr [eax]
  { uint32_t r=(R32((uint32_t)(eax))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
  // 0x6675d7: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6675d9: je 0x667621
  if ((fr==0)) goto L_00667621;
  // 0x6675db: lea eax, [ebp - 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x6675de: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6675df: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6675e0: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x6675e2: call 0x6673a1
  esp-=4; W32(esp,0x6675e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006673a1(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6675e7: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6675e8: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6675e9: jmp 0x667621
  goto L_00667621;
L_006675eb:;
  // 0x6675eb: cmp dword ptr [ebx], 0xe06d7363
  { uint32_t a=R32((uint32_t)(ebx)), b=0xe06d7363u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6675f1: jne 0x667615
  if ((fa!=fb)) goto L_00667615;
  // 0x6675f3: cmp dword ptr [ebx + 0x10], 3
  { uint32_t a=R32((uint32_t)(ebx+0x10u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6675f7: jne 0x667615
  if ((fa!=fb)) goto L_00667615;
  // 0x6675f9: cmp dword ptr [ebx + 0x14], 0x19930520
  { uint32_t a=R32((uint32_t)(ebx+0x14u)), b=0x19930520u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667600: jne 0x667615
  if ((fa!=fb)) goto L_00667615;
  // 0x667602: cmp dword ptr [ebx + 0x1c], edi
  { uint32_t a=R32((uint32_t)(ebx+0x1cu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667605: jne 0x667615
  if ((fa!=fb)) goto L_00667615;
  // 0x667607: call 0x667a7f
  esp-=4; W32(esp,0x66760cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66760c: cmp dword ptr [eax + 0x78], edi
  { uint32_t a=R32((uint32_t)(eax+0x78u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66760f: je 0x667573
  if ((fa==fb)) goto L_00667573;
L_00667615:;
  // 0x667615: call 0x667a7f
  esp-=4; W32(esp,0x66761au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66761a: add eax, 0x80
  { uint32_t a=eax, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x66761f: inc dword ptr [eax]
  { uint32_t r=(R32((uint32_t)(eax))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax),r); }
L_00667621:;
  // 0x667621: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x667623: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00667624:;
  // 0x667624: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x667625: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00667626:;
  // 0x667626: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x667627: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x667628: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00667629(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x667629: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x66762a: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x66762c: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66762e: je 0x66763d
  if ((fr==0)) goto L_0066763d;
  // 0x667630: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x667631: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x667634: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x667636: call 0x6673a1
  esp-=4; W32(esp,0x66763bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006673a1(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66763b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x66763c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0066763d:;
  // 0x66763d: cmp dword ptr [ebp + 0x1c], 0
  { uint32_t a=R32((uint32_t)(ebp+0x1cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667641: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x667644: jne 0x667649
  if ((fa!=fb)) goto L_00667649;
  // 0x667646: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x667647: jmp 0x66764c
  goto L_0066764c;
L_00667649:;
  // 0x667649: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
L_0066764c:;
  // 0x66764c: call 0x6620ef
  esp-=4; W32(esp,0x667651u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006620ef(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667651: push dword ptr [edi]
  { uint32_t v=R32((uint32_t)(edi)); esp-=4; W32(esp,v); }
  // 0x667653: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x667656: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x667659: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66765a: call 0x666edc
  esp-=4; W32(esp,0x66765fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666edc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66765f: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x667662: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
  // 0x667667: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x66766a: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x66766b: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x66766e: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x667671: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x667674: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x667677: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x667678: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x66767b: call 0x6671fa
  esp-=4; W32(esp,0x667680u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006671fa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667680: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x667683: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667685: je 0x66768e
  if ((fr==0)) goto L_0066768e;
  // 0x667687: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x667688: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x667689: call 0x6620aa
  esp-=4; W32(esp,0x66768eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006620aa(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0066768e:;
  // 0x66768e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x66768f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00667690(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x667690: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x667691: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x667693: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x667694: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x667695: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x667696: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x667699: cmp dword ptr [esi], 0x80000003
  { uint32_t a=R32((uint32_t)(esi)), b=0x80000003u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66769f: je 0x66774d
  if ((fa==fb)) goto L_0066774d;
  // 0x6676a5: call 0x667a7f
  esp-=4; W32(esp,0x6676aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6676aa: cmp dword ptr [eax + 0x74], 0
  { uint32_t a=R32((uint32_t)(eax+0x74u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6676ae: je 0x6676cf
  if ((fa==fb)) goto L_006676cf;
  // 0x6676b0: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x6676b3: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x6676b6: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x6676b9: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x6676bc: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6676bf: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6676c2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6676c3: call 0x662386
  esp-=4; W32(esp,0x6676c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662386(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6676c8: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6676cb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6676cd: jne 0x66774d
  if ((fr!=0)) goto L_0066774d;
L_006676cf:;
  // 0x6676cf: mov esi, dword ptr [ebp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x6676d2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x6676d3: lea eax, [ebp - 8]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x6676d6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6676d7: lea eax, [ebp - 4]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffffcu));
  // 0x6676da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6676db: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6676dc: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x6676df: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x6676e2: call 0x662226
  esp-=4; W32(esp,0x6676e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662226(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6676e7: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x6676e9: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6676ec: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6676ef: cmp eax, dword ptr [ebp - 8]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6676f2: jae 0x66774c
  if ((fa>=fb)) goto L_0066774c;
  // 0x6676f4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_006676f5:;
  // 0x6676f5: cmp esi, dword ptr [edi]
  { uint32_t a=esi, b=R32((uint32_t)(edi)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6676f7: jl 0x66773d
  if (((int32_t)fa<(int32_t)fb)) goto L_0066773d;
  // 0x6676f9: cmp esi, dword ptr [edi + 4]
  { uint32_t a=esi, b=R32((uint32_t)(edi+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6676fc: jg 0x66773d
  if (((int32_t)fa>(int32_t)fb)) goto L_0066773d;
  // 0x6676fe: mov eax, dword ptr [edi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x667701: mov ecx, dword ptr [edi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x10u)));
  // 0x667704: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x667707: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x667709: mov ecx, dword ptr [eax - 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xfffffff4u)));
  // 0x66770c: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66770e: je 0x667716
  if ((fr==0)) goto L_00667716;
  // 0x667710: cmp byte ptr [ecx + 8], 0
  { uint32_t a=R8((uint32_t)(ecx+0x8u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667714: jne 0x66773d
  if ((fa!=fb)) goto L_0066773d;
L_00667716:;
  // 0x667716: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x667719: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x66771b: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x66771e: lea ebx, [eax - 0x10]
  ebx=(uint32_t)((uint32_t)(eax+0xfffffff0u));
  // 0x667721: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x667724: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x667726: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x667729: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x66772c: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x66772f: push dword ptr [ebp + 8]
  { uint32_t v=R32((uint32_t)(ebp+0x8u)); esp-=4; W32(esp,v); }
  // 0x667732: call 0x667629
  esp-=4; W32(esp,0x667737u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667629(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667737: mov esi, dword ptr [ebp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x66773a: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0066773d:;
  // 0x66773d: inc dword ptr [ebp - 4]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffffcu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffffcu),r); }
  // 0x667740: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x667743: add edi, 0x14
  { uint32_t a=edi, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x667746: cmp eax, dword ptr [ebp - 8]
  { uint32_t a=eax, b=R32((uint32_t)(ebp+0xfffffff8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667749: jb 0x6676f5
  if ((fa<fb)) goto L_006676f5;
  // 0x66774b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0066774c:;
  // 0x66774c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_0066774d:;
  // 0x66774d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x66774e: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x66774f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00667750(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x667750: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x667751: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x667753: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x667756: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x667759: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x66775c: and byte ptr [ebp - 0x1c], 0
  { uint32_t r=R8((uint32_t)(ebp+0xffffffe4u))&0x0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0xffffffe4u),r); }
  // 0x667760: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667763: mov dword ptr [ebp - 0x18], eax
  W32((uint32_t)(ebp+0xffffffe8u),eax);
  // 0x667766: jl 0x667770
  if (((int32_t)fa<(int32_t)fb)) goto L_00667770;
  // 0x667768: mov ecx, dword ptr [ebp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x66776b: cmp eax, dword ptr [ecx + 4]
  { uint32_t a=eax, b=R32((uint32_t)(ecx+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66776e: jl 0x667775
  if (((int32_t)fa<(int32_t)fb)) goto L_00667775;
L_00667770:;
  // 0x667770: call 0x667a21
  esp-=4; W32(esp,0x667775u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a21(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_00667775:;
  // 0x667775: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x667776: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x667779: cmp dword ptr [ebx], 0xe06d7363
  { uint32_t a=R32((uint32_t)(ebx)), b=0xe06d7363u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66777f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x667780: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x667781: jne 0x667907
  if ((fa!=fb)) goto L_00667907;
  // 0x667787: cmp dword ptr [ebx + 0x10], 3
  { uint32_t a=R32((uint32_t)(ebx+0x10u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66778b: mov edi, 0x19930520
  edi=(uint32_t)(0x19930520u);
  // 0x667790: jne 0x667801
  if ((fa!=fb)) goto L_00667801;
  // 0x667792: cmp dword ptr [ebx + 0x14], edi
  { uint32_t a=R32((uint32_t)(ebx+0x14u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667795: jne 0x667801
  if ((fa!=fb)) goto L_00667801;
  // 0x667797: cmp dword ptr [ebx + 0x1c], 0
  { uint32_t a=R32((uint32_t)(ebx+0x1cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66779b: jne 0x667801
  if ((fa!=fb)) goto L_00667801;
  // 0x66779d: call 0x667a7f
  esp-=4; W32(esp,0x6677a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6677a2: cmp dword ptr [eax + 0x78], 0
  { uint32_t a=R32((uint32_t)(eax+0x78u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6677a6: je 0x6678ff
  if ((fa==fb)) goto L_006678ff;
  // 0x6677ac: call 0x667a7f
  esp-=4; W32(esp,0x6677b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6677b1: mov esi, dword ptr [eax + 0x78]
  esi=(uint32_t)(R32((uint32_t)(eax+0x78u)));
  // 0x6677b4: mov dword ptr [ebp + 8], esi
  W32((uint32_t)(ebp+0x8u),esi);
  // 0x6677b7: call 0x667a7f
  esp-=4; W32(esp,0x6677bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a7f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6677bc: mov eax, dword ptr [eax + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x7cu)));
  // 0x6677bf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6677c1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6677c2: mov dword ptr [ebp + 0x10], eax
  W32((uint32_t)(ebp+0x10u),eax);
  // 0x6677c5: mov byte ptr [ebp - 0x1c], 1
  W8((uint32_t)(ebp+0xffffffe4u),0x1u);
  // 0x6677c9: call 0x673150
  esp-=4; W32(esp,0x6677ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00673150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6677ce: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x6677d0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6677d1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6677d2: jne 0x6677d9
  if ((fr!=0)) goto L_006677d9;
  // 0x6677d4: call 0x667a21
  esp-=4; W32(esp,0x6677d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a21(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_006677d9:;
  // 0x6677d9: cmp dword ptr [esi], 0xe06d7363
  { uint32_t a=R32((uint32_t)(esi)), b=0xe06d7363u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6677df: jne 0x667904
  if ((fa!=fb)) goto L_00667904;
  // 0x6677e5: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6677e8: cmp dword ptr [eax + 0x10], 3
  { uint32_t a=R32((uint32_t)(eax+0x10u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6677ec: jne 0x6677fe
  if ((fa!=fb)) goto L_006677fe;
  // 0x6677ee: cmp dword ptr [eax + 0x14], edi
  { uint32_t a=R32((uint32_t)(eax+0x14u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6677f1: jne 0x6677fe
  if ((fa!=fb)) goto L_006677fe;
  // 0x6677f3: cmp dword ptr [eax + 0x1c], 0
  { uint32_t a=R32((uint32_t)(eax+0x1cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6677f7: jne 0x6677fe
  if ((fa!=fb)) goto L_006677fe;
  // 0x6677f9: call 0x667a21
  esp-=4; W32(esp,0x6677feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a21(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_006677fe:;
  // 0x6677fe: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_00667801:;
  // 0x667801: cmp dword ptr [ebx], 0xe06d7363
  { uint32_t a=R32((uint32_t)(ebx)), b=0xe06d7363u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667807: jne 0x667907
  if ((fa!=fb)) goto L_00667907;
  // 0x66780d: cmp dword ptr [ebx + 0x10], 3
  { uint32_t a=R32((uint32_t)(ebx+0x10u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667811: jne 0x667907
  if ((fa!=fb)) goto L_00667907;
  // 0x667817: cmp dword ptr [ebx + 0x14], edi
  { uint32_t a=R32((uint32_t)(ebx+0x14u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66781a: jne 0x667907
  if ((fa!=fb)) goto L_00667907;
  // 0x667820: mov esi, dword ptr [ebp - 0x18]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
  // 0x667823: lea eax, [ebp - 0x20]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe0u));
  // 0x667826: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x667827: lea eax, [ebp - 8]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffff8u));
  // 0x66782a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x66782b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x66782c: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x66782f: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x667832: call 0x662226
  esp-=4; W32(esp,0x667837u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662226(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667837: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x66783a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66783d: cmp ecx, dword ptr [ebp - 0x20]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xffffffe0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667840: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x667843: jae 0x6678ef
  if ((fa>=fb)) goto L_006678ef;
  // 0x667849: jmp 0x66784e
  goto L_0066784e;
L_0066784b:;
  // 0x66784b: mov esi, dword ptr [ebp - 0x18]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xffffffe8u)));
L_0066784e:;
  // 0x66784e: cmp dword ptr [eax], esi
  { uint32_t a=R32((uint32_t)(eax)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667850: jg 0x6678da
  if (((int32_t)fa>(int32_t)fb)) goto L_006678da;
  // 0x667856: cmp esi, dword ptr [eax + 4]
  { uint32_t a=esi, b=R32((uint32_t)(eax+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667859: jg 0x6678da
  if (((int32_t)fa>(int32_t)fb)) goto L_006678da;
  // 0x66785b: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x66785e: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667860: mov esi, dword ptr [eax + 0x10]
  esi=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x667863: mov dword ptr [ebp - 0x14], ecx
  W32((uint32_t)(ebp+0xffffffecu),ecx);
  // 0x667866: jle 0x6678da
  if (((fr==0||((fr>>31)&1u)))) goto L_006678da;
L_00667868:;
  // 0x667868: mov ecx, dword ptr [ebx + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x1cu)));
  // 0x66786b: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x66786e: lea edx, [ecx + 4]
  edx=(uint32_t)((uint32_t)(ecx+0x4u));
  // 0x667871: mov ecx, dword ptr [ecx]
  ecx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x667873: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667875: mov dword ptr [ebp - 0xc], edx
  W32((uint32_t)(ebp+0xfffffff4u),edx);
  // 0x667878: mov dword ptr [ebp - 0x10], ecx
  W32((uint32_t)(ebp+0xfffffff0u),ecx);
  // 0x66787b: jle 0x6678a1
  if (((fr==0||((fr>>31)&1u)))) goto L_006678a1;
L_0066787d:;
  // 0x66787d: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x667880: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x667882: push dword ptr [ebx + 0x1c]
  { uint32_t v=R32((uint32_t)(ebx+0x1cu)); esp-=4; W32(esp,v); }
  // 0x667885: mov dword ptr [ebp - 0x24], edi
  W32((uint32_t)(ebp+0xffffffdcu),edi);
  // 0x667888: call 0x666e6f
  esp-=4; W32(esp,0x66788du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666e6f(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x66788d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x66788f: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x667890: jne 0x6678af
  if ((fr!=0)) goto L_006678af;
  // 0x667892: dec dword ptr [ebp - 0x10]
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff0u),r); }
  // 0x667895: add dword ptr [ebp - 0xc], 4
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff4u)), b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; W32((uint32_t)(ebp+0xfffffff4u),r); }
  // 0x667899: cmp dword ptr [ebp - 0x10], eax
  { uint32_t a=R32((uint32_t)(ebp+0xfffffff0u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66789c: jg 0x66787d
  if (((int32_t)fa>(int32_t)fb)) goto L_0066787d;
  // 0x66789e: mov eax, dword ptr [ebp - 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
L_006678a1:;
  // 0x6678a1: dec dword ptr [ebp - 0x14]
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)); uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xffffffecu),r); }
  // 0x6678a4: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x6678a7: cmp dword ptr [ebp - 0x14], 0
  { uint32_t a=R32((uint32_t)(ebp+0xffffffecu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6678ab: jg 0x667868
  if (((int32_t)fa>(int32_t)fb)) goto L_00667868;
  // 0x6678ad: jmp 0x6678da
  goto L_006678da;
L_006678af:;
  // 0x6678af: push dword ptr [ebp - 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe4u)); esp-=4; W32(esp,v); }
  // 0x6678b2: mov edi, dword ptr [ebp - 4]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x6678b5: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x6678b8: mov ecx, dword ptr [ebp - 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x6678bb: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x6678be: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x6678c1: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x6678c4: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6678c7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6678c8: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x6678ca: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x6678cd: call 0x667629
  esp-=4; W32(esp,0x6678d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667629(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6678d2: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x6678d5: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6678d8: mov eax, edi
  eax=(uint32_t)(edi);
L_006678da:;
  // 0x6678da: inc dword ptr [ebp - 8]
  { uint32_t r=(R32((uint32_t)(ebp+0xfffffff8u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp+0xfffffff8u),r); }
  // 0x6678dd: mov ecx, dword ptr [ebp - 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x6678e0: add eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x6678e3: cmp ecx, dword ptr [ebp - 0x20]
  { uint32_t a=ecx, b=R32((uint32_t)(ebp+0xffffffe0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6678e6: mov dword ptr [ebp - 4], eax
  W32((uint32_t)(ebp+0xfffffffcu),eax);
  // 0x6678e9: jb 0x66784b
  if ((fa<fb)) goto L_0066784b;
L_006678ef:;
  // 0x6678ef: cmp byte ptr [ebp + 0x1c], 0
  { uint32_t a=R8((uint32_t)(ebp+0x1cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x6678f3: je 0x6678ff
  if ((fa==fb)) goto L_006678ff;
  // 0x6678f5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x6678f7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x6678f8: call 0x666fd0
  esp-=4; W32(esp,0x6678fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6678fd: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x6678fe: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_006678ff:;
  // 0x6678ff: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x667900: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x667901: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x667902: leave 
  esp=ebp; ebp=R32(esp); esp+=4;
  // 0x667903: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00667904:;
  // 0x667904: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
L_00667907:;
  // 0x667907: cmp byte ptr [ebp + 0x1c], 0
  { uint32_t a=R8((uint32_t)(ebp+0x1cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66790b: jne 0x66792d
  if ((fa!=fb)) goto L_0066792d;
  // 0x66790d: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x667910: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x667913: push dword ptr [ebp - 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0xffffffe8u)); esp-=4; W32(esp,v); }
  // 0x667916: push dword ptr [ebp + 0x18]
  { uint32_t v=R32((uint32_t)(ebp+0x18u)); esp-=4; W32(esp,v); }
  // 0x667919: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x66791c: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x66791f: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x667922: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x667923: call 0x667690
  esp-=4; W32(esp,0x667928u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667690(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667928: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x66792b: jmp 0x6678ff
  goto L_006678ff;
L_0066792d:;
  // 0x66792d: jmp 0x6679d4
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006679d4(c); return;
}

void F_00667932(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x667932: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x667933: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x667935: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x667936: mov esi, dword ptr [ebp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x667939: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x66793b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x66793c: and eax, 0x1fffffff
  { uint32_t r=eax&0x1fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x667941: mov edi, 0x19930520
  edi=(uint32_t)(0x19930520u);
  // 0x667946: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667948: je 0x66794f
  if ((fa==fb)) goto L_0066794f;
  // 0x66794a: call 0x667a21
  esp-=4; W32(esp,0x66794fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667a21(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0066794f:;
  // 0x66794f: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x667952: test byte ptr [eax + 4], 0x66
  { uint32_t r=R8((uint32_t)(eax+0x4u))&0x66u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x667956: je 0x667977
  if ((fr==0)) goto L_00667977;
  // 0x667958: cmp dword ptr [esi + 4], 0
  { uint32_t a=R32((uint32_t)(esi+0x4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66795c: je 0x6679cd
  if ((fa==fb)) goto L_006679cd;
  // 0x66795e: cmp dword ptr [ebp + 0x1c], 0
  { uint32_t a=R32((uint32_t)(ebp+0x1cu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667962: jne 0x6679cd
  if ((fa!=fb)) goto L_006679cd;
  // 0x667964: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x667966: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x667967: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x66796a: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x66796d: call 0x666edc
  esp-=4; W32(esp,0x667972u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00666edc(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x667972: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x667975: jmp 0x6679cd
  goto L_006679cd;
L_00667977:;
  // 0x667977: cmp dword ptr [esi + 0xc], 0
  { uint32_t a=R32((uint32_t)(esi+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x66797b: je 0x6679cd
  if ((fa==fb)) goto L_006679cd;
  // 0x66797d: cmp dword ptr [eax], 0xe06d7363
  { uint32_t a=R32((uint32_t)(eax)), b=0xe06d7363u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667983: jne 0x6679b1
  if ((fa!=fb)) goto L_006679b1;
  // 0x667985: cmp dword ptr [eax + 0x14], edi
  { uint32_t a=R32((uint32_t)(eax+0x14u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x667988: jbe 0x6679b1
  if ((fa<=fb)) goto L_006679b1;
  // 0x66798a: mov ecx, dword ptr [eax + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x66798d: mov ecx, dword ptr [ecx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x667990: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x667992: je 0x6679b1
  if ((fr==0)) goto L_006679b1;
  // 0x667994: movzx edx, byte ptr [ebp + 0x24]
  edx=(uint32_t)(R8((uint32_t)(ebp+0x24u)));
  // 0x667998: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x667999: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x66799c: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x66799f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6679a0: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x6679a3: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6679a6: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6679a9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6679aa: call ecx
  { uint32_t t=ecx; esp-=4; W32(esp,0x6679acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x6679ac: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x6679af: jmp 0x6679d0
  goto L_006679d0;
L_006679b1:;
  // 0x6679b1: push dword ptr [ebp + 0x20]
  { uint32_t v=R32((uint32_t)(ebp+0x20u)); esp-=4; W32(esp,v); }
  // 0x6679b4: push dword ptr [ebp + 0x1c]
  { uint32_t v=R32((uint32_t)(ebp+0x1cu)); esp-=4; W32(esp,v); }
  // 0x6679b7: push dword ptr [ebp + 0x24]
  { uint32_t v=R32((uint32_t)(ebp+0x24u)); esp-=4; W32(esp,v); }
  // 0x6679ba: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x6679bb: push dword ptr [ebp + 0x14]
  { uint32_t v=R32((uint32_t)(ebp+0x14u)); esp-=4; W32(esp,v); }
  // 0x6679be: push dword ptr [ebp + 0x10]
  { uint32_t v=R32((uint32_t)(ebp+0x10u)); esp-=4; W32(esp,v); }
  // 0x6679c1: push dword ptr [ebp + 0xc]
  { uint32_t v=R32((uint32_t)(ebp+0xcu)); esp-=4; W32(esp,v); }
  // 0x6679c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x6679c5: call 0x667750
  esp-=4; W32(esp,0x6679cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00667750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x6679ca: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_006679cd:;
  // 0x6679cd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x6679cf: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_006679d0:;
  // 0x6679d0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x6679d1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x6679d2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x6679d3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
