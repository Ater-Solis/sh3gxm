#include "x86rt.h"
#include "x86_funcs.h"

void F_00501900(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x501900: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501901: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501902: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x501903: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x501905: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x50190c: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50190f: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x501912: je 0x50192e
  if ((fa==fb)) goto L_0050192e;
  // 0x501914: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x501915: je 0x501958
  if (zf) goto L_00501958;
  // 0x501917: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x501918: jne 0x50195f
  if (!zf) goto L_0050195f;
  // 0x50191a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50191b: call 0x475250
  esp-=4; W32(esp,0x501920u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x501920: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501923: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x501925: je 0x50195f
  if ((fr==0)) goto L_0050195f;
  // 0x501927: call 0x500a30
  esp-=4; W32(esp,0x50192cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00500a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50192c: jmp 0x50195f
  goto L_0050195f;
L_0050192e:;
  // 0x50192e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50192f: call 0x473b20
  esp-=4; W32(esp,0x501934u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x501934: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501935: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x501938: push 0x71d5c8
  { uint32_t v=0x71d5c8u; esp-=4; W32(esp,v); }
  // 0x50193d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x50193f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501941: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501942: call 0x474260
  esp-=4; W32(esp,0x501947u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x501947: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50194a: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x501951: mov dword ptr [edi + 0x58], 0x14f8
  W32((uint32_t)(edi+0x58u),0x14f8u);
L_00501958:;
  // 0x501958: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_0050195f:;
  // 0x50195f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501961: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501963: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501965: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x501967: call 0x4ff7d0
  esp-=4; W32(esp,0x50196cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50196c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50196f: lea edi, [esi + 0x60]
  edi=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x501972: call 0x4ff0f0
  esp-=4; W32(esp,0x501977u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x501977: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x501978: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x501979: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x50197a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00501ae0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x501ae0: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501ae3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x501ae4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501ae5: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x501ae8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x501ae9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501aea: call 0x4b6810
  esp-=4; W32(esp,0x501aefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501aef: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x501af1: mov ax, word ptr [esi + 0x154]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x154u)))&0xffffu);
  // 0x501af8: lea ebp, [esi + 0x134]
  ebp=(uint32_t)((uint32_t)(esi+0x134u));
  // 0x501afe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501aff: call 0x46e4f0
  esp-=4; W32(esp,0x501b04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501b04: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501b07: lea edi, [esp + 0x14]
  edi=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x501b0b: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x501b0f: call 0x4ff0f0
  esp-=4; W32(esp,0x501b14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501b14: movzx eax, word ptr [ebx + 0x14e]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x14eu)));
  // 0x501b1b: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501b1e: ja 0x5022f5
  if ((fa>fb)) goto L_005022f5;
  // 0x501b24: jmp dword ptr [eax*4 + 0x50230c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x50230cu)); switch (t) { case 0x501b2bu: goto L_00501b2b; case 0x501bdbu: goto L_00501bdb; case 0x5021fau: goto L_005021fa; case 0x50222eu: goto L_0050222e; case 0x50226au: goto L_0050226a; case 0x5022f5u: goto L_005022f5; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00501b2b:;
  // 0x501b2b: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x501b2f: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x501b31: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501b33: je 0x5022f5
  if ((fa==fb)) goto L_005022f5;
  // 0x501b39: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x501b3c: fld dword ptr [ecx + 0x15c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x15cu))));
  // 0x501b42: lea edx, [ebx + 8]
  edx=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x501b45: fadd dword ptr [ebx + 0x88]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x88u))); y1=y1+v; }
  // 0x501b4b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x501b4c: fstp dword ptr [ebx + 0x88]
  W32((uint32_t)(ebx+0x88u), rt_u32f((float)y1)); (void)0;
  // 0x501b52: call 0x472fe0
  esp-=4; W32(esp,0x501b57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501b57: fld dword ptr [ebx + 0x88]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x88u))));
  // 0x501b5d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501b60: fcomp dword ptr [ebx + 0x8c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x501b66: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x501b68: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x501b6b: jne 0x501b93
  if ((fr!=0)) goto L_00501b93;
  // 0x501b6d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x501b6f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501b70: mov dword ptr [ebx + 0x88], edi
  W32((uint32_t)(ebx+0x88u),edi);
  // 0x501b76: mov dword ptr [ebx + 0x90], edi
  W32((uint32_t)(ebx+0x90u),edi);
  // 0x501b7c: call 0x5d2550
  esp-=4; W32(esp,0x501b81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501b81: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x501b83: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501b84: call 0x5d2530
  esp-=4; W32(esp,0x501b89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501b89: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501b8c: mov dword ptr [ebx + 0x6c], 0x42200000
  W32((uint32_t)(ebx+0x6cu),0x42200000u);
L_00501b93:;
  // 0x501b93: mov ax, word ptr [ebp + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x20u)))&0xffffu);
  // 0x501b97: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501b9b: jne 0x501bb0
  if ((fa!=fb)) goto L_00501bb0;
  // 0x501b9d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x501b9e: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x501ba1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501ba2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x501ba3: call 0x5b5820
  esp-=4; W32(esp,0x501ba8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501ba8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501bab: jmp 0x5022f5
  goto L_005022f5;
L_00501bb0:;
  // 0x501bb0: cmp ax, 0x26
  { uint32_t a=(eax&0xffffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501bb4: je 0x5022f5
  if ((fa==fb)) goto L_005022f5;
  // 0x501bba: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x501bbe: cmp dword ptr [ebx + 0x74], ecx
  { uint32_t a=R32((uint32_t)(ebx+0x74u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501bc1: je 0x5022f5
  if ((fa==fb)) goto L_005022f5;
  // 0x501bc7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x501bc8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501bc9: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x501bcc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x501bcd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x501bce: call 0x4ed1b0
  esp-=4; W32(esp,0x501bd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501bd3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501bd6: jmp 0x5022f5
  goto L_005022f5;
L_00501bdb:;
  // 0x501bdb: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x501bdf: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x501be0: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501be3: ja 0x5022f5
  if ((fa>fb)) goto L_005022f5;
  // 0x501be9: jmp dword ptr [eax*4 + 0x502328]
  { uint32_t t=R32((uint32_t)(eax*4u+0x502328u)); switch (t) { case 0x501bf0u: goto L_00501bf0; case 0x501ccdu: goto L_00501ccd; case 0x501d5du: goto L_00501d5d; case 0x501e04u: goto L_00501e04; case 0x501ee9u: goto L_00501ee9; case 0x501fc4u: goto L_00501fc4; case 0x50207du: goto L_0050207d; case 0x502156u: goto L_00502156; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00501bf0:;
  // 0x501bf0: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x501bf2: call 0x4ff030
  esp-=4; W32(esp,0x501bf7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501bf7: movzx eax, word ptr [ebp + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x501bfb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501bfc: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x501bfe: call 0x500150
  esp-=4; W32(esp,0x501c03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00500150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501c03: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501c06: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x501c08: je 0x501c17
  if ((fr==0)) goto L_00501c17;
  // 0x501c0a: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x501c0c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501c0d: call 0x5d2550
  esp-=4; W32(esp,0x501c12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501c12: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501c15: jmp 0x501c90
  goto L_00501c90;
L_00501c17:;
  // 0x501c17: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x501c19: call 0x4ff090
  esp-=4; W32(esp,0x501c1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501c1e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x501c20: je 0x501c35
  if ((fr==0)) goto L_00501c35;
  // 0x501c22: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x501c24: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501c25: call 0x5d2550
  esp-=4; W32(esp,0x501c2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501c2a: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x501c2c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501c2d: call 0x5d2530
  esp-=4; W32(esp,0x501c32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501c32: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00501c35:;
  // 0x501c35: mov ax, word ptr [ebp + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x20u)))&0xffffu);
  // 0x501c39: cmp ax, 1
  { uint32_t a=(eax&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501c3d: je 0x501c51
  if ((fa==fb)) goto L_00501c51;
  // 0x501c3f: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501c43: je 0x501c51
  if ((fa==fb)) goto L_00501c51;
  // 0x501c45: cmp ax, 0x46
  { uint32_t a=(eax&0xffffu), b=0x46u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501c49: je 0x501c51
  if ((fa==fb)) goto L_00501c51;
  // 0x501c4b: cmp ax, 0x47
  { uint32_t a=(eax&0xffffu), b=0x47u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501c4f: jne 0x501c70
  if ((fa!=fb)) goto L_00501c70;
L_00501c51:;
  // 0x501c51: inc word ptr [ebx + 0x60]
  { uint32_t r=(R16((uint32_t)(ebx+0x60u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x60u),r); }
  // 0x501c55: mov ax, word ptr [ebx + 0x60]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x60u)))&0xffffu);
  // 0x501c59: cmp ax, word ptr [ebx + 0x62]
  { uint32_t a=(eax&0xffffu), b=R16((uint32_t)(ebx+0x62u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501c5d: jb 0x501c70
  if ((fa<fb)) goto L_00501c70;
  // 0x501c5f: inc word ptr [ebx + 0x64]
  { uint32_t r=(R16((uint32_t)(ebx+0x64u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x64u),r); }
  // 0x501c63: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x501c65: mov word ptr [ebx + 0x60], 0
  W16((uint32_t)(ebx+0x60u),0x0u);
  // 0x501c6b: call 0x500a30
  esp-=4; W32(esp,0x501c70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00500a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00501c70:;
  // 0x501c70: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501c72: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501c74: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x501c79: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x501c7d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x501c7e: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x501c83: push 0x14a
  { uint32_t v=0x14au; esp-=4; W32(esp,v); }
  // 0x501c88: call 0x46cdf0
  esp-=4; W32(esp,0x501c8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501c8d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00501c90:;
  // 0x501c90: mov ax, word ptr [ebp + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebp+0x20u)))&0xffffu);
  // 0x501c94: cmp ax, 0x25
  { uint32_t a=(eax&0xffffu), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501c98: jne 0x501cae
  if ((fa!=fb)) goto L_00501cae;
  // 0x501c9a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501c9c: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x501c9f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x501ca0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x501ca1: call 0x5b5820
  esp-=4; W32(esp,0x501ca6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501ca6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501ca9: jmp 0x5022f5
  goto L_005022f5;
L_00501cae:;
  // 0x501cae: cmp ax, 0x26
  { uint32_t a=(eax&0xffffu), b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501cb2: je 0x5022f5
  if ((fa==fb)) goto L_005022f5;
  // 0x501cb8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501cba: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501cbb: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x501cbe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501cbf: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x501cc0: call 0x4ed1b0
  esp-=4; W32(esp,0x501cc5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501cc5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501cc8: jmp 0x5022f5
  goto L_005022f5;
L_00501ccd:;
  // 0x501ccd: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x501ccf: call 0x4ff030
  esp-=4; W32(esp,0x501cd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501cd4: movzx ecx, word ptr [ebp + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x501cd8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x501cd9: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x501cdb: call 0x500150
  esp-=4; W32(esp,0x501ce0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00500150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501ce0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501ce3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x501ce5: je 0x501cf4
  if ((fr==0)) goto L_00501cf4;
  // 0x501ce7: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x501ce9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501cea: call 0x5d2550
  esp-=4; W32(esp,0x501cefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501cef: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501cf2: jmp 0x501d3b
  goto L_00501d3b;
L_00501cf4:;
  // 0x501cf4: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x501cf6: call 0x4ff090
  esp-=4; W32(esp,0x501cfbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501cfb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x501cfd: je 0x501d12
  if ((fr==0)) goto L_00501d12;
  // 0x501cff: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x501d01: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501d02: call 0x5d2550
  esp-=4; W32(esp,0x501d07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501d07: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x501d09: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501d0a: call 0x5d2530
  esp-=4; W32(esp,0x501d0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501d0f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00501d12:;
  // 0x501d12: mov edx, dword ptr [ebx + 0x74]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x74u)));
  // 0x501d15: cmp edx, dword ptr [esp + 0xc]
  { uint32_t a=edx, b=R32((uint32_t)(esp+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501d19: je 0x501d3b
  if ((fa==fb)) goto L_00501d3b;
  // 0x501d1b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501d1d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501d1f: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x501d24: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x501d28: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501d29: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x501d2e: push 0x14a
  { uint32_t v=0x14au; esp-=4; W32(esp,v); }
  // 0x501d33: call 0x46cdf0
  esp-=4; W32(esp,0x501d38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501d38: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00501d3b:;
  // 0x501d3b: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x501d3f: cmp dword ptr [ebx + 0x74], ecx
  { uint32_t a=R32((uint32_t)(ebx+0x74u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501d42: je 0x5022f5
  if ((fa==fb)) goto L_005022f5;
  // 0x501d48: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501d4a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501d4b: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x501d4e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x501d4f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x501d50: call 0x4ed1b0
  esp-=4; W32(esp,0x501d55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501d55: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501d58: jmp 0x5022f5
  goto L_005022f5;
L_00501d5d:;
  // 0x501d5d: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x501d5f: call 0x4ff030
  esp-=4; W32(esp,0x501d64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501d64: movzx eax, word ptr [ebp + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x501d68: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501d69: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x501d6b: call 0x500150
  esp-=4; W32(esp,0x501d70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00500150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501d70: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501d73: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x501d75: je 0x501d97
  if ((fr==0)) goto L_00501d97;
  // 0x501d77: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x501d79: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501d7a: call 0x5d2550
  esp-=4; W32(esp,0x501d7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501d7f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501d82: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501d84: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501d85: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x501d88: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x501d89: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x501d8a: call 0x4ed1b0
  esp-=4; W32(esp,0x501d8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501d8f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501d92: jmp 0x5022f5
  goto L_005022f5;
L_00501d97:;
  // 0x501d97: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x501d99: call 0x4ff090
  esp-=4; W32(esp,0x501d9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501d9e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x501da0: je 0x501dcf
  if ((fr==0)) goto L_00501dcf;
  // 0x501da2: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x501da4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501da5: call 0x5d2550
  esp-=4; W32(esp,0x501daau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501daa: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501dad: cmp word ptr [ebp + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebp+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501db2: jne 0x501dc4
  if ((fa!=fb)) goto L_00501dc4;
  // 0x501db4: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x501db6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501db7: call 0x5d2530
  esp-=4; W32(esp,0x501dbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501dbc: mov word ptr [ebx + 0x64], 1
  W16((uint32_t)(ebx+0x64u),0x1u);
  // 0x501dc2: jmp 0x501dcc
  goto L_00501dcc;
L_00501dc4:;
  // 0x501dc4: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x501dc6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501dc7: call 0x5d2530
  esp-=4; W32(esp,0x501dccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00501dcc:;
  // 0x501dcc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00501dcf:;
  // 0x501dcf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501dd1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501dd3: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x501dd8: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x501ddc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x501ddd: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x501de2: push 0x14d
  { uint32_t v=0x14du; esp-=4; W32(esp,v); }
  // 0x501de7: call 0x46cdf0
  esp-=4; W32(esp,0x501decu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501dec: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501def: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501df1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501df2: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x501df5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x501df6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x501df7: call 0x4ed1b0
  esp-=4; W32(esp,0x501dfcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501dfc: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501dff: jmp 0x5022f5
  goto L_005022f5;
L_00501e04:;
  // 0x501e04: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x501e06: call 0x4ff030
  esp-=4; W32(esp,0x501e0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501e0b: lea edi, [ebp + 0x10]
  edi=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x501e0e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x501e0f: call 0x60bae0
  esp-=4; W32(esp,0x501e14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x501e14: fsub dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1-v; }
  // 0x501e17: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x501e1a: call 0x60baa0
  esp-=4; W32(esp,0x501e1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x501e1f: movzx eax, word ptr [ebp + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x501e23: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x501e27: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501e28: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x501e2a: call 0x500150
  esp-=4; W32(esp,0x501e2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00500150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501e2f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501e32: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x501e34: je 0x501e81
  if ((fr==0)) goto L_00501e81;
  // 0x501e36: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x501e3a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x501e40: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x501e42: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x501e45: jp 0x501e64
  if (pf) goto L_00501e64;
  // 0x501e47: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x501e49: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501e4a: call 0x5d2550
  esp-=4; W32(esp,0x501e4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501e4f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501e52: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501e54: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501e55: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x501e56: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x501e57: call 0x4ed1b0
  esp-=4; W32(esp,0x501e5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501e5c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501e5f: jmp 0x5022f5
  goto L_005022f5;
L_00501e64:;
  // 0x501e64: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x501e66: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501e67: call 0x5d2550
  esp-=4; W32(esp,0x501e6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501e6c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501e6f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501e71: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501e72: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x501e73: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x501e74: call 0x4ed1b0
  esp-=4; W32(esp,0x501e79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501e79: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501e7c: jmp 0x5022f5
  goto L_005022f5;
L_00501e81:;
  // 0x501e81: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x501e83: call 0x4ff090
  esp-=4; W32(esp,0x501e88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501e88: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x501e8a: je 0x501eb7
  if ((fr==0)) goto L_00501eb7;
  // 0x501e8c: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x501e90: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x501e96: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x501e98: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x501e9b: jp 0x501ea1
  if (pf) goto L_00501ea1;
  // 0x501e9d: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x501e9f: jmp 0x501ea3
  goto L_00501ea3;
L_00501ea1:;
  // 0x501ea1: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
L_00501ea3:;
  // 0x501ea3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501ea4: call 0x5d2550
  esp-=4; W32(esp,0x501ea9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501ea9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501eac: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x501eae: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501eaf: call 0x5d2530
  esp-=4; W32(esp,0x501eb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501eb4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00501eb7:;
  // 0x501eb7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501eb9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501ebb: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x501ec0: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x501ec4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x501ec5: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x501eca: push 0x14d
  { uint32_t v=0x14du; esp-=4; W32(esp,v); }
  // 0x501ecf: call 0x46cdf0
  esp-=4; W32(esp,0x501ed4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501ed4: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501ed7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501ed9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501eda: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x501edb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x501edc: call 0x4ed1b0
  esp-=4; W32(esp,0x501ee1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501ee1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501ee4: jmp 0x5022f5
  goto L_005022f5;
L_00501ee9:;
  // 0x501ee9: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x501eeb: call 0x4ff030
  esp-=4; W32(esp,0x501ef0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501ef0: lea edi, [ebp + 0x10]
  edi=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x501ef3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x501ef4: call 0x60bae0
  esp-=4; W32(esp,0x501ef9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x501ef9: fsub dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1-v; }
  // 0x501efc: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x501eff: call 0x60baa0
  esp-=4; W32(esp,0x501f04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x501f04: movzx edx, word ptr [ebp + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x501f08: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x501f0c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x501f0d: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x501f0f: call 0x500150
  esp-=4; W32(esp,0x501f14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00500150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501f14: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501f17: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x501f19: je 0x501f46
  if ((fr==0)) goto L_00501f46;
  // 0x501f1b: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x501f1f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x501f25: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x501f27: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x501f2a: jp 0x501f39
  if (pf) goto L_00501f39;
  // 0x501f2c: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x501f2e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501f2f: call 0x5d2550
  esp-=4; W32(esp,0x501f34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501f34: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501f37: jmp 0x501fa5
  goto L_00501fa5;
L_00501f39:;
  // 0x501f39: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x501f3b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501f3c: call 0x5d2550
  esp-=4; W32(esp,0x501f41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501f41: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501f44: jmp 0x501fa5
  goto L_00501fa5;
L_00501f46:;
  // 0x501f46: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x501f48: call 0x4ff090
  esp-=4; W32(esp,0x501f4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501f4d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x501f4f: je 0x501f7c
  if ((fr==0)) goto L_00501f7c;
  // 0x501f51: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x501f55: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x501f5b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x501f5d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x501f60: jp 0x501f66
  if (pf) goto L_00501f66;
  // 0x501f62: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x501f64: jmp 0x501f68
  goto L_00501f68;
L_00501f66:;
  // 0x501f66: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
L_00501f68:;
  // 0x501f68: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501f69: call 0x5d2550
  esp-=4; W32(esp,0x501f6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501f6e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501f71: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x501f73: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501f74: call 0x5d2530
  esp-=4; W32(esp,0x501f79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501f79: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00501f7c:;
  // 0x501f7c: mov eax, dword ptr [ebx + 0x74]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x74u)));
  // 0x501f7f: cmp eax, dword ptr [esp + 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501f83: je 0x501fa5
  if ((fa==fb)) goto L_00501fa5;
  // 0x501f85: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501f87: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501f89: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x501f8e: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x501f92: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x501f93: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x501f98: push 0x14d
  { uint32_t v=0x14du; esp-=4; W32(esp,v); }
  // 0x501f9d: call 0x46cdf0
  esp-=4; W32(esp,0x501fa2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501fa2: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00501fa5:;
  // 0x501fa5: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x501fa9: cmp dword ptr [ebx + 0x74], edx
  { uint32_t a=R32((uint32_t)(ebx+0x74u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501fac: je 0x5022f5
  if ((fa==fb)) goto L_005022f5;
  // 0x501fb2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501fb4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501fb5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x501fb6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x501fb7: call 0x4ed1b0
  esp-=4; W32(esp,0x501fbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501fbc: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501fbf: jmp 0x5022f5
  goto L_005022f5;
L_00501fc4:;
  // 0x501fc4: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x501fc6: call 0x4ff030
  esp-=4; W32(esp,0x501fcbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501fcb: movzx eax, word ptr [ebp + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x501fcf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501fd0: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x501fd2: call 0x500150
  esp-=4; W32(esp,0x501fd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00500150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501fd7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501fda: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x501fdc: je 0x50201c
  if ((fr==0)) goto L_0050201c;
  // 0x501fde: movzx eax, word ptr [ebp + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x501fe2: add eax, -0x15
  { uint32_t a=eax, b=0xffffffebu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x501fe5: cmp eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501fe8: ja 0x5021e5
  if ((fa>fb)) goto L_005021e5;
  // 0x501fee: movzx ecx, byte ptr [eax + 0x502354]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x502354u)));
  // 0x501ff5: jmp dword ptr [ecx*4 + 0x502348]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x502348u)); switch (t) { case 0x501ffcu: goto L_00501ffc; case 0x50200cu: goto L_0050200c; case 0x5021e5u: goto L_005021e5; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00501ffc:;
  // 0x501ffc: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x501ffe: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501fff: call 0x5d2550
  esp-=4; W32(esp,0x502004u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502004: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502007: jmp 0x5021e5
  goto L_005021e5;
L_0050200c:;
  // 0x50200c: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x50200e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50200f: call 0x5d2550
  esp-=4; W32(esp,0x502014u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502014: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502017: jmp 0x5021e5
  goto L_005021e5;
L_0050201c:;
  // 0x50201c: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x50201e: call 0x4ff090
  esp-=4; W32(esp,0x502023u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502023: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x502025: je 0x502058
  if ((fr==0)) goto L_00502058;
  // 0x502027: movzx eax, word ptr [ebp + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x50202b: add eax, -0x15
  { uint32_t a=eax, b=0xffffffebu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50202e: cmp eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x502031: ja 0x502058
  if ((fa>fb)) goto L_00502058;
  // 0x502033: movzx edx, byte ptr [eax + 0x502394]
  edx=(uint32_t)(R8((uint32_t)(eax+0x502394u)));
  // 0x50203a: jmp dword ptr [edx*4 + 0x502388]
  { uint32_t t=R32((uint32_t)(edx*4u+0x502388u)); switch (t) { case 0x502041u: goto L_00502041; case 0x502045u: goto L_00502045; case 0x502058u: goto L_00502058; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00502041:;
  // 0x502041: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x502043: jmp 0x502047
  goto L_00502047;
L_00502045:;
  // 0x502045: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
L_00502047:;
  // 0x502047: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x502048: call 0x5d2550
  esp-=4; W32(esp,0x50204du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50204d: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x50204f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x502050: call 0x5d2530
  esp-=4; W32(esp,0x502055u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502055: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00502058:;
  // 0x502058: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50205a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50205c: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x502061: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x502065: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x502066: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x50206b: push 0x14d
  { uint32_t v=0x14du; esp-=4; W32(esp,v); }
  // 0x502070: call 0x46cdf0
  esp-=4; W32(esp,0x502075u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502075: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502078: jmp 0x5021e5
  goto L_005021e5;
L_0050207d:;
  // 0x50207d: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x50207f: call 0x4ff030
  esp-=4; W32(esp,0x502084u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502084: movzx edx, word ptr [ebp + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x502088: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x502089: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x50208b: call 0x500150
  esp-=4; W32(esp,0x502090u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00500150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502090: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502093: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x502095: je 0x5020cf
  if ((fr==0)) goto L_005020cf;
  // 0x502097: movzx eax, word ptr [ebp + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x50209b: add eax, -0x1d
  { uint32_t a=eax, b=0xffffffe3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50209e: cmp eax, 0x12
  { uint32_t a=eax, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5020a1: ja 0x502134
  if ((fa>fb)) goto L_00502134;
  // 0x5020a7: movzx eax, byte ptr [eax + 0x5023d4]
  eax=(uint32_t)(R8((uint32_t)(eax+0x5023d4u)));
  // 0x5020ae: jmp dword ptr [eax*4 + 0x5023c8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5023c8u)); switch (t) { case 0x5020b5u: goto L_005020b5; case 0x5020c2u: goto L_005020c2; case 0x502134u: goto L_00502134; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005020b5:;
  // 0x5020b5: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x5020b7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5020b8: call 0x5d2550
  esp-=4; W32(esp,0x5020bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5020bd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5020c0: jmp 0x502134
  goto L_00502134;
L_005020c2:;
  // 0x5020c2: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x5020c4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5020c5: call 0x5d2550
  esp-=4; W32(esp,0x5020cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5020ca: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5020cd: jmp 0x502134
  goto L_00502134;
L_005020cf:;
  // 0x5020cf: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x5020d1: call 0x4ff090
  esp-=4; W32(esp,0x5020d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5020d6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5020d8: je 0x50210b
  if ((fr==0)) goto L_0050210b;
  // 0x5020da: movzx eax, word ptr [ebp + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x5020de: add eax, -0x1d
  { uint32_t a=eax, b=0xffffffe3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5020e1: cmp eax, 0x12
  { uint32_t a=eax, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5020e4: ja 0x50210b
  if ((fa>fb)) goto L_0050210b;
  // 0x5020e6: movzx ecx, byte ptr [eax + 0x5023f4]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x5023f4u)));
  // 0x5020ed: jmp dword ptr [ecx*4 + 0x5023e8]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x5023e8u)); switch (t) { case 0x5020f4u: goto L_005020f4; case 0x5020f8u: goto L_005020f8; case 0x50210bu: goto L_0050210b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005020f4:;
  // 0x5020f4: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x5020f6: jmp 0x5020fa
  goto L_005020fa;
L_005020f8:;
  // 0x5020f8: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
L_005020fa:;
  // 0x5020fa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5020fb: call 0x5d2550
  esp-=4; W32(esp,0x502100u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502100: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x502102: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x502103: call 0x5d2530
  esp-=4; W32(esp,0x502108u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502108: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0050210b:;
  // 0x50210b: mov edx, dword ptr [ebx + 0x74]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x74u)));
  // 0x50210e: cmp edx, dword ptr [esp + 0xc]
  { uint32_t a=edx, b=R32((uint32_t)(esp+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x502112: je 0x502134
  if ((fa==fb)) goto L_00502134;
  // 0x502114: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x502116: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x502118: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x50211d: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x502121: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x502122: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x502127: push 0x14d
  { uint32_t v=0x14du; esp-=4; W32(esp,v); }
  // 0x50212c: call 0x46cdf0
  esp-=4; W32(esp,0x502131u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502131: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00502134:;
  // 0x502134: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x502138: cmp dword ptr [ebx + 0x74], ecx
  { uint32_t a=R32((uint32_t)(ebx+0x74u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50213b: je 0x5022f5
  if ((fa==fb)) goto L_005022f5;
  // 0x502141: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x502143: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x502144: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x502147: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x502148: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x502149: call 0x4ed1b0
  esp-=4; W32(esp,0x50214eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50214e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502151: jmp 0x5022f5
  goto L_005022f5;
L_00502156:;
  // 0x502156: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x502158: call 0x4ff030
  esp-=4; W32(esp,0x50215du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff030(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50215d: movzx eax, word ptr [ebp + 0x20]
  eax=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x502161: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x502162: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x502164: call 0x500150
  esp-=4; W32(esp,0x502169u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00500150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502169: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50216c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50216e: je 0x50217d
  if ((fr==0)) goto L_0050217d;
  // 0x502170: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x502172: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x502173: call 0x5d2550
  esp-=4; W32(esp,0x502178u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502178: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50217b: jmp 0x5021d8
  goto L_005021d8;
L_0050217d:;
  // 0x50217d: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x50217f: call 0x4ff090
  esp-=4; W32(esp,0x502184u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502184: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x502186: je 0x5021af
  if ((fr==0)) goto L_005021af;
  // 0x502188: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x50218a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50218b: call 0x5d2550
  esp-=4; W32(esp,0x502190u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502190: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x502192: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x502193: call 0x5d2530
  esp-=4; W32(esp,0x502198u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502198: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50219b: inc word ptr [ebx + 0x5c]
  { uint32_t r=(R16((uint32_t)(ebx+0x5cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x5cu),r); }
  // 0x50219f: mov ax, word ptr [ebx + 0x5c]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x5cu)))&0xffffu);
  // 0x5021a3: cmp ax, 0x1e
  { uint32_t a=(eax&0xffffu), b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5021a7: jbe 0x5021af
  if ((fa<=fb)) goto L_005021af;
  // 0x5021a9: mov word ptr [ebx + 0x5c], 0x1e
  W16((uint32_t)(ebx+0x5cu),0x1eu);
L_005021af:;
  // 0x5021af: mov ecx, dword ptr [ebx + 0x74]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x74u)));
  // 0x5021b2: cmp ecx, dword ptr [esp + 0xc]
  { uint32_t a=ecx, b=R32((uint32_t)(esp+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5021b6: je 0x5021d8
  if ((fa==fb)) goto L_005021d8;
  // 0x5021b8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5021ba: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5021bc: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5021c1: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x5021c5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5021c6: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5021cb: push 0x14a
  { uint32_t v=0x14au; esp-=4; W32(esp,v); }
  // 0x5021d0: call 0x46cdf0
  esp-=4; W32(esp,0x5021d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5021d5: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005021d8:;
  // 0x5021d8: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5021dc: cmp dword ptr [ebx + 0x74], eax
  { uint32_t a=R32((uint32_t)(ebx+0x74u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5021df: je 0x5022f5
  if ((fa==fb)) goto L_005022f5;
L_005021e5:;
  // 0x5021e5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5021e7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5021e8: lea ecx, [ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x5021eb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5021ec: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5021ed: call 0x4ed1b0
  esp-=4; W32(esp,0x5021f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5021f2: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5021f5: jmp 0x5022f5
  goto L_005022f5;
L_005021fa:;
  // 0x5021fa: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5021fe: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x502201: je 0x502211
  if ((fa==fb)) goto L_00502211;
  // 0x502203: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x502206: je 0x502211
  if ((fa==fb)) goto L_00502211;
  // 0x502208: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50220b: jne 0x5022f5
  if ((fa!=fb)) goto L_005022f5;
L_00502211:;
  // 0x502211: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x502214: movzx edx, word ptr [ebp + 0x20]
  edx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x502218: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x50221b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50221c: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x50221e: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x502221: call 0x500150
  esp-=4; W32(esp,0x502226u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00500150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502226: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502229: jmp 0x5022f5
  goto L_005022f5;
L_0050222e:;
  // 0x50222e: cmp word ptr [ebp + 0x20], 4
  { uint32_t a=R16((uint32_t)(ebp+0x20u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x502233: jne 0x5022f5
  if ((fa!=fb)) goto L_005022f5;
  // 0x502239: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x50223c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x50223e: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x502241: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x502243: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x502246: call 0x500150
  esp-=4; W32(esp,0x50224bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00500150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50224b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50224e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x502250: jne 0x5022f5
  if ((fr!=0)) goto L_005022f5;
  // 0x502256: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x502257: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x502258: lea eax, [ebp + 0x10]
  eax=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x50225b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50225c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50225d: call 0x4ed1b0
  esp-=4; W32(esp,0x502262u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502262: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502265: jmp 0x5022f5
  goto L_005022f5;
L_0050226a:;
  // 0x50226a: cmp dword ptr [esp + 0xc], 8
  { uint32_t a=R32((uint32_t)(esp+0xcu)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50226f: jne 0x5022f5
  if ((fa!=fb)) goto L_005022f5;
  // 0x502275: fld dword ptr [ebp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4cu))));
  // 0x502278: movzx ecx, word ptr [ebp + 0x20]
  ecx=(uint32_t)(R16((uint32_t)(ebp+0x20u)));
  // 0x50227c: fsub dword ptr [ebp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x28u))); y1=y1-v; }
  // 0x50227f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x502280: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x502282: fstp dword ptr [ebp + 0x4c]
  W32((uint32_t)(ebp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x502285: call 0x500150
  esp-=4; W32(esp,0x50228au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00500150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50228a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50228d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50228f: jne 0x5022f5
  if ((fr!=0)) goto L_005022f5;
  // 0x502291: inc word ptr [ebx + 0x5c]
  { uint32_t r=(R16((uint32_t)(ebx+0x5cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x5cu),r); }
  // 0x502295: movzx eax, word ptr [ebx + 0x5c]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x5cu)));
  // 0x502299: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x50229a: mov ecx, 3
  ecx=(uint32_t)(0x3u);
  // 0x50229f: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x50229fu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5022a1: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5022a3: jne 0x5022da
  if ((fr!=0)) goto L_005022da;
  // 0x5022a5: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x5022a7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5022a8: call 0x5d2550
  esp-=4; W32(esp,0x5022adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5022ad: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5022af: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5022b0: lea edx, [ebp + 0x10]
  edx=(uint32_t)((uint32_t)(ebp+0x10u));
  // 0x5022b3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5022b4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5022b5: call 0x4ed1b0
  esp-=4; W32(esp,0x5022bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed1b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5022ba: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5022bc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5022be: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5022c3: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5022c7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5022c8: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5022cd: push 0x14a
  { uint32_t v=0x14au; esp-=4; W32(esp,v); }
  // 0x5022d2: call 0x46cdf0
  esp-=4; W32(esp,0x5022d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5022d7: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005022da:;
  // 0x5022da: mov cx, word ptr [ebx + 0x5c]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x5cu)))&0xffffu);
  // 0x5022de: cmp cx, word ptr [ebx + 0x5e]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(ebx+0x5eu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5022e2: jb 0x5022f5
  if ((fa<fb)) goto L_005022f5;
  // 0x5022e4: inc word ptr [ebx + 0x64]
  { uint32_t r=(R16((uint32_t)(ebx+0x64u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x64u),r); }
  // 0x5022e8: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x5022ea: mov word ptr [ebx + 0x5c], 0
  W16((uint32_t)(ebx+0x5cu),0x0u);
  // 0x5022f0: call 0x500a30
  esp-=4; W32(esp,0x5022f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00500a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_005022f5:;
  // 0x5022f5: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x5022f9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5022fa: mov dword ptr [ebx + 0x74], edx
  W32((uint32_t)(ebx+0x74u),edx);
  // 0x5022fd: call 0x5d21f0
  esp-=4; W32(esp,0x502302u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d21f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502302: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502305: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x502306: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x502307: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x502308: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50230b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005026b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5026b0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5026b1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5026b2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5026b3: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5026b5: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5026b8: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5026ba: cmp word ptr [edi + 0x154], bx
  { uint32_t a=R16((uint32_t)(edi+0x154u)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5026c1: jne 0x5026ec
  if ((fa!=fb)) goto L_005026ec;
  // 0x5026c3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5026c4: call 0x473b20
  esp-=4; W32(esp,0x5026c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5026c9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5026ca: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5026cd: push 0x71d52c
  { uint32_t v=0x71d52cu; esp-=4; W32(esp,v); }
  // 0x5026d2: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5026d4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5026d5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5026d6: call 0x474260
  esp-=4; W32(esp,0x5026dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5026db: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5026de: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x5026e5: mov dword ptr [edi + 0x58], 0x14eb
  W32((uint32_t)(edi+0x58u),0x14ebu);
L_005026ec:;
  // 0x5026ec: fld dword ptr [edi + 0x7c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x7cu))));
  // 0x5026ef: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5026f5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5026f7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5026fa: jp 0x502701
  if (pf) goto L_00502701;
  // 0x5026fc: call 0x500a30
  esp-=4; W32(esp,0x502701u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00500a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_00502701:;
  // 0x502701: fld dword ptr [edi + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x70u))));
  // 0x502704: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50270a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50270c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50270f: jp 0x50272b
  if (pf) goto L_0050272b;
  // 0x502711: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x502713: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x502714: call 0x5d2550
  esp-=4; W32(esp,0x502719u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502719: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x50271b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50271c: call 0x5d2530
  esp-=4; W32(esp,0x502721u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502721: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502724: mov dword ptr [edi + 0x70], ebx
  W32((uint32_t)(edi+0x70u),ebx);
  // 0x502727: mov word ptr [edi + 0x64], bx
  W16((uint32_t)(edi+0x64u),(ebx&0xffffu));
L_0050272b:;
  // 0x50272b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50272c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50272d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50272e: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x502730: call 0x4ff7d0
  esp-=4; W32(esp,0x502735u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502735: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502738: lea edi, [esi + 0x60]
  edi=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x50273b: call 0x4ff0f0
  esp-=4; W32(esp,0x502740u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502740: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x502741: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x502742: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x502743: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00502814(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x502814: or al, 0x57
  { uint32_t r=(eax&0xffu)|0x57u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x502816: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x50281a: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x50281e: call 0x4752a0
  esp-=4; W32(esp,0x502823u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502823: movzx ecx, ax
  ecx=(uint32_t)((eax&0xffffu));
  // 0x502826: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x50282a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50282d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50282f: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x502833: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x502834: mov esi, 0xbbb5e0
  esi=(uint32_t)(0xbbb5e0u);
  // 0x502839: fdivr dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=v/y1; }
  // 0x50283d: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x502841: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x502847: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x50284b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x50284e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x502850: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x502852: call 0x4ff1a0
  esp-=4; W32(esp,0x502857u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff1a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502857: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x502858: call 0x4acc00
  esp-=4; W32(esp,0x50285du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50285d: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x502861: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x502862: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x502864: call 0x4ff930
  esp-=4; W32(esp,0x502869u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502869: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50286c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50286d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50286e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502871: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005029b0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_005029b0;
L_005002b0:;
  // 0x5002b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5002b1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5002b2: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5002b4: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x5002bb: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5002be: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5002c1: je 0x5002f3
  if ((fa==fb)) goto L_005002f3;
  // 0x5002c3: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5002c4: je 0x50030b
  if (zf) goto L_0050030b;
  // 0x5002c6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5002c7: jne 0x500357
  if (!zf) goto L_00500357;
  // 0x5002cd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5002ce: call 0x475250
  esp-=4; W32(esp,0x5002d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5002d3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5002d6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5002d8: je 0x500357
  if ((fr==0)) goto L_00500357;
  // 0x5002da: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5002dc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5002dd: call 0x5d2550
  esp-=4; W32(esp,0x5002e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5002e2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5002e5: call 0x4ff710
  esp-=4; W32(esp,0x5002eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5002ea: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5002eb: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5002ed: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5002ee: jmp 0x4ff8d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff8d0(c); return;
L_005002f3:;
  // 0x5002f3: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x5002fd: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x500304: mov dword ptr [edi + 0x48], 0x3f800000
  W32((uint32_t)(edi+0x48u),0x3f800000u);
L_0050030b:;
  // 0x50030b: call 0x60d8e0
  esp-=4; W32(esp,0x500310u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x500310: fsubr dword ptr [edi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x48u))); y1=v-y1; }
  // 0x500313: fst dword ptr [edi + 0x48]
  W32((uint32_t)(edi+0x48u), rt_u32f((float)y1));
  // 0x500316: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50031c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50031e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x500321: jp 0x500357
  if (pf) goto L_00500357;
  // 0x500323: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x500326: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500327: call 0x473b20
  esp-=4; W32(esp,0x50032cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50032c: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x50032f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500330: push 0x71d5ec
  { uint32_t v=0x71d5ecu; esp-=4; W32(esp,v); }
  // 0x500335: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x500337: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500339: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50033a: call 0x474260
  esp-=4; W32(esp,0x50033fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50033f: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500342: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x500349: mov dword ptr [edi + 0x58], 0x14fb
  W32((uint32_t)(edi+0x58u),0x14fbu);
  // 0x500350: mov dword ptr [edi + 0x48], 0
  W32((uint32_t)(edi+0x48u),0x0u);
L_00500357:;
  // 0x500357: call 0x4ff710
  esp-=4; W32(esp,0x50035cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50035c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50035d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x50035f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x500360: jmp 0x4ff8d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff8d0(c); return;
L_00500ad0:;
  // 0x500ad0: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500ad3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500ad4: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x500ad6: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x500add: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x500ae0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500ae1: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x500ae4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x500ae5: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x500aed: ja 0x500cd6
  if ((fa>fb)) goto L_00500cd6;
  // 0x500af3: jmp dword ptr [eax*4 + 0x500cf8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x500cf8u)); switch (t) { case 0x500afau: goto L_00500afa; case 0x500b58u: goto L_00500b58; case 0x500bb8u: goto L_00500bb8; case 0x500c3au: goto L_00500c3a; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00500afa:;
  // 0x500afa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500afb: call 0x473b20
  esp-=4; W32(esp,0x500b00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500b00: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500b01: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x500b04: push 0x71d568
  { uint32_t v=0x71d568u; esp-=4; W32(esp,v); }
  // 0x500b09: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x500b0b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500b0d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500b0e: call 0x474260
  esp-=4; W32(esp,0x500b13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500b13: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x500b15: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500b16: mov dword ptr [ebx + 0x58], 0x14f0
  W32((uint32_t)(ebx+0x58u),0x14f0u);
  // 0x500b1d: call 0x5d2530
  esp-=4; W32(esp,0x500b22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500b22: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500b23: call 0x4b5eb0
  esp-=4; W32(esp,0x500b28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500b28: lea edi, [esp + 0x38]
  edi=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x500b2c: call 0x4ff0f0
  esp-=4; W32(esp,0x500b31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500b31: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500b33: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500b35: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x500b3a: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x500b3e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x500b3f: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x500b44: push 0x14c
  { uint32_t v=0x14cu; esp-=4; W32(esp,v); }
  // 0x500b49: call 0x46cdf0
  esp-=4; W32(esp,0x500b4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500b4e: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500b51: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_00500b58:;
  // 0x500b58: call 0x4ffc70
  esp-=4; W32(esp,0x500b5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffc70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500b5d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500b5e: call 0x4752b0
  esp-=4; W32(esp,0x500b63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500b63: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x500b66: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500b69: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x500b6c: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x500b70: jl 0x500b9f
  if (((int32_t)fa<(int32_t)fb)) goto L_00500b9f;
  // 0x500b72: add eax, -3
  { uint32_t a=eax, b=0xfffffffdu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x500b75: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x500b7c: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x500b80: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x500b84: fmul dword ptr [0x694bd0]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bd0u))); y1=y1*v; }
  // 0x500b8a: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x500b90: fsub dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1-v; }
  // 0x500b96: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x500b9a: jmp 0x500cd6
  goto L_00500cd6;
L_00500b9f:;
  // 0x500b9f: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x500ba3: fmul dword ptr [0x690660]
  { double v=(double)rt_f32(R32((uint32_t)(0x690660u))); y1=y1*v; }
  // 0x500ba9: fmul dword ptr [0x68ef78]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef78u))); y1=y1*v; }
  // 0x500baf: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x500bb3: jmp 0x500cd6
  goto L_00500cd6;
L_00500bb8:;
  // 0x500bb8: call 0x4ffc70
  esp-=4; W32(esp,0x500bbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffc70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500bbd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500bbe: call 0x4752b0
  esp-=4; W32(esp,0x500bc3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500bc3: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x500bc6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500bc9: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x500bcc: jl 0x500c14
  if (((int32_t)fa<(int32_t)fb)) goto L_00500c14;
  // 0x500bce: add eax, -0xc
  { uint32_t a=eax, b=0xfffffff4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x500bd1: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x500bd5: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x500bd9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500bda: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x500bde: call 0x4752a0
  esp-=4; W32(esp,0x500be3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500be3: movzx edx, ax
  edx=(uint32_t)((eax&0xffffu));
  // 0x500be6: sub edx, 0xc
  { uint32_t a=edx, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x500be9: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x500bed: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500bf0: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x500bf7: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x500bfb: fdivr dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=v/y1; }
  // 0x500bff: fmul dword ptr [0x68f250]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f250u))); y1=y1*v; }
  // 0x500c05: fsubr dword ptr [0x68f250]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f250u))); y1=v-y1; }
  // 0x500c0b: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x500c0f: jmp 0x500cd6
  goto L_00500cd6;
L_00500c14:;
  // 0x500c14: add eax, -3
  { uint32_t a=eax, b=0xfffffffdu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x500c17: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x500c1b: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x500c1f: fmul dword ptr [0x694bd0]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bd0u))); y1=y1*v; }
  // 0x500c25: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x500c2b: fsub dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1-v; }
  // 0x500c31: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x500c35: jmp 0x500cd6
  goto L_00500cd6;
L_00500c3a:;
  // 0x500c3a: call 0x4ffc70
  esp-=4; W32(esp,0x500c3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffc70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500c3f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500c40: call 0x4752b0
  esp-=4; W32(esp,0x500c45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500c45: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x500c48: add eax, -0xc
  { uint32_t a=eax, b=0xfffffff4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x500c4b: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x500c4f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500c50: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x500c54: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x500c58: call 0x4752a0
  esp-=4; W32(esp,0x500c5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500c5d: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x500c60: sub eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x500c63: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x500c67: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500c68: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x500c6c: fdivr dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=v/y1; }
  // 0x500c70: fmul dword ptr [0x68f250]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f250u))); y1=y1*v; }
  // 0x500c76: fsubr dword ptr [0x68f250]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f250u))); y1=v-y1; }
  // 0x500c7c: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x500c80: call 0x475250
  esp-=4; W32(esp,0x500c85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500c85: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500c88: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x500c8a: je 0x500cd6
  if ((fr==0)) goto L_00500cd6;
  // 0x500c8c: cmp word ptr [ebx + 0x64], 1
  { uint32_t a=R16((uint32_t)(ebx+0x64u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x500c91: jb 0x500cb2
  if ((fa<fb)) goto L_00500cb2;
  // 0x500c93: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x500c95: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500c96: call 0x5d2550
  esp-=4; W32(esp,0x500c9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500c9b: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x500c9d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500c9e: call 0x5d2530
  esp-=4; W32(esp,0x500ca3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500ca3: mov dword ptr [ebx + 0x70], 0
  W32((uint32_t)(ebx+0x70u),0x0u);
  // 0x500caa: mov word ptr [ebx + 0x64], 0
  W16((uint32_t)(ebx+0x64u),0x0u);
  // 0x500cb0: jmp 0x500ccb
  goto L_00500ccb;
L_00500cb2:;
  // 0x500cb2: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x500cb4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500cb5: call 0x5d2550
  esp-=4; W32(esp,0x500cbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500cba: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x500cbc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500cbd: call 0x5d2530
  esp-=4; W32(esp,0x500cc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500cc2: mov ecx, dword ptr [ebx + 0x80]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x80u)));
  // 0x500cc8: mov dword ptr [ebx + 0x7c], ecx
  W32((uint32_t)(ebx+0x7cu),ecx);
L_00500ccb:;
  // 0x500ccb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500cce: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
L_00500cd6:;
  // 0x500cd6: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x500cda: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500cdc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500cde: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x500cdf: call 0x4ff7d0
  esp-=4; W32(esp,0x500ce4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500ce4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500ce7: lea edi, [esi + 0x60]
  edi=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x500cea: call 0x4ff0f0
  esp-=4; W32(esp,0x500cefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500cef: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x500cf0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x500cf1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x500cf2: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500cf5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00500d10:;
  // 0x500d10: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500d13: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500d14: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x500d16: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x500d1d: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x500d20: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500d21: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x500d24: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x500d25: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x500d2d: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x500d35: ja 0x500f3e
  if ((fa>fb)) goto L_00500f3e;
  // 0x500d3b: jmp dword ptr [eax*4 + 0x500f64]
  { uint32_t t=R32((uint32_t)(eax*4u+0x500f64u)); switch (t) { case 0x500d42u: goto L_00500d42; case 0x500da0u: goto L_00500da0; case 0x500e02u: goto L_00500e02; case 0x500e90u: goto L_00500e90; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00500d42:;
  // 0x500d42: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500d43: call 0x473b20
  esp-=4; W32(esp,0x500d48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500d48: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500d49: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x500d4c: push 0x71d574
  { uint32_t v=0x71d574u; esp-=4; W32(esp,v); }
  // 0x500d51: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x500d53: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500d55: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500d56: call 0x474260
  esp-=4; W32(esp,0x500d5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500d5b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x500d5d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500d5e: mov dword ptr [ebx + 0x58], 0x14f1
  W32((uint32_t)(ebx+0x58u),0x14f1u);
  // 0x500d65: call 0x5d2530
  esp-=4; W32(esp,0x500d6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500d6a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500d6b: call 0x4b5eb0
  esp-=4; W32(esp,0x500d70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500d70: lea edi, [esp + 0x3c]
  edi=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x500d74: call 0x4ff0f0
  esp-=4; W32(esp,0x500d79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500d79: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500d7b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500d7d: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x500d82: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x500d86: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x500d87: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x500d8c: push 0x14c
  { uint32_t v=0x14cu; esp-=4; W32(esp,v); }
  // 0x500d91: call 0x46cdf0
  esp-=4; W32(esp,0x500d96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500d96: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500d99: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_00500da0:;
  // 0x500da0: call 0x4ffcc0
  esp-=4; W32(esp,0x500da5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffcc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500da5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500da6: call 0x4752b0
  esp-=4; W32(esp,0x500dabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500dab: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x500dae: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500db1: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x500db4: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x500db8: jl 0x500de9
  if (((int32_t)fa<(int32_t)fb)) goto L_00500de9;
  // 0x500dba: add eax, -4
  { uint32_t a=eax, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x500dbd: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x500dc4: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x500dc8: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x500dcc: mov dword ptr [esp + 0xc], 0xc3c80000
  W32((uint32_t)(esp+0xcu),0xc3c80000u);
  // 0x500dd4: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x500dda: fmul dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); y1=y1*v; }
  // 0x500de0: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x500de4: jmp 0x500f3e
  goto L_00500f3e;
L_00500de9:;
  // 0x500de9: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x500ded: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x500df3: fmul dword ptr [0x6906ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906acu))); y1=y1*v; }
  // 0x500df9: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x500dfd: jmp 0x500f36
  goto L_00500f36;
L_00500e02:;
  // 0x500e02: call 0x4ffcc0
  esp-=4; W32(esp,0x500e07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffcc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500e07: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500e08: call 0x4752b0
  esp-=4; W32(esp,0x500e0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500e0d: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x500e10: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500e13: cmp edi, 6
  { uint32_t a=edi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x500e16: jl 0x500e68
  if (((int32_t)fa<(int32_t)fb)) goto L_00500e68;
  // 0x500e18: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500e19: call 0x4752a0
  esp-=4; W32(esp,0x500e1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500e1e: add edi, -6
  { uint32_t a=edi, b=0xfffffffau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x500e21: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x500e24: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x500e28: add eax, -6
  { uint32_t a=eax, b=0xfffffffau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x500e2b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500e2e: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x500e32: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x500e39: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x500e3d: fidiv dword ptr [esp + 0x14]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x14u)); y1=y1/v; }
  // 0x500e41: fld dword ptr [0x691ed0]
  y2=((double)rt_f32(R32((uint32_t)(0x691ed0u))));
  // 0x500e47: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x500e49: fsubr dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); y2=v-y2; }
  // 0x500e4f: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x500e53: fmul dword ptr [0x6906ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906acu))); y1=y1*v; }
  // 0x500e59: fsubr dword ptr [0x6906ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906acu))); y1=v-y1; }
  // 0x500e5f: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x500e63: jmp 0x500f3e
  goto L_00500f3e;
L_00500e68:;
  // 0x500e68: add edi, -4
  { uint32_t a=edi, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x500e6b: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x500e6f: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x500e73: mov dword ptr [esp + 0xc], 0xc3c80000
  W32((uint32_t)(esp+0xcu),0xc3c80000u);
  // 0x500e7b: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x500e81: fmul dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); y1=y1*v; }
  // 0x500e87: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x500e8b: jmp 0x500f3e
  goto L_00500f3e;
L_00500e90:;
  // 0x500e90: call 0x4ffcc0
  esp-=4; W32(esp,0x500e95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffcc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500e95: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500e96: call 0x4752b0
  esp-=4; W32(esp,0x500e9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500e9b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500e9c: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x500e9f: call 0x4752a0
  esp-=4; W32(esp,0x500ea4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500ea4: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x500ea7: add edi, -6
  { uint32_t a=edi, b=0xfffffffau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x500eaa: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x500eae: add eax, -6
  { uint32_t a=eax, b=0xfffffffau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x500eb1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500eb2: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x500eb6: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x500eba: fidiv dword ptr [esp + 0x20]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x20u)); y1=y1/v; }
  // 0x500ebe: fld dword ptr [0x691ed0]
  y2=((double)rt_f32(R32((uint32_t)(0x691ed0u))));
  // 0x500ec4: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x500ec6: fsubr dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); y2=v-y2; }
  // 0x500ecc: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y2)); (void)0;
  // 0x500ed0: fmul dword ptr [0x6906ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906acu))); y1=y1*v; }
  // 0x500ed6: fsubr dword ptr [0x6906ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906acu))); y1=v-y1; }
  // 0x500edc: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x500ee0: call 0x475250
  esp-=4; W32(esp,0x500ee5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500ee5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500ee8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x500eea: je 0x500f3e
  if ((fr==0)) goto L_00500f3e;
  // 0x500eec: cmp word ptr [ebx + 0x64], 1
  { uint32_t a=R16((uint32_t)(ebx+0x64u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x500ef1: jb 0x500f12
  if ((fa<fb)) goto L_00500f12;
  // 0x500ef3: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x500ef5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500ef6: call 0x5d2550
  esp-=4; W32(esp,0x500efbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500efb: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x500efd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500efe: call 0x5d2530
  esp-=4; W32(esp,0x500f03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500f03: mov dword ptr [ebx + 0x70], 0
  W32((uint32_t)(ebx+0x70u),0x0u);
  // 0x500f0a: mov word ptr [ebx + 0x64], 0
  W16((uint32_t)(ebx+0x64u),0x0u);
  // 0x500f10: jmp 0x500f2b
  goto L_00500f2b;
L_00500f12:;
  // 0x500f12: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x500f14: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500f15: call 0x5d2550
  esp-=4; W32(esp,0x500f1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500f1a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x500f1c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500f1d: call 0x5d2530
  esp-=4; W32(esp,0x500f22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500f22: mov edx, dword ptr [ebx + 0x80]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x80u)));
  // 0x500f28: mov dword ptr [ebx + 0x7c], edx
  W32((uint32_t)(ebx+0x7cu),edx);
L_00500f2b:;
  // 0x500f2b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500f2e: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
L_00500f36:;
  // 0x500f36: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
L_00500f3e:;
  // 0x500f3e: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x500f42: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x500f46: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500f48: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500f49: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x500f4a: call 0x4ff7d0
  esp-=4; W32(esp,0x500f4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500f4f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500f52: lea edi, [esi + 0x60]
  edi=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x500f55: call 0x4ff0f0
  esp-=4; W32(esp,0x500f5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500f5a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x500f5b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x500f5c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x500f5d: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500f60: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00500f80:;
  // 0x500f80: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500f83: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500f84: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x500f86: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x500f8d: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x500f90: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500f91: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x500f94: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x500f95: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x500f9d: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x500fa5: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x500fad: ja 0x501291
  if ((fa>fb)) goto L_00501291;
  // 0x500fb3: jmp dword ptr [eax*4 + 0x5012b8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5012b8u)); switch (t) { case 0x500fbau: goto L_00500fba; case 0x500ffau: goto L_00500ffa; case 0x50105fu: goto L_0050105f; case 0x5010b8u: goto L_005010b8; case 0x50112cu: goto L_0050112c; case 0x5011dcu: goto L_005011dc; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00500fba:;
  // 0x500fba: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500fbb: call 0x473b20
  esp-=4; W32(esp,0x500fc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500fc0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500fc1: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x500fc4: push 0x71d580
  { uint32_t v=0x71d580u; esp-=4; W32(esp,v); }
  // 0x500fc9: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x500fcb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500fcd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500fce: call 0x474260
  esp-=4; W32(esp,0x500fd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500fd3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x500fd5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500fd6: mov dword ptr [ebx + 0x58], 0x14f2
  W32((uint32_t)(ebx+0x58u),0x14f2u);
  // 0x500fdd: call 0x5d2530
  esp-=4; W32(esp,0x500fe2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500fe2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500fe3: call 0x4b5eb0
  esp-=4; W32(esp,0x500fe8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500fe8: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500feb: lea edi, [ebx + 0x38]
  edi=(uint32_t)((uint32_t)(ebx+0x38u));
  // 0x500fee: call 0x4ff0f0
  esp-=4; W32(esp,0x500ff3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500ff3: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_00500ffa:;
  // 0x500ffa: call 0x4ffd10
  esp-=4; W32(esp,0x500fffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffd10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500fff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501000: call 0x4752b0
  esp-=4; W32(esp,0x501005u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501005: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x501008: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50100b: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50100e: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x501012: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x50101a: jl 0x50103e
  if (((int32_t)fa<(int32_t)fb)) goto L_0050103e;
  // 0x50101c: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x501020: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x501027: mov dword ptr [esp + 0xc], 0x3f800000
  W32((uint32_t)(esp+0xcu),0x3f800000u);
  // 0x50102f: fmul dword ptr [0x694bd8]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bd8u))); y1=y1*v; }
  // 0x501035: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x501039: jmp 0x501291
  goto L_00501291;
L_0050103e:;
  // 0x50103e: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x501042: fmul dword ptr [0x690660]
  { double v=(double)rt_f32(R32((uint32_t)(0x690660u))); y1=y1*v; }
  // 0x501048: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x50104c: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x501050: fmul dword ptr [0x694bd8]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bd8u))); y1=y1*v; }
  // 0x501056: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x50105a: jmp 0x501291
  goto L_00501291;
L_0050105f:;
  // 0x50105f: call 0x4ffd10
  esp-=4; W32(esp,0x501064u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffd10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501064: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501065: call 0x4752b0
  esp-=4; W32(esp,0x50106au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50106a: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x50106d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501070: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501073: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x501077: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x50107f: jl 0x50109d
  if (((int32_t)fa<(int32_t)fb)) goto L_0050109d;
  // 0x501081: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x501088: mov dword ptr [esp + 0x10], 0xc3e10000
  W32((uint32_t)(esp+0x10u),0xc3e10000u);
  // 0x501090: mov dword ptr [esp + 0xc], 0x3f800000
  W32((uint32_t)(esp+0xcu),0x3f800000u);
  // 0x501098: jmp 0x501291
  goto L_00501291;
L_0050109d:;
  // 0x50109d: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5010a1: mov dword ptr [esp + 0xc], 0x3f800000
  W32((uint32_t)(esp+0xcu),0x3f800000u);
  // 0x5010a9: fmul dword ptr [0x694bd8]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bd8u))); y1=y1*v; }
  // 0x5010af: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5010b3: jmp 0x501291
  goto L_00501291;
L_005010b8:;
  // 0x5010b8: call 0x4ffd10
  esp-=4; W32(esp,0x5010bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffd10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5010bd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5010be: call 0x4752b0
  esp-=4; W32(esp,0x5010c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5010c3: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x5010c6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5010c9: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5010cc: jl 0x501117
  if (((int32_t)fa<(int32_t)fb)) goto L_00501117;
  // 0x5010ce: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x5010d3: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5010d5: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x5010dc: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5010e0: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5010e4: fmul dword ptr [0x694bd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bd4u))); y1=y1*v; }
  // 0x5010ea: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x5010ee: fmul dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); y1=y1*v; }
  // 0x5010f4: fsubr dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); y1=v-y1; }
  // 0x5010fa: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5010fe: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x501102: fmul dword ptr [0x68ed18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed18u))); y1=y1*v; }
  // 0x501108: fsubr dword ptr [0x68ed74]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed74u))); y1=v-y1; }
  // 0x50110e: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x501112: jmp 0x501291
  goto L_00501291;
L_00501117:;
  // 0x501117: mov dword ptr [esp + 0x10], 0xc3e10000
  W32((uint32_t)(esp+0x10u),0xc3e10000u);
  // 0x50111f: mov dword ptr [esp + 0xc], 0x3f800000
  W32((uint32_t)(esp+0xcu),0x3f800000u);
  // 0x501127: jmp 0x501289
  goto L_00501289;
L_0050112c:;
  // 0x50112c: call 0x4ffd10
  esp-=4; W32(esp,0x501131u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffd10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501131: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501132: call 0x4752b0
  esp-=4; W32(esp,0x501137u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501137: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x50113a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50113d: cmp edi, 0x11
  { uint32_t a=edi, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501140: jl 0x50119a
  if (((int32_t)fa<(int32_t)fb)) goto L_0050119a;
  // 0x501142: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501143: call 0x4752a0
  esp-=4; W32(esp,0x501148u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501148: add edi, -0x11
  { uint32_t a=edi, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x50114b: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x50114e: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x501152: add eax, -0x11
  { uint32_t a=eax, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x501155: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501158: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x50115c: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x501163: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x501167: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x50116f: fidiv dword ptr [esp + 0x18]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x18u)); y1=y1/v; }
  // 0x501173: fld dword ptr [0x691ed0]
  y2=((double)rt_f32(R32((uint32_t)(0x691ed0u))));
  // 0x501179: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x50117b: fsubr dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); y2=v-y2; }
  // 0x501181: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x501185: fmul dword ptr [0x68ed74]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed74u))); y1=y1*v; }
  // 0x50118b: fsubr dword ptr [0x68ed74]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed74u))); y1=v-y1; }
  // 0x501191: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x501195: jmp 0x501291
  goto L_00501291;
L_0050119a:;
  // 0x50119a: mov edx, 0x11
  edx=(uint32_t)(0x11u);
  // 0x50119f: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5011a1: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5011a5: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5011a9: fmul dword ptr [0x694bd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bd4u))); y1=y1*v; }
  // 0x5011af: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x5011b3: fmul dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); y1=y1*v; }
  // 0x5011b9: fsubr dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); y1=v-y1; }
  // 0x5011bf: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5011c3: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5011c7: fmul dword ptr [0x68ed18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed18u))); y1=y1*v; }
  // 0x5011cd: fsubr dword ptr [0x68ed74]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed74u))); y1=v-y1; }
  // 0x5011d3: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5011d7: jmp 0x501291
  goto L_00501291;
L_005011dc:;
  // 0x5011dc: call 0x4ffd10
  esp-=4; W32(esp,0x5011e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffd10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5011e1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5011e2: call 0x4752b0
  esp-=4; W32(esp,0x5011e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5011e7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5011e8: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x5011eb: call 0x4752a0
  esp-=4; W32(esp,0x5011f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5011f0: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x5011f3: add edi, -0x11
  { uint32_t a=edi, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5011f6: mov dword ptr [esp + 0x20], edi
  W32((uint32_t)(esp+0x20u),edi);
  // 0x5011fa: add eax, -0x11
  { uint32_t a=eax, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5011fd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5011fe: fild dword ptr [esp + 0x24]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x24u)));
  // 0x501202: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x501206: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x50120e: fidiv dword ptr [esp + 0x24]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x24u)); y1=y1/v; }
  // 0x501212: fld dword ptr [0x691ed0]
  y2=((double)rt_f32(R32((uint32_t)(0x691ed0u))));
  // 0x501218: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x50121a: fsubr dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); y2=v-y2; }
  // 0x501220: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x501224: fmul dword ptr [0x68ed74]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed74u))); y1=y1*v; }
  // 0x50122a: fsubr dword ptr [0x68ed74]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed74u))); y1=v-y1; }
  // 0x501230: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x501234: call 0x475250
  esp-=4; W32(esp,0x501239u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501239: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50123c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50123e: je 0x501291
  if ((fr==0)) goto L_00501291;
  // 0x501240: cmp word ptr [ebx + 0x64], 1
  { uint32_t a=R16((uint32_t)(ebx+0x64u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501245: jb 0x501265
  if ((fa<fb)) goto L_00501265;
  // 0x501247: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x501249: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50124a: call 0x5d2550
  esp-=4; W32(esp,0x50124fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50124f: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x501251: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501252: call 0x5d2530
  esp-=4; W32(esp,0x501257u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501257: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50125a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50125c: mov dword ptr [ebx + 0x70], eax
  W32((uint32_t)(ebx+0x70u),eax);
  // 0x50125f: mov word ptr [ebx + 0x64], ax
  W16((uint32_t)(ebx+0x64u),(eax&0xffffu));
  // 0x501263: jmp 0x501281
  goto L_00501281;
L_00501265:;
  // 0x501265: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x501267: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501268: call 0x5d2550
  esp-=4; W32(esp,0x50126du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50126d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50126f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501270: call 0x5d2530
  esp-=4; W32(esp,0x501275u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501275: mov eax, dword ptr [ebx + 0x80]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x80u)));
  // 0x50127b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50127e: mov dword ptr [ebx + 0x7c], eax
  W32((uint32_t)(ebx+0x7cu),eax);
L_00501281:;
  // 0x501281: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
L_00501289:;
  // 0x501289: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
L_00501291:;
  // 0x501291: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x501295: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x501299: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x50129d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50129e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50129f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5012a0: call 0x4ff7d0
  esp-=4; W32(esp,0x5012a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5012a5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5012a8: lea edi, [esi + 0x60]
  edi=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x5012ab: call 0x4ff0f0
  esp-=4; W32(esp,0x5012b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5012b0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5012b1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5012b2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5012b3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5012b6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005012d0:;
  // 0x5012d0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5012d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5012d4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5012d5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5012d6: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5012d8: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x5012df: mov ebp, dword ptr [esi + 4]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5012e2: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5012e4: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5012e6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5012e7: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5012ef: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x5012f7: je 0x5013f5
  if ((fa==fb)) goto L_005013f5;
  // 0x5012fd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5012fe: je 0x50142c
  if (zf) goto L_0050142c;
  // 0x501304: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x501305: jne 0x50148d
  if (!zf) goto L_0050148d;
  // 0x50130b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50130c: call 0x4752b0
  esp-=4; W32(esp,0x501311u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501311: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x501312: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x501315: call 0x4752a0
  esp-=4; W32(esp,0x50131au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50131a: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x50131d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x50131f: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x501321: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x501325: add eax, -0x16
  { uint32_t a=eax, b=0xffffffeau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x501328: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x501329: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x50132d: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x501331: fidiv dword ptr [esp + 0x20]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x20u)); y1=y1/v; }
  // 0x501335: fld dword ptr [0x68ed98]
  y2=((double)rt_f32(R32((uint32_t)(0x68ed98u))));
  // 0x50133b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x50133d: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x501341: fmul dword ptr [0x6906d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906d8u))); y1=y1*v; }
  // 0x501347: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x50134b: call 0x475250
  esp-=4; W32(esp,0x501350u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501350: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501353: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x501355: je 0x50148d
  if ((fr==0)) goto L_0050148d;
  // 0x50135b: cmp word ptr [esi + 0xcc], bx
  { uint32_t a=R16((uint32_t)(esi+0xccu)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501362: jne 0x50139d
  if ((fa!=fb)) goto L_0050139d;
  // 0x501364: call 0x60bc10
  esp-=4; W32(esp,0x501369u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x501369: fcomp dword ptr [esi + 0xc8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xc8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50136f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x501371: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x501374: jp 0x50139d
  if (pf) goto L_0050139d;
  // 0x501376: call 0x60bc50
  esp-=4; W32(esp,0x50137bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50137b: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50137e: je 0x501384
  if ((fr==0)) goto L_00501384;
  // 0x501380: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x501382: jmp 0x501386
  goto L_00501386;
L_00501384:;
  // 0x501384: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
L_00501386:;
  // 0x501386: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501387: call 0x5d2550
  esp-=4; W32(esp,0x50138cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50138c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50138f: mov word ptr [esi + 0xcc], 1
  W16((uint32_t)(esi+0xccu),0x1u);
  // 0x501398: jmp 0x50148d
  goto L_0050148d;
L_0050139d:;
  // 0x50139d: cmp word ptr [esi + 0x64], 1
  { uint32_t a=R16((uint32_t)(esi+0x64u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5013a2: jb 0x5013bd
  if ((fa<fb)) goto L_005013bd;
  // 0x5013a4: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5013a6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5013a7: call 0x5d2550
  esp-=4; W32(esp,0x5013acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5013ac: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5013ae: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5013af: call 0x5d2530
  esp-=4; W32(esp,0x5013b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5013b4: mov dword ptr [esi + 0x70], ebx
  W32((uint32_t)(esi+0x70u),ebx);
  // 0x5013b7: mov word ptr [esi + 0x64], bx
  W16((uint32_t)(esi+0x64u),(ebx&0xffffu));
  // 0x5013bb: jmp 0x5013d6
  goto L_005013d6;
L_005013bd:;
  // 0x5013bd: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5013bf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5013c0: call 0x5d2550
  esp-=4; W32(esp,0x5013c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5013c5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5013c7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5013c8: call 0x5d2530
  esp-=4; W32(esp,0x5013cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5013cd: mov edx, dword ptr [esi + 0x80]
  edx=(uint32_t)(R32((uint32_t)(esi+0x80u)));
  // 0x5013d3: mov dword ptr [esi + 0x7c], edx
  W32((uint32_t)(esi+0x7cu),edx);
L_005013d6:;
  // 0x5013d6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5013d9: mov word ptr [esi + 0xcc], bx
  W16((uint32_t)(esi+0xccu),(ebx&0xffffu));
  // 0x5013e0: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5013e8: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x5013f0: jmp 0x50148d
  goto L_0050148d;
L_005013f5:;
  // 0x5013f5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5013f6: call 0x473b20
  esp-=4; W32(esp,0x5013fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5013fb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5013fc: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5013ff: push 0x71d58c
  { uint32_t v=0x71d58cu; esp-=4; W32(esp,v); }
  // 0x501404: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x501406: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501407: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501408: call 0x474260
  esp-=4; W32(esp,0x50140du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50140d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x50140f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501410: mov dword ptr [esi + 0x58], 0x14f3
  W32((uint32_t)(esi+0x58u),0x14f3u);
  // 0x501417: call 0x5d2530
  esp-=4; W32(esp,0x50141cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50141c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50141d: call 0x4ffb00
  esp-=4; W32(esp,0x501422u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501422: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501425: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0050142c:;
  // 0x50142c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50142d: call 0x4752b0
  esp-=4; W32(esp,0x501432u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501432: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x501435: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501438: cmp edi, 0x16
  { uint32_t a=edi, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50143b: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x50143f: jl 0x50146d
  if (((int32_t)fa<(int32_t)fb)) goto L_0050146d;
  // 0x501441: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x501442: call 0x4752a0
  esp-=4; W32(esp,0x501447u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501447: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x50144a: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x50144c: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x50144e: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x501452: add eax, -0x16
  { uint32_t a=eax, b=0xffffffeau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x501455: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501458: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x50145c: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x501463: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x501467: fidiv dword ptr [esp + 0x14]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x14u)); y1=y1/v; }
  // 0x50146b: jmp 0x501477
  goto L_00501477;
L_0050146d:;
  // 0x50146d: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x501471: fmul dword ptr [0x694bdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bdcu))); y1=y1*v; }
L_00501477:;
  // 0x501477: fld dword ptr [0x68ed98]
  y2=((double)rt_f32(R32((uint32_t)(0x68ed98u))));
  // 0x50147d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x50147f: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x501483: fmul dword ptr [0x6906d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906d8u))); y1=y1*v; }
  // 0x501489: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
L_0050148d:;
  // 0x50148d: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x501491: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x501495: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501496: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x501497: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501498: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x50149a: call 0x4ff7d0
  esp-=4; W32(esp,0x50149fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50149f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5014a2: lea edi, [ebp + 0x60]
  edi=(uint32_t)((uint32_t)(ebp+0x60u));
  // 0x5014a5: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x5014a7: call 0x4ff0f0
  esp-=4; W32(esp,0x5014acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5014ac: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5014ad: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5014ae: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5014af: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5014b0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5014b3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005014c0:;
  // 0x5014c0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5014c3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5014c4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5014c5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5014c6: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5014c8: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x5014cf: mov ebp, dword ptr [esi + 4]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5014d2: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5014d4: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5014d6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5014d7: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5014df: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x5014e7: je 0x5015e5
  if ((fa==fb)) goto L_005015e5;
  // 0x5014ed: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5014ee: je 0x50161d
  if (zf) goto L_0050161d;
  // 0x5014f4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5014f5: jne 0x50167e
  if (!zf) goto L_0050167e;
  // 0x5014fb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5014fc: call 0x4752b0
  esp-=4; W32(esp,0x501501u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501501: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x501502: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x501505: call 0x4752a0
  esp-=4; W32(esp,0x50150au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50150a: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x50150d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x50150f: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x501511: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x501515: add eax, -7
  { uint32_t a=eax, b=0xfffffff9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x501518: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x501519: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x50151d: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x501521: fidiv dword ptr [esp + 0x20]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x20u)); y1=y1/v; }
  // 0x501525: fld dword ptr [0x6906e8]
  y2=((double)rt_f32(R32((uint32_t)(0x6906e8u))));
  // 0x50152b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x50152d: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x501531: fmul dword ptr [0x694be0]
  { double v=(double)rt_f32(R32((uint32_t)(0x694be0u))); y1=y1*v; }
  // 0x501537: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x50153b: call 0x475250
  esp-=4; W32(esp,0x501540u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501540: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501543: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x501545: je 0x50167e
  if ((fr==0)) goto L_0050167e;
  // 0x50154b: cmp word ptr [esi + 0xcc], bx
  { uint32_t a=R16((uint32_t)(esi+0xccu)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501552: jne 0x50158d
  if ((fa!=fb)) goto L_0050158d;
  // 0x501554: call 0x60bc10
  esp-=4; W32(esp,0x501559u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x501559: fcomp dword ptr [esi + 0xc8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xc8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50155f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x501561: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x501564: jp 0x50158d
  if (pf) goto L_0050158d;
  // 0x501566: call 0x60bc50
  esp-=4; W32(esp,0x50156bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50156b: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50156e: je 0x501574
  if ((fr==0)) goto L_00501574;
  // 0x501570: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x501572: jmp 0x501576
  goto L_00501576;
L_00501574:;
  // 0x501574: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
L_00501576:;
  // 0x501576: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501577: call 0x5d2550
  esp-=4; W32(esp,0x50157cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50157c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50157f: mov word ptr [esi + 0xcc], 1
  W16((uint32_t)(esi+0xccu),0x1u);
  // 0x501588: jmp 0x50167e
  goto L_0050167e;
L_0050158d:;
  // 0x50158d: cmp word ptr [esi + 0x64], 1
  { uint32_t a=R16((uint32_t)(esi+0x64u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501592: jb 0x5015ad
  if ((fa<fb)) goto L_005015ad;
  // 0x501594: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x501596: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501597: call 0x5d2550
  esp-=4; W32(esp,0x50159cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50159c: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x50159e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50159f: call 0x5d2530
  esp-=4; W32(esp,0x5015a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5015a4: mov dword ptr [esi + 0x70], ebx
  W32((uint32_t)(esi+0x70u),ebx);
  // 0x5015a7: mov word ptr [esi + 0x64], bx
  W16((uint32_t)(esi+0x64u),(ebx&0xffffu));
  // 0x5015ab: jmp 0x5015c6
  goto L_005015c6;
L_005015ad:;
  // 0x5015ad: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5015af: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5015b0: call 0x5d2550
  esp-=4; W32(esp,0x5015b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5015b5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5015b7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5015b8: call 0x5d2530
  esp-=4; W32(esp,0x5015bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5015bd: mov edx, dword ptr [esi + 0x80]
  edx=(uint32_t)(R32((uint32_t)(esi+0x80u)));
  // 0x5015c3: mov dword ptr [esi + 0x7c], edx
  W32((uint32_t)(esi+0x7cu),edx);
L_005015c6:;
  // 0x5015c6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5015c9: mov word ptr [esi + 0xcc], bx
  W16((uint32_t)(esi+0xccu),(ebx&0xffffu));
  // 0x5015d0: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5015d8: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x5015e0: jmp 0x50167e
  goto L_0050167e;
L_005015e5:;
  // 0x5015e5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5015e6: call 0x473b20
  esp-=4; W32(esp,0x5015ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5015eb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5015ec: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5015ef: push 0x71d598
  { uint32_t v=0x71d598u; esp-=4; W32(esp,v); }
  // 0x5015f4: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5015f6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5015f7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5015f8: call 0x474260
  esp-=4; W32(esp,0x5015fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5015fd: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5015ff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501600: mov dword ptr [esi + 0x58], 0x14f4
  W32((uint32_t)(esi+0x58u),0x14f4u);
  // 0x501607: call 0x5d2530
  esp-=4; W32(esp,0x50160cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50160c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50160e: call 0x4ffb00
  esp-=4; W32(esp,0x501613u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501613: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501616: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0050161d:;
  // 0x50161d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50161e: call 0x4752b0
  esp-=4; W32(esp,0x501623u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501623: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x501626: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501629: cmp edi, 7
  { uint32_t a=edi, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50162c: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x501630: jl 0x50165e
  if (((int32_t)fa<(int32_t)fb)) goto L_0050165e;
  // 0x501632: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x501633: call 0x4752a0
  esp-=4; W32(esp,0x501638u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501638: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x50163b: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x50163d: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x50163f: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x501643: add eax, -7
  { uint32_t a=eax, b=0xfffffff9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x501646: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501649: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x50164d: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x501654: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x501658: fidiv dword ptr [esp + 0x14]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x14u)); y1=y1/v; }
  // 0x50165c: jmp 0x501668
  goto L_00501668;
L_0050165e:;
  // 0x50165e: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x501662: fmul dword ptr [0x694bd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bd4u))); y1=y1*v; }
L_00501668:;
  // 0x501668: fld dword ptr [0x6906e8]
  y2=((double)rt_f32(R32((uint32_t)(0x6906e8u))));
  // 0x50166e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x501670: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x501674: fmul dword ptr [0x694be0]
  { double v=(double)rt_f32(R32((uint32_t)(0x694be0u))); y1=y1*v; }
  // 0x50167a: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
L_0050167e:;
  // 0x50167e: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x501682: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x501686: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501687: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x501688: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501689: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x50168b: call 0x4ff7d0
  esp-=4; W32(esp,0x501690u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501690: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501693: lea edi, [ebp + 0x60]
  edi=(uint32_t)((uint32_t)(ebp+0x60u));
  // 0x501696: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x501698: call 0x4ff0f0
  esp-=4; W32(esp,0x50169du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50169d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50169e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50169f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5016a0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5016a1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5016a4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005016b0:;
  // 0x5016b0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5016b1: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5016b3: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x5016ba: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5016bd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5016be: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5016c1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5016c2: je 0x5016ec
  if ((fa==fb)) goto L_005016ec;
  // 0x5016c4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5016c5: je 0x501716
  if (zf) goto L_00501716;
  // 0x5016c7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5016c8: jne 0x50171d
  if (!zf) goto L_0050171d;
  // 0x5016ca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5016cb: call 0x475250
  esp-=4; W32(esp,0x5016d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5016d0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5016d3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5016d5: je 0x50171d
  if ((fr==0)) goto L_0050171d;
  // 0x5016d7: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5016d9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5016da: call 0x5d2550
  esp-=4; W32(esp,0x5016dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5016df: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5016e1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5016e2: call 0x5d2530
  esp-=4; W32(esp,0x5016e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5016e7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5016ea: jmp 0x50171d
  goto L_0050171d;
L_005016ec:;
  // 0x5016ec: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5016ed: call 0x473b20
  esp-=4; W32(esp,0x5016f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5016f2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5016f3: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5016f6: push 0x71d5a4
  { uint32_t v=0x71d5a4u; esp-=4; W32(esp,v); }
  // 0x5016fb: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5016fd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5016ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501700: call 0x474260
  esp-=4; W32(esp,0x501705u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501705: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501708: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x50170f: mov dword ptr [ebx + 0x58], 0x14f5
  W32((uint32_t)(ebx+0x58u),0x14f5u);
L_00501716:;
  // 0x501716: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_0050171d:;
  // 0x50171d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50171f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501721: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501723: call 0x4ff7d0
  esp-=4; W32(esp,0x501728u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501728: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50172b: lea edi, [esi + 0x60]
  edi=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x50172e: call 0x4ff0f0
  esp-=4; W32(esp,0x501733u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501733: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x501734: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x501735: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x501736: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00501740:;
  // 0x501740: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501741: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x501743: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x50174a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50174d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50174e: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x501751: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x501752: je 0x501787
  if ((fa==fb)) goto L_00501787;
  // 0x501754: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x501755: je 0x5017b1
  if (zf) goto L_005017b1;
  // 0x501757: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x501758: jne 0x5017c6
  if (!zf) goto L_005017c6;
  // 0x50175a: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x50175f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501760: call 0x4751c0
  esp-=4; W32(esp,0x501765u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501765: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501766: call 0x475250
  esp-=4; W32(esp,0x50176bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50176b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50176e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x501770: je 0x5017c6
  if ((fr==0)) goto L_005017c6;
  // 0x501772: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x501774: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501775: call 0x5d2550
  esp-=4; W32(esp,0x50177au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50177a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50177c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50177d: call 0x5d2530
  esp-=4; W32(esp,0x501782u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501782: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501785: jmp 0x5017c6
  goto L_005017c6;
L_00501787:;
  // 0x501787: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501788: call 0x473b20
  esp-=4; W32(esp,0x50178du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50178d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50178e: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x501791: push 0x71d5a4
  { uint32_t v=0x71d5a4u; esp-=4; W32(esp,v); }
  // 0x501796: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x501798: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50179a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50179b: call 0x474260
  esp-=4; W32(esp,0x5017a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5017a0: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5017a3: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x5017aa: mov dword ptr [ebx + 0x58], 0x14f5
  W32((uint32_t)(ebx+0x58u),0x14f5u);
L_005017b1:;
  // 0x5017b1: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x5017b6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5017b7: call 0x4751c0
  esp-=4; W32(esp,0x5017bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5017bc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5017bf: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_005017c6:;
  // 0x5017c6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5017c8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5017ca: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5017cc: call 0x4ff7d0
  esp-=4; W32(esp,0x5017d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5017d1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5017d4: lea edi, [esi + 0x60]
  edi=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x5017d7: call 0x4ff0f0
  esp-=4; W32(esp,0x5017dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5017dc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5017dd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5017de: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5017df: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005017e0:;
  // 0x5017e0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5017e1: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5017e3: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x5017ea: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5017ed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5017ee: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5017f1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5017f2: je 0x50181c
  if ((fa==fb)) goto L_0050181c;
  // 0x5017f4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5017f5: je 0x501846
  if (zf) goto L_00501846;
  // 0x5017f7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5017f8: jne 0x50184d
  if (!zf) goto L_0050184d;
  // 0x5017fa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5017fb: call 0x475250
  esp-=4; W32(esp,0x501800u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501800: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501803: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x501805: je 0x50184d
  if ((fr==0)) goto L_0050184d;
  // 0x501807: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x501809: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50180a: call 0x5d2550
  esp-=4; W32(esp,0x50180fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50180f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x501811: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501812: call 0x5d2530
  esp-=4; W32(esp,0x501817u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501817: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50181a: jmp 0x50184d
  goto L_0050184d;
L_0050181c:;
  // 0x50181c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50181d: call 0x473b20
  esp-=4; W32(esp,0x501822u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501822: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501823: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x501826: push 0x71d5b0
  { uint32_t v=0x71d5b0u; esp-=4; W32(esp,v); }
  // 0x50182b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x50182d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50182f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501830: call 0x474260
  esp-=4; W32(esp,0x501835u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501835: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501838: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x50183f: mov dword ptr [ebx + 0x58], 0x14f6
  W32((uint32_t)(ebx+0x58u),0x14f6u);
L_00501846:;
  // 0x501846: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_0050184d:;
  // 0x50184d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50184f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501851: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501853: call 0x4ff7d0
  esp-=4; W32(esp,0x501858u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501858: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50185b: lea edi, [esi + 0x60]
  edi=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x50185e: call 0x4ff0f0
  esp-=4; W32(esp,0x501863u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501863: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x501864: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x501865: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x501866: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00501870:;
  // 0x501870: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501871: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x501873: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x50187a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50187d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50187e: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x501881: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x501882: je 0x5018ac
  if ((fa==fb)) goto L_005018ac;
  // 0x501884: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x501885: je 0x5018d6
  if (zf) goto L_005018d6;
  // 0x501887: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x501888: jne 0x5018dd
  if (!zf) goto L_005018dd;
  // 0x50188a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50188b: call 0x475250
  esp-=4; W32(esp,0x501890u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501890: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501893: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x501895: je 0x5018dd
  if ((fr==0)) goto L_005018dd;
  // 0x501897: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x501899: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50189a: call 0x5d2550
  esp-=4; W32(esp,0x50189fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50189f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5018a1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5018a2: call 0x5d2530
  esp-=4; W32(esp,0x5018a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5018a7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5018aa: jmp 0x5018dd
  goto L_005018dd;
L_005018ac:;
  // 0x5018ac: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5018ad: call 0x473b20
  esp-=4; W32(esp,0x5018b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5018b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5018b3: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5018b6: push 0x71d5bc
  { uint32_t v=0x71d5bcu; esp-=4; W32(esp,v); }
  // 0x5018bb: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5018bd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5018bf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5018c0: call 0x474260
  esp-=4; W32(esp,0x5018c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5018c5: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5018c8: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x5018cf: mov dword ptr [ebx + 0x58], 0x14f7
  W32((uint32_t)(ebx+0x58u),0x14f7u);
L_005018d6:;
  // 0x5018d6: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_005018dd:;
  // 0x5018dd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5018df: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5018e1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5018e3: call 0x4ff7d0
  esp-=4; W32(esp,0x5018e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5018e8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5018eb: lea edi, [esi + 0x60]
  edi=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x5018ee: call 0x4ff0f0
  esp-=4; W32(esp,0x5018f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5018f3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5018f4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5018f5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5018f6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00501980:;
  // 0x501980: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501981: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x501983: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x50198a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50198d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50198e: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x501991: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x501992: je 0x5019bc
  if ((fa==fb)) goto L_005019bc;
  // 0x501994: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x501995: je 0x5019e6
  if (zf) goto L_005019e6;
  // 0x501997: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x501998: jne 0x5019ed
  if (!zf) goto L_005019ed;
  // 0x50199a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50199b: call 0x475250
  esp-=4; W32(esp,0x5019a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5019a0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5019a3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5019a5: je 0x5019ed
  if ((fr==0)) goto L_005019ed;
  // 0x5019a7: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5019a9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5019aa: call 0x5d2550
  esp-=4; W32(esp,0x5019afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5019af: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5019b1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5019b2: call 0x5d2530
  esp-=4; W32(esp,0x5019b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5019b7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5019ba: jmp 0x5019ed
  goto L_005019ed;
L_005019bc:;
  // 0x5019bc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5019bd: call 0x473b20
  esp-=4; W32(esp,0x5019c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5019c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5019c3: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5019c6: push 0x71d5d4
  { uint32_t v=0x71d5d4u; esp-=4; W32(esp,v); }
  // 0x5019cb: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5019cd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5019cf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5019d0: call 0x474260
  esp-=4; W32(esp,0x5019d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5019d5: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5019d8: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x5019df: mov dword ptr [ebx + 0x58], 0x14f9
  W32((uint32_t)(ebx+0x58u),0x14f9u);
L_005019e6:;
  // 0x5019e6: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_005019ed:;
  // 0x5019ed: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5019ef: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5019f1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5019f3: call 0x4ff7d0
  esp-=4; W32(esp,0x5019f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5019f8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5019fb: lea edi, [esi + 0x60]
  edi=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x5019fe: call 0x4ff0f0
  esp-=4; W32(esp,0x501a03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501a03: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x501a04: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x501a05: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x501a06: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00501a10:;
  // 0x501a10: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501a11: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x501a13: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x501a1a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x501a1d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501a1e: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x501a21: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x501a22: je 0x501a4c
  if ((fa==fb)) goto L_00501a4c;
  // 0x501a24: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x501a25: je 0x501a76
  if (zf) goto L_00501a76;
  // 0x501a27: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x501a28: jne 0x501a7d
  if (!zf) goto L_00501a7d;
  // 0x501a2a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501a2b: call 0x475250
  esp-=4; W32(esp,0x501a30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501a30: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501a33: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x501a35: je 0x501a7d
  if ((fr==0)) goto L_00501a7d;
  // 0x501a37: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x501a39: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501a3a: call 0x5d2550
  esp-=4; W32(esp,0x501a3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501a3f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x501a41: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501a42: call 0x5d2530
  esp-=4; W32(esp,0x501a47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501a47: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501a4a: jmp 0x501a7d
  goto L_00501a7d;
L_00501a4c:;
  // 0x501a4c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501a4d: call 0x473b20
  esp-=4; W32(esp,0x501a52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501a52: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501a53: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x501a56: push 0x71d5e0
  { uint32_t v=0x71d5e0u; esp-=4; W32(esp,v); }
  // 0x501a5b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x501a5d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501a5f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501a60: call 0x474260
  esp-=4; W32(esp,0x501a65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501a65: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501a68: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x501a6f: mov dword ptr [ebx + 0x58], 0x14fa
  W32((uint32_t)(ebx+0x58u),0x14fau);
L_00501a76:;
  // 0x501a76: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_00501a7d:;
  // 0x501a7d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501a7f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501a81: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501a83: call 0x4ff7d0
  esp-=4; W32(esp,0x501a88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501a88: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501a8b: lea edi, [esi + 0x60]
  edi=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x501a8e: call 0x4ff0f0
  esp-=4; W32(esp,0x501a93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501a93: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x501a94: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x501a95: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x501a96: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00502410:;
  // 0x502410: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502413: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x502414: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x502415: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x502417: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x50241e: mov ebp, dword ptr [ebx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x502421: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x502422: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x502423: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x502425: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x502427: je 0x502495
  if ((fa==fb)) goto L_00502495;
  // 0x502429: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50242a: je 0x5024f7
  if (zf) goto L_005024f7;
  // 0x502430: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x502431: jne 0x5024fe
  if (!zf) goto L_005024fe;
  // 0x502437: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x502438: call 0x475250
  esp-=4; W32(esp,0x50243du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50243d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502440: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x502442: je 0x5024fe
  if ((fr==0)) goto L_005024fe;
  // 0x502448: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x50244a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50244b: call 0x5d2550
  esp-=4; W32(esp,0x502450u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502450: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x502452: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x502453: call 0x5d2530
  esp-=4; W32(esp,0x502458u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502458: mov eax, dword ptr [ebx + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x6cu)));
  // 0x50245b: mov ecx, dword ptr [ebx + 0x80]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x80u)));
  // 0x502461: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502464: cmp word ptr [ebx + 0x9c], 4
  { uint32_t a=R16((uint32_t)(ebx+0x9cu)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50246c: mov dword ptr [ebx + 0x70], eax
  W32((uint32_t)(ebx+0x70u),eax);
  // 0x50246f: mov dword ptr [ebx + 0x7c], ecx
  W32((uint32_t)(ebx+0x7cu),ecx);
  // 0x502472: mov word ptr [ebx + 0x5c], di
  W16((uint32_t)(ebx+0x5cu),(edi&0xffffu));
  // 0x502476: mov word ptr [ebx + 0x60], di
  W16((uint32_t)(ebx+0x60u),(edi&0xffffu));
  // 0x50247a: mov word ptr [ebx + 0xcc], di
  W16((uint32_t)(ebx+0xccu),(edi&0xffffu));
  // 0x502481: je 0x5024fe
  if ((fa==fb)) goto L_005024fe;
  // 0x502483: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x502485: call 0x4ffed0
  esp-=4; W32(esp,0x50248au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50248a: mov word ptr [ebx + 0x9c], 3
  W16((uint32_t)(ebx+0x9cu),0x3u);
  // 0x502493: jmp 0x5024fe
  goto L_005024fe;
L_00502495:;
  // 0x502495: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x502496: call 0x473b20
  esp-=4; W32(esp,0x50249bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50249b: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x50249e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50249f: push 0x71d520
  { uint32_t v=0x71d520u; esp-=4; W32(esp,v); }
  // 0x5024a4: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5024a6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5024a7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5024a8: call 0x474260
  esp-=4; W32(esp,0x5024adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5024ad: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5024af: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5024b0: mov dword ptr [ebx + 0x58], 0x14ea
  W32((uint32_t)(ebx+0x58u),0x14eau);
  // 0x5024b7: call 0x5d2530
  esp-=4; W32(esp,0x5024bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5024bc: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x5024be: call 0x4ffed0
  esp-=4; W32(esp,0x5024c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5024c3: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x5024c5: lea edi, [esp + 0x38]
  edi=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5024c9: call 0x4ff0f0
  esp-=4; W32(esp,0x5024ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5024ce: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5024d0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5024d2: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5024d7: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5024db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5024dc: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5024e1: push 0x14b
  { uint32_t v=0x14bu; esp-=4; W32(esp,v); }
  // 0x5024e6: call 0x46cdf0
  esp-=4; W32(esp,0x5024ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5024eb: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5024ee: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x5024f5: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005024f7:;
  // 0x5024f7: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_005024fe:;
  // 0x5024fe: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5024ff: call 0x4752b0
  esp-=4; W32(esp,0x502504u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502504: movzx ecx, ax
  ecx=(uint32_t)((eax&0xffffu));
  // 0x502507: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x50250b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50250c: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x502510: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x502514: call 0x4752a0
  esp-=4; W32(esp,0x502519u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502519: movzx edx, ax
  edx=(uint32_t)((eax&0xffffu));
  // 0x50251c: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x502520: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x502521: mov esi, 0xbbb5e0
  esi=(uint32_t)(0xbbb5e0u);
  // 0x502526: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x50252a: fdivr dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=v/y1; }
  // 0x50252e: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x502532: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x502536: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x502537: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x502538: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x502539: call 0x4ff1a0
  esp-=4; W32(esp,0x50253eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff1a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50253e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50253f: call 0x4acc00
  esp-=4; W32(esp,0x502544u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502544: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x502545: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x502547: call 0x4ff9d0
  esp-=4; W32(esp,0x50254cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50254c: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50254f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x502550: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x502551: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x502552: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x502553: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502556: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00502750:;
  // 0x502750: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502753: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x502754: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x502756: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x50275d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x502760: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x502761: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x502764: je 0x5027ca
  if ((fa==fb)) goto L_005027ca;
  // 0x502766: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x502767: je 0x502801
  if (zf) goto L_00502801;
  // 0x50276d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50276e: jne 0x502808
  if (!zf) goto L_00502808;
  // 0x502774: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x502775: call 0x475250
  esp-=4; W32(esp,0x50277au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50277a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50277d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50277f: je 0x502808
  if ((fr==0)) goto L_00502808;
  // 0x502785: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x502787: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x502788: call 0x5d2550
  esp-=4; W32(esp,0x50278du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50278d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50278f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x502790: call 0x5d2530
  esp-=4; W32(esp,0x502795u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502795: mov eax, dword ptr [esi + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esi+0x68u)));
  // 0x502798: mov ecx, dword ptr [esi + 0x80]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x80u)));
  // 0x50279e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5027a1: cmp word ptr [esi + 0x9c], 2
  { uint32_t a=R16((uint32_t)(esi+0x9cu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5027a9: mov dword ptr [esi + 0x70], eax
  W32((uint32_t)(esi+0x70u),eax);
  // 0x5027ac: mov dword ptr [esi + 0x7c], ecx
  W32((uint32_t)(esi+0x7cu),ecx);
  // 0x5027af: mov word ptr [esi + 0xcc], 0
  W16((uint32_t)(esi+0xccu),0x0u);
  // 0x5027b8: je 0x502808
  if ((fa==fb)) goto L_00502808;
  // 0x5027ba: call 0x4ffed0
  esp-=4; W32(esp,0x5027bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5027bf: mov word ptr [esi + 0x9c], 1
  W16((uint32_t)(esi+0x9cu),0x1u);
  // 0x5027c8: jmp 0x502808
  goto L_00502808;
L_005027ca:;
  // 0x5027ca: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5027cb: call 0x473b20
  esp-=4; W32(esp,0x5027d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5027d0: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5027d3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5027d4: push 0x71d538
  { uint32_t v=0x71d538u; esp-=4; W32(esp,v); }
  // 0x5027d9: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5027db: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5027dd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5027de: call 0x474260
  esp-=4; W32(esp,0x5027e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5027e3: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5027e5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5027e6: mov dword ptr [esi + 0x58], 0x14ec
  W32((uint32_t)(esi+0x58u),0x14ecu);
  // 0x5027ed: call 0x5d2530
  esp-=4; W32(esp,0x5027f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5027f2: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5027f5: call 0x4ffed0
  esp-=4; W32(esp,0x5027fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5027fa: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00502801:;
  // 0x502801: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00502808:;
  // 0x502808: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x502809: call 0x4752b0
  esp-=4; W32(esp,0x50280eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50280e: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x502811: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x502815: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x502816: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x50281a: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x50281e: call 0x4752a0
  esp-=4; W32(esp,0x502823u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502823: movzx ecx, ax
  ecx=(uint32_t)((eax&0xffffu));
  // 0x502826: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x50282a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50282d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50282f: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x502833: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x502834: mov esi, 0xbbb5e0
  esi=(uint32_t)(0xbbb5e0u);
  // 0x502839: fdivr dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=v/y1; }
  // 0x50283d: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x502841: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x502847: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x50284b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x50284e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x502850: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x502852: call 0x4ff1a0
  esp-=4; W32(esp,0x502857u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff1a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502857: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x502858: call 0x4acc00
  esp-=4; W32(esp,0x50285du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50285d: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x502861: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x502862: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x502864: call 0x4ff930
  esp-=4; W32(esp,0x502869u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502869: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50286c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50286d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50286e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502871: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005029b0:;
  // 0x5029b0: movzx ecx, word ptr [eax + 0x152]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x152u)));
  // 0x5029b7: cmp ecx, 0x13
  { uint32_t a=ecx, b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5029ba: ja 0x5029d0
  if ((fa>fb)) goto L_005029d0;
  // 0x5029bc: jmp dword ptr [ecx*4 + 0x502a38]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x502a38u)); switch (t) { case 0x5029c3u: goto L_005029c3; case 0x5029d1u: goto L_005029d1; case 0x5029d6u: goto L_005029d6; case 0x5029dbu: goto L_005029db; case 0x5029e0u: goto L_005029e0; case 0x5029e5u: goto L_005029e5; case 0x5029efu: goto L_005029ef; case 0x5029f4u: goto L_005029f4; case 0x5029f9u: goto L_005029f9; case 0x5029feu: goto L_005029fe; case 0x502a03u: goto L_00502a03; case 0x502a08u: goto L_00502a08; case 0x502a0du: goto L_00502a0d; case 0x502a12u: goto L_00502a12; case 0x502a17u: goto L_00502a17; case 0x502a1cu: goto L_00502a1c; case 0x502a21u: goto L_00502a21; case 0x502a26u: goto L_00502a26; case 0x502a2bu: goto L_00502a2b; case 0x502a30u: goto L_00502a30; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_005029c3:;
  // 0x5029c3: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x5029c8: call 0x5001c0
  esp-=4; W32(esp,0x5029cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005001c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5029cd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_005029d0:;
  // 0x5029d0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005029d1:;
  // 0x5029d1: jmp 0x5002b0
  goto L_005002b0;
L_005029d6:;
  // 0x5029d6: jmp 0x502410
  goto L_00502410;
L_005029db:;
  // 0x5029db: jmp 0x5026b0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005026b0(c); return;
L_005029e0:;
  // 0x5029e0: jmp 0x502750
  goto L_00502750;
L_005029e5:;
  // 0x5029e5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5029e6: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5029e8: call 0x500370
  esp-=4; W32(esp,0x5029edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00500370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5029ed: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5029ee: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005029ef:;
  // 0x5029ef: jmp 0x5005f0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005005f0(c); return;
L_005029f4:;
  // 0x5029f4: jmp 0x500810
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00500810(c); return;
L_005029f9:;
  // 0x5029f9: jmp 0x500ad0
  goto L_00500ad0;
L_005029fe:;
  // 0x5029fe: jmp 0x500d10
  goto L_00500d10;
L_00502a03:;
  // 0x502a03: jmp 0x500f80
  goto L_00500f80;
L_00502a08:;
  // 0x502a08: jmp 0x5012d0
  goto L_005012d0;
L_00502a0d:;
  // 0x502a0d: jmp 0x5014c0
  goto L_005014c0;
L_00502a12:;
  // 0x502a12: jmp 0x5016b0
  goto L_005016b0;
L_00502a17:;
  // 0x502a17: jmp 0x501740
  goto L_00501740;
L_00502a1c:;
  // 0x502a1c: jmp 0x5017e0
  goto L_005017e0;
L_00502a21:;
  // 0x502a21: jmp 0x501870
  goto L_00501870;
L_00502a26:;
  // 0x502a26: jmp 0x501900
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00501900(c); return;
L_00502a2b:;
  // 0x502a2b: jmp 0x501980
  goto L_00501980;
L_00502a30:;
  // 0x502a30: jmp 0x501a10
  goto L_00501a10;
}

void F_00502a90(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00502a90;
L_005002b0:;
  // 0x5002b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5002b1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5002b2: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5002b4: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x5002bb: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5002be: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5002c1: je 0x5002f3
  if ((fa==fb)) goto L_005002f3;
  // 0x5002c3: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5002c4: je 0x50030b
  if (zf) goto L_0050030b;
  // 0x5002c6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5002c7: jne 0x500357
  if (!zf) goto L_00500357;
  // 0x5002cd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5002ce: call 0x475250
  esp-=4; W32(esp,0x5002d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5002d3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5002d6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5002d8: je 0x500357
  if ((fr==0)) goto L_00500357;
  // 0x5002da: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5002dc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5002dd: call 0x5d2550
  esp-=4; W32(esp,0x5002e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5002e2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5002e5: call 0x4ff710
  esp-=4; W32(esp,0x5002eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5002ea: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5002eb: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5002ed: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5002ee: jmp 0x4ff8d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff8d0(c); return;
L_005002f3:;
  // 0x5002f3: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x5002fd: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x500304: mov dword ptr [edi + 0x48], 0x3f800000
  W32((uint32_t)(edi+0x48u),0x3f800000u);
L_0050030b:;
  // 0x50030b: call 0x60d8e0
  esp-=4; W32(esp,0x500310u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x500310: fsubr dword ptr [edi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x48u))); y1=v-y1; }
  // 0x500313: fst dword ptr [edi + 0x48]
  W32((uint32_t)(edi+0x48u), rt_u32f((float)y1));
  // 0x500316: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50031c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50031e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x500321: jp 0x500357
  if (pf) goto L_00500357;
  // 0x500323: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x500326: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500327: call 0x473b20
  esp-=4; W32(esp,0x50032cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50032c: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x50032f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500330: push 0x71d5ec
  { uint32_t v=0x71d5ecu; esp-=4; W32(esp,v); }
  // 0x500335: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x500337: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500339: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50033a: call 0x474260
  esp-=4; W32(esp,0x50033fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50033f: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500342: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x500349: mov dword ptr [edi + 0x58], 0x14fb
  W32((uint32_t)(edi+0x58u),0x14fbu);
  // 0x500350: mov dword ptr [edi + 0x48], 0
  W32((uint32_t)(edi+0x48u),0x0u);
L_00500357:;
  // 0x500357: call 0x4ff710
  esp-=4; W32(esp,0x50035cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50035c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50035d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x50035f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x500360: jmp 0x4ff8d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff8d0(c); return;
L_00500ad0:;
  // 0x500ad0: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500ad3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500ad4: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x500ad6: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x500add: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x500ae0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500ae1: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x500ae4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x500ae5: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x500aed: ja 0x500cd6
  if ((fa>fb)) goto L_00500cd6;
  // 0x500af3: jmp dword ptr [eax*4 + 0x500cf8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x500cf8u)); switch (t) { case 0x500afau: goto L_00500afa; case 0x500b58u: goto L_00500b58; case 0x500bb8u: goto L_00500bb8; case 0x500c3au: goto L_00500c3a; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00500afa:;
  // 0x500afa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500afb: call 0x473b20
  esp-=4; W32(esp,0x500b00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500b00: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500b01: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x500b04: push 0x71d568
  { uint32_t v=0x71d568u; esp-=4; W32(esp,v); }
  // 0x500b09: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x500b0b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500b0d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500b0e: call 0x474260
  esp-=4; W32(esp,0x500b13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500b13: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x500b15: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500b16: mov dword ptr [ebx + 0x58], 0x14f0
  W32((uint32_t)(ebx+0x58u),0x14f0u);
  // 0x500b1d: call 0x5d2530
  esp-=4; W32(esp,0x500b22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500b22: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500b23: call 0x4b5eb0
  esp-=4; W32(esp,0x500b28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500b28: lea edi, [esp + 0x38]
  edi=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x500b2c: call 0x4ff0f0
  esp-=4; W32(esp,0x500b31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500b31: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500b33: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500b35: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x500b3a: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x500b3e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x500b3f: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x500b44: push 0x14c
  { uint32_t v=0x14cu; esp-=4; W32(esp,v); }
  // 0x500b49: call 0x46cdf0
  esp-=4; W32(esp,0x500b4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500b4e: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500b51: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_00500b58:;
  // 0x500b58: call 0x4ffc70
  esp-=4; W32(esp,0x500b5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffc70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500b5d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500b5e: call 0x4752b0
  esp-=4; W32(esp,0x500b63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500b63: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x500b66: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500b69: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x500b6c: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x500b70: jl 0x500b9f
  if (((int32_t)fa<(int32_t)fb)) goto L_00500b9f;
  // 0x500b72: add eax, -3
  { uint32_t a=eax, b=0xfffffffdu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x500b75: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x500b7c: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x500b80: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x500b84: fmul dword ptr [0x694bd0]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bd0u))); y1=y1*v; }
  // 0x500b8a: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x500b90: fsub dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1-v; }
  // 0x500b96: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x500b9a: jmp 0x500cd6
  goto L_00500cd6;
L_00500b9f:;
  // 0x500b9f: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x500ba3: fmul dword ptr [0x690660]
  { double v=(double)rt_f32(R32((uint32_t)(0x690660u))); y1=y1*v; }
  // 0x500ba9: fmul dword ptr [0x68ef78]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef78u))); y1=y1*v; }
  // 0x500baf: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x500bb3: jmp 0x500cd6
  goto L_00500cd6;
L_00500bb8:;
  // 0x500bb8: call 0x4ffc70
  esp-=4; W32(esp,0x500bbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffc70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500bbd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500bbe: call 0x4752b0
  esp-=4; W32(esp,0x500bc3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500bc3: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x500bc6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500bc9: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x500bcc: jl 0x500c14
  if (((int32_t)fa<(int32_t)fb)) goto L_00500c14;
  // 0x500bce: add eax, -0xc
  { uint32_t a=eax, b=0xfffffff4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x500bd1: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x500bd5: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x500bd9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500bda: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x500bde: call 0x4752a0
  esp-=4; W32(esp,0x500be3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500be3: movzx edx, ax
  edx=(uint32_t)((eax&0xffffu));
  // 0x500be6: sub edx, 0xc
  { uint32_t a=edx, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x500be9: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x500bed: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500bf0: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x500bf7: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x500bfb: fdivr dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=v/y1; }
  // 0x500bff: fmul dword ptr [0x68f250]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f250u))); y1=y1*v; }
  // 0x500c05: fsubr dword ptr [0x68f250]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f250u))); y1=v-y1; }
  // 0x500c0b: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x500c0f: jmp 0x500cd6
  goto L_00500cd6;
L_00500c14:;
  // 0x500c14: add eax, -3
  { uint32_t a=eax, b=0xfffffffdu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x500c17: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x500c1b: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x500c1f: fmul dword ptr [0x694bd0]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bd0u))); y1=y1*v; }
  // 0x500c25: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x500c2b: fsub dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1-v; }
  // 0x500c31: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x500c35: jmp 0x500cd6
  goto L_00500cd6;
L_00500c3a:;
  // 0x500c3a: call 0x4ffc70
  esp-=4; W32(esp,0x500c3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffc70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500c3f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500c40: call 0x4752b0
  esp-=4; W32(esp,0x500c45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500c45: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x500c48: add eax, -0xc
  { uint32_t a=eax, b=0xfffffff4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x500c4b: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x500c4f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500c50: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x500c54: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x500c58: call 0x4752a0
  esp-=4; W32(esp,0x500c5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500c5d: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x500c60: sub eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x500c63: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x500c67: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500c68: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x500c6c: fdivr dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=v/y1; }
  // 0x500c70: fmul dword ptr [0x68f250]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f250u))); y1=y1*v; }
  // 0x500c76: fsubr dword ptr [0x68f250]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f250u))); y1=v-y1; }
  // 0x500c7c: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x500c80: call 0x475250
  esp-=4; W32(esp,0x500c85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500c85: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500c88: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x500c8a: je 0x500cd6
  if ((fr==0)) goto L_00500cd6;
  // 0x500c8c: cmp word ptr [ebx + 0x64], 1
  { uint32_t a=R16((uint32_t)(ebx+0x64u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x500c91: jb 0x500cb2
  if ((fa<fb)) goto L_00500cb2;
  // 0x500c93: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x500c95: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500c96: call 0x5d2550
  esp-=4; W32(esp,0x500c9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500c9b: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x500c9d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500c9e: call 0x5d2530
  esp-=4; W32(esp,0x500ca3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500ca3: mov dword ptr [ebx + 0x70], 0
  W32((uint32_t)(ebx+0x70u),0x0u);
  // 0x500caa: mov word ptr [ebx + 0x64], 0
  W16((uint32_t)(ebx+0x64u),0x0u);
  // 0x500cb0: jmp 0x500ccb
  goto L_00500ccb;
L_00500cb2:;
  // 0x500cb2: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x500cb4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500cb5: call 0x5d2550
  esp-=4; W32(esp,0x500cbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500cba: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x500cbc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500cbd: call 0x5d2530
  esp-=4; W32(esp,0x500cc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500cc2: mov ecx, dword ptr [ebx + 0x80]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x80u)));
  // 0x500cc8: mov dword ptr [ebx + 0x7c], ecx
  W32((uint32_t)(ebx+0x7cu),ecx);
L_00500ccb:;
  // 0x500ccb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500cce: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
L_00500cd6:;
  // 0x500cd6: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x500cda: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500cdc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500cde: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x500cdf: call 0x4ff7d0
  esp-=4; W32(esp,0x500ce4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500ce4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500ce7: lea edi, [esi + 0x60]
  edi=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x500cea: call 0x4ff0f0
  esp-=4; W32(esp,0x500cefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500cef: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x500cf0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x500cf1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x500cf2: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500cf5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00500d10:;
  // 0x500d10: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500d13: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500d14: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x500d16: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x500d1d: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x500d20: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500d21: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x500d24: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x500d25: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x500d2d: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x500d35: ja 0x500f3e
  if ((fa>fb)) goto L_00500f3e;
  // 0x500d3b: jmp dword ptr [eax*4 + 0x500f64]
  { uint32_t t=R32((uint32_t)(eax*4u+0x500f64u)); switch (t) { case 0x500d42u: goto L_00500d42; case 0x500da0u: goto L_00500da0; case 0x500e02u: goto L_00500e02; case 0x500e90u: goto L_00500e90; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00500d42:;
  // 0x500d42: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500d43: call 0x473b20
  esp-=4; W32(esp,0x500d48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500d48: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500d49: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x500d4c: push 0x71d574
  { uint32_t v=0x71d574u; esp-=4; W32(esp,v); }
  // 0x500d51: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x500d53: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500d55: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500d56: call 0x474260
  esp-=4; W32(esp,0x500d5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500d5b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x500d5d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500d5e: mov dword ptr [ebx + 0x58], 0x14f1
  W32((uint32_t)(ebx+0x58u),0x14f1u);
  // 0x500d65: call 0x5d2530
  esp-=4; W32(esp,0x500d6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500d6a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500d6b: call 0x4b5eb0
  esp-=4; W32(esp,0x500d70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500d70: lea edi, [esp + 0x3c]
  edi=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x500d74: call 0x4ff0f0
  esp-=4; W32(esp,0x500d79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500d79: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500d7b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500d7d: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x500d82: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x500d86: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x500d87: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x500d8c: push 0x14c
  { uint32_t v=0x14cu; esp-=4; W32(esp,v); }
  // 0x500d91: call 0x46cdf0
  esp-=4; W32(esp,0x500d96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500d96: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500d99: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_00500da0:;
  // 0x500da0: call 0x4ffcc0
  esp-=4; W32(esp,0x500da5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffcc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500da5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500da6: call 0x4752b0
  esp-=4; W32(esp,0x500dabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500dab: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x500dae: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500db1: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x500db4: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x500db8: jl 0x500de9
  if (((int32_t)fa<(int32_t)fb)) goto L_00500de9;
  // 0x500dba: add eax, -4
  { uint32_t a=eax, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x500dbd: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x500dc4: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x500dc8: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x500dcc: mov dword ptr [esp + 0xc], 0xc3c80000
  W32((uint32_t)(esp+0xcu),0xc3c80000u);
  // 0x500dd4: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x500dda: fmul dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); y1=y1*v; }
  // 0x500de0: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x500de4: jmp 0x500f3e
  goto L_00500f3e;
L_00500de9:;
  // 0x500de9: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x500ded: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x500df3: fmul dword ptr [0x6906ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906acu))); y1=y1*v; }
  // 0x500df9: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x500dfd: jmp 0x500f36
  goto L_00500f36;
L_00500e02:;
  // 0x500e02: call 0x4ffcc0
  esp-=4; W32(esp,0x500e07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffcc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500e07: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500e08: call 0x4752b0
  esp-=4; W32(esp,0x500e0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500e0d: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x500e10: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500e13: cmp edi, 6
  { uint32_t a=edi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x500e16: jl 0x500e68
  if (((int32_t)fa<(int32_t)fb)) goto L_00500e68;
  // 0x500e18: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500e19: call 0x4752a0
  esp-=4; W32(esp,0x500e1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500e1e: add edi, -6
  { uint32_t a=edi, b=0xfffffffau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x500e21: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x500e24: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x500e28: add eax, -6
  { uint32_t a=eax, b=0xfffffffau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x500e2b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500e2e: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x500e32: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x500e39: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x500e3d: fidiv dword ptr [esp + 0x14]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x14u)); y1=y1/v; }
  // 0x500e41: fld dword ptr [0x691ed0]
  y2=((double)rt_f32(R32((uint32_t)(0x691ed0u))));
  // 0x500e47: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x500e49: fsubr dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); y2=v-y2; }
  // 0x500e4f: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x500e53: fmul dword ptr [0x6906ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906acu))); y1=y1*v; }
  // 0x500e59: fsubr dword ptr [0x6906ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906acu))); y1=v-y1; }
  // 0x500e5f: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x500e63: jmp 0x500f3e
  goto L_00500f3e;
L_00500e68:;
  // 0x500e68: add edi, -4
  { uint32_t a=edi, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x500e6b: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x500e6f: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x500e73: mov dword ptr [esp + 0xc], 0xc3c80000
  W32((uint32_t)(esp+0xcu),0xc3c80000u);
  // 0x500e7b: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x500e81: fmul dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); y1=y1*v; }
  // 0x500e87: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x500e8b: jmp 0x500f3e
  goto L_00500f3e;
L_00500e90:;
  // 0x500e90: call 0x4ffcc0
  esp-=4; W32(esp,0x500e95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffcc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500e95: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500e96: call 0x4752b0
  esp-=4; W32(esp,0x500e9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500e9b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500e9c: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x500e9f: call 0x4752a0
  esp-=4; W32(esp,0x500ea4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500ea4: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x500ea7: add edi, -6
  { uint32_t a=edi, b=0xfffffffau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x500eaa: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x500eae: add eax, -6
  { uint32_t a=eax, b=0xfffffffau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x500eb1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500eb2: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x500eb6: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x500eba: fidiv dword ptr [esp + 0x20]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x20u)); y1=y1/v; }
  // 0x500ebe: fld dword ptr [0x691ed0]
  y2=((double)rt_f32(R32((uint32_t)(0x691ed0u))));
  // 0x500ec4: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x500ec6: fsubr dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); y2=v-y2; }
  // 0x500ecc: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y2)); (void)0;
  // 0x500ed0: fmul dword ptr [0x6906ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906acu))); y1=y1*v; }
  // 0x500ed6: fsubr dword ptr [0x6906ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906acu))); y1=v-y1; }
  // 0x500edc: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x500ee0: call 0x475250
  esp-=4; W32(esp,0x500ee5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500ee5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500ee8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x500eea: je 0x500f3e
  if ((fr==0)) goto L_00500f3e;
  // 0x500eec: cmp word ptr [ebx + 0x64], 1
  { uint32_t a=R16((uint32_t)(ebx+0x64u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x500ef1: jb 0x500f12
  if ((fa<fb)) goto L_00500f12;
  // 0x500ef3: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x500ef5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500ef6: call 0x5d2550
  esp-=4; W32(esp,0x500efbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500efb: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x500efd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500efe: call 0x5d2530
  esp-=4; W32(esp,0x500f03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500f03: mov dword ptr [ebx + 0x70], 0
  W32((uint32_t)(ebx+0x70u),0x0u);
  // 0x500f0a: mov word ptr [ebx + 0x64], 0
  W16((uint32_t)(ebx+0x64u),0x0u);
  // 0x500f10: jmp 0x500f2b
  goto L_00500f2b;
L_00500f12:;
  // 0x500f12: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x500f14: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500f15: call 0x5d2550
  esp-=4; W32(esp,0x500f1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500f1a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x500f1c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500f1d: call 0x5d2530
  esp-=4; W32(esp,0x500f22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500f22: mov edx, dword ptr [ebx + 0x80]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x80u)));
  // 0x500f28: mov dword ptr [ebx + 0x7c], edx
  W32((uint32_t)(ebx+0x7cu),edx);
L_00500f2b:;
  // 0x500f2b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500f2e: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
L_00500f36:;
  // 0x500f36: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
L_00500f3e:;
  // 0x500f3e: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x500f42: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x500f46: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500f48: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500f49: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x500f4a: call 0x4ff7d0
  esp-=4; W32(esp,0x500f4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500f4f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500f52: lea edi, [esi + 0x60]
  edi=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x500f55: call 0x4ff0f0
  esp-=4; W32(esp,0x500f5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500f5a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x500f5b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x500f5c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x500f5d: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500f60: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00500f80:;
  // 0x500f80: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500f83: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500f84: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x500f86: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x500f8d: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x500f90: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500f91: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x500f94: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x500f95: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x500f9d: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x500fa5: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x500fad: ja 0x501291
  if ((fa>fb)) goto L_00501291;
  // 0x500fb3: jmp dword ptr [eax*4 + 0x5012b8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5012b8u)); switch (t) { case 0x500fbau: goto L_00500fba; case 0x500ffau: goto L_00500ffa; case 0x50105fu: goto L_0050105f; case 0x5010b8u: goto L_005010b8; case 0x50112cu: goto L_0050112c; case 0x5011dcu: goto L_005011dc; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00500fba:;
  // 0x500fba: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500fbb: call 0x473b20
  esp-=4; W32(esp,0x500fc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500fc0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500fc1: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x500fc4: push 0x71d580
  { uint32_t v=0x71d580u; esp-=4; W32(esp,v); }
  // 0x500fc9: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x500fcb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500fcd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500fce: call 0x474260
  esp-=4; W32(esp,0x500fd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500fd3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x500fd5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500fd6: mov dword ptr [ebx + 0x58], 0x14f2
  W32((uint32_t)(ebx+0x58u),0x14f2u);
  // 0x500fdd: call 0x5d2530
  esp-=4; W32(esp,0x500fe2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500fe2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500fe3: call 0x4b5eb0
  esp-=4; W32(esp,0x500fe8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500fe8: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500feb: lea edi, [ebx + 0x38]
  edi=(uint32_t)((uint32_t)(ebx+0x38u));
  // 0x500fee: call 0x4ff0f0
  esp-=4; W32(esp,0x500ff3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500ff3: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_00500ffa:;
  // 0x500ffa: call 0x4ffd10
  esp-=4; W32(esp,0x500fffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffd10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500fff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501000: call 0x4752b0
  esp-=4; W32(esp,0x501005u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501005: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x501008: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50100b: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50100e: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x501012: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x50101a: jl 0x50103e
  if (((int32_t)fa<(int32_t)fb)) goto L_0050103e;
  // 0x50101c: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x501020: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x501027: mov dword ptr [esp + 0xc], 0x3f800000
  W32((uint32_t)(esp+0xcu),0x3f800000u);
  // 0x50102f: fmul dword ptr [0x694bd8]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bd8u))); y1=y1*v; }
  // 0x501035: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x501039: jmp 0x501291
  goto L_00501291;
L_0050103e:;
  // 0x50103e: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x501042: fmul dword ptr [0x690660]
  { double v=(double)rt_f32(R32((uint32_t)(0x690660u))); y1=y1*v; }
  // 0x501048: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x50104c: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x501050: fmul dword ptr [0x694bd8]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bd8u))); y1=y1*v; }
  // 0x501056: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x50105a: jmp 0x501291
  goto L_00501291;
L_0050105f:;
  // 0x50105f: call 0x4ffd10
  esp-=4; W32(esp,0x501064u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffd10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501064: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501065: call 0x4752b0
  esp-=4; W32(esp,0x50106au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50106a: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x50106d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501070: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501073: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x501077: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x50107f: jl 0x50109d
  if (((int32_t)fa<(int32_t)fb)) goto L_0050109d;
  // 0x501081: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x501088: mov dword ptr [esp + 0x10], 0xc3e10000
  W32((uint32_t)(esp+0x10u),0xc3e10000u);
  // 0x501090: mov dword ptr [esp + 0xc], 0x3f800000
  W32((uint32_t)(esp+0xcu),0x3f800000u);
  // 0x501098: jmp 0x501291
  goto L_00501291;
L_0050109d:;
  // 0x50109d: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5010a1: mov dword ptr [esp + 0xc], 0x3f800000
  W32((uint32_t)(esp+0xcu),0x3f800000u);
  // 0x5010a9: fmul dword ptr [0x694bd8]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bd8u))); y1=y1*v; }
  // 0x5010af: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5010b3: jmp 0x501291
  goto L_00501291;
L_005010b8:;
  // 0x5010b8: call 0x4ffd10
  esp-=4; W32(esp,0x5010bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffd10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5010bd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5010be: call 0x4752b0
  esp-=4; W32(esp,0x5010c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5010c3: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x5010c6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5010c9: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5010cc: jl 0x501117
  if (((int32_t)fa<(int32_t)fb)) goto L_00501117;
  // 0x5010ce: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x5010d3: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5010d5: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x5010dc: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5010e0: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5010e4: fmul dword ptr [0x694bd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bd4u))); y1=y1*v; }
  // 0x5010ea: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x5010ee: fmul dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); y1=y1*v; }
  // 0x5010f4: fsubr dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); y1=v-y1; }
  // 0x5010fa: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5010fe: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x501102: fmul dword ptr [0x68ed18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed18u))); y1=y1*v; }
  // 0x501108: fsubr dword ptr [0x68ed74]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed74u))); y1=v-y1; }
  // 0x50110e: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x501112: jmp 0x501291
  goto L_00501291;
L_00501117:;
  // 0x501117: mov dword ptr [esp + 0x10], 0xc3e10000
  W32((uint32_t)(esp+0x10u),0xc3e10000u);
  // 0x50111f: mov dword ptr [esp + 0xc], 0x3f800000
  W32((uint32_t)(esp+0xcu),0x3f800000u);
  // 0x501127: jmp 0x501289
  goto L_00501289;
L_0050112c:;
  // 0x50112c: call 0x4ffd10
  esp-=4; W32(esp,0x501131u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffd10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501131: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501132: call 0x4752b0
  esp-=4; W32(esp,0x501137u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501137: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x50113a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50113d: cmp edi, 0x11
  { uint32_t a=edi, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501140: jl 0x50119a
  if (((int32_t)fa<(int32_t)fb)) goto L_0050119a;
  // 0x501142: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501143: call 0x4752a0
  esp-=4; W32(esp,0x501148u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501148: add edi, -0x11
  { uint32_t a=edi, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x50114b: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x50114e: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x501152: add eax, -0x11
  { uint32_t a=eax, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x501155: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501158: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x50115c: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x501163: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x501167: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x50116f: fidiv dword ptr [esp + 0x18]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x18u)); y1=y1/v; }
  // 0x501173: fld dword ptr [0x691ed0]
  y2=((double)rt_f32(R32((uint32_t)(0x691ed0u))));
  // 0x501179: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x50117b: fsubr dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); y2=v-y2; }
  // 0x501181: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x501185: fmul dword ptr [0x68ed74]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed74u))); y1=y1*v; }
  // 0x50118b: fsubr dword ptr [0x68ed74]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed74u))); y1=v-y1; }
  // 0x501191: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x501195: jmp 0x501291
  goto L_00501291;
L_0050119a:;
  // 0x50119a: mov edx, 0x11
  edx=(uint32_t)(0x11u);
  // 0x50119f: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5011a1: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5011a5: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5011a9: fmul dword ptr [0x694bd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bd4u))); y1=y1*v; }
  // 0x5011af: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x5011b3: fmul dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); y1=y1*v; }
  // 0x5011b9: fsubr dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); y1=v-y1; }
  // 0x5011bf: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5011c3: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5011c7: fmul dword ptr [0x68ed18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed18u))); y1=y1*v; }
  // 0x5011cd: fsubr dword ptr [0x68ed74]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed74u))); y1=v-y1; }
  // 0x5011d3: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5011d7: jmp 0x501291
  goto L_00501291;
L_005011dc:;
  // 0x5011dc: call 0x4ffd10
  esp-=4; W32(esp,0x5011e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffd10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5011e1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5011e2: call 0x4752b0
  esp-=4; W32(esp,0x5011e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5011e7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5011e8: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x5011eb: call 0x4752a0
  esp-=4; W32(esp,0x5011f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5011f0: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x5011f3: add edi, -0x11
  { uint32_t a=edi, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5011f6: mov dword ptr [esp + 0x20], edi
  W32((uint32_t)(esp+0x20u),edi);
  // 0x5011fa: add eax, -0x11
  { uint32_t a=eax, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5011fd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5011fe: fild dword ptr [esp + 0x24]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x24u)));
  // 0x501202: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x501206: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x50120e: fidiv dword ptr [esp + 0x24]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x24u)); y1=y1/v; }
  // 0x501212: fld dword ptr [0x691ed0]
  y2=((double)rt_f32(R32((uint32_t)(0x691ed0u))));
  // 0x501218: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x50121a: fsubr dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); y2=v-y2; }
  // 0x501220: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x501224: fmul dword ptr [0x68ed74]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed74u))); y1=y1*v; }
  // 0x50122a: fsubr dword ptr [0x68ed74]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed74u))); y1=v-y1; }
  // 0x501230: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x501234: call 0x475250
  esp-=4; W32(esp,0x501239u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501239: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50123c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50123e: je 0x501291
  if ((fr==0)) goto L_00501291;
  // 0x501240: cmp word ptr [ebx + 0x64], 1
  { uint32_t a=R16((uint32_t)(ebx+0x64u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501245: jb 0x501265
  if ((fa<fb)) goto L_00501265;
  // 0x501247: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x501249: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50124a: call 0x5d2550
  esp-=4; W32(esp,0x50124fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50124f: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x501251: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501252: call 0x5d2530
  esp-=4; W32(esp,0x501257u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501257: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50125a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50125c: mov dword ptr [ebx + 0x70], eax
  W32((uint32_t)(ebx+0x70u),eax);
  // 0x50125f: mov word ptr [ebx + 0x64], ax
  W16((uint32_t)(ebx+0x64u),(eax&0xffffu));
  // 0x501263: jmp 0x501281
  goto L_00501281;
L_00501265:;
  // 0x501265: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x501267: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501268: call 0x5d2550
  esp-=4; W32(esp,0x50126du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50126d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50126f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501270: call 0x5d2530
  esp-=4; W32(esp,0x501275u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501275: mov eax, dword ptr [ebx + 0x80]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x80u)));
  // 0x50127b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50127e: mov dword ptr [ebx + 0x7c], eax
  W32((uint32_t)(ebx+0x7cu),eax);
L_00501281:;
  // 0x501281: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
L_00501289:;
  // 0x501289: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
L_00501291:;
  // 0x501291: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x501295: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x501299: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x50129d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50129e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50129f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5012a0: call 0x4ff7d0
  esp-=4; W32(esp,0x5012a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5012a5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5012a8: lea edi, [esi + 0x60]
  edi=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x5012ab: call 0x4ff0f0
  esp-=4; W32(esp,0x5012b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5012b0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5012b1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5012b2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5012b3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5012b6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005012d0:;
  // 0x5012d0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5012d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5012d4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5012d5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5012d6: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5012d8: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x5012df: mov ebp, dword ptr [esi + 4]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5012e2: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5012e4: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5012e6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5012e7: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5012ef: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x5012f7: je 0x5013f5
  if ((fa==fb)) goto L_005013f5;
  // 0x5012fd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5012fe: je 0x50142c
  if (zf) goto L_0050142c;
  // 0x501304: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x501305: jne 0x50148d
  if (!zf) goto L_0050148d;
  // 0x50130b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50130c: call 0x4752b0
  esp-=4; W32(esp,0x501311u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501311: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x501312: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x501315: call 0x4752a0
  esp-=4; W32(esp,0x50131au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50131a: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x50131d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x50131f: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x501321: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x501325: add eax, -0x16
  { uint32_t a=eax, b=0xffffffeau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x501328: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x501329: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x50132d: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x501331: fidiv dword ptr [esp + 0x20]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x20u)); y1=y1/v; }
  // 0x501335: fld dword ptr [0x68ed98]
  y2=((double)rt_f32(R32((uint32_t)(0x68ed98u))));
  // 0x50133b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x50133d: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x501341: fmul dword ptr [0x6906d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906d8u))); y1=y1*v; }
  // 0x501347: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x50134b: call 0x475250
  esp-=4; W32(esp,0x501350u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501350: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501353: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x501355: je 0x50148d
  if ((fr==0)) goto L_0050148d;
  // 0x50135b: cmp word ptr [esi + 0xcc], bx
  { uint32_t a=R16((uint32_t)(esi+0xccu)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501362: jne 0x50139d
  if ((fa!=fb)) goto L_0050139d;
  // 0x501364: call 0x60bc10
  esp-=4; W32(esp,0x501369u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x501369: fcomp dword ptr [esi + 0xc8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xc8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50136f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x501371: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x501374: jp 0x50139d
  if (pf) goto L_0050139d;
  // 0x501376: call 0x60bc50
  esp-=4; W32(esp,0x50137bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50137b: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50137e: je 0x501384
  if ((fr==0)) goto L_00501384;
  // 0x501380: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x501382: jmp 0x501386
  goto L_00501386;
L_00501384:;
  // 0x501384: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
L_00501386:;
  // 0x501386: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501387: call 0x5d2550
  esp-=4; W32(esp,0x50138cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50138c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50138f: mov word ptr [esi + 0xcc], 1
  W16((uint32_t)(esi+0xccu),0x1u);
  // 0x501398: jmp 0x50148d
  goto L_0050148d;
L_0050139d:;
  // 0x50139d: cmp word ptr [esi + 0x64], 1
  { uint32_t a=R16((uint32_t)(esi+0x64u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5013a2: jb 0x5013bd
  if ((fa<fb)) goto L_005013bd;
  // 0x5013a4: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5013a6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5013a7: call 0x5d2550
  esp-=4; W32(esp,0x5013acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5013ac: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5013ae: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5013af: call 0x5d2530
  esp-=4; W32(esp,0x5013b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5013b4: mov dword ptr [esi + 0x70], ebx
  W32((uint32_t)(esi+0x70u),ebx);
  // 0x5013b7: mov word ptr [esi + 0x64], bx
  W16((uint32_t)(esi+0x64u),(ebx&0xffffu));
  // 0x5013bb: jmp 0x5013d6
  goto L_005013d6;
L_005013bd:;
  // 0x5013bd: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5013bf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5013c0: call 0x5d2550
  esp-=4; W32(esp,0x5013c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5013c5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5013c7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5013c8: call 0x5d2530
  esp-=4; W32(esp,0x5013cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5013cd: mov edx, dword ptr [esi + 0x80]
  edx=(uint32_t)(R32((uint32_t)(esi+0x80u)));
  // 0x5013d3: mov dword ptr [esi + 0x7c], edx
  W32((uint32_t)(esi+0x7cu),edx);
L_005013d6:;
  // 0x5013d6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5013d9: mov word ptr [esi + 0xcc], bx
  W16((uint32_t)(esi+0xccu),(ebx&0xffffu));
  // 0x5013e0: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5013e8: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x5013f0: jmp 0x50148d
  goto L_0050148d;
L_005013f5:;
  // 0x5013f5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5013f6: call 0x473b20
  esp-=4; W32(esp,0x5013fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5013fb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5013fc: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5013ff: push 0x71d58c
  { uint32_t v=0x71d58cu; esp-=4; W32(esp,v); }
  // 0x501404: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x501406: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501407: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501408: call 0x474260
  esp-=4; W32(esp,0x50140du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50140d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x50140f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501410: mov dword ptr [esi + 0x58], 0x14f3
  W32((uint32_t)(esi+0x58u),0x14f3u);
  // 0x501417: call 0x5d2530
  esp-=4; W32(esp,0x50141cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50141c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50141d: call 0x4ffb00
  esp-=4; W32(esp,0x501422u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501422: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501425: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0050142c:;
  // 0x50142c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50142d: call 0x4752b0
  esp-=4; W32(esp,0x501432u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501432: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x501435: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501438: cmp edi, 0x16
  { uint32_t a=edi, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50143b: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x50143f: jl 0x50146d
  if (((int32_t)fa<(int32_t)fb)) goto L_0050146d;
  // 0x501441: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x501442: call 0x4752a0
  esp-=4; W32(esp,0x501447u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501447: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x50144a: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x50144c: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x50144e: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x501452: add eax, -0x16
  { uint32_t a=eax, b=0xffffffeau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x501455: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501458: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x50145c: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x501463: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x501467: fidiv dword ptr [esp + 0x14]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x14u)); y1=y1/v; }
  // 0x50146b: jmp 0x501477
  goto L_00501477;
L_0050146d:;
  // 0x50146d: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x501471: fmul dword ptr [0x694bdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bdcu))); y1=y1*v; }
L_00501477:;
  // 0x501477: fld dword ptr [0x68ed98]
  y2=((double)rt_f32(R32((uint32_t)(0x68ed98u))));
  // 0x50147d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x50147f: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x501483: fmul dword ptr [0x6906d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906d8u))); y1=y1*v; }
  // 0x501489: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
L_0050148d:;
  // 0x50148d: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x501491: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x501495: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501496: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x501497: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501498: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x50149a: call 0x4ff7d0
  esp-=4; W32(esp,0x50149fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50149f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5014a2: lea edi, [ebp + 0x60]
  edi=(uint32_t)((uint32_t)(ebp+0x60u));
  // 0x5014a5: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x5014a7: call 0x4ff0f0
  esp-=4; W32(esp,0x5014acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5014ac: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5014ad: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5014ae: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5014af: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5014b0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5014b3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005014c0:;
  // 0x5014c0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5014c3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5014c4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5014c5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5014c6: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5014c8: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x5014cf: mov ebp, dword ptr [esi + 4]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5014d2: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5014d4: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5014d6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5014d7: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5014df: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x5014e7: je 0x5015e5
  if ((fa==fb)) goto L_005015e5;
  // 0x5014ed: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5014ee: je 0x50161d
  if (zf) goto L_0050161d;
  // 0x5014f4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5014f5: jne 0x50167e
  if (!zf) goto L_0050167e;
  // 0x5014fb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5014fc: call 0x4752b0
  esp-=4; W32(esp,0x501501u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501501: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x501502: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x501505: call 0x4752a0
  esp-=4; W32(esp,0x50150au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50150a: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x50150d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x50150f: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x501511: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x501515: add eax, -7
  { uint32_t a=eax, b=0xfffffff9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x501518: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x501519: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x50151d: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x501521: fidiv dword ptr [esp + 0x20]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x20u)); y1=y1/v; }
  // 0x501525: fld dword ptr [0x6906e8]
  y2=((double)rt_f32(R32((uint32_t)(0x6906e8u))));
  // 0x50152b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x50152d: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x501531: fmul dword ptr [0x694be0]
  { double v=(double)rt_f32(R32((uint32_t)(0x694be0u))); y1=y1*v; }
  // 0x501537: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x50153b: call 0x475250
  esp-=4; W32(esp,0x501540u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501540: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501543: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x501545: je 0x50167e
  if ((fr==0)) goto L_0050167e;
  // 0x50154b: cmp word ptr [esi + 0xcc], bx
  { uint32_t a=R16((uint32_t)(esi+0xccu)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501552: jne 0x50158d
  if ((fa!=fb)) goto L_0050158d;
  // 0x501554: call 0x60bc10
  esp-=4; W32(esp,0x501559u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x501559: fcomp dword ptr [esi + 0xc8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xc8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50155f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x501561: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x501564: jp 0x50158d
  if (pf) goto L_0050158d;
  // 0x501566: call 0x60bc50
  esp-=4; W32(esp,0x50156bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50156b: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50156e: je 0x501574
  if ((fr==0)) goto L_00501574;
  // 0x501570: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x501572: jmp 0x501576
  goto L_00501576;
L_00501574:;
  // 0x501574: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
L_00501576:;
  // 0x501576: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501577: call 0x5d2550
  esp-=4; W32(esp,0x50157cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50157c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50157f: mov word ptr [esi + 0xcc], 1
  W16((uint32_t)(esi+0xccu),0x1u);
  // 0x501588: jmp 0x50167e
  goto L_0050167e;
L_0050158d:;
  // 0x50158d: cmp word ptr [esi + 0x64], 1
  { uint32_t a=R16((uint32_t)(esi+0x64u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501592: jb 0x5015ad
  if ((fa<fb)) goto L_005015ad;
  // 0x501594: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x501596: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501597: call 0x5d2550
  esp-=4; W32(esp,0x50159cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50159c: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x50159e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50159f: call 0x5d2530
  esp-=4; W32(esp,0x5015a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5015a4: mov dword ptr [esi + 0x70], ebx
  W32((uint32_t)(esi+0x70u),ebx);
  // 0x5015a7: mov word ptr [esi + 0x64], bx
  W16((uint32_t)(esi+0x64u),(ebx&0xffffu));
  // 0x5015ab: jmp 0x5015c6
  goto L_005015c6;
L_005015ad:;
  // 0x5015ad: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5015af: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5015b0: call 0x5d2550
  esp-=4; W32(esp,0x5015b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5015b5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5015b7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5015b8: call 0x5d2530
  esp-=4; W32(esp,0x5015bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5015bd: mov edx, dword ptr [esi + 0x80]
  edx=(uint32_t)(R32((uint32_t)(esi+0x80u)));
  // 0x5015c3: mov dword ptr [esi + 0x7c], edx
  W32((uint32_t)(esi+0x7cu),edx);
L_005015c6:;
  // 0x5015c6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5015c9: mov word ptr [esi + 0xcc], bx
  W16((uint32_t)(esi+0xccu),(ebx&0xffffu));
  // 0x5015d0: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5015d8: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x5015e0: jmp 0x50167e
  goto L_0050167e;
L_005015e5:;
  // 0x5015e5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5015e6: call 0x473b20
  esp-=4; W32(esp,0x5015ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5015eb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5015ec: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5015ef: push 0x71d598
  { uint32_t v=0x71d598u; esp-=4; W32(esp,v); }
  // 0x5015f4: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5015f6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5015f7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5015f8: call 0x474260
  esp-=4; W32(esp,0x5015fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5015fd: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5015ff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501600: mov dword ptr [esi + 0x58], 0x14f4
  W32((uint32_t)(esi+0x58u),0x14f4u);
  // 0x501607: call 0x5d2530
  esp-=4; W32(esp,0x50160cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50160c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50160e: call 0x4ffb00
  esp-=4; W32(esp,0x501613u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501613: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501616: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0050161d:;
  // 0x50161d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50161e: call 0x4752b0
  esp-=4; W32(esp,0x501623u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501623: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x501626: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501629: cmp edi, 7
  { uint32_t a=edi, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50162c: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x501630: jl 0x50165e
  if (((int32_t)fa<(int32_t)fb)) goto L_0050165e;
  // 0x501632: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x501633: call 0x4752a0
  esp-=4; W32(esp,0x501638u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501638: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x50163b: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x50163d: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x50163f: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x501643: add eax, -7
  { uint32_t a=eax, b=0xfffffff9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x501646: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501649: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x50164d: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x501654: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x501658: fidiv dword ptr [esp + 0x14]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x14u)); y1=y1/v; }
  // 0x50165c: jmp 0x501668
  goto L_00501668;
L_0050165e:;
  // 0x50165e: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x501662: fmul dword ptr [0x694bd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bd4u))); y1=y1*v; }
L_00501668:;
  // 0x501668: fld dword ptr [0x6906e8]
  y2=((double)rt_f32(R32((uint32_t)(0x6906e8u))));
  // 0x50166e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x501670: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x501674: fmul dword ptr [0x694be0]
  { double v=(double)rt_f32(R32((uint32_t)(0x694be0u))); y1=y1*v; }
  // 0x50167a: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
L_0050167e:;
  // 0x50167e: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x501682: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x501686: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501687: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x501688: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501689: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x50168b: call 0x4ff7d0
  esp-=4; W32(esp,0x501690u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501690: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501693: lea edi, [ebp + 0x60]
  edi=(uint32_t)((uint32_t)(ebp+0x60u));
  // 0x501696: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x501698: call 0x4ff0f0
  esp-=4; W32(esp,0x50169du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50169d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50169e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50169f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5016a0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5016a1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5016a4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005016b0:;
  // 0x5016b0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5016b1: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5016b3: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x5016ba: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5016bd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5016be: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5016c1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5016c2: je 0x5016ec
  if ((fa==fb)) goto L_005016ec;
  // 0x5016c4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5016c5: je 0x501716
  if (zf) goto L_00501716;
  // 0x5016c7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5016c8: jne 0x50171d
  if (!zf) goto L_0050171d;
  // 0x5016ca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5016cb: call 0x475250
  esp-=4; W32(esp,0x5016d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5016d0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5016d3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5016d5: je 0x50171d
  if ((fr==0)) goto L_0050171d;
  // 0x5016d7: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5016d9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5016da: call 0x5d2550
  esp-=4; W32(esp,0x5016dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5016df: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5016e1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5016e2: call 0x5d2530
  esp-=4; W32(esp,0x5016e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5016e7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5016ea: jmp 0x50171d
  goto L_0050171d;
L_005016ec:;
  // 0x5016ec: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5016ed: call 0x473b20
  esp-=4; W32(esp,0x5016f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5016f2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5016f3: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5016f6: push 0x71d5a4
  { uint32_t v=0x71d5a4u; esp-=4; W32(esp,v); }
  // 0x5016fb: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5016fd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5016ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501700: call 0x474260
  esp-=4; W32(esp,0x501705u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501705: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501708: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x50170f: mov dword ptr [ebx + 0x58], 0x14f5
  W32((uint32_t)(ebx+0x58u),0x14f5u);
L_00501716:;
  // 0x501716: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_0050171d:;
  // 0x50171d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50171f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501721: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501723: call 0x4ff7d0
  esp-=4; W32(esp,0x501728u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501728: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50172b: lea edi, [esi + 0x60]
  edi=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x50172e: call 0x4ff0f0
  esp-=4; W32(esp,0x501733u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501733: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x501734: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x501735: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x501736: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00501740:;
  // 0x501740: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501741: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x501743: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x50174a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50174d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50174e: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x501751: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x501752: je 0x501787
  if ((fa==fb)) goto L_00501787;
  // 0x501754: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x501755: je 0x5017b1
  if (zf) goto L_005017b1;
  // 0x501757: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x501758: jne 0x5017c6
  if (!zf) goto L_005017c6;
  // 0x50175a: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x50175f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501760: call 0x4751c0
  esp-=4; W32(esp,0x501765u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501765: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501766: call 0x475250
  esp-=4; W32(esp,0x50176bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50176b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50176e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x501770: je 0x5017c6
  if ((fr==0)) goto L_005017c6;
  // 0x501772: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x501774: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501775: call 0x5d2550
  esp-=4; W32(esp,0x50177au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50177a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50177c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50177d: call 0x5d2530
  esp-=4; W32(esp,0x501782u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501782: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501785: jmp 0x5017c6
  goto L_005017c6;
L_00501787:;
  // 0x501787: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501788: call 0x473b20
  esp-=4; W32(esp,0x50178du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50178d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50178e: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x501791: push 0x71d5a4
  { uint32_t v=0x71d5a4u; esp-=4; W32(esp,v); }
  // 0x501796: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x501798: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50179a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50179b: call 0x474260
  esp-=4; W32(esp,0x5017a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5017a0: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5017a3: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x5017aa: mov dword ptr [ebx + 0x58], 0x14f5
  W32((uint32_t)(ebx+0x58u),0x14f5u);
L_005017b1:;
  // 0x5017b1: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x5017b6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5017b7: call 0x4751c0
  esp-=4; W32(esp,0x5017bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5017bc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5017bf: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_005017c6:;
  // 0x5017c6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5017c8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5017ca: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5017cc: call 0x4ff7d0
  esp-=4; W32(esp,0x5017d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5017d1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5017d4: lea edi, [esi + 0x60]
  edi=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x5017d7: call 0x4ff0f0
  esp-=4; W32(esp,0x5017dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5017dc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5017dd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5017de: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5017df: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005017e0:;
  // 0x5017e0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5017e1: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5017e3: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x5017ea: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5017ed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5017ee: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5017f1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5017f2: je 0x50181c
  if ((fa==fb)) goto L_0050181c;
  // 0x5017f4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5017f5: je 0x501846
  if (zf) goto L_00501846;
  // 0x5017f7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5017f8: jne 0x50184d
  if (!zf) goto L_0050184d;
  // 0x5017fa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5017fb: call 0x475250
  esp-=4; W32(esp,0x501800u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501800: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501803: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x501805: je 0x50184d
  if ((fr==0)) goto L_0050184d;
  // 0x501807: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x501809: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50180a: call 0x5d2550
  esp-=4; W32(esp,0x50180fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50180f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x501811: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501812: call 0x5d2530
  esp-=4; W32(esp,0x501817u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501817: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50181a: jmp 0x50184d
  goto L_0050184d;
L_0050181c:;
  // 0x50181c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50181d: call 0x473b20
  esp-=4; W32(esp,0x501822u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501822: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501823: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x501826: push 0x71d5b0
  { uint32_t v=0x71d5b0u; esp-=4; W32(esp,v); }
  // 0x50182b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x50182d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50182f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501830: call 0x474260
  esp-=4; W32(esp,0x501835u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501835: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501838: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x50183f: mov dword ptr [ebx + 0x58], 0x14f6
  W32((uint32_t)(ebx+0x58u),0x14f6u);
L_00501846:;
  // 0x501846: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_0050184d:;
  // 0x50184d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50184f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501851: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501853: call 0x4ff7d0
  esp-=4; W32(esp,0x501858u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501858: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50185b: lea edi, [esi + 0x60]
  edi=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x50185e: call 0x4ff0f0
  esp-=4; W32(esp,0x501863u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501863: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x501864: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x501865: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x501866: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00501870:;
  // 0x501870: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501871: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x501873: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x50187a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50187d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50187e: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x501881: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x501882: je 0x5018ac
  if ((fa==fb)) goto L_005018ac;
  // 0x501884: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x501885: je 0x5018d6
  if (zf) goto L_005018d6;
  // 0x501887: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x501888: jne 0x5018dd
  if (!zf) goto L_005018dd;
  // 0x50188a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50188b: call 0x475250
  esp-=4; W32(esp,0x501890u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501890: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501893: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x501895: je 0x5018dd
  if ((fr==0)) goto L_005018dd;
  // 0x501897: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x501899: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50189a: call 0x5d2550
  esp-=4; W32(esp,0x50189fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50189f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5018a1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5018a2: call 0x5d2530
  esp-=4; W32(esp,0x5018a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5018a7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5018aa: jmp 0x5018dd
  goto L_005018dd;
L_005018ac:;
  // 0x5018ac: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5018ad: call 0x473b20
  esp-=4; W32(esp,0x5018b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5018b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5018b3: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5018b6: push 0x71d5bc
  { uint32_t v=0x71d5bcu; esp-=4; W32(esp,v); }
  // 0x5018bb: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5018bd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5018bf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5018c0: call 0x474260
  esp-=4; W32(esp,0x5018c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5018c5: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5018c8: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x5018cf: mov dword ptr [ebx + 0x58], 0x14f7
  W32((uint32_t)(ebx+0x58u),0x14f7u);
L_005018d6:;
  // 0x5018d6: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_005018dd:;
  // 0x5018dd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5018df: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5018e1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5018e3: call 0x4ff7d0
  esp-=4; W32(esp,0x5018e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5018e8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5018eb: lea edi, [esi + 0x60]
  edi=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x5018ee: call 0x4ff0f0
  esp-=4; W32(esp,0x5018f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5018f3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5018f4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5018f5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5018f6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00501980:;
  // 0x501980: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501981: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x501983: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x50198a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50198d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50198e: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x501991: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x501992: je 0x5019bc
  if ((fa==fb)) goto L_005019bc;
  // 0x501994: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x501995: je 0x5019e6
  if (zf) goto L_005019e6;
  // 0x501997: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x501998: jne 0x5019ed
  if (!zf) goto L_005019ed;
  // 0x50199a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50199b: call 0x475250
  esp-=4; W32(esp,0x5019a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5019a0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5019a3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5019a5: je 0x5019ed
  if ((fr==0)) goto L_005019ed;
  // 0x5019a7: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5019a9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5019aa: call 0x5d2550
  esp-=4; W32(esp,0x5019afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5019af: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5019b1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5019b2: call 0x5d2530
  esp-=4; W32(esp,0x5019b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5019b7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5019ba: jmp 0x5019ed
  goto L_005019ed;
L_005019bc:;
  // 0x5019bc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5019bd: call 0x473b20
  esp-=4; W32(esp,0x5019c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5019c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5019c3: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5019c6: push 0x71d5d4
  { uint32_t v=0x71d5d4u; esp-=4; W32(esp,v); }
  // 0x5019cb: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5019cd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5019cf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5019d0: call 0x474260
  esp-=4; W32(esp,0x5019d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5019d5: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5019d8: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x5019df: mov dword ptr [ebx + 0x58], 0x14f9
  W32((uint32_t)(ebx+0x58u),0x14f9u);
L_005019e6:;
  // 0x5019e6: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_005019ed:;
  // 0x5019ed: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5019ef: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5019f1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5019f3: call 0x4ff7d0
  esp-=4; W32(esp,0x5019f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5019f8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5019fb: lea edi, [esi + 0x60]
  edi=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x5019fe: call 0x4ff0f0
  esp-=4; W32(esp,0x501a03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501a03: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x501a04: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x501a05: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x501a06: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00501a10:;
  // 0x501a10: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501a11: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x501a13: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x501a1a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x501a1d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501a1e: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x501a21: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x501a22: je 0x501a4c
  if ((fa==fb)) goto L_00501a4c;
  // 0x501a24: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x501a25: je 0x501a76
  if (zf) goto L_00501a76;
  // 0x501a27: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x501a28: jne 0x501a7d
  if (!zf) goto L_00501a7d;
  // 0x501a2a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501a2b: call 0x475250
  esp-=4; W32(esp,0x501a30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501a30: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501a33: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x501a35: je 0x501a7d
  if ((fr==0)) goto L_00501a7d;
  // 0x501a37: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x501a39: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501a3a: call 0x5d2550
  esp-=4; W32(esp,0x501a3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501a3f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x501a41: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501a42: call 0x5d2530
  esp-=4; W32(esp,0x501a47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501a47: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501a4a: jmp 0x501a7d
  goto L_00501a7d;
L_00501a4c:;
  // 0x501a4c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501a4d: call 0x473b20
  esp-=4; W32(esp,0x501a52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501a52: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501a53: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x501a56: push 0x71d5e0
  { uint32_t v=0x71d5e0u; esp-=4; W32(esp,v); }
  // 0x501a5b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x501a5d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501a5f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501a60: call 0x474260
  esp-=4; W32(esp,0x501a65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501a65: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501a68: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x501a6f: mov dword ptr [ebx + 0x58], 0x14fa
  W32((uint32_t)(ebx+0x58u),0x14fau);
L_00501a76:;
  // 0x501a76: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_00501a7d:;
  // 0x501a7d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501a7f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501a81: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501a83: call 0x4ff7d0
  esp-=4; W32(esp,0x501a88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501a88: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501a8b: lea edi, [esi + 0x60]
  edi=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x501a8e: call 0x4ff0f0
  esp-=4; W32(esp,0x501a93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501a93: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x501a94: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x501a95: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x501a96: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00502410:;
  // 0x502410: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502413: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x502414: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x502415: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x502417: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x50241e: mov ebp, dword ptr [ebx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x502421: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x502422: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x502423: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x502425: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x502427: je 0x502495
  if ((fa==fb)) goto L_00502495;
  // 0x502429: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50242a: je 0x5024f7
  if (zf) goto L_005024f7;
  // 0x502430: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x502431: jne 0x5024fe
  if (!zf) goto L_005024fe;
  // 0x502437: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x502438: call 0x475250
  esp-=4; W32(esp,0x50243du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50243d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502440: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x502442: je 0x5024fe
  if ((fr==0)) goto L_005024fe;
  // 0x502448: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x50244a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50244b: call 0x5d2550
  esp-=4; W32(esp,0x502450u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502450: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x502452: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x502453: call 0x5d2530
  esp-=4; W32(esp,0x502458u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502458: mov eax, dword ptr [ebx + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x6cu)));
  // 0x50245b: mov ecx, dword ptr [ebx + 0x80]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x80u)));
  // 0x502461: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502464: cmp word ptr [ebx + 0x9c], 4
  { uint32_t a=R16((uint32_t)(ebx+0x9cu)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50246c: mov dword ptr [ebx + 0x70], eax
  W32((uint32_t)(ebx+0x70u),eax);
  // 0x50246f: mov dword ptr [ebx + 0x7c], ecx
  W32((uint32_t)(ebx+0x7cu),ecx);
  // 0x502472: mov word ptr [ebx + 0x5c], di
  W16((uint32_t)(ebx+0x5cu),(edi&0xffffu));
  // 0x502476: mov word ptr [ebx + 0x60], di
  W16((uint32_t)(ebx+0x60u),(edi&0xffffu));
  // 0x50247a: mov word ptr [ebx + 0xcc], di
  W16((uint32_t)(ebx+0xccu),(edi&0xffffu));
  // 0x502481: je 0x5024fe
  if ((fa==fb)) goto L_005024fe;
  // 0x502483: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x502485: call 0x4ffed0
  esp-=4; W32(esp,0x50248au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50248a: mov word ptr [ebx + 0x9c], 3
  W16((uint32_t)(ebx+0x9cu),0x3u);
  // 0x502493: jmp 0x5024fe
  goto L_005024fe;
L_00502495:;
  // 0x502495: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x502496: call 0x473b20
  esp-=4; W32(esp,0x50249bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50249b: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x50249e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50249f: push 0x71d520
  { uint32_t v=0x71d520u; esp-=4; W32(esp,v); }
  // 0x5024a4: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5024a6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5024a7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5024a8: call 0x474260
  esp-=4; W32(esp,0x5024adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5024ad: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5024af: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5024b0: mov dword ptr [ebx + 0x58], 0x14ea
  W32((uint32_t)(ebx+0x58u),0x14eau);
  // 0x5024b7: call 0x5d2530
  esp-=4; W32(esp,0x5024bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5024bc: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x5024be: call 0x4ffed0
  esp-=4; W32(esp,0x5024c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5024c3: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x5024c5: lea edi, [esp + 0x38]
  edi=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x5024c9: call 0x4ff0f0
  esp-=4; W32(esp,0x5024ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5024ce: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5024d0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5024d2: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x5024d7: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x5024db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5024dc: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x5024e1: push 0x14b
  { uint32_t v=0x14bu; esp-=4; W32(esp,v); }
  // 0x5024e6: call 0x46cdf0
  esp-=4; W32(esp,0x5024ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5024eb: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5024ee: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x5024f5: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_005024f7:;
  // 0x5024f7: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_005024fe:;
  // 0x5024fe: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5024ff: call 0x4752b0
  esp-=4; W32(esp,0x502504u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502504: movzx ecx, ax
  ecx=(uint32_t)((eax&0xffffu));
  // 0x502507: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x50250b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50250c: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x502510: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x502514: call 0x4752a0
  esp-=4; W32(esp,0x502519u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502519: movzx edx, ax
  edx=(uint32_t)((eax&0xffffu));
  // 0x50251c: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x502520: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x502521: mov esi, 0xbbb5e0
  esi=(uint32_t)(0xbbb5e0u);
  // 0x502526: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x50252a: fdivr dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=v/y1; }
  // 0x50252e: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x502532: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x502536: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x502537: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x502538: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x502539: call 0x4ff1a0
  esp-=4; W32(esp,0x50253eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff1a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50253e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50253f: call 0x4acc00
  esp-=4; W32(esp,0x502544u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502544: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x502545: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x502547: call 0x4ff9d0
  esp-=4; W32(esp,0x50254cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50254c: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50254f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x502550: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x502551: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x502552: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x502553: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502556: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00502750:;
  // 0x502750: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502753: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x502754: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x502756: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x50275d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x502760: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x502761: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x502764: je 0x5027ca
  if ((fa==fb)) goto L_005027ca;
  // 0x502766: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x502767: je 0x502801
  if (zf) goto L_00502801;
  // 0x50276d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50276e: jne 0x502808
  if (!zf) goto L_00502808;
  // 0x502774: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x502775: call 0x475250
  esp-=4; W32(esp,0x50277au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50277a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50277d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50277f: je 0x502808
  if ((fr==0)) goto L_00502808;
  // 0x502785: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x502787: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x502788: call 0x5d2550
  esp-=4; W32(esp,0x50278du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50278d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50278f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x502790: call 0x5d2530
  esp-=4; W32(esp,0x502795u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502795: mov eax, dword ptr [esi + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esi+0x68u)));
  // 0x502798: mov ecx, dword ptr [esi + 0x80]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x80u)));
  // 0x50279e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5027a1: cmp word ptr [esi + 0x9c], 2
  { uint32_t a=R16((uint32_t)(esi+0x9cu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5027a9: mov dword ptr [esi + 0x70], eax
  W32((uint32_t)(esi+0x70u),eax);
  // 0x5027ac: mov dword ptr [esi + 0x7c], ecx
  W32((uint32_t)(esi+0x7cu),ecx);
  // 0x5027af: mov word ptr [esi + 0xcc], 0
  W16((uint32_t)(esi+0xccu),0x0u);
  // 0x5027b8: je 0x502808
  if ((fa==fb)) goto L_00502808;
  // 0x5027ba: call 0x4ffed0
  esp-=4; W32(esp,0x5027bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5027bf: mov word ptr [esi + 0x9c], 1
  W16((uint32_t)(esi+0x9cu),0x1u);
  // 0x5027c8: jmp 0x502808
  goto L_00502808;
L_005027ca:;
  // 0x5027ca: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5027cb: call 0x473b20
  esp-=4; W32(esp,0x5027d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5027d0: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5027d3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5027d4: push 0x71d538
  { uint32_t v=0x71d538u; esp-=4; W32(esp,v); }
  // 0x5027d9: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5027db: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5027dd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5027de: call 0x474260
  esp-=4; W32(esp,0x5027e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5027e3: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5027e5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5027e6: mov dword ptr [esi + 0x58], 0x14ec
  W32((uint32_t)(esi+0x58u),0x14ecu);
  // 0x5027ed: call 0x5d2530
  esp-=4; W32(esp,0x5027f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5027f2: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5027f5: call 0x4ffed0
  esp-=4; W32(esp,0x5027fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5027fa: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00502801:;
  // 0x502801: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00502808:;
  // 0x502808: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x502809: call 0x4752b0
  esp-=4; W32(esp,0x50280eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50280e: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x502811: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x502815: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x502816: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x50281a: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x50281e: call 0x4752a0
  esp-=4; W32(esp,0x502823u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502823: movzx ecx, ax
  ecx=(uint32_t)((eax&0xffffu));
  // 0x502826: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x50282a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50282d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50282f: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x502833: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x502834: mov esi, 0xbbb5e0
  esi=(uint32_t)(0xbbb5e0u);
  // 0x502839: fdivr dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=v/y1; }
  // 0x50283d: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x502841: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x502847: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x50284b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x50284e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x502850: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x502852: call 0x4ff1a0
  esp-=4; W32(esp,0x502857u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff1a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502857: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x502858: call 0x4acc00
  esp-=4; W32(esp,0x50285du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50285d: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x502861: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x502862: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x502864: call 0x4ff930
  esp-=4; W32(esp,0x502869u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502869: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50286c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50286d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50286e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502871: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00502a90:;
  // 0x502a90: movzx ecx, word ptr [eax + 0x152]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x152u)));
  // 0x502a97: cmp ecx, 0x13
  { uint32_t a=ecx, b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x502a9a: ja 0x502ab0
  if ((fa>fb)) goto L_00502ab0;
  // 0x502a9c: jmp dword ptr [ecx*4 + 0x502b18]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x502b18u)); switch (t) { case 0x502aa3u: goto L_00502aa3; case 0x502ab1u: goto L_00502ab1; case 0x502ab6u: goto L_00502ab6; case 0x502abbu: goto L_00502abb; case 0x502ac0u: goto L_00502ac0; case 0x502ac5u: goto L_00502ac5; case 0x502acfu: goto L_00502acf; case 0x502ad4u: goto L_00502ad4; case 0x502ad9u: goto L_00502ad9; case 0x502adeu: goto L_00502ade; case 0x502ae3u: goto L_00502ae3; case 0x502ae8u: goto L_00502ae8; case 0x502aedu: goto L_00502aed; case 0x502af2u: goto L_00502af2; case 0x502af7u: goto L_00502af7; case 0x502afcu: goto L_00502afc; case 0x502b01u: goto L_00502b01; case 0x502b06u: goto L_00502b06; case 0x502b0bu: goto L_00502b0b; case 0x502b10u: goto L_00502b10; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00502aa3:;
  // 0x502aa3: push 0x41a00000
  { uint32_t v=0x41a00000u; esp-=4; W32(esp,v); }
  // 0x502aa8: call 0x5001c0
  esp-=4; W32(esp,0x502aadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005001c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502aad: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00502ab0:;
  // 0x502ab0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00502ab1:;
  // 0x502ab1: jmp 0x5002b0
  goto L_005002b0;
L_00502ab6:;
  // 0x502ab6: jmp 0x502410
  goto L_00502410;
L_00502abb:;
  // 0x502abb: jmp 0x5026b0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005026b0(c); return;
L_00502ac0:;
  // 0x502ac0: jmp 0x502750
  goto L_00502750;
L_00502ac5:;
  // 0x502ac5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x502ac6: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x502ac8: call 0x500370
  esp-=4; W32(esp,0x502acdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00500370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502acd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x502ace: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00502acf:;
  // 0x502acf: jmp 0x5005f0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005005f0(c); return;
L_00502ad4:;
  // 0x502ad4: jmp 0x500810
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00500810(c); return;
L_00502ad9:;
  // 0x502ad9: jmp 0x500ad0
  goto L_00500ad0;
L_00502ade:;
  // 0x502ade: jmp 0x500d10
  goto L_00500d10;
L_00502ae3:;
  // 0x502ae3: jmp 0x500f80
  goto L_00500f80;
L_00502ae8:;
  // 0x502ae8: jmp 0x5012d0
  goto L_005012d0;
L_00502aed:;
  // 0x502aed: jmp 0x5014c0
  goto L_005014c0;
L_00502af2:;
  // 0x502af2: jmp 0x5016b0
  goto L_005016b0;
L_00502af7:;
  // 0x502af7: jmp 0x501740
  goto L_00501740;
L_00502afc:;
  // 0x502afc: jmp 0x5017e0
  goto L_005017e0;
L_00502b01:;
  // 0x502b01: jmp 0x501870
  goto L_00501870;
L_00502b06:;
  // 0x502b06: jmp 0x501900
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00501900(c); return;
L_00502b0b:;
  // 0x502b0b: jmp 0x501980
  goto L_00501980;
L_00502b10:;
  // 0x502b10: jmp 0x501a10
  goto L_00501a10;
}

void F_00502b70(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00502b70;
L_005002b0:;
  // 0x5002b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5002b1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5002b2: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5002b4: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x5002bb: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5002be: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5002c1: je 0x5002f3
  if ((fa==fb)) goto L_005002f3;
  // 0x5002c3: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5002c4: je 0x50030b
  if (zf) goto L_0050030b;
  // 0x5002c6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5002c7: jne 0x500357
  if (!zf) goto L_00500357;
  // 0x5002cd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5002ce: call 0x475250
  esp-=4; W32(esp,0x5002d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5002d3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5002d6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5002d8: je 0x500357
  if ((fr==0)) goto L_00500357;
  // 0x5002da: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5002dc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5002dd: call 0x5d2550
  esp-=4; W32(esp,0x5002e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5002e2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5002e5: call 0x4ff710
  esp-=4; W32(esp,0x5002eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5002ea: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5002eb: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5002ed: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5002ee: jmp 0x4ff8d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff8d0(c); return;
L_005002f3:;
  // 0x5002f3: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x5002fd: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x500304: mov dword ptr [edi + 0x48], 0x3f800000
  W32((uint32_t)(edi+0x48u),0x3f800000u);
L_0050030b:;
  // 0x50030b: call 0x60d8e0
  esp-=4; W32(esp,0x500310u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x500310: fsubr dword ptr [edi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x48u))); y1=v-y1; }
  // 0x500313: fst dword ptr [edi + 0x48]
  W32((uint32_t)(edi+0x48u), rt_u32f((float)y1));
  // 0x500316: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50031c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50031e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x500321: jp 0x500357
  if (pf) goto L_00500357;
  // 0x500323: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x500326: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500327: call 0x473b20
  esp-=4; W32(esp,0x50032cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50032c: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x50032f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500330: push 0x71d5ec
  { uint32_t v=0x71d5ecu; esp-=4; W32(esp,v); }
  // 0x500335: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x500337: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500339: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50033a: call 0x474260
  esp-=4; W32(esp,0x50033fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50033f: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500342: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x500349: mov dword ptr [edi + 0x58], 0x14fb
  W32((uint32_t)(edi+0x58u),0x14fbu);
  // 0x500350: mov dword ptr [edi + 0x48], 0
  W32((uint32_t)(edi+0x48u),0x0u);
L_00500357:;
  // 0x500357: call 0x4ff710
  esp-=4; W32(esp,0x50035cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50035c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50035d: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x50035f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x500360: jmp 0x4ff8d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff8d0(c); return;
L_00500ad0:;
  // 0x500ad0: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500ad3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500ad4: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x500ad6: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x500add: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x500ae0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500ae1: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x500ae4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x500ae5: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x500aed: ja 0x500cd6
  if ((fa>fb)) goto L_00500cd6;
  // 0x500af3: jmp dword ptr [eax*4 + 0x500cf8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x500cf8u)); switch (t) { case 0x500afau: goto L_00500afa; case 0x500b58u: goto L_00500b58; case 0x500bb8u: goto L_00500bb8; case 0x500c3au: goto L_00500c3a; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00500afa:;
  // 0x500afa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500afb: call 0x473b20
  esp-=4; W32(esp,0x500b00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500b00: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500b01: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x500b04: push 0x71d568
  { uint32_t v=0x71d568u; esp-=4; W32(esp,v); }
  // 0x500b09: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x500b0b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500b0d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500b0e: call 0x474260
  esp-=4; W32(esp,0x500b13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500b13: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x500b15: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500b16: mov dword ptr [ebx + 0x58], 0x14f0
  W32((uint32_t)(ebx+0x58u),0x14f0u);
  // 0x500b1d: call 0x5d2530
  esp-=4; W32(esp,0x500b22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500b22: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500b23: call 0x4b5eb0
  esp-=4; W32(esp,0x500b28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500b28: lea edi, [esp + 0x38]
  edi=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x500b2c: call 0x4ff0f0
  esp-=4; W32(esp,0x500b31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500b31: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500b33: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500b35: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x500b3a: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x500b3e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x500b3f: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x500b44: push 0x14c
  { uint32_t v=0x14cu; esp-=4; W32(esp,v); }
  // 0x500b49: call 0x46cdf0
  esp-=4; W32(esp,0x500b4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500b4e: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500b51: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_00500b58:;
  // 0x500b58: call 0x4ffc70
  esp-=4; W32(esp,0x500b5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffc70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500b5d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500b5e: call 0x4752b0
  esp-=4; W32(esp,0x500b63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500b63: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x500b66: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500b69: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x500b6c: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x500b70: jl 0x500b9f
  if (((int32_t)fa<(int32_t)fb)) goto L_00500b9f;
  // 0x500b72: add eax, -3
  { uint32_t a=eax, b=0xfffffffdu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x500b75: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x500b7c: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x500b80: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x500b84: fmul dword ptr [0x694bd0]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bd0u))); y1=y1*v; }
  // 0x500b8a: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x500b90: fsub dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1-v; }
  // 0x500b96: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x500b9a: jmp 0x500cd6
  goto L_00500cd6;
L_00500b9f:;
  // 0x500b9f: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x500ba3: fmul dword ptr [0x690660]
  { double v=(double)rt_f32(R32((uint32_t)(0x690660u))); y1=y1*v; }
  // 0x500ba9: fmul dword ptr [0x68ef78]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ef78u))); y1=y1*v; }
  // 0x500baf: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x500bb3: jmp 0x500cd6
  goto L_00500cd6;
L_00500bb8:;
  // 0x500bb8: call 0x4ffc70
  esp-=4; W32(esp,0x500bbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffc70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500bbd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500bbe: call 0x4752b0
  esp-=4; W32(esp,0x500bc3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500bc3: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x500bc6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500bc9: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x500bcc: jl 0x500c14
  if (((int32_t)fa<(int32_t)fb)) goto L_00500c14;
  // 0x500bce: add eax, -0xc
  { uint32_t a=eax, b=0xfffffff4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x500bd1: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x500bd5: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x500bd9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500bda: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x500bde: call 0x4752a0
  esp-=4; W32(esp,0x500be3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500be3: movzx edx, ax
  edx=(uint32_t)((eax&0xffffu));
  // 0x500be6: sub edx, 0xc
  { uint32_t a=edx, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x500be9: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x500bed: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500bf0: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x500bf7: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x500bfb: fdivr dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=v/y1; }
  // 0x500bff: fmul dword ptr [0x68f250]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f250u))); y1=y1*v; }
  // 0x500c05: fsubr dword ptr [0x68f250]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f250u))); y1=v-y1; }
  // 0x500c0b: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x500c0f: jmp 0x500cd6
  goto L_00500cd6;
L_00500c14:;
  // 0x500c14: add eax, -3
  { uint32_t a=eax, b=0xfffffffdu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x500c17: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x500c1b: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x500c1f: fmul dword ptr [0x694bd0]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bd0u))); y1=y1*v; }
  // 0x500c25: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x500c2b: fsub dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1-v; }
  // 0x500c31: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x500c35: jmp 0x500cd6
  goto L_00500cd6;
L_00500c3a:;
  // 0x500c3a: call 0x4ffc70
  esp-=4; W32(esp,0x500c3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffc70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500c3f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500c40: call 0x4752b0
  esp-=4; W32(esp,0x500c45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500c45: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x500c48: add eax, -0xc
  { uint32_t a=eax, b=0xfffffff4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x500c4b: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x500c4f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500c50: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x500c54: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x500c58: call 0x4752a0
  esp-=4; W32(esp,0x500c5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500c5d: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x500c60: sub eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x500c63: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x500c67: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500c68: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x500c6c: fdivr dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=v/y1; }
  // 0x500c70: fmul dword ptr [0x68f250]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f250u))); y1=y1*v; }
  // 0x500c76: fsubr dword ptr [0x68f250]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f250u))); y1=v-y1; }
  // 0x500c7c: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x500c80: call 0x475250
  esp-=4; W32(esp,0x500c85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500c85: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500c88: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x500c8a: je 0x500cd6
  if ((fr==0)) goto L_00500cd6;
  // 0x500c8c: cmp word ptr [ebx + 0x64], 1
  { uint32_t a=R16((uint32_t)(ebx+0x64u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x500c91: jb 0x500cb2
  if ((fa<fb)) goto L_00500cb2;
  // 0x500c93: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x500c95: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500c96: call 0x5d2550
  esp-=4; W32(esp,0x500c9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500c9b: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x500c9d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500c9e: call 0x5d2530
  esp-=4; W32(esp,0x500ca3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500ca3: mov dword ptr [ebx + 0x70], 0
  W32((uint32_t)(ebx+0x70u),0x0u);
  // 0x500caa: mov word ptr [ebx + 0x64], 0
  W16((uint32_t)(ebx+0x64u),0x0u);
  // 0x500cb0: jmp 0x500ccb
  goto L_00500ccb;
L_00500cb2:;
  // 0x500cb2: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x500cb4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500cb5: call 0x5d2550
  esp-=4; W32(esp,0x500cbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500cba: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x500cbc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500cbd: call 0x5d2530
  esp-=4; W32(esp,0x500cc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500cc2: mov ecx, dword ptr [ebx + 0x80]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x80u)));
  // 0x500cc8: mov dword ptr [ebx + 0x7c], ecx
  W32((uint32_t)(ebx+0x7cu),ecx);
L_00500ccb:;
  // 0x500ccb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500cce: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
L_00500cd6:;
  // 0x500cd6: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x500cda: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500cdc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500cde: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x500cdf: call 0x4ff7d0
  esp-=4; W32(esp,0x500ce4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500ce4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500ce7: lea edi, [esi + 0x60]
  edi=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x500cea: call 0x4ff0f0
  esp-=4; W32(esp,0x500cefu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500cef: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x500cf0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x500cf1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x500cf2: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500cf5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00500d10:;
  // 0x500d10: sub esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500d13: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500d14: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x500d16: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x500d1d: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x500d20: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500d21: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x500d24: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x500d25: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x500d2d: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x500d35: ja 0x500f3e
  if ((fa>fb)) goto L_00500f3e;
  // 0x500d3b: jmp dword ptr [eax*4 + 0x500f64]
  { uint32_t t=R32((uint32_t)(eax*4u+0x500f64u)); switch (t) { case 0x500d42u: goto L_00500d42; case 0x500da0u: goto L_00500da0; case 0x500e02u: goto L_00500e02; case 0x500e90u: goto L_00500e90; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00500d42:;
  // 0x500d42: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500d43: call 0x473b20
  esp-=4; W32(esp,0x500d48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500d48: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500d49: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x500d4c: push 0x71d574
  { uint32_t v=0x71d574u; esp-=4; W32(esp,v); }
  // 0x500d51: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x500d53: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500d55: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500d56: call 0x474260
  esp-=4; W32(esp,0x500d5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500d5b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x500d5d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500d5e: mov dword ptr [ebx + 0x58], 0x14f1
  W32((uint32_t)(ebx+0x58u),0x14f1u);
  // 0x500d65: call 0x5d2530
  esp-=4; W32(esp,0x500d6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500d6a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500d6b: call 0x4b5eb0
  esp-=4; W32(esp,0x500d70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500d70: lea edi, [esp + 0x3c]
  edi=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x500d74: call 0x4ff0f0
  esp-=4; W32(esp,0x500d79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500d79: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500d7b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500d7d: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x500d82: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x500d86: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x500d87: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x500d8c: push 0x14c
  { uint32_t v=0x14cu; esp-=4; W32(esp,v); }
  // 0x500d91: call 0x46cdf0
  esp-=4; W32(esp,0x500d96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500d96: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500d99: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_00500da0:;
  // 0x500da0: call 0x4ffcc0
  esp-=4; W32(esp,0x500da5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffcc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500da5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500da6: call 0x4752b0
  esp-=4; W32(esp,0x500dabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500dab: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x500dae: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500db1: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x500db4: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x500db8: jl 0x500de9
  if (((int32_t)fa<(int32_t)fb)) goto L_00500de9;
  // 0x500dba: add eax, -4
  { uint32_t a=eax, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x500dbd: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x500dc4: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x500dc8: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x500dcc: mov dword ptr [esp + 0xc], 0xc3c80000
  W32((uint32_t)(esp+0xcu),0xc3c80000u);
  // 0x500dd4: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x500dda: fmul dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); y1=y1*v; }
  // 0x500de0: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x500de4: jmp 0x500f3e
  goto L_00500f3e;
L_00500de9:;
  // 0x500de9: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x500ded: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x500df3: fmul dword ptr [0x6906ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906acu))); y1=y1*v; }
  // 0x500df9: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x500dfd: jmp 0x500f36
  goto L_00500f36;
L_00500e02:;
  // 0x500e02: call 0x4ffcc0
  esp-=4; W32(esp,0x500e07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffcc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500e07: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500e08: call 0x4752b0
  esp-=4; W32(esp,0x500e0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500e0d: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x500e10: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500e13: cmp edi, 6
  { uint32_t a=edi, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x500e16: jl 0x500e68
  if (((int32_t)fa<(int32_t)fb)) goto L_00500e68;
  // 0x500e18: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500e19: call 0x4752a0
  esp-=4; W32(esp,0x500e1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500e1e: add edi, -6
  { uint32_t a=edi, b=0xfffffffau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x500e21: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x500e24: mov dword ptr [esp + 0x18], edi
  W32((uint32_t)(esp+0x18u),edi);
  // 0x500e28: add eax, -6
  { uint32_t a=eax, b=0xfffffffau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x500e2b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500e2e: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x500e32: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x500e39: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x500e3d: fidiv dword ptr [esp + 0x14]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x14u)); y1=y1/v; }
  // 0x500e41: fld dword ptr [0x691ed0]
  y2=((double)rt_f32(R32((uint32_t)(0x691ed0u))));
  // 0x500e47: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x500e49: fsubr dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); y2=v-y2; }
  // 0x500e4f: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x500e53: fmul dword ptr [0x6906ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906acu))); y1=y1*v; }
  // 0x500e59: fsubr dword ptr [0x6906ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906acu))); y1=v-y1; }
  // 0x500e5f: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x500e63: jmp 0x500f3e
  goto L_00500f3e;
L_00500e68:;
  // 0x500e68: add edi, -4
  { uint32_t a=edi, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x500e6b: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x500e6f: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x500e73: mov dword ptr [esp + 0xc], 0xc3c80000
  W32((uint32_t)(esp+0xcu),0xc3c80000u);
  // 0x500e7b: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x500e81: fmul dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); y1=y1*v; }
  // 0x500e87: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x500e8b: jmp 0x500f3e
  goto L_00500f3e;
L_00500e90:;
  // 0x500e90: call 0x4ffcc0
  esp-=4; W32(esp,0x500e95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffcc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500e95: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500e96: call 0x4752b0
  esp-=4; W32(esp,0x500e9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500e9b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500e9c: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x500e9f: call 0x4752a0
  esp-=4; W32(esp,0x500ea4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500ea4: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x500ea7: add edi, -6
  { uint32_t a=edi, b=0xfffffffau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x500eaa: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x500eae: add eax, -6
  { uint32_t a=eax, b=0xfffffffau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x500eb1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500eb2: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x500eb6: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x500eba: fidiv dword ptr [esp + 0x20]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x20u)); y1=y1/v; }
  // 0x500ebe: fld dword ptr [0x691ed0]
  y2=((double)rt_f32(R32((uint32_t)(0x691ed0u))));
  // 0x500ec4: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x500ec6: fsubr dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); y2=v-y2; }
  // 0x500ecc: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y2)); (void)0;
  // 0x500ed0: fmul dword ptr [0x6906ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906acu))); y1=y1*v; }
  // 0x500ed6: fsubr dword ptr [0x6906ac]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906acu))); y1=v-y1; }
  // 0x500edc: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x500ee0: call 0x475250
  esp-=4; W32(esp,0x500ee5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500ee5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500ee8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x500eea: je 0x500f3e
  if ((fr==0)) goto L_00500f3e;
  // 0x500eec: cmp word ptr [ebx + 0x64], 1
  { uint32_t a=R16((uint32_t)(ebx+0x64u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x500ef1: jb 0x500f12
  if ((fa<fb)) goto L_00500f12;
  // 0x500ef3: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x500ef5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500ef6: call 0x5d2550
  esp-=4; W32(esp,0x500efbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500efb: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x500efd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500efe: call 0x5d2530
  esp-=4; W32(esp,0x500f03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500f03: mov dword ptr [ebx + 0x70], 0
  W32((uint32_t)(ebx+0x70u),0x0u);
  // 0x500f0a: mov word ptr [ebx + 0x64], 0
  W16((uint32_t)(ebx+0x64u),0x0u);
  // 0x500f10: jmp 0x500f2b
  goto L_00500f2b;
L_00500f12:;
  // 0x500f12: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x500f14: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500f15: call 0x5d2550
  esp-=4; W32(esp,0x500f1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500f1a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x500f1c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500f1d: call 0x5d2530
  esp-=4; W32(esp,0x500f22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500f22: mov edx, dword ptr [ebx + 0x80]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x80u)));
  // 0x500f28: mov dword ptr [ebx + 0x7c], edx
  W32((uint32_t)(ebx+0x7cu),edx);
L_00500f2b:;
  // 0x500f2b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500f2e: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
L_00500f36:;
  // 0x500f36: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
L_00500f3e:;
  // 0x500f3e: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x500f42: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x500f46: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500f48: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500f49: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x500f4a: call 0x4ff7d0
  esp-=4; W32(esp,0x500f4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500f4f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500f52: lea edi, [esi + 0x60]
  edi=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x500f55: call 0x4ff0f0
  esp-=4; W32(esp,0x500f5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500f5a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x500f5b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x500f5c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x500f5d: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500f60: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00500f80:;
  // 0x500f80: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500f83: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500f84: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x500f86: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x500f8d: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x500f90: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500f91: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x500f94: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x500f95: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x500f9d: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x500fa5: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x500fad: ja 0x501291
  if ((fa>fb)) goto L_00501291;
  // 0x500fb3: jmp dword ptr [eax*4 + 0x5012b8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5012b8u)); switch (t) { case 0x500fbau: goto L_00500fba; case 0x500ffau: goto L_00500ffa; case 0x50105fu: goto L_0050105f; case 0x5010b8u: goto L_005010b8; case 0x50112cu: goto L_0050112c; case 0x5011dcu: goto L_005011dc; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00500fba:;
  // 0x500fba: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500fbb: call 0x473b20
  esp-=4; W32(esp,0x500fc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500fc0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500fc1: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x500fc4: push 0x71d580
  { uint32_t v=0x71d580u; esp-=4; W32(esp,v); }
  // 0x500fc9: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x500fcb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500fcd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500fce: call 0x474260
  esp-=4; W32(esp,0x500fd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500fd3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x500fd5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500fd6: mov dword ptr [ebx + 0x58], 0x14f2
  W32((uint32_t)(ebx+0x58u),0x14f2u);
  // 0x500fdd: call 0x5d2530
  esp-=4; W32(esp,0x500fe2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500fe2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500fe3: call 0x4b5eb0
  esp-=4; W32(esp,0x500fe8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500fe8: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500feb: lea edi, [ebx + 0x38]
  edi=(uint32_t)((uint32_t)(ebx+0x38u));
  // 0x500fee: call 0x4ff0f0
  esp-=4; W32(esp,0x500ff3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500ff3: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_00500ffa:;
  // 0x500ffa: call 0x4ffd10
  esp-=4; W32(esp,0x500fffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffd10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500fff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501000: call 0x4752b0
  esp-=4; W32(esp,0x501005u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501005: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x501008: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50100b: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50100e: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x501012: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x50101a: jl 0x50103e
  if (((int32_t)fa<(int32_t)fb)) goto L_0050103e;
  // 0x50101c: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x501020: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x501027: mov dword ptr [esp + 0xc], 0x3f800000
  W32((uint32_t)(esp+0xcu),0x3f800000u);
  // 0x50102f: fmul dword ptr [0x694bd8]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bd8u))); y1=y1*v; }
  // 0x501035: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x501039: jmp 0x501291
  goto L_00501291;
L_0050103e:;
  // 0x50103e: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x501042: fmul dword ptr [0x690660]
  { double v=(double)rt_f32(R32((uint32_t)(0x690660u))); y1=y1*v; }
  // 0x501048: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x50104c: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x501050: fmul dword ptr [0x694bd8]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bd8u))); y1=y1*v; }
  // 0x501056: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x50105a: jmp 0x501291
  goto L_00501291;
L_0050105f:;
  // 0x50105f: call 0x4ffd10
  esp-=4; W32(esp,0x501064u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffd10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501064: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501065: call 0x4752b0
  esp-=4; W32(esp,0x50106au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50106a: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x50106d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501070: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501073: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x501077: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x50107f: jl 0x50109d
  if (((int32_t)fa<(int32_t)fb)) goto L_0050109d;
  // 0x501081: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x501088: mov dword ptr [esp + 0x10], 0xc3e10000
  W32((uint32_t)(esp+0x10u),0xc3e10000u);
  // 0x501090: mov dword ptr [esp + 0xc], 0x3f800000
  W32((uint32_t)(esp+0xcu),0x3f800000u);
  // 0x501098: jmp 0x501291
  goto L_00501291;
L_0050109d:;
  // 0x50109d: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5010a1: mov dword ptr [esp + 0xc], 0x3f800000
  W32((uint32_t)(esp+0xcu),0x3f800000u);
  // 0x5010a9: fmul dword ptr [0x694bd8]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bd8u))); y1=y1*v; }
  // 0x5010af: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5010b3: jmp 0x501291
  goto L_00501291;
L_005010b8:;
  // 0x5010b8: call 0x4ffd10
  esp-=4; W32(esp,0x5010bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffd10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5010bd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5010be: call 0x4752b0
  esp-=4; W32(esp,0x5010c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5010c3: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x5010c6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5010c9: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5010cc: jl 0x501117
  if (((int32_t)fa<(int32_t)fb)) goto L_00501117;
  // 0x5010ce: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x5010d3: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5010d5: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x5010dc: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x5010e0: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5010e4: fmul dword ptr [0x694bd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bd4u))); y1=y1*v; }
  // 0x5010ea: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x5010ee: fmul dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); y1=y1*v; }
  // 0x5010f4: fsubr dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); y1=v-y1; }
  // 0x5010fa: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5010fe: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x501102: fmul dword ptr [0x68ed18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed18u))); y1=y1*v; }
  // 0x501108: fsubr dword ptr [0x68ed74]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed74u))); y1=v-y1; }
  // 0x50110e: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x501112: jmp 0x501291
  goto L_00501291;
L_00501117:;
  // 0x501117: mov dword ptr [esp + 0x10], 0xc3e10000
  W32((uint32_t)(esp+0x10u),0xc3e10000u);
  // 0x50111f: mov dword ptr [esp + 0xc], 0x3f800000
  W32((uint32_t)(esp+0xcu),0x3f800000u);
  // 0x501127: jmp 0x501289
  goto L_00501289;
L_0050112c:;
  // 0x50112c: call 0x4ffd10
  esp-=4; W32(esp,0x501131u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffd10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501131: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501132: call 0x4752b0
  esp-=4; W32(esp,0x501137u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501137: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x50113a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50113d: cmp edi, 0x11
  { uint32_t a=edi, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501140: jl 0x50119a
  if (((int32_t)fa<(int32_t)fb)) goto L_0050119a;
  // 0x501142: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501143: call 0x4752a0
  esp-=4; W32(esp,0x501148u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501148: add edi, -0x11
  { uint32_t a=edi, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x50114b: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x50114e: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x501152: add eax, -0x11
  { uint32_t a=eax, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x501155: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501158: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x50115c: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x501163: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x501167: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x50116f: fidiv dword ptr [esp + 0x18]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x18u)); y1=y1/v; }
  // 0x501173: fld dword ptr [0x691ed0]
  y2=((double)rt_f32(R32((uint32_t)(0x691ed0u))));
  // 0x501179: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x50117b: fsubr dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); y2=v-y2; }
  // 0x501181: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x501185: fmul dword ptr [0x68ed74]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed74u))); y1=y1*v; }
  // 0x50118b: fsubr dword ptr [0x68ed74]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed74u))); y1=v-y1; }
  // 0x501191: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x501195: jmp 0x501291
  goto L_00501291;
L_0050119a:;
  // 0x50119a: mov edx, 0x11
  edx=(uint32_t)(0x11u);
  // 0x50119f: sub edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5011a1: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x5011a5: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x5011a9: fmul dword ptr [0x694bd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bd4u))); y1=y1*v; }
  // 0x5011af: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x5011b3: fmul dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); y1=y1*v; }
  // 0x5011b9: fsubr dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); y1=v-y1; }
  // 0x5011bf: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5011c3: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x5011c7: fmul dword ptr [0x68ed18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed18u))); y1=y1*v; }
  // 0x5011cd: fsubr dword ptr [0x68ed74]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed74u))); y1=v-y1; }
  // 0x5011d3: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x5011d7: jmp 0x501291
  goto L_00501291;
L_005011dc:;
  // 0x5011dc: call 0x4ffd10
  esp-=4; W32(esp,0x5011e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffd10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5011e1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5011e2: call 0x4752b0
  esp-=4; W32(esp,0x5011e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5011e7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5011e8: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x5011eb: call 0x4752a0
  esp-=4; W32(esp,0x5011f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5011f0: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x5011f3: add edi, -0x11
  { uint32_t a=edi, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5011f6: mov dword ptr [esp + 0x20], edi
  W32((uint32_t)(esp+0x20u),edi);
  // 0x5011fa: add eax, -0x11
  { uint32_t a=eax, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5011fd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5011fe: fild dword ptr [esp + 0x24]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x24u)));
  // 0x501202: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x501206: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x50120e: fidiv dword ptr [esp + 0x24]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x24u)); y1=y1/v; }
  // 0x501212: fld dword ptr [0x691ed0]
  y2=((double)rt_f32(R32((uint32_t)(0x691ed0u))));
  // 0x501218: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x50121a: fsubr dword ptr [0x691ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ed0u))); y2=v-y2; }
  // 0x501220: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x501224: fmul dword ptr [0x68ed74]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed74u))); y1=y1*v; }
  // 0x50122a: fsubr dword ptr [0x68ed74]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed74u))); y1=v-y1; }
  // 0x501230: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x501234: call 0x475250
  esp-=4; W32(esp,0x501239u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501239: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50123c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50123e: je 0x501291
  if ((fr==0)) goto L_00501291;
  // 0x501240: cmp word ptr [ebx + 0x64], 1
  { uint32_t a=R16((uint32_t)(ebx+0x64u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501245: jb 0x501265
  if ((fa<fb)) goto L_00501265;
  // 0x501247: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x501249: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50124a: call 0x5d2550
  esp-=4; W32(esp,0x50124fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50124f: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x501251: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501252: call 0x5d2530
  esp-=4; W32(esp,0x501257u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501257: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50125a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50125c: mov dword ptr [ebx + 0x70], eax
  W32((uint32_t)(ebx+0x70u),eax);
  // 0x50125f: mov word ptr [ebx + 0x64], ax
  W16((uint32_t)(ebx+0x64u),(eax&0xffffu));
  // 0x501263: jmp 0x501281
  goto L_00501281;
L_00501265:;
  // 0x501265: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x501267: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501268: call 0x5d2550
  esp-=4; W32(esp,0x50126du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50126d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50126f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501270: call 0x5d2530
  esp-=4; W32(esp,0x501275u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501275: mov eax, dword ptr [ebx + 0x80]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x80u)));
  // 0x50127b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50127e: mov dword ptr [ebx + 0x7c], eax
  W32((uint32_t)(ebx+0x7cu),eax);
L_00501281:;
  // 0x501281: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
L_00501289:;
  // 0x501289: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
L_00501291:;
  // 0x501291: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x501295: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x501299: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x50129d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50129e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50129f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5012a0: call 0x4ff7d0
  esp-=4; W32(esp,0x5012a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5012a5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5012a8: lea edi, [esi + 0x60]
  edi=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x5012ab: call 0x4ff0f0
  esp-=4; W32(esp,0x5012b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5012b0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5012b1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5012b2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5012b3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5012b6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005012d0:;
  // 0x5012d0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5012d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5012d4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5012d5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5012d6: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5012d8: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x5012df: mov ebp, dword ptr [esi + 4]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5012e2: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5012e4: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5012e6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5012e7: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5012ef: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x5012f7: je 0x5013f5
  if ((fa==fb)) goto L_005013f5;
  // 0x5012fd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5012fe: je 0x50142c
  if (zf) goto L_0050142c;
  // 0x501304: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x501305: jne 0x50148d
  if (!zf) goto L_0050148d;
  // 0x50130b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50130c: call 0x4752b0
  esp-=4; W32(esp,0x501311u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501311: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x501312: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x501315: call 0x4752a0
  esp-=4; W32(esp,0x50131au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50131a: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x50131d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x50131f: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x501321: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x501325: add eax, -0x16
  { uint32_t a=eax, b=0xffffffeau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x501328: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x501329: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x50132d: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x501331: fidiv dword ptr [esp + 0x20]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x20u)); y1=y1/v; }
  // 0x501335: fld dword ptr [0x68ed98]
  y2=((double)rt_f32(R32((uint32_t)(0x68ed98u))));
  // 0x50133b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x50133d: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x501341: fmul dword ptr [0x6906d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906d8u))); y1=y1*v; }
  // 0x501347: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x50134b: call 0x475250
  esp-=4; W32(esp,0x501350u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501350: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501353: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x501355: je 0x50148d
  if ((fr==0)) goto L_0050148d;
  // 0x50135b: cmp word ptr [esi + 0xcc], bx
  { uint32_t a=R16((uint32_t)(esi+0xccu)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501362: jne 0x50139d
  if ((fa!=fb)) goto L_0050139d;
  // 0x501364: call 0x60bc10
  esp-=4; W32(esp,0x501369u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x501369: fcomp dword ptr [esi + 0xc8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xc8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50136f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x501371: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x501374: jp 0x50139d
  if (pf) goto L_0050139d;
  // 0x501376: call 0x60bc50
  esp-=4; W32(esp,0x50137bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50137b: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50137e: je 0x501384
  if ((fr==0)) goto L_00501384;
  // 0x501380: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x501382: jmp 0x501386
  goto L_00501386;
L_00501384:;
  // 0x501384: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
L_00501386:;
  // 0x501386: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501387: call 0x5d2550
  esp-=4; W32(esp,0x50138cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50138c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50138f: mov word ptr [esi + 0xcc], 1
  W16((uint32_t)(esi+0xccu),0x1u);
  // 0x501398: jmp 0x50148d
  goto L_0050148d;
L_0050139d:;
  // 0x50139d: cmp word ptr [esi + 0x64], 1
  { uint32_t a=R16((uint32_t)(esi+0x64u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5013a2: jb 0x5013bd
  if ((fa<fb)) goto L_005013bd;
  // 0x5013a4: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5013a6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5013a7: call 0x5d2550
  esp-=4; W32(esp,0x5013acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5013ac: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x5013ae: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5013af: call 0x5d2530
  esp-=4; W32(esp,0x5013b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5013b4: mov dword ptr [esi + 0x70], ebx
  W32((uint32_t)(esi+0x70u),ebx);
  // 0x5013b7: mov word ptr [esi + 0x64], bx
  W16((uint32_t)(esi+0x64u),(ebx&0xffffu));
  // 0x5013bb: jmp 0x5013d6
  goto L_005013d6;
L_005013bd:;
  // 0x5013bd: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5013bf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5013c0: call 0x5d2550
  esp-=4; W32(esp,0x5013c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5013c5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5013c7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5013c8: call 0x5d2530
  esp-=4; W32(esp,0x5013cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5013cd: mov edx, dword ptr [esi + 0x80]
  edx=(uint32_t)(R32((uint32_t)(esi+0x80u)));
  // 0x5013d3: mov dword ptr [esi + 0x7c], edx
  W32((uint32_t)(esi+0x7cu),edx);
L_005013d6:;
  // 0x5013d6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5013d9: mov word ptr [esi + 0xcc], bx
  W16((uint32_t)(esi+0xccu),(ebx&0xffffu));
  // 0x5013e0: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5013e8: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x5013f0: jmp 0x50148d
  goto L_0050148d;
L_005013f5:;
  // 0x5013f5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5013f6: call 0x473b20
  esp-=4; W32(esp,0x5013fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5013fb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5013fc: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5013ff: push 0x71d58c
  { uint32_t v=0x71d58cu; esp-=4; W32(esp,v); }
  // 0x501404: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x501406: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501407: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501408: call 0x474260
  esp-=4; W32(esp,0x50140du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50140d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x50140f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501410: mov dword ptr [esi + 0x58], 0x14f3
  W32((uint32_t)(esi+0x58u),0x14f3u);
  // 0x501417: call 0x5d2530
  esp-=4; W32(esp,0x50141cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50141c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50141d: call 0x4ffb00
  esp-=4; W32(esp,0x501422u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501422: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501425: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0050142c:;
  // 0x50142c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50142d: call 0x4752b0
  esp-=4; W32(esp,0x501432u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501432: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x501435: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501438: cmp edi, 0x16
  { uint32_t a=edi, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50143b: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x50143f: jl 0x50146d
  if (((int32_t)fa<(int32_t)fb)) goto L_0050146d;
  // 0x501441: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x501442: call 0x4752a0
  esp-=4; W32(esp,0x501447u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501447: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x50144a: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x50144c: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x50144e: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x501452: add eax, -0x16
  { uint32_t a=eax, b=0xffffffeau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x501455: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501458: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x50145c: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x501463: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x501467: fidiv dword ptr [esp + 0x14]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x14u)); y1=y1/v; }
  // 0x50146b: jmp 0x501477
  goto L_00501477;
L_0050146d:;
  // 0x50146d: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x501471: fmul dword ptr [0x694bdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bdcu))); y1=y1*v; }
L_00501477:;
  // 0x501477: fld dword ptr [0x68ed98]
  y2=((double)rt_f32(R32((uint32_t)(0x68ed98u))));
  // 0x50147d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x50147f: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x501483: fmul dword ptr [0x6906d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906d8u))); y1=y1*v; }
  // 0x501489: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
L_0050148d:;
  // 0x50148d: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x501491: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x501495: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501496: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x501497: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501498: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x50149a: call 0x4ff7d0
  esp-=4; W32(esp,0x50149fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50149f: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5014a2: lea edi, [ebp + 0x60]
  edi=(uint32_t)((uint32_t)(ebp+0x60u));
  // 0x5014a5: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x5014a7: call 0x4ff0f0
  esp-=4; W32(esp,0x5014acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5014ac: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5014ad: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5014ae: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5014af: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5014b0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5014b3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005014c0:;
  // 0x5014c0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5014c3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5014c4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5014c5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5014c6: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5014c8: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x5014cf: mov ebp, dword ptr [esi + 4]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5014d2: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5014d4: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5014d6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5014d7: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5014df: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x5014e7: je 0x5015e5
  if ((fa==fb)) goto L_005015e5;
  // 0x5014ed: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5014ee: je 0x50161d
  if (zf) goto L_0050161d;
  // 0x5014f4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5014f5: jne 0x50167e
  if (!zf) goto L_0050167e;
  // 0x5014fb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5014fc: call 0x4752b0
  esp-=4; W32(esp,0x501501u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501501: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x501502: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x501505: call 0x4752a0
  esp-=4; W32(esp,0x50150au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50150a: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x50150d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x50150f: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x501511: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x501515: add eax, -7
  { uint32_t a=eax, b=0xfffffff9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x501518: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x501519: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x50151d: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x501521: fidiv dword ptr [esp + 0x20]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x20u)); y1=y1/v; }
  // 0x501525: fld dword ptr [0x6906e8]
  y2=((double)rt_f32(R32((uint32_t)(0x6906e8u))));
  // 0x50152b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x50152d: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x501531: fmul dword ptr [0x694be0]
  { double v=(double)rt_f32(R32((uint32_t)(0x694be0u))); y1=y1*v; }
  // 0x501537: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x50153b: call 0x475250
  esp-=4; W32(esp,0x501540u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501540: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501543: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x501545: je 0x50167e
  if ((fr==0)) goto L_0050167e;
  // 0x50154b: cmp word ptr [esi + 0xcc], bx
  { uint32_t a=R16((uint32_t)(esi+0xccu)), b=(ebx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501552: jne 0x50158d
  if ((fa!=fb)) goto L_0050158d;
  // 0x501554: call 0x60bc10
  esp-=4; W32(esp,0x501559u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x501559: fcomp dword ptr [esi + 0xc8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xc8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50155f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x501561: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x501564: jp 0x50158d
  if (pf) goto L_0050158d;
  // 0x501566: call 0x60bc50
  esp-=4; W32(esp,0x50156bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50156b: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50156e: je 0x501574
  if ((fr==0)) goto L_00501574;
  // 0x501570: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x501572: jmp 0x501576
  goto L_00501576;
L_00501574:;
  // 0x501574: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
L_00501576:;
  // 0x501576: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501577: call 0x5d2550
  esp-=4; W32(esp,0x50157cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50157c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50157f: mov word ptr [esi + 0xcc], 1
  W16((uint32_t)(esi+0xccu),0x1u);
  // 0x501588: jmp 0x50167e
  goto L_0050167e;
L_0050158d:;
  // 0x50158d: cmp word ptr [esi + 0x64], 1
  { uint32_t a=R16((uint32_t)(esi+0x64u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x501592: jb 0x5015ad
  if ((fa<fb)) goto L_005015ad;
  // 0x501594: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x501596: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501597: call 0x5d2550
  esp-=4; W32(esp,0x50159cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50159c: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x50159e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50159f: call 0x5d2530
  esp-=4; W32(esp,0x5015a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5015a4: mov dword ptr [esi + 0x70], ebx
  W32((uint32_t)(esi+0x70u),ebx);
  // 0x5015a7: mov word ptr [esi + 0x64], bx
  W16((uint32_t)(esi+0x64u),(ebx&0xffffu));
  // 0x5015ab: jmp 0x5015c6
  goto L_005015c6;
L_005015ad:;
  // 0x5015ad: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5015af: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5015b0: call 0x5d2550
  esp-=4; W32(esp,0x5015b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5015b5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5015b7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5015b8: call 0x5d2530
  esp-=4; W32(esp,0x5015bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5015bd: mov edx, dword ptr [esi + 0x80]
  edx=(uint32_t)(R32((uint32_t)(esi+0x80u)));
  // 0x5015c3: mov dword ptr [esi + 0x7c], edx
  W32((uint32_t)(esi+0x7cu),edx);
L_005015c6:;
  // 0x5015c6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5015c9: mov word ptr [esi + 0xcc], bx
  W16((uint32_t)(esi+0xccu),(ebx&0xffffu));
  // 0x5015d0: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x5015d8: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x5015e0: jmp 0x50167e
  goto L_0050167e;
L_005015e5:;
  // 0x5015e5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5015e6: call 0x473b20
  esp-=4; W32(esp,0x5015ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5015eb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5015ec: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5015ef: push 0x71d598
  { uint32_t v=0x71d598u; esp-=4; W32(esp,v); }
  // 0x5015f4: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5015f6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5015f7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5015f8: call 0x474260
  esp-=4; W32(esp,0x5015fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5015fd: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x5015ff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501600: mov dword ptr [esi + 0x58], 0x14f4
  W32((uint32_t)(esi+0x58u),0x14f4u);
  // 0x501607: call 0x5d2530
  esp-=4; W32(esp,0x50160cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50160c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50160e: call 0x4ffb00
  esp-=4; W32(esp,0x501613u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501613: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501616: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0050161d:;
  // 0x50161d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50161e: call 0x4752b0
  esp-=4; W32(esp,0x501623u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501623: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x501626: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501629: cmp edi, 7
  { uint32_t a=edi, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50162c: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x501630: jl 0x50165e
  if (((int32_t)fa<(int32_t)fb)) goto L_0050165e;
  // 0x501632: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x501633: call 0x4752a0
  esp-=4; W32(esp,0x501638u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501638: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x50163b: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x50163d: sub ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x50163f: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x501643: add eax, -7
  { uint32_t a=eax, b=0xfffffff9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x501646: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501649: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x50164d: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x501654: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x501658: fidiv dword ptr [esp + 0x14]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0x14u)); y1=y1/v; }
  // 0x50165c: jmp 0x501668
  goto L_00501668;
L_0050165e:;
  // 0x50165e: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x501662: fmul dword ptr [0x694bd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bd4u))); y1=y1*v; }
L_00501668:;
  // 0x501668: fld dword ptr [0x6906e8]
  y2=((double)rt_f32(R32((uint32_t)(0x6906e8u))));
  // 0x50166e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x501670: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x501674: fmul dword ptr [0x694be0]
  { double v=(double)rt_f32(R32((uint32_t)(0x694be0u))); y1=y1*v; }
  // 0x50167a: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
L_0050167e:;
  // 0x50167e: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x501682: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x501686: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501687: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x501688: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501689: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x50168b: call 0x4ff7d0
  esp-=4; W32(esp,0x501690u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501690: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501693: lea edi, [ebp + 0x60]
  edi=(uint32_t)((uint32_t)(ebp+0x60u));
  // 0x501696: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x501698: call 0x4ff0f0
  esp-=4; W32(esp,0x50169du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50169d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50169e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50169f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5016a0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5016a1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5016a4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005016b0:;
  // 0x5016b0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5016b1: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5016b3: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x5016ba: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5016bd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5016be: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5016c1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5016c2: je 0x5016ec
  if ((fa==fb)) goto L_005016ec;
  // 0x5016c4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5016c5: je 0x501716
  if (zf) goto L_00501716;
  // 0x5016c7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5016c8: jne 0x50171d
  if (!zf) goto L_0050171d;
  // 0x5016ca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5016cb: call 0x475250
  esp-=4; W32(esp,0x5016d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5016d0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5016d3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5016d5: je 0x50171d
  if ((fr==0)) goto L_0050171d;
  // 0x5016d7: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5016d9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5016da: call 0x5d2550
  esp-=4; W32(esp,0x5016dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5016df: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5016e1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5016e2: call 0x5d2530
  esp-=4; W32(esp,0x5016e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5016e7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5016ea: jmp 0x50171d
  goto L_0050171d;
L_005016ec:;
  // 0x5016ec: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5016ed: call 0x473b20
  esp-=4; W32(esp,0x5016f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5016f2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5016f3: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5016f6: push 0x71d5a4
  { uint32_t v=0x71d5a4u; esp-=4; W32(esp,v); }
  // 0x5016fb: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5016fd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5016ff: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501700: call 0x474260
  esp-=4; W32(esp,0x501705u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501705: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501708: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x50170f: mov dword ptr [ebx + 0x58], 0x14f5
  W32((uint32_t)(ebx+0x58u),0x14f5u);
L_00501716:;
  // 0x501716: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_0050171d:;
  // 0x50171d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50171f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501721: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501723: call 0x4ff7d0
  esp-=4; W32(esp,0x501728u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501728: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50172b: lea edi, [esi + 0x60]
  edi=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x50172e: call 0x4ff0f0
  esp-=4; W32(esp,0x501733u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501733: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x501734: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x501735: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x501736: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00501740:;
  // 0x501740: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501741: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x501743: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x50174a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50174d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50174e: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x501751: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x501752: je 0x501787
  if ((fa==fb)) goto L_00501787;
  // 0x501754: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x501755: je 0x5017b1
  if (zf) goto L_005017b1;
  // 0x501757: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x501758: jne 0x5017c6
  if (!zf) goto L_005017c6;
  // 0x50175a: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x50175f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501760: call 0x4751c0
  esp-=4; W32(esp,0x501765u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501765: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501766: call 0x475250
  esp-=4; W32(esp,0x50176bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50176b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50176e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x501770: je 0x5017c6
  if ((fr==0)) goto L_005017c6;
  // 0x501772: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x501774: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501775: call 0x5d2550
  esp-=4; W32(esp,0x50177au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50177a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50177c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50177d: call 0x5d2530
  esp-=4; W32(esp,0x501782u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501782: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501785: jmp 0x5017c6
  goto L_005017c6;
L_00501787:;
  // 0x501787: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501788: call 0x473b20
  esp-=4; W32(esp,0x50178du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50178d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50178e: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x501791: push 0x71d5a4
  { uint32_t v=0x71d5a4u; esp-=4; W32(esp,v); }
  // 0x501796: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x501798: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50179a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50179b: call 0x474260
  esp-=4; W32(esp,0x5017a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5017a0: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5017a3: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x5017aa: mov dword ptr [ebx + 0x58], 0x14f5
  W32((uint32_t)(ebx+0x58u),0x14f5u);
L_005017b1:;
  // 0x5017b1: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x5017b6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5017b7: call 0x4751c0
  esp-=4; W32(esp,0x5017bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5017bc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5017bf: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_005017c6:;
  // 0x5017c6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5017c8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5017ca: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5017cc: call 0x4ff7d0
  esp-=4; W32(esp,0x5017d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5017d1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5017d4: lea edi, [esi + 0x60]
  edi=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x5017d7: call 0x4ff0f0
  esp-=4; W32(esp,0x5017dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5017dc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5017dd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5017de: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5017df: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005017e0:;
  // 0x5017e0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5017e1: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5017e3: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x5017ea: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5017ed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5017ee: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5017f1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5017f2: je 0x50181c
  if ((fa==fb)) goto L_0050181c;
  // 0x5017f4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5017f5: je 0x501846
  if (zf) goto L_00501846;
  // 0x5017f7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5017f8: jne 0x50184d
  if (!zf) goto L_0050184d;
  // 0x5017fa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5017fb: call 0x475250
  esp-=4; W32(esp,0x501800u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501800: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501803: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x501805: je 0x50184d
  if ((fr==0)) goto L_0050184d;
  // 0x501807: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x501809: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50180a: call 0x5d2550
  esp-=4; W32(esp,0x50180fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50180f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x501811: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501812: call 0x5d2530
  esp-=4; W32(esp,0x501817u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501817: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50181a: jmp 0x50184d
  goto L_0050184d;
L_0050181c:;
  // 0x50181c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50181d: call 0x473b20
  esp-=4; W32(esp,0x501822u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501822: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501823: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x501826: push 0x71d5b0
  { uint32_t v=0x71d5b0u; esp-=4; W32(esp,v); }
  // 0x50182b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x50182d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50182f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501830: call 0x474260
  esp-=4; W32(esp,0x501835u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501835: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501838: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x50183f: mov dword ptr [ebx + 0x58], 0x14f6
  W32((uint32_t)(ebx+0x58u),0x14f6u);
L_00501846:;
  // 0x501846: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_0050184d:;
  // 0x50184d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50184f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501851: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501853: call 0x4ff7d0
  esp-=4; W32(esp,0x501858u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501858: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50185b: lea edi, [esi + 0x60]
  edi=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x50185e: call 0x4ff0f0
  esp-=4; W32(esp,0x501863u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501863: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x501864: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x501865: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x501866: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00501870:;
  // 0x501870: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501871: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x501873: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x50187a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50187d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50187e: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x501881: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x501882: je 0x5018ac
  if ((fa==fb)) goto L_005018ac;
  // 0x501884: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x501885: je 0x5018d6
  if (zf) goto L_005018d6;
  // 0x501887: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x501888: jne 0x5018dd
  if (!zf) goto L_005018dd;
  // 0x50188a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50188b: call 0x475250
  esp-=4; W32(esp,0x501890u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501890: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501893: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x501895: je 0x5018dd
  if ((fr==0)) goto L_005018dd;
  // 0x501897: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x501899: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50189a: call 0x5d2550
  esp-=4; W32(esp,0x50189fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50189f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5018a1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5018a2: call 0x5d2530
  esp-=4; W32(esp,0x5018a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5018a7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5018aa: jmp 0x5018dd
  goto L_005018dd;
L_005018ac:;
  // 0x5018ac: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5018ad: call 0x473b20
  esp-=4; W32(esp,0x5018b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5018b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5018b3: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5018b6: push 0x71d5bc
  { uint32_t v=0x71d5bcu; esp-=4; W32(esp,v); }
  // 0x5018bb: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5018bd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5018bf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5018c0: call 0x474260
  esp-=4; W32(esp,0x5018c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5018c5: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5018c8: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x5018cf: mov dword ptr [ebx + 0x58], 0x14f7
  W32((uint32_t)(ebx+0x58u),0x14f7u);
L_005018d6:;
  // 0x5018d6: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_005018dd:;
  // 0x5018dd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5018df: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5018e1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5018e3: call 0x4ff7d0
  esp-=4; W32(esp,0x5018e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5018e8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5018eb: lea edi, [esi + 0x60]
  edi=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x5018ee: call 0x4ff0f0
  esp-=4; W32(esp,0x5018f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5018f3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5018f4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5018f5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5018f6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00501980:;
  // 0x501980: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501981: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x501983: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x50198a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50198d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50198e: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x501991: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x501992: je 0x5019bc
  if ((fa==fb)) goto L_005019bc;
  // 0x501994: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x501995: je 0x5019e6
  if (zf) goto L_005019e6;
  // 0x501997: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x501998: jne 0x5019ed
  if (!zf) goto L_005019ed;
  // 0x50199a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50199b: call 0x475250
  esp-=4; W32(esp,0x5019a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5019a0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5019a3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5019a5: je 0x5019ed
  if ((fr==0)) goto L_005019ed;
  // 0x5019a7: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x5019a9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5019aa: call 0x5d2550
  esp-=4; W32(esp,0x5019afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5019af: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5019b1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5019b2: call 0x5d2530
  esp-=4; W32(esp,0x5019b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5019b7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5019ba: jmp 0x5019ed
  goto L_005019ed;
L_005019bc:;
  // 0x5019bc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5019bd: call 0x473b20
  esp-=4; W32(esp,0x5019c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5019c2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5019c3: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5019c6: push 0x71d5d4
  { uint32_t v=0x71d5d4u; esp-=4; W32(esp,v); }
  // 0x5019cb: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5019cd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5019cf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5019d0: call 0x474260
  esp-=4; W32(esp,0x5019d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5019d5: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5019d8: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x5019df: mov dword ptr [ebx + 0x58], 0x14f9
  W32((uint32_t)(ebx+0x58u),0x14f9u);
L_005019e6:;
  // 0x5019e6: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_005019ed:;
  // 0x5019ed: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5019ef: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5019f1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5019f3: call 0x4ff7d0
  esp-=4; W32(esp,0x5019f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5019f8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5019fb: lea edi, [esi + 0x60]
  edi=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x5019fe: call 0x4ff0f0
  esp-=4; W32(esp,0x501a03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501a03: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x501a04: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x501a05: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x501a06: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00501a10:;
  // 0x501a10: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501a11: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x501a13: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x501a1a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x501a1d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501a1e: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x501a21: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x501a22: je 0x501a4c
  if ((fa==fb)) goto L_00501a4c;
  // 0x501a24: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x501a25: je 0x501a76
  if (zf) goto L_00501a76;
  // 0x501a27: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x501a28: jne 0x501a7d
  if (!zf) goto L_00501a7d;
  // 0x501a2a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501a2b: call 0x475250
  esp-=4; W32(esp,0x501a30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501a30: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501a33: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x501a35: je 0x501a7d
  if ((fr==0)) goto L_00501a7d;
  // 0x501a37: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x501a39: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501a3a: call 0x5d2550
  esp-=4; W32(esp,0x501a3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501a3f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x501a41: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x501a42: call 0x5d2530
  esp-=4; W32(esp,0x501a47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501a47: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501a4a: jmp 0x501a7d
  goto L_00501a7d;
L_00501a4c:;
  // 0x501a4c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x501a4d: call 0x473b20
  esp-=4; W32(esp,0x501a52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501a52: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501a53: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x501a56: push 0x71d5e0
  { uint32_t v=0x71d5e0u; esp-=4; W32(esp,v); }
  // 0x501a5b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x501a5d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501a5f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x501a60: call 0x474260
  esp-=4; W32(esp,0x501a65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501a65: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501a68: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x501a6f: mov dword ptr [ebx + 0x58], 0x14fa
  W32((uint32_t)(ebx+0x58u),0x14fau);
L_00501a76:;
  // 0x501a76: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_00501a7d:;
  // 0x501a7d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501a7f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501a81: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x501a83: call 0x4ff7d0
  esp-=4; W32(esp,0x501a88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501a88: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x501a8b: lea edi, [esi + 0x60]
  edi=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x501a8e: call 0x4ff0f0
  esp-=4; W32(esp,0x501a93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x501a93: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x501a94: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x501a95: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x501a96: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00502560:;
  // 0x502560: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502563: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x502564: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x502565: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x502567: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x50256e: mov ebp, dword ptr [ebx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x502571: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x502572: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x502573: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x502575: sub eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x502577: je 0x5025ec
  if ((fa==fb)) goto L_005025ec;
  // 0x502579: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50257a: je 0x50264e
  if (zf) goto L_0050264e;
  // 0x502580: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x502581: jne 0x502655
  if (!zf) goto L_00502655;
  // 0x502587: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x502588: call 0x475250
  esp-=4; W32(esp,0x50258du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50258d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502590: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x502592: je 0x502655
  if ((fr==0)) goto L_00502655;
  // 0x502598: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x50259a: call 0x4ffb80
  esp-=4; W32(esp,0x50259fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffb80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50259f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5025a1: je 0x5025a7
  if ((fr==0)) goto L_005025a7;
  // 0x5025a3: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x5025a5: jmp 0x5025a9
  goto L_005025a9;
L_005025a7:;
  // 0x5025a7: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
L_005025a9:;
  // 0x5025a9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5025aa: call 0x5d2550
  esp-=4; W32(esp,0x5025afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5025af: mov eax, dword ptr [ebx + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x6cu)));
  // 0x5025b2: mov ecx, dword ptr [ebx + 0x80]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x80u)));
  // 0x5025b8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5025bb: cmp word ptr [ebx + 0x9c], 4
  { uint32_t a=R16((uint32_t)(ebx+0x9cu)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5025c3: mov dword ptr [ebx + 0x70], eax
  W32((uint32_t)(ebx+0x70u),eax);
  // 0x5025c6: mov dword ptr [ebx + 0x7c], ecx
  W32((uint32_t)(ebx+0x7cu),ecx);
  // 0x5025c9: mov word ptr [ebx + 0x5c], di
  W16((uint32_t)(ebx+0x5cu),(edi&0xffffu));
  // 0x5025cd: mov word ptr [ebx + 0x60], di
  W16((uint32_t)(ebx+0x60u),(edi&0xffffu));
  // 0x5025d1: mov word ptr [ebx + 0xcc], di
  W16((uint32_t)(ebx+0xccu),(edi&0xffffu));
  // 0x5025d8: je 0x502655
  if ((fa==fb)) goto L_00502655;
  // 0x5025da: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x5025dc: call 0x4ffed0
  esp-=4; W32(esp,0x5025e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5025e1: mov word ptr [ebx + 0x9c], 3
  W16((uint32_t)(ebx+0x9cu),0x3u);
  // 0x5025ea: jmp 0x502655
  goto L_00502655;
L_005025ec:;
  // 0x5025ec: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5025ed: call 0x473b20
  esp-=4; W32(esp,0x5025f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5025f2: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5025f5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5025f6: push 0x71d520
  { uint32_t v=0x71d520u; esp-=4; W32(esp,v); }
  // 0x5025fb: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5025fd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5025fe: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5025ff: call 0x474260
  esp-=4; W32(esp,0x502604u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502604: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x502606: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x502607: mov dword ptr [ebx + 0x58], 0x14ea
  W32((uint32_t)(ebx+0x58u),0x14eau);
  // 0x50260e: call 0x5d2530
  esp-=4; W32(esp,0x502613u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502613: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x502615: call 0x4ffed0
  esp-=4; W32(esp,0x50261au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50261a: mov esi, ebp
  esi=(uint32_t)(ebp);
  // 0x50261c: lea edi, [esp + 0x38]
  edi=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x502620: call 0x4ff0f0
  esp-=4; W32(esp,0x502625u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502625: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x502627: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x502629: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x50262e: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x502632: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x502633: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x502638: push 0x14b
  { uint32_t v=0x14bu; esp-=4; W32(esp,v); }
  // 0x50263d: call 0x46cdf0
  esp-=4; W32(esp,0x502642u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502642: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502645: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
  // 0x50264c: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_0050264e:;
  // 0x50264e: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_00502655:;
  // 0x502655: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x502656: call 0x4752b0
  esp-=4; W32(esp,0x50265bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50265b: movzx ecx, ax
  ecx=(uint32_t)((eax&0xffffu));
  // 0x50265e: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x502662: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x502663: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x502667: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x50266b: call 0x4752a0
  esp-=4; W32(esp,0x502670u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502670: movzx edx, ax
  edx=(uint32_t)((eax&0xffffu));
  // 0x502673: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x502677: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x502678: mov esi, 0xbbb5e0
  esi=(uint32_t)(0xbbb5e0u);
  // 0x50267d: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x502681: fdivr dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=v/y1; }
  // 0x502685: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x502689: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x50268d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50268e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50268f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x502690: call 0x4ff1a0
  esp-=4; W32(esp,0x502695u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff1a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502695: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x502696: call 0x4acc00
  esp-=4; W32(esp,0x50269bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50269b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50269c: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x50269e: call 0x4ff9d0
  esp-=4; W32(esp,0x5026a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5026a3: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5026a6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5026a7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5026a8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5026a9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5026aa: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5026ad: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00502880:;
  // 0x502880: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502883: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x502884: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x502886: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x50288d: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x502890: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x502891: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x502894: je 0x5028fa
  if ((fa==fb)) goto L_005028fa;
  // 0x502896: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x502897: je 0x502931
  if (zf) goto L_00502931;
  // 0x50289d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50289e: jne 0x502938
  if (!zf) goto L_00502938;
  // 0x5028a4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5028a5: call 0x475250
  esp-=4; W32(esp,0x5028aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5028aa: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5028ad: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5028af: je 0x502938
  if ((fr==0)) goto L_00502938;
  // 0x5028b5: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x5028b7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5028b8: call 0x5d2550
  esp-=4; W32(esp,0x5028bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5028bd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5028bf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5028c0: call 0x5d2530
  esp-=4; W32(esp,0x5028c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5028c5: mov eax, dword ptr [esi + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esi+0x68u)));
  // 0x5028c8: mov ecx, dword ptr [esi + 0x80]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x80u)));
  // 0x5028ce: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5028d1: cmp word ptr [esi + 0x9c], 2
  { uint32_t a=R16((uint32_t)(esi+0x9cu)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5028d9: mov dword ptr [esi + 0x70], eax
  W32((uint32_t)(esi+0x70u),eax);
  // 0x5028dc: mov dword ptr [esi + 0x7c], ecx
  W32((uint32_t)(esi+0x7cu),ecx);
  // 0x5028df: mov word ptr [esi + 0xcc], 0
  W16((uint32_t)(esi+0xccu),0x0u);
  // 0x5028e8: je 0x502938
  if ((fa==fb)) goto L_00502938;
  // 0x5028ea: call 0x4ffed0
  esp-=4; W32(esp,0x5028efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5028ef: mov word ptr [esi + 0x9c], 1
  W16((uint32_t)(esi+0x9cu),0x1u);
  // 0x5028f8: jmp 0x502938
  goto L_00502938;
L_005028fa:;
  // 0x5028fa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5028fb: call 0x473b20
  esp-=4; W32(esp,0x502900u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502900: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x502903: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x502904: push 0x71d538
  { uint32_t v=0x71d538u; esp-=4; W32(esp,v); }
  // 0x502909: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x50290b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50290d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50290e: call 0x474260
  esp-=4; W32(esp,0x502913u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502913: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x502915: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x502916: mov dword ptr [esi + 0x58], 0x14ec
  W32((uint32_t)(esi+0x58u),0x14ecu);
  // 0x50291d: call 0x5d2530
  esp-=4; W32(esp,0x502922u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502922: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502925: call 0x4ffed0
  esp-=4; W32(esp,0x50292au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50292a: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00502931:;
  // 0x502931: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00502938:;
  // 0x502938: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x502939: call 0x4752b0
  esp-=4; W32(esp,0x50293eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50293e: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x502941: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x502945: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x502946: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x50294a: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x50294e: call 0x4752a0
  esp-=4; W32(esp,0x502953u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502953: movzx ecx, ax
  ecx=(uint32_t)((eax&0xffffu));
  // 0x502956: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x50295a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50295d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50295f: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x502963: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x502964: mov esi, 0xbbb5e0
  esi=(uint32_t)(0xbbb5e0u);
  // 0x502969: fdivr dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=v/y1; }
  // 0x50296d: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x502971: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x502977: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x50297b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x50297e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x502980: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x502982: call 0x4ff1a0
  esp-=4; W32(esp,0x502987u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff1a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502987: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x502988: call 0x4acc00
  esp-=4; W32(esp,0x50298du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50298d: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x502991: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x502992: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x502994: call 0x4ff930
  esp-=4; W32(esp,0x502999u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502999: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50299c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50299d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50299e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5029a1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00502b70:;
  // 0x502b70: movzx ecx, word ptr [eax + 0x152]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x152u)));
  // 0x502b77: cmp ecx, 0x13
  { uint32_t a=ecx, b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x502b7a: ja 0x502b90
  if ((fa>fb)) goto L_00502b90;
  // 0x502b7c: jmp dword ptr [ecx*4 + 0x502bf8]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x502bf8u)); switch (t) { case 0x502b83u: goto L_00502b83; case 0x502b91u: goto L_00502b91; case 0x502b96u: goto L_00502b96; case 0x502b9bu: goto L_00502b9b; case 0x502ba0u: goto L_00502ba0; case 0x502ba5u: goto L_00502ba5; case 0x502bafu: goto L_00502baf; case 0x502bb4u: goto L_00502bb4; case 0x502bb9u: goto L_00502bb9; case 0x502bbeu: goto L_00502bbe; case 0x502bc3u: goto L_00502bc3; case 0x502bc8u: goto L_00502bc8; case 0x502bcdu: goto L_00502bcd; case 0x502bd2u: goto L_00502bd2; case 0x502bd7u: goto L_00502bd7; case 0x502bdcu: goto L_00502bdc; case 0x502be1u: goto L_00502be1; case 0x502be6u: goto L_00502be6; case 0x502bebu: goto L_00502beb; case 0x502bf0u: goto L_00502bf0; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00502b83:;
  // 0x502b83: push 0x41200000
  { uint32_t v=0x41200000u; esp-=4; W32(esp,v); }
  // 0x502b88: call 0x5001c0
  esp-=4; W32(esp,0x502b8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005001c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502b8d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00502b90:;
  // 0x502b90: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00502b91:;
  // 0x502b91: jmp 0x5002b0
  goto L_005002b0;
L_00502b96:;
  // 0x502b96: jmp 0x502560
  goto L_00502560;
L_00502b9b:;
  // 0x502b9b: jmp 0x5026b0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005026b0(c); return;
L_00502ba0:;
  // 0x502ba0: jmp 0x502880
  goto L_00502880;
L_00502ba5:;
  // 0x502ba5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x502ba6: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x502ba8: call 0x5004a0
  esp-=4; W32(esp,0x502badu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005004a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502bad: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x502bae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00502baf:;
  // 0x502baf: jmp 0x5006f0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005006f0(c); return;
L_00502bb4:;
  // 0x502bb4: jmp 0x500910
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00500910(c); return;
L_00502bb9:;
  // 0x502bb9: jmp 0x500ad0
  goto L_00500ad0;
L_00502bbe:;
  // 0x502bbe: jmp 0x500d10
  goto L_00500d10;
L_00502bc3:;
  // 0x502bc3: jmp 0x500f80
  goto L_00500f80;
L_00502bc8:;
  // 0x502bc8: jmp 0x5012d0
  goto L_005012d0;
L_00502bcd:;
  // 0x502bcd: jmp 0x5014c0
  goto L_005014c0;
L_00502bd2:;
  // 0x502bd2: jmp 0x5016b0
  goto L_005016b0;
L_00502bd7:;
  // 0x502bd7: jmp 0x501740
  goto L_00501740;
L_00502bdc:;
  // 0x502bdc: jmp 0x5017e0
  goto L_005017e0;
L_00502be1:;
  // 0x502be1: jmp 0x501870
  goto L_00501870;
L_00502be6:;
  // 0x502be6: jmp 0x501900
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00501900(c); return;
L_00502beb:;
  // 0x502beb: jmp 0x501980
  goto L_00501980;
L_00502bf0:;
  // 0x502bf0: jmp 0x501a10
  goto L_00501a10;
}

void F_00502c50(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x502c50: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x502c51: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x502c53: call 0x60c4a0
  esp-=4; W32(esp,0x502c58u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502c58: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x502c5c: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x502c5f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x502c60: call 0x5d22e0
  esp-=4; W32(esp,0x502c65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502c65: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502c68: call 0x60d8e0
  esp-=4; W32(esp,0x502c6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x502c6d: fsubr dword ptr [ebx + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x70u))); y1=v-y1; }
  // 0x502c70: fst dword ptr [ebx + 0x70]
  W32((uint32_t)(ebx+0x70u), rt_u32f((float)y1));
  // 0x502c73: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x502c79: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x502c7b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x502c7e: jp 0x502c87
  if (pf) goto L_00502c87;
  // 0x502c80: mov dword ptr [ebx + 0x70], 0
  W32((uint32_t)(ebx+0x70u),0x0u);
L_00502c87:;
  // 0x502c87: call 0x60d8e0
  esp-=4; W32(esp,0x502c8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x502c8c: fsubr dword ptr [ebx + 0x7c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x7cu))); y1=v-y1; }
  // 0x502c8f: fst dword ptr [ebx + 0x7c]
  W32((uint32_t)(ebx+0x7cu), rt_u32f((float)y1));
  // 0x502c92: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x502c98: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x502c9a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x502c9d: jp 0x502ca6
  if (pf) goto L_00502ca6;
  // 0x502c9f: mov dword ptr [ebx + 0x7c], 0
  W32((uint32_t)(ebx+0x7cu),0x0u);
L_00502ca6:;
  // 0x502ca6: call 0x501ae0
  esp-=4; W32(esp,0x502cabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00501ae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502cab: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x502cad: call 0x5029b0
  esp-=4; W32(esp,0x502cb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005029b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502cb2: call 0x4ffdc0
  esp-=4; W32(esp,0x502cb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffdc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502cb7: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x502cba: fld dword ptr [ecx + 0x184]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x184u))));
  // 0x502cc0: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x502cc6: fcomp dword ptr [ecx + 0x180]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x180u))); rt_fcom(c, y1, v); (void)0; }
  // 0x502ccc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x502cce: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x502cd1: jne 0x502cde
  if ((fr!=0)) goto L_00502cde;
  // 0x502cd3: mov word ptr [ebx + 0x156], 2
  W16((uint32_t)(ebx+0x156u),0x2u);
  // 0x502cdc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x502cdd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00502cde:;
  // 0x502cde: fld dword ptr [ecx + 0x184]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x184u))));
  // 0x502ce4: fmul dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1*v; }
  // 0x502cea: fcomp dword ptr [ecx + 0x180]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x180u))); rt_fcom(c, y1, v); (void)0; }
  // 0x502cf0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x502cf2: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x502cf5: jne 0x502d00
  if ((fr!=0)) goto L_00502d00;
  // 0x502cf7: mov word ptr [ebx + 0x156], 1
  W16((uint32_t)(ebx+0x156u),0x1u);
L_00502d00:;
  // 0x502d00: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x502d01: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00502d10(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x502d10: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x502d11: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x502d13: call 0x60c4a0
  esp-=4; W32(esp,0x502d18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502d18: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x502d1c: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x502d1f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x502d20: call 0x5d22e0
  esp-=4; W32(esp,0x502d25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502d25: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502d28: call 0x60d8e0
  esp-=4; W32(esp,0x502d2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x502d2d: fsubr dword ptr [ebx + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x70u))); y1=v-y1; }
  // 0x502d30: fst dword ptr [ebx + 0x70]
  W32((uint32_t)(ebx+0x70u), rt_u32f((float)y1));
  // 0x502d33: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x502d39: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x502d3b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x502d3e: jp 0x502d47
  if (pf) goto L_00502d47;
  // 0x502d40: mov dword ptr [ebx + 0x70], 0
  W32((uint32_t)(ebx+0x70u),0x0u);
L_00502d47:;
  // 0x502d47: call 0x60d8e0
  esp-=4; W32(esp,0x502d4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x502d4c: fsubr dword ptr [ebx + 0x7c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x7cu))); y1=v-y1; }
  // 0x502d4f: fst dword ptr [ebx + 0x7c]
  W32((uint32_t)(ebx+0x7cu), rt_u32f((float)y1));
  // 0x502d52: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x502d58: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x502d5a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x502d5d: jp 0x502d66
  if (pf) goto L_00502d66;
  // 0x502d5f: mov dword ptr [ebx + 0x7c], 0
  W32((uint32_t)(ebx+0x7cu),0x0u);
L_00502d66:;
  // 0x502d66: call 0x501ae0
  esp-=4; W32(esp,0x502d6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00501ae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502d6b: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x502d6d: call 0x502a90
  esp-=4; W32(esp,0x502d72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00502a90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502d72: call 0x4ffdc0
  esp-=4; W32(esp,0x502d77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffdc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502d77: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x502d7a: fld dword ptr [ecx + 0x184]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x184u))));
  // 0x502d80: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x502d86: fcomp dword ptr [ecx + 0x180]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x180u))); rt_fcom(c, y1, v); (void)0; }
  // 0x502d8c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x502d8e: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x502d91: jne 0x502dcd
  if ((fr!=0)) goto L_00502dcd;
  // 0x502d93: mov eax, 0x3ec00000
  eax=(uint32_t)(0x3ec00000u);
  // 0x502d98: mov word ptr [ebx + 0x156], 2
  W16((uint32_t)(ebx+0x156u),0x2u);
  // 0x502da1: mov dword ptr [ebx + 0xb8], 0x3e800000
  W32((uint32_t)(ebx+0xb8u),0x3e800000u);
  // 0x502dab: mov dword ptr [ebx + 0x80], 0x40e00000
  W32((uint32_t)(ebx+0x80u),0x40e00000u);
  // 0x502db5: mov dword ptr [ebx + 0xc8], 0x3f800000
  W32((uint32_t)(ebx+0xc8u),0x3f800000u);
  // 0x502dbf: mov dword ptr [ebx + 0xbc], eax
  W32((uint32_t)(ebx+0xbcu),eax);
  // 0x502dc5: mov dword ptr [ebx + 0xc0], eax
  W32((uint32_t)(ebx+0xc0u),eax);
  // 0x502dcb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x502dcc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00502dcd:;
  // 0x502dcd: fld dword ptr [ecx + 0x184]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x184u))));
  // 0x502dd3: fmul dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1*v; }
  // 0x502dd9: fcomp dword ptr [ecx + 0x180]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x180u))); rt_fcom(c, y1, v); (void)0; }
  // 0x502ddf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x502de1: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x502de4: jne 0x502e1e
  if ((fr!=0)) goto L_00502e1e;
  // 0x502de6: mov eax, 0x3ee66666
  eax=(uint32_t)(0x3ee66666u);
  // 0x502deb: mov word ptr [ebx + 0x156], 1
  W16((uint32_t)(ebx+0x156u),0x1u);
  // 0x502df4: mov dword ptr [ebx + 0xb8], 0x3e99999a
  W32((uint32_t)(ebx+0xb8u),0x3e99999au);
  // 0x502dfe: mov dword ptr [ebx + 0x80], 0x40f00000
  W32((uint32_t)(ebx+0x80u),0x40f00000u);
  // 0x502e08: mov dword ptr [ebx + 0xc8], 0x3f000000
  W32((uint32_t)(ebx+0xc8u),0x3f000000u);
  // 0x502e12: mov dword ptr [ebx + 0xbc], eax
  W32((uint32_t)(ebx+0xbcu),eax);
  // 0x502e18: mov dword ptr [ebx + 0xc0], eax
  W32((uint32_t)(ebx+0xc0u),eax);
L_00502e1e:;
  // 0x502e1e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x502e1f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00502e20(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x502e20: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x502e21: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x502e23: call 0x60c4a0
  esp-=4; W32(esp,0x502e28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502e28: mov ebx, dword ptr [esp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x502e2c: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x502e2f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x502e30: call 0x5d22e0
  esp-=4; W32(esp,0x502e35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502e35: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502e38: call 0x60d8e0
  esp-=4; W32(esp,0x502e3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x502e3d: fsubr dword ptr [ebx + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x70u))); y1=v-y1; }
  // 0x502e40: fst dword ptr [ebx + 0x70]
  W32((uint32_t)(ebx+0x70u), rt_u32f((float)y1));
  // 0x502e43: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x502e49: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x502e4b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x502e4e: jp 0x502e57
  if (pf) goto L_00502e57;
  // 0x502e50: mov dword ptr [ebx + 0x70], 0
  W32((uint32_t)(ebx+0x70u),0x0u);
L_00502e57:;
  // 0x502e57: call 0x60d8e0
  esp-=4; W32(esp,0x502e5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x502e5c: fsubr dword ptr [ebx + 0x7c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x7cu))); y1=v-y1; }
  // 0x502e5f: fst dword ptr [ebx + 0x7c]
  W32((uint32_t)(ebx+0x7cu), rt_u32f((float)y1));
  // 0x502e62: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x502e68: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x502e6a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x502e6d: jp 0x502e76
  if (pf) goto L_00502e76;
  // 0x502e6f: mov dword ptr [ebx + 0x7c], 0
  W32((uint32_t)(ebx+0x7cu),0x0u);
L_00502e76:;
  // 0x502e76: call 0x501ae0
  esp-=4; W32(esp,0x502e7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00501ae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502e7b: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x502e7d: call 0x502b70
  esp-=4; W32(esp,0x502e82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00502b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502e82: call 0x4ffdc0
  esp-=4; W32(esp,0x502e87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffdc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502e87: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x502e8a: fld dword ptr [ecx + 0x184]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x184u))));
  // 0x502e90: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x502e96: fcomp dword ptr [ecx + 0x180]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x180u))); rt_fcom(c, y1, v); (void)0; }
  // 0x502e9c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x502e9e: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x502ea1: jne 0x502ebd
  if ((fr!=0)) goto L_00502ebd;
  // 0x502ea3: mov word ptr [ebx + 0x156], 2
  W16((uint32_t)(ebx+0x156u),0x2u);
  // 0x502eac: mov dword ptr [ebx + 0xb8], 0x3dcccccd
  W32((uint32_t)(ebx+0xb8u),0x3dcccccdu);
  // 0x502eb6: mov eax, 0x3e19999a
  eax=(uint32_t)(0x3e19999au);
  // 0x502ebb: jmp 0x502eee
  goto L_00502eee;
L_00502ebd:;
  // 0x502ebd: fld dword ptr [ecx + 0x184]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x184u))));
  // 0x502ec3: fmul dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1*v; }
  // 0x502ec9: fcomp dword ptr [ecx + 0x180]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x180u))); rt_fcom(c, y1, v); (void)0; }
  // 0x502ecf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x502ed1: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x502ed4: jne 0x502f0e
  if ((fr!=0)) goto L_00502f0e;
  // 0x502ed6: mov word ptr [ebx + 0x156], 1
  W16((uint32_t)(ebx+0x156u),0x1u);
  // 0x502edf: mov dword ptr [ebx + 0xb8], 0x3e4ccccd
  W32((uint32_t)(ebx+0xb8u),0x3e4ccccdu);
  // 0x502ee9: mov eax, 0x3e99999a
  eax=(uint32_t)(0x3e99999au);
L_00502eee:;
  // 0x502eee: mov dword ptr [ebx + 0xbc], eax
  W32((uint32_t)(ebx+0xbcu),eax);
  // 0x502ef4: mov dword ptr [ebx + 0xc0], eax
  W32((uint32_t)(ebx+0xc0u),eax);
  // 0x502efa: mov dword ptr [ebx + 0x80], 0x40a00000
  W32((uint32_t)(ebx+0x80u),0x40a00000u);
  // 0x502f04: mov dword ptr [ebx + 0xc8], 0x3f800000
  W32((uint32_t)(ebx+0xc8u),0x3f800000u);
L_00502f0e:;
  // 0x502f0e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x502f0f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00502f10(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x502f10: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x502f11: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x502f12: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x502f13: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x502f17: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x502f18: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x502f1b: call 0x60c370
  esp-=4; W32(esp,0x502f20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502f20: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x502f23: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x502f26: mov ebp, 2
  ebp=(uint32_t)(0x2u);
  // 0x502f2b: ja 0x50302d
  if ((fa>fb)) goto L_0050302d;
  // 0x502f31: jmp dword ptr [eax*4 + 0x50314c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x50314cu)); switch (t) { case 0x502f38u: goto L_00502f38; case 0x502fbfu: goto L_00502fbf; case 0x50302du: goto L_0050302d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_00502f38:;
  // 0x502f38: push 0x502c50
  { uint32_t v=0x502c50u; esp-=4; W32(esp,v); }
  // 0x502f3d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x502f3e: call 0x4a38b0
  esp-=4; W32(esp,0x502f43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502f43: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502f46: call 0x60bc10
  esp-=4; W32(esp,0x502f4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x502f4b: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x502f51: mov eax, 0x3ecccccd
  eax=(uint32_t)(0x3ecccccdu);
  // 0x502f56: fmul dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1*v; }
  // 0x502f5c: fadd dword ptr [0x690274]
  { double v=(double)rt_f32(R32((uint32_t)(0x690274u))); y1=y1+v; }
  // 0x502f62: fst dword ptr [edi + 0x184]
  W32((uint32_t)(edi+0x184u), rt_u32f((float)y1));
  // 0x502f68: fstp dword ptr [edi + 0x180]
  W32((uint32_t)(edi+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x502f6e: mov dword ptr [esi + 0xb8], eax
  W32((uint32_t)(esi+0xb8u),eax);
  // 0x502f74: mov dword ptr [esi + 0xa8], eax
  W32((uint32_t)(esi+0xa8u),eax);
  // 0x502f7a: mov dword ptr [esi + 0x8c], 0x43160000
  W32((uint32_t)(esi+0x8cu),0x43160000u);
  // 0x502f84: mov dword ptr [esi + 0x94], 0x41a00000
  W32((uint32_t)(esi+0x94u),0x41a00000u);
  // 0x502f8e: mov word ptr [esi + 0x5e], 7
  W16((uint32_t)(esi+0x5eu),0x7u);
  // 0x502f94: mov word ptr [esi + 0x62], 0xa
  W16((uint32_t)(esi+0x62u),0xau);
  // 0x502f9a: mov dword ptr [esi + 0x68], 0x41200000
  W32((uint32_t)(esi+0x68u),0x41200000u);
  // 0x502fa1: mov dword ptr [esi + 0x80], 0x41100000
  W32((uint32_t)(esi+0x80u),0x41100000u);
  // 0x502fab: mov eax, 0x3f19999a
  eax=(uint32_t)(0x3f19999au);
  // 0x502fb0: mov dword ptr [esi + 0xc8], 0xbf800000
  W32((uint32_t)(esi+0xc8u),0xbf800000u);
  // 0x502fba: jmp 0x5030ab
  goto L_005030ab;
L_00502fbf:;
  // 0x502fbf: push 0x502d10
  { uint32_t v=0x502d10u; esp-=4; W32(esp,v); }
  // 0x502fc4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x502fc5: call 0x4a38b0
  esp-=4; W32(esp,0x502fcau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x502fca: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x502fcd: call 0x60bc10
  esp-=4; W32(esp,0x502fd2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x502fd2: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x502fd8: fmul dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1*v; }
  // 0x502fde: fadd dword ptr [0x692714]
  { double v=(double)rt_f32(R32((uint32_t)(0x692714u))); y1=y1+v; }
  // 0x502fe4: fst dword ptr [edi + 0x184]
  W32((uint32_t)(edi+0x184u), rt_u32f((float)y1));
  // 0x502fea: fstp dword ptr [edi + 0x180]
  W32((uint32_t)(edi+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x502ff0: mov dword ptr [esi + 0x8c], 0x43480000
  W32((uint32_t)(esi+0x8cu),0x43480000u);
  // 0x502ffa: mov dword ptr [esi + 0x94], 0x41c80000
  W32((uint32_t)(esi+0x94u),0x41c80000u);
  // 0x503004: mov word ptr [esi + 0x5e], 4
  W16((uint32_t)(esi+0x5eu),0x4u);
  // 0x50300a: mov word ptr [esi + 0x62], 5
  W16((uint32_t)(esi+0x62u),0x5u);
  // 0x503010: mov dword ptr [esi + 0x68], 0x41a00000
  W32((uint32_t)(esi+0x68u),0x41a00000u);
  // 0x503017: mov dword ptr [esi + 0x80], 0x41000000
  W32((uint32_t)(esi+0x80u),0x41000000u);
  // 0x503021: mov dword ptr [esi + 0xc8], 0xbf800000
  W32((uint32_t)(esi+0xc8u),0xbf800000u);
  // 0x50302b: jmp 0x503095
  goto L_00503095;
L_0050302d:;
  // 0x50302d: push 0x502e20
  { uint32_t v=0x502e20u; esp-=4; W32(esp,v); }
  // 0x503032: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x503033: call 0x4a38b0
  esp-=4; W32(esp,0x503038u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x503038: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50303b: call 0x60bc10
  esp-=4; W32(esp,0x503040u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x503040: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x503046: fmul dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1*v; }
  // 0x50304c: fadd dword ptr [0x68ed88]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed88u))); y1=y1+v; }
  // 0x503052: fst dword ptr [edi + 0x184]
  W32((uint32_t)(edi+0x184u), rt_u32f((float)y1));
  // 0x503058: fstp dword ptr [edi + 0x180]
  W32((uint32_t)(edi+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x50305e: mov dword ptr [esi + 0x8c], 0x437a0000
  W32((uint32_t)(esi+0x8cu),0x437a0000u);
  // 0x503068: mov dword ptr [esi + 0x94], 0x41f00000
  W32((uint32_t)(esi+0x94u),0x41f00000u);
  // 0x503072: mov word ptr [esi + 0x5e], bp
  W16((uint32_t)(esi+0x5eu),(ebp&0xffffu));
  // 0x503076: mov word ptr [esi + 0x62], bp
  W16((uint32_t)(esi+0x62u),(ebp&0xffffu));
  // 0x50307a: mov dword ptr [esi + 0x68], 0x42200000
  W32((uint32_t)(esi+0x68u),0x42200000u);
  // 0x503081: mov dword ptr [esi + 0x80], 0x40c00000
  W32((uint32_t)(esi+0x80u),0x40c00000u);
  // 0x50308b: mov dword ptr [esi + 0xc8], 0x3f000000
  W32((uint32_t)(esi+0xc8u),0x3f000000u);
L_00503095:;
  // 0x503095: mov eax, 0x3eb33333
  eax=(uint32_t)(0x3eb33333u);
  // 0x50309a: mov dword ptr [esi + 0xb8], eax
  W32((uint32_t)(esi+0xb8u),eax);
  // 0x5030a0: mov dword ptr [esi + 0xa8], eax
  W32((uint32_t)(esi+0xa8u),eax);
  // 0x5030a6: mov eax, 0x3f066666
  eax=(uint32_t)(0x3f066666u);
L_005030ab:;
  // 0x5030ab: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5030ad: push 0x4fef90
  { uint32_t v=0x4fef90u; esp-=4; W32(esp,v); }
  // 0x5030b2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5030b3: mov dword ptr [esi + 0xbc], eax
  W32((uint32_t)(esi+0xbcu),eax);
  // 0x5030b9: mov dword ptr [esi + 0xac], eax
  W32((uint32_t)(esi+0xacu),eax);
  // 0x5030bf: mov dword ptr [esi + 0xc0], eax
  W32((uint32_t)(esi+0xc0u),eax);
  // 0x5030c5: mov dword ptr [esi + 0xb0], eax
  W32((uint32_t)(esi+0xb0u),eax);
  // 0x5030cb: mov dword ptr [esi + 0x148], ebx
  W32((uint32_t)(esi+0x148u),ebx);
  // 0x5030d1: mov word ptr [esi + 0x156], bx
  W16((uint32_t)(esi+0x156u),(ebx&0xffffu));
  // 0x5030d8: call 0x474180
  esp-=4; W32(esp,0x5030ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5030dd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5030de: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5030df: call 0x5d2550
  esp-=4; W32(esp,0x5030e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5030e4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5030e5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5030e6: call 0x5d2530
  esp-=4; W32(esp,0x5030ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5030eb: mov eax, dword ptr [esi + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esi+0x68u)));
  // 0x5030ee: mov ecx, dword ptr [esi + 0x80]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x80u)));
  // 0x5030f4: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5030f7: cmp word ptr [esi + 0x9c], bp
  { uint32_t a=R16((uint32_t)(esi+0x9cu)), b=(ebp&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5030fe: mov dword ptr [esi + 0x88], ebx
  W32((uint32_t)(esi+0x88u),ebx);
  // 0x503104: mov dword ptr [esi + 0x90], ebx
  W32((uint32_t)(esi+0x90u),ebx);
  // 0x50310a: mov dword ptr [esi + 0x70], eax
  W32((uint32_t)(esi+0x70u),eax);
  // 0x50310d: mov dword ptr [esi + 0x7c], ecx
  W32((uint32_t)(esi+0x7cu),ecx);
  // 0x503110: mov word ptr [esi + 0x78], bx
  W16((uint32_t)(esi+0x78u),(ebx&0xffffu));
  // 0x503114: mov word ptr [esi + 0x5c], bx
  W16((uint32_t)(esi+0x5cu),(ebx&0xffffu));
  // 0x503118: mov word ptr [esi + 0x60], bx
  W16((uint32_t)(esi+0x60u),(ebx&0xffffu));
  // 0x50311c: mov word ptr [esi + 0x64], bx
  W16((uint32_t)(esi+0x64u),(ebx&0xffffu));
  // 0x503120: mov word ptr [esi + 0xcc], bx
  W16((uint32_t)(esi+0xccu),(ebx&0xffffu));
  // 0x503127: je 0x503137
  if ((fa==fb)) goto L_00503137;
  // 0x503129: call 0x4ffed0
  esp-=4; W32(esp,0x50312eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50312e: mov word ptr [esi + 0x9c], 1
  W16((uint32_t)(esi+0x9cu),0x1u);
L_00503137:;
  // 0x503137: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x50313a: mov dword ptr [edi + 0x118], ebx
  W32((uint32_t)(edi+0x118u),ebx);
  // 0x503140: mov dword ptr [edi + 0x124], edx
  W32((uint32_t)(edi+0x124u),edx);
  // 0x503146: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x503147: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x503148: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x503149: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x50314a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00503340(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x503340: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x503341: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x503345: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x503348: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50334a: jne 0x50336c
  if ((fr!=0)) goto L_0050336c;
  // 0x50334c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50334d: call 0x473b20
  esp-=4; W32(esp,0x503352u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x503352: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x503353: push 0x71d5f8
  { uint32_t v=0x71d5f8u; esp-=4; W32(esp,v); }
  // 0x503358: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50335a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50335c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50335d: call 0x474260
  esp-=4; W32(esp,0x503362u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x503362: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x503365: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x503368: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x503369: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
L_0050336c:;
  // 0x50336c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50336d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
