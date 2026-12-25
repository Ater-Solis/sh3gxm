#include "x86rt.h"
#include "x86_funcs.h"

void F_004aee10(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4aee10: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aee13: mov edx, dword ptr [0x7127aa8]
  edx=(uint32_t)(R32((uint32_t)(0x7127aa8u)));
  // 0x4aee19: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4aee1b: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aee1d: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x4aee20: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4aee21: mov ebp, dword ptr [esp + 0x3c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4aee25: mov dword ptr [esp + 8], 0
  W32((uint32_t)(esp+0x8u),0x0u);
  // 0x4aee2d: imul eax, eax, 0x84
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x84u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4aee33: mov ecx, dword ptr [eax + 0x71279a0]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x71279a0u)));
  // 0x4aee39: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aee3b: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4aee3f: jle 0x4aefaf
  if (((fr==0||((fr>>31)&1u)))) goto L_004aefaf;
  // 0x4aee45: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4aee46: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4aee47: lea edi, [eax + 0x71279a4]
  edi=(uint32_t)((uint32_t)(eax+0x71279a4u));
  // 0x4aee4d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004aee50:;
  // 0x4aee50: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4aee52: cmp byte ptr [ecx], 0
  { uint32_t a=R8((uint32_t)(ecx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aee55: je 0x4aef93
  if ((fa==fb)) goto L_004aef93;
  // 0x4aee5b: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4aee5d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004aee60:;
  // 0x4aee60: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4aee62: mov eax, dword ptr [edx + esi + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+esi+0x8u)));
  // 0x4aee66: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4aee6a: test ecx, eax
  { uint32_t r=ecx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aee6c: jne 0x4aef7e
  if ((fr!=0)) goto L_004aef7e;
  // 0x4aee72: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4aee76: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aee78: je 0x4aeeae
  if ((fr==0)) goto L_004aeeae;
  // 0x4aee7a: cmp eax, 0x200
  { uint32_t a=eax, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aee7f: jne 0x4aee8b
  if ((fa!=fb)) goto L_004aee8b;
  // 0x4aee81: mov dword ptr [esp + 0xc], 0x3f000000
  W32((uint32_t)(esp+0xcu),0x3f000000u);
  // 0x4aee89: jmp 0x4aee9a
  goto L_004aee9a;
L_004aee8b:;
  // 0x4aee8b: cmp eax, 0x800
  { uint32_t a=eax, b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aee90: jne 0x4aeeae
  if ((fa!=fb)) goto L_004aeeae;
  // 0x4aee92: mov dword ptr [esp + 0xc], 0x3e4ccccd
  W32((uint32_t)(esp+0xcu),0x3e4ccccdu);
L_004aee9a:;
  // 0x4aee9a: call 0x60bc10
  esp-=4; W32(esp,0x4aee9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4aee9f: fcomp dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4aeea3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4aeea5: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4aeea8: jnp 0x4aef7e
  if (!pf) goto L_004aef7e;
L_004aeeae:;
  // 0x4aeeae: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4aeeb0: mov cl, byte ptr [edx + esi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+esi+0x1u)))&0xffu);
  // 0x4aeeb4: lea eax, [edx + esi]
  eax=(uint32_t)((uint32_t)(edx+esi));
  // 0x4aeeb7: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4aeeb9: lea ecx, [eax + 0x30]
  ecx=(uint32_t)((uint32_t)(eax+0x30u));
  // 0x4aeebc: jne 0x4aeedc
  if ((fr!=0)) goto L_004aeedc;
  // 0x4aeebe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4aeebf: lea edx, [eax + 0x20]
  edx=(uint32_t)((uint32_t)(eax+0x20u));
  // 0x4aeec2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4aeec3: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4aeec6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4aeec7: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4aeecb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4aeecc: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4aeed0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4aeed1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4aeed2: call 0x4f37d0
  esp-=4; W32(esp,0x4aeed7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f37d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aeed7: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aeeda: jmp 0x4aeefc
  goto L_004aeefc;
L_004aeedc:;
  // 0x4aeedc: lea edx, [eax + 0x40]
  edx=(uint32_t)((uint32_t)(eax+0x40u));
  // 0x4aeedf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4aeee0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4aeee1: lea edx, [eax + 0x20]
  edx=(uint32_t)((uint32_t)(eax+0x20u));
  // 0x4aeee4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4aeee5: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4aeee8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4aeee9: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4aeeed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4aeeee: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4aeef2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4aeef3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4aeef4: call 0x4f3300
  esp-=4; W32(esp,0x4aeef9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aeef9: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004aeefc:;
  // 0x4aeefc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aeefe: je 0x4aef7e
  if ((fr==0)) goto L_004aef7e;
  // 0x4aef04: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x4aef07: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4aef0b: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x4aef0f: fld dword ptr [ebp + 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x4aef12: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y2=y2-v; }
  // 0x4aef16: fld dword ptr [ebp + 8]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x4aef19: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y3=y3-v; }
  // 0x4aef1d: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4aef1f: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x4aef21: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4aef23: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4aef25: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x4aef27: fld st(1)
  { double v=y2; y4=(v); }
  // 0x4aef29: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x4aef2b: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x4aef2d: fstp st(0)
  y3=y3; (void)0;
  // 0x4aef2f: fstp st(0)
  y2=y2; (void)0;
  // 0x4aef31: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4aef33: fcomp dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y2, v); (void)0; }
  // 0x4aef35: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4aef37: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4aef3a: jp 0x4aef7c
  if (pf) goto L_004aef7c;
  // 0x4aef3c: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4aef40: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x4aef42: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4aef46: lea edx, [ebx + 4]
  edx=(uint32_t)((uint32_t)(ebx+0x4u));
  // 0x4aef49: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4aef4b: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4aef4f: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4aef52: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4aef56: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4aef59: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4aef5c: mov dword ptr [ebx], 1
  W32((uint32_t)(ebx),0x1u);
  // 0x4aef62: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4aef64: lea edx, [ebx + 0x14]
  edx=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x4aef67: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4aef68: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4aef6a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4aef6b: call 0x4f26d0
  esp-=4; W32(esp,0x4aef70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f26d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aef70: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4aef72: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aef75: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4aef77: mov dword ptr [ebx + 0x24], ecx
  W32((uint32_t)(ebx+0x24u),ecx);
  // 0x4aef7a: jmp 0x4aef7e
  goto L_004aef7e;
L_004aef7c:;
  // 0x4aef7c: fstp st(0)
  y1=y1; (void)0;
L_004aef7e:;
  // 0x4aef7e: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4aef80: mov al, byte ptr [esi + edx + 0x50]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+edx+0x50u)))&0xffu);
  // 0x4aef84: add esi, 0x50
  { uint32_t a=esi, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4aef87: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4aef89: jne 0x4aee60
  if ((fr!=0)) goto L_004aee60;
  // 0x4aef8f: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_004aef93:;
  // 0x4aef93: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4aef97: mov edx, dword ptr [eax + 0x71279a0]
  edx=(uint32_t)(R32((uint32_t)(eax+0x71279a0u)));
  // 0x4aef9d: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4aef9e: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4aefa1: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aefa3: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4aefa7: jl 0x4aee50
  if (((int32_t)fa<(int32_t)fb)) goto L_004aee50;
  // 0x4aefad: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4aefae: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004aefaf:;
  // 0x4aefaf: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4aefb0: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aefb3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004aefc0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4aefc0: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aefc3: mov edx, dword ptr [0x7126780]
  edx=(uint32_t)(R32((uint32_t)(0x7126780u)));
  // 0x4aefc9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4aefcb: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aefcd: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x4aefd0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4aefd1: mov ebp, dword ptr [esp + 0x3c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4aefd5: mov dword ptr [esp + 8], 0
  W32((uint32_t)(esp+0x8u),0x0u);
  // 0x4aefdd: imul eax, eax, 0x44
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x44u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4aefe0: mov ecx, dword ptr [eax + 0x71206c0]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x71206c0u)));
  // 0x4aefe6: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aefe8: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4aefec: jle 0x4af15b
  if (((fr==0||((fr>>31)&1u)))) goto L_004af15b;
  // 0x4aeff2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4aeff3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4aeff4: lea edi, [eax + 0x71206c4]
  edi=(uint32_t)((uint32_t)(eax+0x71206c4u));
  // 0x4aeffa: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004af000:;
  // 0x4af000: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4af002: cmp byte ptr [ecx], 0
  { uint32_t a=R8((uint32_t)(ecx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4af005: je 0x4af13f
  if ((fa==fb)) goto L_004af13f;
  // 0x4af00b: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4af00d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004af010:;
  // 0x4af010: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4af012: mov eax, dword ptr [edx + esi + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+esi+0x8u)));
  // 0x4af016: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4af01a: test ecx, eax
  { uint32_t r=ecx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4af01c: jne 0x4af12a
  if ((fr!=0)) goto L_004af12a;
  // 0x4af022: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4af026: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4af028: je 0x4af05e
  if ((fr==0)) goto L_004af05e;
  // 0x4af02a: cmp eax, 0x200
  { uint32_t a=eax, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4af02f: jne 0x4af03b
  if ((fa!=fb)) goto L_004af03b;
  // 0x4af031: mov dword ptr [esp + 0xc], 0x3f000000
  W32((uint32_t)(esp+0xcu),0x3f000000u);
  // 0x4af039: jmp 0x4af04a
  goto L_004af04a;
L_004af03b:;
  // 0x4af03b: cmp eax, 0x800
  { uint32_t a=eax, b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4af040: jne 0x4af05e
  if ((fa!=fb)) goto L_004af05e;
  // 0x4af042: mov dword ptr [esp + 0xc], 0x3e4ccccd
  W32((uint32_t)(esp+0xcu),0x3e4ccccdu);
L_004af04a:;
  // 0x4af04a: call 0x60bc10
  esp-=4; W32(esp,0x4af04fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4af04f: fcomp dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4af053: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4af055: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af058: jnp 0x4af12a
  if (!pf) goto L_004af12a;
L_004af05e:;
  // 0x4af05e: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4af060: mov cl, byte ptr [edx + esi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+esi+0x1u)))&0xffu);
  // 0x4af064: lea eax, [edx + esi]
  eax=(uint32_t)((uint32_t)(edx+esi));
  // 0x4af067: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af069: lea ecx, [eax + 0x30]
  ecx=(uint32_t)((uint32_t)(eax+0x30u));
  // 0x4af06c: jne 0x4af08c
  if ((fr!=0)) goto L_004af08c;
  // 0x4af06e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4af06f: lea edx, [eax + 0x20]
  edx=(uint32_t)((uint32_t)(eax+0x20u));
  // 0x4af072: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4af073: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4af076: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4af077: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4af07b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4af07c: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4af080: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4af081: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4af082: call 0x4f37d0
  esp-=4; W32(esp,0x4af087u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f37d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4af087: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4af08a: jmp 0x4af0ac
  goto L_004af0ac;
L_004af08c:;
  // 0x4af08c: lea edx, [eax + 0x40]
  edx=(uint32_t)((uint32_t)(eax+0x40u));
  // 0x4af08f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4af090: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4af091: lea edx, [eax + 0x20]
  edx=(uint32_t)((uint32_t)(eax+0x20u));
  // 0x4af094: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4af095: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4af098: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4af099: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4af09d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4af09e: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4af0a2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4af0a3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4af0a4: call 0x4f3300
  esp-=4; W32(esp,0x4af0a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4af0a9: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004af0ac:;
  // 0x4af0ac: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4af0ae: je 0x4af12a
  if ((fr==0)) goto L_004af12a;
  // 0x4af0b0: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x4af0b3: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4af0b7: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x4af0bb: fld dword ptr [ebp + 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x4af0be: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y2=y2-v; }
  // 0x4af0c2: fld dword ptr [ebp + 8]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x4af0c5: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y3=y3-v; }
  // 0x4af0c9: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4af0cb: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x4af0cd: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4af0cf: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4af0d1: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x4af0d3: fld st(1)
  { double v=y2; y4=(v); }
  // 0x4af0d5: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x4af0d7: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x4af0d9: fstp st(0)
  y3=y3; (void)0;
  // 0x4af0db: fstp st(0)
  y2=y2; (void)0;
  // 0x4af0dd: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4af0df: fcomp dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y2, v); (void)0; }
  // 0x4af0e1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4af0e3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af0e6: jp 0x4af128
  if (pf) goto L_004af128;
  // 0x4af0e8: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4af0ec: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x4af0ee: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4af0f2: lea edx, [ebx + 4]
  edx=(uint32_t)((uint32_t)(ebx+0x4u));
  // 0x4af0f5: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4af0f7: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4af0fb: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4af0fe: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4af102: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4af105: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4af108: mov dword ptr [ebx], 1
  W32((uint32_t)(ebx),0x1u);
  // 0x4af10e: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4af110: lea edx, [ebx + 0x14]
  edx=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x4af113: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4af114: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4af116: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4af117: call 0x4f26d0
  esp-=4; W32(esp,0x4af11cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f26d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4af11c: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4af11e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4af121: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4af123: mov dword ptr [ebx + 0x24], ecx
  W32((uint32_t)(ebx+0x24u),ecx);
  // 0x4af126: jmp 0x4af12a
  goto L_004af12a;
L_004af128:;
  // 0x4af128: fstp st(0)
  y1=y1; (void)0;
L_004af12a:;
  // 0x4af12a: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4af12c: mov al, byte ptr [esi + edx + 0x50]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+edx+0x50u)))&0xffu);
  // 0x4af130: add esi, 0x50
  { uint32_t a=esi, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4af133: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af135: jne 0x4af010
  if ((fr!=0)) goto L_004af010;
  // 0x4af13b: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_004af13f:;
  // 0x4af13f: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4af143: mov edx, dword ptr [eax + 0x71206c0]
  edx=(uint32_t)(R32((uint32_t)(eax+0x71206c0u)));
  // 0x4af149: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4af14a: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4af14d: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4af14f: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4af153: jl 0x4af000
  if (((int32_t)fa<(int32_t)fb)) goto L_004af000;
  // 0x4af159: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4af15a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004af15b:;
  // 0x4af15b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4af15c: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4af15f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004af160(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4af160: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4af163: mov edx, dword ptr [0x7128ec0]
  edx=(uint32_t)(R32((uint32_t)(0x7128ec0u)));
  // 0x4af169: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4af16b: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4af16d: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x4af170: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4af171: mov ebp, dword ptr [esp + 0x3c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4af175: mov dword ptr [esp + 8], 0
  W32((uint32_t)(esp+0x8u),0x0u);
  // 0x4af17d: imul eax, eax, 0x44
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x44u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4af180: mov ecx, dword ptr [eax + 0x7120760]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x7120760u)));
  // 0x4af186: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4af188: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4af18c: jle 0x4af2fb
  if (((fr==0||((fr>>31)&1u)))) goto L_004af2fb;
  // 0x4af192: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4af193: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4af194: lea edi, [eax + 0x7120764]
  edi=(uint32_t)((uint32_t)(eax+0x7120764u));
  // 0x4af19a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004af1a0:;
  // 0x4af1a0: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4af1a2: cmp byte ptr [ecx], 0
  { uint32_t a=R8((uint32_t)(ecx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4af1a5: je 0x4af2df
  if ((fa==fb)) goto L_004af2df;
  // 0x4af1ab: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4af1ad: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004af1b0:;
  // 0x4af1b0: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4af1b2: mov eax, dword ptr [edx + esi + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+esi+0x8u)));
  // 0x4af1b6: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4af1ba: test ecx, eax
  { uint32_t r=ecx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4af1bc: jne 0x4af2ca
  if ((fr!=0)) goto L_004af2ca;
  // 0x4af1c2: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4af1c6: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4af1c8: je 0x4af1fe
  if ((fr==0)) goto L_004af1fe;
  // 0x4af1ca: cmp eax, 0x200
  { uint32_t a=eax, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4af1cf: jne 0x4af1db
  if ((fa!=fb)) goto L_004af1db;
  // 0x4af1d1: mov dword ptr [esp + 0xc], 0x3f000000
  W32((uint32_t)(esp+0xcu),0x3f000000u);
  // 0x4af1d9: jmp 0x4af1ea
  goto L_004af1ea;
L_004af1db:;
  // 0x4af1db: cmp eax, 0x800
  { uint32_t a=eax, b=0x800u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4af1e0: jne 0x4af1fe
  if ((fa!=fb)) goto L_004af1fe;
  // 0x4af1e2: mov dword ptr [esp + 0xc], 0x3e4ccccd
  W32((uint32_t)(esp+0xcu),0x3e4ccccdu);
L_004af1ea:;
  // 0x4af1ea: call 0x60bc10
  esp-=4; W32(esp,0x4af1efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4af1ef: fcomp dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4af1f3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4af1f5: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af1f8: jnp 0x4af2ca
  if (!pf) goto L_004af2ca;
L_004af1fe:;
  // 0x4af1fe: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4af200: mov cl, byte ptr [edx + esi + 1]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+esi+0x1u)))&0xffu);
  // 0x4af204: lea eax, [edx + esi]
  eax=(uint32_t)((uint32_t)(edx+esi));
  // 0x4af207: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af209: lea ecx, [eax + 0x30]
  ecx=(uint32_t)((uint32_t)(eax+0x30u));
  // 0x4af20c: jne 0x4af22c
  if ((fr!=0)) goto L_004af22c;
  // 0x4af20e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4af20f: lea edx, [eax + 0x20]
  edx=(uint32_t)((uint32_t)(eax+0x20u));
  // 0x4af212: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4af213: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4af216: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4af217: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4af21b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4af21c: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4af220: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4af221: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4af222: call 0x4f37d0
  esp-=4; W32(esp,0x4af227u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f37d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4af227: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4af22a: jmp 0x4af24c
  goto L_004af24c;
L_004af22c:;
  // 0x4af22c: lea edx, [eax + 0x40]
  edx=(uint32_t)((uint32_t)(eax+0x40u));
  // 0x4af22f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4af230: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4af231: lea edx, [eax + 0x20]
  edx=(uint32_t)((uint32_t)(eax+0x20u));
  // 0x4af234: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4af235: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4af238: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4af239: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4af23d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4af23e: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4af242: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4af243: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4af244: call 0x4f3300
  esp-=4; W32(esp,0x4af249u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4af249: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004af24c:;
  // 0x4af24c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4af24e: je 0x4af2ca
  if ((fr==0)) goto L_004af2ca;
  // 0x4af250: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x4af253: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4af257: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x4af25b: fld dword ptr [ebp + 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x4af25e: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y2=y2-v; }
  // 0x4af262: fld dword ptr [ebp + 8]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x4af265: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y3=y3-v; }
  // 0x4af269: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4af26b: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x4af26d: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4af26f: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4af271: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x4af273: fld st(1)
  { double v=y2; y4=(v); }
  // 0x4af275: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x4af277: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x4af279: fstp st(0)
  y3=y3; (void)0;
  // 0x4af27b: fstp st(0)
  y2=y2; (void)0;
  // 0x4af27d: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4af27f: fcomp dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y2, v); (void)0; }
  // 0x4af281: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4af283: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af286: jp 0x4af2c8
  if (pf) goto L_004af2c8;
  // 0x4af288: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4af28c: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x4af28e: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4af292: lea edx, [ebx + 4]
  edx=(uint32_t)((uint32_t)(ebx+0x4u));
  // 0x4af295: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4af297: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4af29b: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4af29e: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4af2a2: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4af2a5: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4af2a8: mov dword ptr [ebx], 1
  W32((uint32_t)(ebx),0x1u);
  // 0x4af2ae: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4af2b0: lea edx, [ebx + 0x14]
  edx=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x4af2b3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4af2b4: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4af2b6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4af2b7: call 0x4f26d0
  esp-=4; W32(esp,0x4af2bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f26d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4af2bc: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4af2be: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4af2c1: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4af2c3: mov dword ptr [ebx + 0x24], ecx
  W32((uint32_t)(ebx+0x24u),ecx);
  // 0x4af2c6: jmp 0x4af2ca
  goto L_004af2ca;
L_004af2c8:;
  // 0x4af2c8: fstp st(0)
  y1=y1; (void)0;
L_004af2ca:;
  // 0x4af2ca: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4af2cc: mov al, byte ptr [esi + edx + 0x50]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+edx+0x50u)))&0xffu);
  // 0x4af2d0: add esi, 0x50
  { uint32_t a=esi, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4af2d3: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af2d5: jne 0x4af1b0
  if ((fr!=0)) goto L_004af1b0;
  // 0x4af2db: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_004af2df:;
  // 0x4af2df: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4af2e3: mov edx, dword ptr [eax + 0x7120760]
  edx=(uint32_t)(R32((uint32_t)(eax+0x7120760u)));
  // 0x4af2e9: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4af2ea: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4af2ed: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4af2ef: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4af2f3: jl 0x4af1a0
  if (((int32_t)fa<(int32_t)fb)) goto L_004af1a0;
  // 0x4af2f9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4af2fa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004af2fb:;
  // 0x4af2fb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4af2fc: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4af2ff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004af300(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4af300: mov ecx, dword ptr [0x711fca8]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4af306: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4af309: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4af30b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4af30d: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x4af310: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4af311: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4af312: mov ebp, dword ptr [esp + 0x34]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4af316: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4af317: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4af319: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4af31b: mov eax, dword ptr [edi*4 + 0x711fcb0]
  eax=(uint32_t)(R32((uint32_t)(edi*4u+0x711fcb0u)));
  // 0x4af322: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4af324: jle 0x4af410
  if (((fr==0||((fr>>31)&1u)))) goto L_004af410;
  // 0x4af32a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4af32b: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4af32d: imul esi, esi, 0x2180
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x2180u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x4af333: add esi, 0x71224e0
  { uint32_t a=esi, b=0x71224e0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4af339: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004af340:;
  // 0x4af340: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4af342: cmp ecx, dword ptr [esp + 0x48]
  { uint32_t a=ecx, b=R32((uint32_t)(esp+0x48u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4af346: je 0x4af3f9
  if ((fa==fb)) goto L_004af3f9;
  // 0x4af34c: cmp word ptr [esi + 0x9e], 0
  { uint32_t a=R16((uint32_t)(esi+0x9eu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4af354: lea eax, [esi - 0x20]
  eax=(uint32_t)((uint32_t)(esi+0xffffffe0u));
  // 0x4af357: je 0x4af3f9
  if ((fa==fb)) goto L_004af3f9;
  // 0x4af35d: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4af361: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4af362: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4af363: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4af367: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4af368: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4af369: call 0x4f41c0
  esp-=4; W32(esp,0x4af36eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f41c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4af36e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4af371: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4af373: je 0x4af3f9
  if ((fr==0)) goto L_004af3f9;
  // 0x4af379: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x4af37c: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x4af380: fld dword ptr [ebp + 4]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x4af383: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2-v; }
  // 0x4af387: fld dword ptr [ebp + 8]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x4af38a: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y3=y3-v; }
  // 0x4af38e: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4af390: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4af392: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4af394: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4af396: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4af398: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4af39a: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4af39c: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4af39e: fcomp dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); rt_fcom(c, y4, v); (void)0; }
  // 0x4af3a2: fstp st(0)
  y3=y3; (void)0;
  // 0x4af3a4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4af3a6: fstp st(0)
  y2=y2; (void)0;
  // 0x4af3a8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af3ab: fstp st(0)
  y1=y1; (void)0;
  // 0x4af3ad: jp 0x4af3f9
  if (pf) goto L_004af3f9;
  // 0x4af3af: mov ecx, dword ptr [0x711fca4]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca4u)));
  // 0x4af3b5: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4af3b9: lea eax, [ecx + ecx*4]
  eax=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x4af3bc: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4af3bf: mov dword ptr [eax + 0x711fcc0], 3
  W32((uint32_t)(eax+0x711fcc0u),0x3u);
  // 0x4af3c9: lea edx, [eax + 0x711fcc8]
  edx=(uint32_t)((uint32_t)(eax+0x711fcc8u));
  // 0x4af3cf: mov dword ptr [edx], ebp
  W32((uint32_t)(edx),ebp);
  // 0x4af3d1: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4af3d5: mov dword ptr [edx + 4], ebp
  W32((uint32_t)(edx+0x4u),ebp);
  // 0x4af3d8: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4af3dc: mov dword ptr [edx + 8], ebp
  W32((uint32_t)(edx+0x8u),ebp);
  // 0x4af3df: mov ebp, dword ptr [esp + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4af3e3: mov dword ptr [edx + 0xc], ebp
  W32((uint32_t)(edx+0xcu),ebp);
  // 0x4af3e6: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4af3e8: mov ebp, dword ptr [esp + 0x3c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4af3ec: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4af3ed: mov dword ptr [eax + 0x711fcc4], edx
  W32((uint32_t)(eax+0x711fcc4u),edx);
  // 0x4af3f3: mov dword ptr [0x711fca4], ecx
  W32((uint32_t)(0x711fca4u),ecx);
L_004af3f9:;
  // 0x4af3f9: mov eax, dword ptr [edi*4 + 0x711fcb0]
  eax=(uint32_t)(R32((uint32_t)(edi*4u+0x711fcb0u)));
  // 0x4af400: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4af401: add esi, 0x10c
  { uint32_t a=esi, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4af407: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4af409: jl 0x4af340
  if (((int32_t)fa<(int32_t)fb)) goto L_004af340;
  // 0x4af40f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004af410:;
  // 0x4af410: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4af411: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4af412: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4af413: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4af416: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004af5f0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4af5f0: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4af5f3: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4af5f5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4af5f6: fld dword ptr [edx]
  y2=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x4af5f8: mov ebp, dword ptr [esp + 0x20]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4af5fc: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2));
  // 0x4af600: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4af601: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4af603: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4af605: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4af607: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af60a: jne 0x4af618
  if ((fr!=0)) goto L_004af618;
  // 0x4af60c: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4af610: fstp st(0)
  y1=y1; (void)0;
  // 0x4af612: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4af616: jmp 0x4af61c
  goto L_004af61c;
L_004af618:;
  // 0x4af618: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
L_004af61c:;
  // 0x4af61c: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4af61f: fld dword ptr [edx + 8]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x4af622: fst dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y2));
  // 0x4af626: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4af628: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4af62a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af62d: jne 0x4af63b
  if ((fr!=0)) goto L_004af63b;
  // 0x4af62f: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4af633: fstp st(0)
  y1=y1; (void)0;
  // 0x4af635: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4af639: jmp 0x4af63f
  goto L_004af63f;
L_004af63b:;
  // 0x4af63b: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
L_004af63f:;
  // 0x4af63f: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4af641: fld dword ptr [edi]
  y2=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4af643: fst dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y2));
  // 0x4af647: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4af649: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4af64b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af64e: jne 0x4af65c
  if ((fr!=0)) goto L_004af65c;
  // 0x4af650: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4af654: fstp st(0)
  y1=y1; (void)0;
  // 0x4af656: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x4af65a: jmp 0x4af660
  goto L_004af660;
L_004af65c:;
  // 0x4af65c: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
L_004af660:;
  // 0x4af660: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4af663: fld dword ptr [edi + 8]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4af666: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2));
  // 0x4af66a: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4af66c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4af66e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af671: jne 0x4af67f
  if ((fr!=0)) goto L_004af67f;
  // 0x4af673: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4af677: fstp st(0)
  y1=y1; (void)0;
  // 0x4af679: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x4af67d: jmp 0x4af683
  goto L_004af683;
L_004af67f:;
  // 0x4af67f: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
L_004af683:;
  // 0x4af683: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4af685: fld dword ptr [edx]
  y2=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x4af687: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2));
  // 0x4af68b: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4af68d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4af68f: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af692: jp 0x4af6a0
  if (pf) goto L_004af6a0;
  // 0x4af694: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4af698: fstp st(0)
  y1=y1; (void)0;
  // 0x4af69a: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4af69e: jmp 0x4af6a4
  goto L_004af6a4;
L_004af6a0:;
  // 0x4af6a0: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
L_004af6a4:;
  // 0x4af6a4: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4af6a7: fld dword ptr [edx + 8]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x4af6aa: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2));
  // 0x4af6ae: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4af6b0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4af6b2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af6b5: jp 0x4af6bd
  if (pf) goto L_004af6bd;
  // 0x4af6b7: fstp st(0)
  y1=y1; (void)0;
  // 0x4af6b9: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
L_004af6bd:;
  // 0x4af6bd: fld dword ptr [esi]
  y2=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4af6bf: fld dword ptr [edi]
  y3=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4af6c1: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3));
  // 0x4af6c5: fcomp st(1)
  rt_fcom(c, y3, y2); (void)0;
  // 0x4af6c7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4af6c9: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af6cc: jp 0x4af6d4
  if (pf) goto L_004af6d4;
  // 0x4af6ce: fstp st(0)
  y2=y2; (void)0;
  // 0x4af6d0: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
L_004af6d4:;
  // 0x4af6d4: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4af6d7: fld dword ptr [edi + 8]
  y4=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4af6da: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y4));
  // 0x4af6de: fcomp st(1)
  rt_fcom(c, y4, y3); (void)0;
  // 0x4af6e0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(3)))&0xffffu);
  // 0x4af6e2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af6e5: jp 0x4af6f3
  if (pf) goto L_004af6f3;
  // 0x4af6e7: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4af6eb: fstp st(0)
  y3=y3; (void)0;
  // 0x4af6ed: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4af6f1: jmp 0x4af6f7
  goto L_004af6f7;
L_004af6f3:;
  // 0x4af6f3: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y3)); (void)0;
L_004af6f7:;
  // 0x4af6f7: fld dword ptr [esp + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4af6fb: fcomp dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); rt_fcom(c, y3, v); (void)0; }
  // 0x4af6ff: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4af701: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af704: je 0x4af70e
  if ((fr==0)) goto L_004af70e;
  // 0x4af706: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4af70a: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
L_004af70e:;
  // 0x4af70e: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4af712: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y3, v); (void)0; }
  // 0x4af716: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4af718: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af71b: je 0x4af725
  if ((fr==0)) goto L_004af725;
  // 0x4af71d: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4af721: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
L_004af725:;
  // 0x4af725: fld dword ptr [ebx]
  y3=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4af727: fld dword ptr [ebp]
  y4=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x4af72a: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y4));
  // 0x4af72e: fcomp st(1)
  rt_fcom(c, y4, y3); (void)0;
  // 0x4af730: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(3)))&0xffffu);
  // 0x4af732: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af735: jp 0x4af743
  if (pf) goto L_004af743;
  // 0x4af737: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4af73b: fstp st(0)
  y3=y3; (void)0;
  // 0x4af73d: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x4af741: jmp 0x4af747
  goto L_004af747;
L_004af743:;
  // 0x4af743: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y3)); (void)0;
L_004af747:;
  // 0x4af747: fld dword ptr [ebx + 8]
  y3=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4af74a: fld dword ptr [ebp + 8]
  y4=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x4af74d: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y4));
  // 0x4af751: fcomp st(1)
  rt_fcom(c, y4, y3); (void)0;
  // 0x4af753: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(3)))&0xffffu);
  // 0x4af755: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af758: jp 0x4af766
  if (pf) goto L_004af766;
  // 0x4af75a: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4af75e: fstp st(0)
  y3=y3; (void)0;
  // 0x4af760: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x4af764: jmp 0x4af76a
  goto L_004af76a;
L_004af766:;
  // 0x4af766: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y3)); (void)0;
L_004af76a:;
  // 0x4af76a: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4af76e: fcomp st(1)
  rt_fcom(c, y3, y2); (void)0;
  // 0x4af770: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4af772: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af775: jnp 0x4af77d
  if (!pf) goto L_004af77d;
  // 0x4af777: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x4af77b: jmp 0x4af77f
  goto L_004af77f;
L_004af77d:;
  // 0x4af77d: fstp st(0)
  y2=y2; (void)0;
L_004af77f:;
  // 0x4af77f: fcom dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); rt_fcom(c, y1, v);  }
  // 0x4af783: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4af785: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af788: jnp 0x4af790
  if (!pf) goto L_004af790;
  // 0x4af78a: fstp st(0)
  y1=y1; (void)0;
  // 0x4af78c: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
L_004af790:;
  // 0x4af790: fld dword ptr [ebx]
  y2=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4af792: fld dword ptr [ebp]
  y3=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x4af795: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y3));
  // 0x4af799: fcomp st(1)
  rt_fcom(c, y3, y2); (void)0;
  // 0x4af79b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4af79d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af7a0: jne 0x4af7ae
  if ((fr!=0)) goto L_004af7ae;
  // 0x4af7a2: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4af7a6: fstp st(0)
  y2=y2; (void)0;
  // 0x4af7a8: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4af7ac: jmp 0x4af7b2
  goto L_004af7b2;
L_004af7ae:;
  // 0x4af7ae: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
L_004af7b2:;
  // 0x4af7b2: fld dword ptr [ebx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4af7b5: fld dword ptr [ebp + 8]
  y3=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x4af7b8: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y3));
  // 0x4af7bc: fcomp st(1)
  rt_fcom(c, y3, y2); (void)0;
  // 0x4af7be: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4af7c0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af7c3: jne 0x4af7cb
  if ((fr!=0)) goto L_004af7cb;
  // 0x4af7c5: fstp st(0)
  y2=y2; (void)0;
  // 0x4af7c7: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
L_004af7cb:;
  // 0x4af7cb: fld dword ptr [esp + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4af7cf: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y3=y3-v; }
  // 0x4af7d3: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y3)); (void)0;
  // 0x4af7d7: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4af7db: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y3=y3-v; }
  // 0x4af7df: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y3)); (void)0;
  // 0x4af7e3: fld dword ptr [esp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4af7e7: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y3=y3-v; }
  // 0x4af7eb: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y3)); (void)0;
  // 0x4af7ef: fsubrp st(1)
  y1=y2-y1; (void)0;
  // 0x4af7f1: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4af7f5: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4af7fb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4af7fd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af800: jp 0x4af809
  if (pf) goto L_004af809;
  // 0x4af802: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x4af807: jmp 0x4af80b
  goto L_004af80b;
L_004af809:;
  // 0x4af809: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_004af80b:;
  // 0x4af80b: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4af80f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4af815: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4af817: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af81a: jp 0x4af823
  if (pf) goto L_004af823;
  // 0x4af81c: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x4af821: jmp 0x4af825
  goto L_004af825;
L_004af823:;
  // 0x4af823: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_004af825:;
  // 0x4af825: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4af829: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4af82f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4af831: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af834: jp 0x4af83d
  if (pf) goto L_004af83d;
  // 0x4af836: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x4af83b: jmp 0x4af83f
  goto L_004af83f;
L_004af83d:;
  // 0x4af83d: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_004af83f:;
  // 0x4af83f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4af845: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4af847: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af84a: jp 0x4af85d
  if (pf) goto L_004af85d;
  // 0x4af84c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4af851: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4af853: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4af855: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4af856: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4af858: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4af859: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4af85c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004af85d:;
  // 0x4af85d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4af85f: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4af861: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4af863: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4af864: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4af866: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4af867: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4af86a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004af870(CPU *c) {
  uint32_t ft0=c->ftop; double y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4af870: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4af873: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4af877: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4af87b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4af87c: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4af880: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4af882: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4af883: fsub dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y1=y1-v; }
  // 0x4af885: mov edi, dword ptr [esp + 0x28]
  edi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4af889: fld dword ptr [esi + 8]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4af88c: fsub dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y2=y2-v; }
  // 0x4af88f: fld dword ptr [ecx]
  y3=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4af891: fsub dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y3=y3-v; }
  // 0x4af893: fld dword ptr [ecx + 8]
  y4=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4af896: fsub dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y4=y4-v; }
  // 0x4af899: fld dword ptr [edi]
  y5=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4af89b: fsub dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y5=y5-v; }
  // 0x4af89d: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y5)); (void)0;
  // 0x4af8a1: fld dword ptr [edi + 8]
  y5=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4af8a4: fsub dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y5=y5-v; }
  // 0x4af8a7: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y5)); (void)0;
  // 0x4af8ab: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4af8ad: fxch st(1)
  { double v=y4; y4=y3; y3=v; }
  // 0x4af8af: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x4af8b1: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x4af8b3: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y3)); (void)0;
  // 0x4af8b7: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4af8bb: fmulp st(2)
  y1=y1*y3; (void)0;
  // 0x4af8bd: fld dword ptr [esp + 8]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4af8c1: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4af8c3: fsubp st(2)
  y1=y1-y3; (void)0;
  // 0x4af8c5: fstp st(0)
  y2=y2; (void)0;
  // 0x4af8c7: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4af8cb: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4af8d1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4af8d3: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af8d6: jp 0x4afaf7
  if (pf) goto L_004afaf7;
  // 0x4af8dc: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4af8e2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4af8e4: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af8e7: jp 0x4afaf7
  if (pf) goto L_004afaf7;
  // 0x4af8ed: fstp st(0)
  y1=y1; (void)0;
  // 0x4af8ef: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4af8f1: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4af8f3: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2));
  // 0x4af8f7: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4af8f9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4af8fb: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af8fe: jne 0x4af906
  if ((fr!=0)) goto L_004af906;
  // 0x4af900: fstp st(0)
  y1=y1; (void)0;
  // 0x4af902: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
L_004af906:;
  // 0x4af906: fcomp dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); rt_fcom(c, y1, v); (void)0; }
  // 0x4af908: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4af90a: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af90d: jne 0x4af970
  if ((fr!=0)) goto L_004af970;
  // 0x4af90f: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4af911: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4af913: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2));
  // 0x4af917: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4af919: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4af91b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af91e: jp 0x4af926
  if (pf) goto L_004af926;
  // 0x4af920: fstp st(0)
  y1=y1; (void)0;
  // 0x4af922: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
L_004af926:;
  // 0x4af926: fcomp dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); rt_fcom(c, y1, v); (void)0; }
  // 0x4af928: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4af92a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af92d: jp 0x4af970
  if (pf) goto L_004af970;
  // 0x4af92f: fld dword ptr [edi + 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4af932: fld dword ptr [ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4af935: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2));
  // 0x4af939: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4af93b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4af93d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af940: jne 0x4af948
  if ((fr!=0)) goto L_004af948;
  // 0x4af942: fstp st(0)
  y1=y1; (void)0;
  // 0x4af944: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
L_004af948:;
  // 0x4af948: fcomp dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4af94b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4af94d: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af950: jne 0x4af970
  if ((fr!=0)) goto L_004af970;
  // 0x4af952: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4af955: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4af956: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4af959: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4af95a: call 0x4ad400
  esp-=4; W32(esp,0x4af95fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ad400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4af95f: fcomp dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4af962: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4af965: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4af967: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af96a: jnp 0x4afb55
  if (!pf) goto L_004afb55;
L_004af970:;
  // 0x4af970: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4af972: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4af974: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2));
  // 0x4af978: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4af97a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4af97c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af97f: jne 0x4af987
  if ((fr!=0)) goto L_004af987;
  // 0x4af981: fstp st(0)
  y1=y1; (void)0;
  // 0x4af983: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
L_004af987:;
  // 0x4af987: fcomp dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); rt_fcom(c, y1, v); (void)0; }
  // 0x4af989: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4af98b: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af98e: jne 0x4af9f1
  if ((fr!=0)) goto L_004af9f1;
  // 0x4af990: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4af992: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4af994: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2));
  // 0x4af998: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4af99a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4af99c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af99f: jp 0x4af9a7
  if (pf) goto L_004af9a7;
  // 0x4af9a1: fstp st(0)
  y1=y1; (void)0;
  // 0x4af9a3: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
L_004af9a7:;
  // 0x4af9a7: fcomp dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); rt_fcom(c, y1, v); (void)0; }
  // 0x4af9a9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4af9ab: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af9ae: jp 0x4af9f1
  if (pf) goto L_004af9f1;
  // 0x4af9b0: fld dword ptr [edi + 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4af9b3: fld dword ptr [ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4af9b6: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2));
  // 0x4af9ba: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4af9bc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4af9be: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af9c1: jne 0x4af9c9
  if ((fr!=0)) goto L_004af9c9;
  // 0x4af9c3: fstp st(0)
  y1=y1; (void)0;
  // 0x4af9c5: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
L_004af9c9:;
  // 0x4af9c9: fcomp dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4af9cc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4af9ce: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af9d1: jne 0x4af9f1
  if ((fr!=0)) goto L_004af9f1;
  // 0x4af9d3: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4af9d6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4af9d7: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4af9da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4af9db: call 0x4ad400
  esp-=4; W32(esp,0x4af9e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ad400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4af9e0: fcomp dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4af9e3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4af9e6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4af9e8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4af9eb: jnp 0x4afb55
  if (!pf) goto L_004afb55;
L_004af9f1:;
  // 0x4af9f1: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4af9f3: fld dword ptr [edx]
  y2=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x4af9f5: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2));
  // 0x4af9f9: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4af9fb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4af9fd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4afa00: jne 0x4afa08
  if ((fr!=0)) goto L_004afa08;
  // 0x4afa02: fstp st(0)
  y1=y1; (void)0;
  // 0x4afa04: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
L_004afa08:;
  // 0x4afa08: fcomp dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y1, v); (void)0; }
  // 0x4afa0a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4afa0c: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4afa0f: jne 0x4afa72
  if ((fr!=0)) goto L_004afa72;
  // 0x4afa11: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4afa13: fld dword ptr [edx]
  y2=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x4afa15: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2));
  // 0x4afa19: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4afa1b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4afa1d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4afa20: jp 0x4afa28
  if (pf) goto L_004afa28;
  // 0x4afa22: fstp st(0)
  y1=y1; (void)0;
  // 0x4afa24: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
L_004afa28:;
  // 0x4afa28: fcomp dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y1, v); (void)0; }
  // 0x4afa2a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4afa2c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4afa2f: jp 0x4afa72
  if (pf) goto L_004afa72;
  // 0x4afa31: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4afa34: fld dword ptr [edx + 8]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x4afa37: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2));
  // 0x4afa3b: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4afa3d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4afa3f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4afa42: jne 0x4afa4a
  if ((fr!=0)) goto L_004afa4a;
  // 0x4afa44: fstp st(0)
  y1=y1; (void)0;
  // 0x4afa46: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
L_004afa4a:;
  // 0x4afa4a: fcomp dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4afa4d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4afa4f: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4afa52: jne 0x4afa72
  if ((fr!=0)) goto L_004afa72;
  // 0x4afa54: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4afa57: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4afa58: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4afa5b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4afa5c: call 0x4ad400
  esp-=4; W32(esp,0x4afa61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ad400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4afa61: fcomp dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4afa64: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4afa67: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4afa69: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4afa6c: jnp 0x4afb55
  if (!pf) goto L_004afb55;
L_004afa72:;
  // 0x4afa72: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4afa74: fld dword ptr [edx]
  y2=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x4afa76: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2));
  // 0x4afa7a: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4afa7c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4afa7e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4afa81: jne 0x4afa89
  if ((fr!=0)) goto L_004afa89;
  // 0x4afa83: fstp st(0)
  y1=y1; (void)0;
  // 0x4afa85: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
L_004afa89:;
  // 0x4afa89: fcomp dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); rt_fcom(c, y1, v); (void)0; }
  // 0x4afa8b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4afa8d: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4afa90: jne 0x4afaef
  if ((fr!=0)) goto L_004afaef;
  // 0x4afa92: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4afa94: fld dword ptr [edx]
  y2=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x4afa96: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2));
  // 0x4afa9a: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4afa9c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4afa9e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4afaa1: jp 0x4afaa9
  if (pf) goto L_004afaa9;
  // 0x4afaa3: fstp st(0)
  y1=y1; (void)0;
  // 0x4afaa5: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
L_004afaa9:;
  // 0x4afaa9: fcomp dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); rt_fcom(c, y1, v); (void)0; }
  // 0x4afaab: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4afaad: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4afab0: jp 0x4afaef
  if (pf) goto L_004afaef;
  // 0x4afab2: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4afab5: fld dword ptr [edx + 8]
  y2=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x4afab8: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2));
  // 0x4afabc: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4afabe: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4afac0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4afac3: jne 0x4afacb
  if ((fr!=0)) goto L_004afacb;
  // 0x4afac5: fstp st(0)
  y1=y1; (void)0;
  // 0x4afac7: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
L_004afacb:;
  // 0x4afacb: fcomp dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4aface: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4afad0: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4afad3: jne 0x4afaef
  if ((fr!=0)) goto L_004afaef;
  // 0x4afad5: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4afad8: mov edx, dword ptr [edx + 8]
  edx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4afadb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4afadc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4afadd: call 0x4ad400
  esp-=4; W32(esp,0x4afae2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ad400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4afae2: fcomp dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4afae5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4afae8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4afaea: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4afaed: jnp 0x4afb55
  if (!pf) goto L_004afb55;
L_004afaef:;
  // 0x4afaef: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4afaf0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4afaf2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4afaf3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4afaf6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004afaf7:;
  // 0x4afaf7: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4afafb: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4afafd: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4afb03: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4afb05: fstp st(0)
  y1=y1; (void)0;
  // 0x4afb07: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4afb0a: je 0x4afaef
  if ((fr==0)) goto L_004afaef;
  // 0x4afb0c: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4afb0e: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1-v; }
  // 0x4afb10: fld dword ptr [edi + 8]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4afb13: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y2=y2-v; }
  // 0x4afb16: fld dword ptr [edx]
  y3=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x4afb18: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y3=y3-v; }
  // 0x4afb1a: fld dword ptr [edx + 8]
  y4=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x4afb1d: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y4=y4-v; }
  // 0x4afb20: fld dword ptr [esi]
  y5=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4afb22: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y5=y5-v; }
  // 0x4afb24: fld dword ptr [esi + 8]
  y6=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4afb27: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y6=y6-v; }
  // 0x4afb2a: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y6));
  // 0x4afb2e: fmul st(5)
  { double v=y1; y6=y6*v; }
  // 0x4afb30: fxch st(1)
  { double v=y6; y6=y5; y5=v; }
  // 0x4afb32: fmul st(4)
  { double v=y2; y6=y6*v; }
  // 0x4afb34: fsubp st(1)
  y5=y5-y6; (void)0;
  // 0x4afb36: fxch st(1)
  { double v=y5; y5=y4; y4=v; }
  // 0x4afb38: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4afb3a: fxch st(2)
  { double v=y5; y5=y3; y3=v; }
  // 0x4afb3c: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4afb3e: fsubp st(2)
  y3=y3-y5; (void)0;
  // 0x4afb40: fxch st(1)
  { double v=y4; y4=y3; y3=v; }
  // 0x4afb42: fmulp st(1)
  y3=y3*y4; (void)0;
  // 0x4afb44: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y3, v); (void)0; }
  // 0x4afb4a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4afb4c: fstp st(0)
  y2=y2; (void)0;
  // 0x4afb4e: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4afb51: fstp st(0)
  y1=y1; (void)0;
  // 0x4afb53: je 0x4afaef
  if ((fr==0)) goto L_004afaef;
L_004afb55:;
  // 0x4afb55: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4afb56: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4afb5b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4afb5c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4afb5f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004afb60(CPU *c) {
  uint32_t ft0=c->ftop; double y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4afb60: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4afb63: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4afb67: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4afb68: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4afb6a: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4afb6c: mov dword ptr [esp + 0x28], esi
  W32((uint32_t)(esp+0x28u),esi);
  // 0x4afb70: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4afb73: mov dword ptr [esp + 0x2c], esi
  W32((uint32_t)(esp+0x2cu),esi);
  // 0x4afb77: mov esi, dword ptr [edx + 8]
  esi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4afb7a: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4afb7d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4afb7f: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x4afb83: cmp dword ptr [0x7128040], eax
  { uint32_t a=R32((uint32_t)(0x7128040u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4afb89: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x4afb8d: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
  // 0x4afb91: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4afb95: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4afb99: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4afb9d: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x4afba1: je 0x4afceb
  if ((fa==fb)) goto L_004afceb;
  // 0x4afba7: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4afbab: mov esi, dword ptr [esp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4afbaf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4afbb0: mov eax, 0x7122440
  eax=(uint32_t)(0x7122440u);
  // 0x4afbb5: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4afbb6: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4afbba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4afbbb: jmp 0x4afbc0
  goto L_004afbc0;
L_004afbc0:;
  // 0x4afbc0: mov ebx, dword ptr [eax]
  ebx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4afbc2: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4afbc4: mov dword ptr [esp + 0x20], ebx
  W32((uint32_t)(esp+0x20u),ebx);
  // 0x4afbc8: je 0x4afcb9
  if ((fr==0)) goto L_004afcb9;
  // 0x4afbce: mov eax, dword ptr [ebx + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x1cu)));
  // 0x4afbd1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4afbd3: jne 0x4afcb9
  if ((fr!=0)) goto L_004afcb9;
  // 0x4afbd9: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4afbdb: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4afbdd: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x4afbe1: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x4afbe5: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4afbe8: fld dword ptr [ecx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4afbeb: mov edi, dword ptr [esp + 0x24]
  edi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4afbef: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4afbf3: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y2=y2-v; }
  // 0x4afbf7: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4afbf9: fld st(0)
  { double v=y2; y3=(v); }
  // 0x4afbfb: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4afbfd: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4afbff: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4afc01: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x4afc03: fcomp dword ptr [0x691ad0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ad0u))); rt_fcom(c, y3, v); (void)0; }
  // 0x4afc09: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4afc0b: fstp st(0)
  y2=y2; (void)0;
  // 0x4afc0d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4afc10: fstp st(0)
  y1=y1; (void)0;
  // 0x4afc12: je 0x4afcb9
  if ((fr==0)) goto L_004afcb9;
  // 0x4afc18: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
L_004afc20:;
  // 0x4afc20: fild dword ptr [esp + 0x10]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x10u)));
  // 0x4afc24: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4afc26: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4afc2a: fmul dword ptr [0x690028]
  { double v=(double)rt_f32(R32((uint32_t)(0x690028u))); y1=y1*v; }
L_004afc30:;
  // 0x4afc30: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4afc34: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x4afc36: fild dword ptr [esp + 0x18]
  y3=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x4afc3a: fmul dword ptr [0x690028]
  { double v=(double)rt_f32(R32((uint32_t)(0x690028u))); y3=y3*v; }
  // 0x4afc40: fadd dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y3=y3+v; }
  // 0x4afc44: fsubr dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y3=v-y3; }
  // 0x4afc48: fld dword ptr [esp + 0x3c]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x4afc4c: fsub st(2)
  { double v=y2; y4=y4-v; }
  // 0x4afc4e: fld st(0)
  { double v=y4; y5=(v); }
  // 0x4afc50: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x4afc52: fld st(2)
  { double v=y3; y6=(v); }
  // 0x4afc54: fmul st(3)
  { double v=y3; y6=y6*v; }
  // 0x4afc56: faddp st(1)
  y5=y5+y6; (void)0;
  // 0x4afc58: fcomp dword ptr [0x691ad4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ad4u))); rt_fcom(c, y5, v); (void)0; }
  // 0x4afc5e: fstp st(0)
  y4=y4; (void)0;
  // 0x4afc60: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(3)))&0xffffu);
  // 0x4afc62: fstp st(0)
  y3=y3; (void)0;
  // 0x4afc64: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4afc67: fstp st(0)
  y2=y2; (void)0;
  // 0x4afc69: jp 0x4afc8f
  if (pf) goto L_004afc8f;
  // 0x4afc6b: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4afc6f: mov dword ptr [eax*8 + 0x7128ac0], ebx
  W32((uint32_t)(eax*8u+0x7128ac0u),ebx);
  // 0x4afc76: mov bl, byte ptr [esp + 0x10]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffu);
  // 0x4afc7a: shl bl, 2
  { uint32_t n=0x2u, a=(ebx&0xffu), r; { r=(a<<n)&0xffu; cf=(a>>(8u-n))&1u; of=((r>>7)&1u)^cf; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); } }
  // 0x4afc7d: add bl, cl
  { uint32_t a=(ebx&0xffu), b=(ecx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4afc7f: mov byte ptr [eax*8 + 0x7128ac4], bl
  W8((uint32_t)(eax*8u+0x7128ac4u),(ebx&0xffu));
  // 0x4afc86: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4afc8a: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4afc8b: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
L_004afc8f:;
  // 0x4afc8f: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4afc90: cmp ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4afc93: mov dword ptr [esp + 0x24], edi
  W32((uint32_t)(esp+0x24u),edi);
  // 0x4afc97: mov dword ptr [esp + 0x2c], ebp
  W32((uint32_t)(esp+0x2cu),ebp);
  // 0x4afc9b: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4afc9f: jl 0x4afc30
  if (((int32_t)fa<(int32_t)fb)) goto L_004afc30;
  // 0x4afca1: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4afca5: fstp st(0)
  y1=y1; (void)0;
  // 0x4afca7: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4afca8: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4afcab: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4afcaf: jl 0x4afc20
  if (((int32_t)fa<(int32_t)fb)) goto L_004afc20;
  // 0x4afcb5: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
L_004afcb9:;
  // 0x4afcb9: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4afcbd: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4afcc0: cmp eax, 0x7122480
  { uint32_t a=eax, b=0x7122480u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4afcc5: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4afcc9: jl 0x4afbc0
  if (((int32_t)fa<(int32_t)fb)) goto L_004afbc0;
  // 0x4afccf: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4afcd3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4afcd4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4afcd5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4afcd6: mov dword ptr [ecx*8 + 0x7128ac0], 0
  W32((uint32_t)(ecx*8u+0x7128ac0u),0x0u);
  // 0x4afce1: mov eax, 0x7128ac0
  eax=(uint32_t)(0x7128ac0u);
  // 0x4afce6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4afce7: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4afcea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004afceb:;
  // 0x4afceb: mov dword ptr [eax*8 + 0x7128ac0], eax
  W32((uint32_t)(eax*8u+0x7128ac0u),eax);
  // 0x4afcf2: mov eax, 0x7128ac0
  eax=(uint32_t)(0x7128ac0u);
  // 0x4afcf7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4afcf8: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4afcfb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004afd00(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4afd00: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4afd03: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4afd04: mov ebp, dword ptr [esp + 0x3c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4afd08: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4afd09: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4afd0b: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4afd0d: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4afd10: je 0x4afdd4
  if ((fa==fb)) goto L_004afdd4;
  // 0x4afd16: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4afd17: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4afd19: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004afd20:;
  // 0x4afd20: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4afd24: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4afd27: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4afd2a: lea ecx, [eax + ebp + 0x10]
  ecx=(uint32_t)((uint32_t)(eax+ebp+0x10u));
  // 0x4afd2e: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4afd32: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4afd33: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4afd34: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4afd35: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4afd39: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4afd3a: call 0x4f41c0
  esp-=4; W32(esp,0x4afd3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f41c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4afd3f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4afd42: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4afd44: je 0x4afdc4
  if ((fr==0)) goto L_004afdc4;
  // 0x4afd46: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4afd4a: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4afd4c: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4afd50: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x4afd54: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4afd57: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2-v; }
  // 0x4afd5b: fld dword ptr [eax + 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4afd5e: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3-v; }
  // 0x4afd62: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4afd64: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x4afd66: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4afd68: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4afd6a: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x4afd6c: fld st(1)
  { double v=y2; y4=(v); }
  // 0x4afd6e: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x4afd70: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x4afd72: fstp st(0)
  y3=y3; (void)0;
  // 0x4afd74: fstp st(0)
  y2=y2; (void)0;
  // 0x4afd76: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4afd78: fcomp dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y2, v); (void)0; }
  // 0x4afd7a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4afd7c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4afd7f: jp 0x4afdc2
  if (pf) goto L_004afdc2;
  // 0x4afd81: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4afd85: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x4afd87: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4afd8b: lea edx, [esi + 4]
  edx=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x4afd8e: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4afd90: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4afd94: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4afd97: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4afd9b: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4afd9e: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4afda1: mov dword ptr [esi], 2
  W32((uint32_t)(esi),0x2u);
  // 0x4afda7: mov dword ptr [esi + 0x14], ebx
  W32((uint32_t)(esi+0x14u),ebx);
  // 0x4afdaa: mov dword ptr [esi + 0x18], ebx
  W32((uint32_t)(esi+0x18u),ebx);
  // 0x4afdad: mov dword ptr [esi + 0x1c], ebx
  W32((uint32_t)(esi+0x1cu),ebx);
  // 0x4afdb0: mov dword ptr [esi + 0x20], ebx
  W32((uint32_t)(esi+0x20u),ebx);
  // 0x4afdb3: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4afdb5: lea edx, [eax + eax*2]
  edx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4afdb8: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4afdbb: add edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4afdbd: mov dword ptr [esi + 0x24], edx
  W32((uint32_t)(esi+0x24u),edx);
  // 0x4afdc0: jmp 0x4afdc4
  goto L_004afdc4;
L_004afdc2:;
  // 0x4afdc2: fstp st(0)
  y1=y1; (void)0;
L_004afdc4:;
  // 0x4afdc4: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4afdc7: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4afdca: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4afdcd: jne 0x4afd20
  if ((fa!=fb)) goto L_004afd20;
  // 0x4afdd3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004afdd4:;
  // 0x4afdd4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4afdd5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4afdd6: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4afdd9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004afde0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4afde0: mov ecx, dword ptr [0x711fca8]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4afde6: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4afde9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4afdea: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4afdec: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4afdee: sete bl
  ebx=(ebx&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x4afdf1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4afdf2: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4afdf4: mov eax, dword ptr [ebx*4 + 0x711fcb0]
  eax=(uint32_t)(R32((uint32_t)(ebx*4u+0x711fcb0u)));
  // 0x4afdfb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4afdfd: jle 0x4afeeb
  if (((fr==0||((fr>>31)&1u)))) goto L_004afeeb;
  // 0x4afe03: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4afe04: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x4afe06: imul esi, esi, 0x2180
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x2180u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x4afe0c: add esi, 0x71224c0
  { uint32_t a=esi, b=0x71224c0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_004afe12:;
  // 0x4afe12: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4afe16: cmp dword ptr [esi + 0x20], eax
  { uint32_t a=R32((uint32_t)(esi+0x20u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4afe19: je 0x4afed4
  if ((fa==fb)) goto L_004afed4;
  // 0x4afe1f: cmp word ptr [esi + 0xbe], 0
  { uint32_t a=R16((uint32_t)(esi+0xbeu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4afe27: je 0x4afed4
  if ((fa==fb)) goto L_004afed4;
  // 0x4afe2d: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4afe31: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4afe35: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4afe36: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4afe37: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4afe38: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4afe3c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4afe3d: call 0x4f41c0
  esp-=4; W32(esp,0x4afe42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f41c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4afe42: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4afe45: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4afe47: je 0x4afed4
  if ((fr==0)) goto L_004afed4;
  // 0x4afe4d: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4afe51: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4afe53: mov ecx, dword ptr [esp + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4afe57: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x4afe5b: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4afe5e: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2-v; }
  // 0x4afe62: fld dword ptr [eax + 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4afe65: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y3=y3-v; }
  // 0x4afe69: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4afe6b: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x4afe6d: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4afe6f: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4afe71: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x4afe73: fld st(1)
  { double v=y2; y4=(v); }
  // 0x4afe75: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x4afe77: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x4afe79: fstp st(0)
  y3=y3; (void)0;
  // 0x4afe7b: fstp st(0)
  y2=y2; (void)0;
  // 0x4afe7d: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4afe7f: fcomp dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y2, v); (void)0; }
  // 0x4afe81: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4afe83: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4afe86: jp 0x4afed2
  if (pf) goto L_004afed2;
  // 0x4afe88: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4afe8c: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x4afe8e: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4afe92: lea ecx, [edi + 8]
  ecx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4afe95: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4afe97: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4afe9b: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4afe9e: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4afea2: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4afea5: mov dword ptr [edi], 3
  W32((uint32_t)(edi),0x3u);
  // 0x4afeab: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4afeae: fild dword ptr [esi - 8]
  y1=((double)(int32_t)R32((uint32_t)(esi+0xfffffff8u)));
  // 0x4afeb1: mov ecx, dword ptr [esi - 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x4afeb4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4afeb6: jge 0x4afebe
  if ((!((fr>>31)&1u))) goto L_004afebe;
  // 0x4afeb8: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_004afebe:;
  // 0x4afebe: fstp dword ptr [edi + 0x14]
  W32((uint32_t)(edi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4afec1: mov edx, dword ptr [esi + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x4afec4: mov dword ptr [edi + 4], edx
  W32((uint32_t)(edi+0x4u),edx);
  // 0x4afec7: mov al, byte ptr [esi + 0xc4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xc4u)))&0xffu);
  // 0x4afecd: mov byte ptr [edi + 0x18], al
  W8((uint32_t)(edi+0x18u),(eax&0xffu));
  // 0x4afed0: jmp 0x4afed4
  goto L_004afed4;
L_004afed2:;
  // 0x4afed2: fstp st(0)
  y1=y1; (void)0;
L_004afed4:;
  // 0x4afed4: mov eax, dword ptr [ebx*4 + 0x711fcb0]
  eax=(uint32_t)(R32((uint32_t)(ebx*4u+0x711fcb0u)));
  // 0x4afedb: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4afedc: add esi, 0x10c
  { uint32_t a=esi, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4afee2: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4afee4: jl 0x4afe12
  if (((int32_t)fa<(int32_t)fb)) goto L_004afe12;
  // 0x4afeea: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004afeeb:;
  // 0x4afeeb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4afeec: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4afeed: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4afef0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004aff00(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4aff00: sub esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aff03: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4aff05: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4aff07: jne 0x4aff0e
  if ((fr!=0)) goto L_004aff0e;
  // 0x4aff09: mov eax, 1
  eax=(uint32_t)(0x1u);
L_004aff0e:;
  // 0x4aff0e: mov edx, dword ptr [0x711fca8]
  edx=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4aff14: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4aff15: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4aff17: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aff19: sete bl
  ebx=(ebx&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x4aff1c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4aff1d: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x4aff1f: cmp eax, dword ptr [ebx*4 + 0x711fcb0]
  { uint32_t a=eax, b=R32((uint32_t)(ebx*4u+0x711fcb0u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aff26: jge 0x4b0040
  if (((int32_t)fa>=(int32_t)fb)) goto L_004b0040;
  // 0x4aff2c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4aff2d: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x4aff2f: shl esi, 5
  { uint32_t n=0x5u, a=esi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4aff32: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4aff34: imul esi, esi, 0x10c
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x4aff3a: add esi, 0x71224c0
  { uint32_t a=esi, b=0x71224c0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
L_004aff40:;
  // 0x4aff40: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4aff44: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4aff46: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4aff49: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4aff4d: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4aff50: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4aff54: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4aff57: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4aff5b: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4aff5f: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4aff62: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x4aff65: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x4aff69: mov edx, dword ptr [esp + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4aff6d: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aff6f: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4aff73: je 0x4b0029
  if ((fa==fb)) goto L_004b0029;
  // 0x4aff79: cmp word ptr [esi + 0xbe], 0
  { uint32_t a=R16((uint32_t)(esi+0xbeu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aff81: je 0x4b0029
  if ((fa==fb)) goto L_004b0029;
  // 0x4aff87: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4aff88: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4aff8c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4aff8d: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4aff91: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4aff92: call 0x4f4ab0
  esp-=4; W32(esp,0x4aff97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f4ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4aff97: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aff9a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aff9c: je 0x4b0029
  if ((fr==0)) goto L_004b0029;
  // 0x4affa2: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4affa6: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4affa8: mov ecx, dword ptr [esp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4affac: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x4affb0: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4affb3: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y2=y2-v; }
  // 0x4affb7: fld dword ptr [eax + 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4affba: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y3=y3-v; }
  // 0x4affbe: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4affc0: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x4affc2: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4affc4: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4affc6: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x4affc8: fld st(1)
  { double v=y2; y4=(v); }
  // 0x4affca: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x4affcc: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x4affce: fstp st(0)
  y3=y3; (void)0;
  // 0x4affd0: fstp st(0)
  y2=y2; (void)0;
  // 0x4affd2: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4affd4: fcomp dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y2, v); (void)0; }
  // 0x4affd6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4affd8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4affdb: jp 0x4b0027
  if (pf) goto L_004b0027;
  // 0x4affdd: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4affe1: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x4affe3: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4affe7: lea edx, [edi + 8]
  edx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4affea: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4affec: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4afff0: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4afff3: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4afff7: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4afffa: mov dword ptr [edi], 3
  W32((uint32_t)(edi),0x3u);
  // 0x4b0000: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4b0003: fild dword ptr [esi - 8]
  y1=((double)(int32_t)R32((uint32_t)(esi+0xfffffff8u)));
  // 0x4b0006: mov edx, dword ptr [esi - 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x4b0009: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b000b: jge 0x4b0013
  if ((!((fr>>31)&1u))) goto L_004b0013;
  // 0x4b000d: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_004b0013:;
  // 0x4b0013: fstp dword ptr [edi + 0x14]
  W32((uint32_t)(edi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4b0016: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x4b0019: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x4b001c: mov cl, byte ptr [esi + 0xc4]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xc4u)))&0xffu);
  // 0x4b0022: mov byte ptr [edi + 0x18], cl
  W8((uint32_t)(edi+0x18u),(ecx&0xffu));
  // 0x4b0025: jmp 0x4b0029
  goto L_004b0029;
L_004b0027:;
  // 0x4b0027: fstp st(0)
  y1=y1; (void)0;
L_004b0029:;
  // 0x4b0029: mov eax, dword ptr [ebx*4 + 0x711fcb0]
  eax=(uint32_t)(R32((uint32_t)(ebx*4u+0x711fcb0u)));
  // 0x4b0030: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4b0031: add esi, 0x10c
  { uint32_t a=esi, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4b0037: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b0039: jl 0x4aff40
  if (((int32_t)fa<(int32_t)fb)) goto L_004aff40;
  // 0x4b003f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004b0040:;
  // 0x4b0040: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b0041: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b0042: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b0045: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b0002(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b0002: or al, 0xdb
  { uint32_t r=(eax&0xffu)|0xdbu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4b0004: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b0005(c); return;
}

void F_004b0005(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0,x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_004b0005;
L_004aff40:;
  // 0x4aff40: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4aff44: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4aff46: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4aff49: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4aff4d: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4aff50: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4aff54: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4aff57: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4aff5b: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4aff5f: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4aff62: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x4aff65: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x4aff69: mov edx, dword ptr [esp + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4aff6d: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aff6f: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4aff73: je 0x4b0029
  if ((fa==fb)) goto L_004b0029;
  // 0x4aff79: cmp word ptr [esi + 0xbe], 0
  { uint32_t a=R16((uint32_t)(esi+0xbeu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4aff81: je 0x4b0029
  if ((fa==fb)) goto L_004b0029;
  // 0x4aff87: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4aff88: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4aff8c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4aff8d: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4aff91: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4aff92: call 0x4f4ab0
  esp-=4; W32(esp,0x4aff97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004f4ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4aff97: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4aff9a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4aff9c: je 0x4b0029
  if ((fr==0)) goto L_004b0029;
  // 0x4affa2: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4affa6: fld dword ptr [eax]
  x0=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4affa8: mov ecx, dword ptr [esp + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4affac: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); x0=x0-v; }
  // 0x4affb0: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4affb3: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x4affb7: fld dword ptr [eax + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4affba: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y2=y2-v; }
  // 0x4affbe: fld st(2)
  { double v=x0; y3=(v); }
  // 0x4affc0: fmulp st(3)
  x0=x0*y3; (void)0;
  // 0x4affc2: fld st(0)
  { double v=y2; y3=(v); }
  // 0x4affc4: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4affc6: faddp st(3)
  x0=x0+y3; (void)0;
  // 0x4affc8: fld st(1)
  { double v=y1; y3=(v); }
  // 0x4affca: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4affcc: faddp st(3)
  x0=x0+y3; (void)0;
  // 0x4affce: fstp st(0)
  y2=y2; (void)0;
  // 0x4affd0: fstp st(0)
  y1=y1; (void)0;
  // 0x4affd2: fld st(0)
  { double v=x0; y1=(v); }
  // 0x4affd4: fcomp dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y1, v); (void)0; }
  // 0x4affd6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4affd8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4affdb: jp 0x4b0027
  if (pf) goto L_004b0027;
  // 0x4affdd: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4affe1: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)x0)); (void)0;
  // 0x4affe3: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4affe7: lea edx, [edi + 8]
  edx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4affea: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4affec: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4afff0: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4afff3: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4afff7: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4afffa: mov dword ptr [edi], 3
  W32((uint32_t)(edi),0x3u);
  // 0x4b0000: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4b0003: fild dword ptr [esi - 8]
  x0=((double)(int32_t)R32((uint32_t)(esi+0xfffffff8u)));
  goto L_004b0006;
L_004b0005:;
  // 0x4b0005: clc 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; rt_unimpl(c, 0x4b0005u, "clc");
L_004b0006:;
  // 0x4b0006: mov edx, dword ptr [esi - 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x4b0009: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b000b: jge 0x4b0013
  if ((!((fr>>31)&1u))) goto L_004b0013;
  // 0x4b000d: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); x0=x0+v; }
L_004b0013:;
  // 0x4b0013: fstp dword ptr [edi + 0x14]
  W32((uint32_t)(edi+0x14u), rt_u32f((float)x0)); (void)0;
  // 0x4b0016: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x4b0019: mov dword ptr [edi + 4], eax
  W32((uint32_t)(edi+0x4u),eax);
  // 0x4b001c: mov cl, byte ptr [esi + 0xc4]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xc4u)))&0xffu);
  // 0x4b0022: mov byte ptr [edi + 0x18], cl
  W8((uint32_t)(edi+0x18u),(ecx&0xffu));
  // 0x4b0025: jmp 0x4b0029
  goto L_004b0029;
L_004b0027:;
  // 0x4b0027: fstp st(0)
  x0=x0; (void)0;
L_004b0029:;
  // 0x4b0029: mov eax, dword ptr [ebx*4 + 0x711fcb0]
  eax=(uint32_t)(R32((uint32_t)(ebx*4u+0x711fcb0u)));
  // 0x4b0030: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4b0031: add esi, 0x10c
  { uint32_t a=esi, b=0x10cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4b0037: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b0039: jl 0x4aff40
  if (((int32_t)fa<(int32_t)fb)) goto L_004aff40;
  // 0x4b003f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b0040: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b0041: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b0042: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b0045: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_004b0049(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b0049: nop 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b004a(c); return;
}

void F_004b004a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b004a: nop 
  // 0x4b004b: nop 
  // 0x4b004c: nop 
  // 0x4b004d: nop 
  // 0x4b004e: nop 
  // 0x4b004f: nop 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b0050(c); return;
}

void F_004b0050(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b0050: sub esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b0053: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b0054: mov ebp, dword ptr [esp + 0x50]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4b0058: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b0059: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4b005b: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4b005d: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b0060: je 0x4b0143
  if ((fa==fb)) goto L_004b0143;
  // 0x4b0066: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b0067: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b0069: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004b0070:;
  // 0x4b0070: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4b0074: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4b0076: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x4b007a: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4b007d: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4b0081: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4b0084: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4b0087: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4b008b: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4b008f: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4b0093: mov ecx, dword ptr [edx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4b0096: lea edx, [eax + eax*2]
  edx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4b0099: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b009c: lea eax, [edx + ebp + 0x10]
  eax=(uint32_t)((uint32_t)(edx+ebp+0x10u));
  // 0x4b00a0: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4b00a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b00a5: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4b00a9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b00aa: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4b00ae: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b00af: call 0x4f4ab0
  esp-=4; W32(esp,0x4b00b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f4ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b00b4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b00b7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b00b9: je 0x4b0133
  if ((fr==0)) goto L_004b0133;
  // 0x4b00bb: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4b00bf: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4b00c1: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x4b00c5: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4b00c8: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2-v; }
  // 0x4b00cc: fld dword ptr [eax + 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4b00cf: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4b00d3: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y3=y3-v; }
  // 0x4b00d7: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4b00d9: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4b00db: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4b00dd: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4b00df: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4b00e1: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4b00e3: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4b00e5: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4b00e7: fcomp dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); rt_fcom(c, y4, v); (void)0; }
  // 0x4b00e9: fstp st(0)
  y3=y3; (void)0;
  // 0x4b00eb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4b00ed: fstp st(0)
  y2=y2; (void)0;
  // 0x4b00ef: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b00f2: fstp st(0)
  y1=y1; (void)0;
  // 0x4b00f4: jp 0x4b0133
  if (pf) goto L_004b0133;
  // 0x4b00f6: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4b00fa: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4b00fe: lea ecx, [esi + 4]
  ecx=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x4b0101: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4b0103: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b0107: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4b010a: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4b010e: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4b0111: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4b0114: mov dword ptr [esi], 2
  W32((uint32_t)(esi),0x2u);
  // 0x4b011a: mov dword ptr [esi + 0x14], ebx
  W32((uint32_t)(esi+0x14u),ebx);
  // 0x4b011d: mov dword ptr [esi + 0x18], ebx
  W32((uint32_t)(esi+0x18u),ebx);
  // 0x4b0120: mov dword ptr [esi + 0x1c], ebx
  W32((uint32_t)(esi+0x1cu),ebx);
  // 0x4b0123: mov dword ptr [esi + 0x20], ebx
  W32((uint32_t)(esi+0x20u),ebx);
  // 0x4b0126: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4b0128: lea ecx, [eax + eax*2]
  ecx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4b012b: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b012e: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b0130: mov dword ptr [esi + 0x24], ecx
  W32((uint32_t)(esi+0x24u),ecx);
L_004b0133:;
  // 0x4b0133: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4b0136: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4b0139: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b013c: jne 0x4b0070
  if ((fa!=fb)) goto L_004b0070;
  // 0x4b0142: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004b0143:;
  // 0x4b0143: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b0144: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b0145: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b0148: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b0080(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_004b0080;
L_004b0070:;
  // 0x4b0070: mov ecx, dword ptr [esp + 0x50]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4b0074: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4b0076: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x4b007a: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4b007d: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  goto L_004b0081;
L_004b0080:;
  // 0x4b0080: adc byte ptr [ebx + 0x498b0851], cl
  { uint32_t a=R8((uint32_t)(ebx+0x498b0851u)), b=(ecx&0xffu); uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ebx+0x498b0851u),r); }
  goto L_004b0086;
L_004b0081:;
  // 0x4b0081: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4b0084: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  goto L_004b0087;
L_004b0086:;
  // 0x4b0086: or al, 0x89
  { uint32_t r=(eax&0xffu)|0x89u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  goto L_004b0088;
L_004b0087:;
  // 0x4b0087: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  goto L_004b008b;
L_004b0088:;
  // 0x4b0088: push esp
  { uint32_t v=esp; esp-=4; W32(esp,v); }
  // 0x4b0089: and al, 0x14
  { uint32_t r=(eax&0xffu)&0x14u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_004b008b:;
  // 0x4b008b: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4b008f: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4b0093: mov ecx, dword ptr [edx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4b0096: lea edx, [eax + eax*2]
  edx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4b0099: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b009c: lea eax, [edx + ebp + 0x10]
  eax=(uint32_t)((uint32_t)(edx+ebp+0x10u));
  // 0x4b00a0: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4b00a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b00a5: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4b00a9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b00aa: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4b00ae: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b00af: call 0x4f4ab0
  esp-=4; W32(esp,0x4b00b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f4ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b00b4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b00b7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b00b9: je 0x4b0133
  if ((fr==0)) goto L_004b0133;
  // 0x4b00bb: mov eax, dword ptr [esp + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4b00bf: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4b00c1: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x4b00c5: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4b00c8: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y2=y2-v; }
  // 0x4b00cc: fld dword ptr [eax + 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4b00cf: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4b00d3: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y3=y3-v; }
  // 0x4b00d7: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4b00d9: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4b00db: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4b00dd: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4b00df: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4b00e1: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4b00e3: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4b00e5: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4b00e7: fcomp dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); rt_fcom(c, y4, v); (void)0; }
  // 0x4b00e9: fstp st(0)
  y3=y3; (void)0;
  // 0x4b00eb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4b00ed: fstp st(0)
  y2=y2; (void)0;
  // 0x4b00ef: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b00f2: fstp st(0)
  y1=y1; (void)0;
  // 0x4b00f4: jp 0x4b0133
  if (pf) goto L_004b0133;
  // 0x4b00f6: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4b00fa: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4b00fe: lea ecx, [esi + 4]
  ecx=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x4b0101: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4b0103: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b0107: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4b010a: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4b010e: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4b0111: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4b0114: mov dword ptr [esi], 2
  W32((uint32_t)(esi),0x2u);
  // 0x4b011a: mov dword ptr [esi + 0x14], ebx
  W32((uint32_t)(esi+0x14u),ebx);
  // 0x4b011d: mov dword ptr [esi + 0x18], ebx
  W32((uint32_t)(esi+0x18u),ebx);
  // 0x4b0120: mov dword ptr [esi + 0x1c], ebx
  W32((uint32_t)(esi+0x1cu),ebx);
  // 0x4b0123: mov dword ptr [esi + 0x20], ebx
  W32((uint32_t)(esi+0x20u),ebx);
  // 0x4b0126: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4b0128: lea ecx, [eax + eax*2]
  ecx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4b012b: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b012e: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b0130: mov dword ptr [esi + 0x24], ecx
  W32((uint32_t)(esi+0x24u),ecx);
L_004b0133:;
  // 0x4b0133: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4b0136: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4b0139: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b013c: jne 0x4b0070
  if ((fa!=fb)) goto L_004b0070;
  // 0x4b0142: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b0143: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b0144: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b0145: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b0148: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b0150(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b0150: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b0153: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b0154: mov ebp, dword ptr [esp + 0x38]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4b0158: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4b015b: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b015e: je 0x4b0282
  if ((fa==fb)) goto L_004b0282;
  // 0x4b0164: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b0165: mov edi, dword ptr [0x711fca8]
  edi=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b016b: jmp 0x4b0170
  goto L_004b0170;
L_004b0170:;
  // 0x4b0170: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4b0174: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x4b0177: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b017a: lea edx, [eax + ecx]
  edx=(uint32_t)((uint32_t)(eax+ecx));
  // 0x4b017d: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4b0180: cmp ecx, 0x8000
  { uint32_t a=ecx, b=0x8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b0186: jne 0x4b01b7
  if ((fa!=fb)) goto L_004b01b7;
  // 0x4b0188: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4b018a: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b018d: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b018f: imul eax, eax, 0x10c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b0195: mov eax, dword ptr [eax + 0x71224e0]
  eax=(uint32_t)(R32((uint32_t)(eax+0x71224e0u)));
  // 0x4b019b: cmp word ptr [eax + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(eax+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b01a4: je 0x4b0272
  if ((fa==fb)) goto L_004b0272;
  // 0x4b01aa: test byte ptr [eax + 0x1a5], 0x40
  { uint32_t r=R8((uint32_t)(eax+0x1a5u))&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b01b1: jne 0x4b0272
  if ((fr!=0)) goto L_004b0272;
L_004b01b7:;
  // 0x4b01b7: cmp ecx, 0x80000
  { uint32_t a=ecx, b=0x80000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b01bd: jne 0x4b01e1
  if ((fa!=fb)) goto L_004b01e1;
  // 0x4b01bf: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4b01c1: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b01c4: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b01c6: imul eax, eax, 0x10c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b01cc: mov eax, dword ptr [eax + 0x71224e0]
  eax=(uint32_t)(R32((uint32_t)(eax+0x71224e0u)));
  // 0x4b01d2: cmp word ptr [eax + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(eax+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b01db: jne 0x4b0272
  if ((fa!=fb)) goto L_004b0272;
L_004b01e1:;
  // 0x4b01e1: cmp ecx, 0x100000
  { uint32_t a=ecx, b=0x100000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b01e7: jne 0x4b0207
  if ((fa!=fb)) goto L_004b0207;
  // 0x4b01e9: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4b01eb: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b01ee: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b01f0: imul ecx, ecx, 0x10c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4b01f6: mov eax, dword ptr [ecx + 0x71224e0]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x71224e0u)));
  // 0x4b01fc: cmp word ptr [eax + 0x80], 0x100
  { uint32_t a=R16((uint32_t)(eax+0x80u)), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b0205: je 0x4b0272
  if ((fa==fb)) goto L_004b0272;
L_004b0207:;
  // 0x4b0207: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4b020b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b020c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b020d: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4b0211: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b0212: call 0x4ae5c0
  esp-=4; W32(esp,0x4b0217u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ae5c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b0217: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b021b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b021e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b0220: je 0x4b026c
  if ((fr==0)) goto L_004b026c;
  // 0x4b0222: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4b0224: imul ecx, ecx, 0x2c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4b0227: mov dword ptr [ecx + 0x7127ac0], eax
  W32((uint32_t)(ecx+0x7127ac0u),eax);
  // 0x4b022d: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4b022f: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4b0233: imul edx, edx, 0x2c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4b0236: mov dword ptr [edx + 0x7127ad4], eax
  W32((uint32_t)(edx+0x7127ad4u),eax);
  // 0x4b023c: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4b023e: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4b0242: imul ecx, ecx, 0x2c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4b0245: add ecx, 0x7127ac4
  { uint32_t a=ecx, b=0x7127ac4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b024b: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4b024d: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4b0251: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x4b0259: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4b025d: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4b0260: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b0264: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4b0267: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4b026a: inc dword ptr [esi]
  { uint32_t r=(R32((uint32_t)(esi))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi),r); }
L_004b026c:;
  // 0x4b026c: mov edi, dword ptr [0x711fca8]
  edi=(uint32_t)(R32((uint32_t)(0x711fca8u)));
L_004b0272:;
  // 0x4b0272: mov eax, dword ptr [ebp + 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x4b0275: add ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4b0278: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b027b: jne 0x4b0170
  if ((fa!=fb)) goto L_004b0170;
  // 0x4b0281: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_004b0282:;
  // 0x4b0282: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b0283: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b0286: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b0290(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b0290: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b0293: mov edx, dword ptr [0x7127aa8]
  edx=(uint32_t)(R32((uint32_t)(0x7127aa8u)));
  // 0x4b0299: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b029b: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b029d: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x4b02a0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b02a1: mov ebp, dword ptr [esp + 0x3c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4b02a5: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x4b02ad: imul eax, eax, 0x84
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x84u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b02b3: mov ecx, dword ptr [eax + 0x71279a0]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x71279a0u)));
  // 0x4b02b9: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b02bb: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x4b02bf: jle 0x4b03f7
  if (((fr==0||((fr>>31)&1u)))) goto L_004b03f7;
  // 0x4b02c5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b02c6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b02c7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b02c8: lea ebx, [eax + 0x71279a4]
  ebx=(uint32_t)((uint32_t)(eax+0x71279a4u));
  // 0x4b02ce: mov edi, edi
  edi=(uint32_t)(edi);
L_004b02d0:;
  // 0x4b02d0: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4b02d2: cmp byte ptr [ecx], 0
  { uint32_t a=R8((uint32_t)(ecx)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b02d5: je 0x4b03da
  if ((fa==fb)) goto L_004b03da;
  // 0x4b02db: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4b02dd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004b02e0:;
  // 0x4b02e0: mov edx, dword ptr [0x711fca8]
  edx=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b02e6: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4b02ea: shl edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b02ed: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b02ef: imul edx, edx, 0x10c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4b02f5: mov esi, dword ptr [edx + 0x71224e0]
  esi=(uint32_t)(R32((uint32_t)(edx+0x71224e0u)));
  // 0x4b02fb: mov cx, word ptr [esi + 0x80]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x4b0302: cmp cx, 0x100
  { uint32_t a=(ecx&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b0307: je 0x4b0319
  if ((fa==fb)) goto L_004b0319;
  // 0x4b0309: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4b030b: cmp dword ptr [eax + edi + 8], 0x10000
  { uint32_t a=R32((uint32_t)(eax+edi+0x8u)), b=0x10000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b0313: je 0x4b03c5
  if ((fa==fb)) goto L_004b03c5;
L_004b0319:;
  // 0x4b0319: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4b031b: mov eax, dword ptr [edx + edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+edi+0x8u)));
  // 0x4b031f: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b0321: cmp eax, 0x8000
  { uint32_t a=eax, b=0x8000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b0326: jne 0x4b0340
  if ((fa!=fb)) goto L_004b0340;
  // 0x4b0328: cmp cx, 0x100
  { uint32_t a=(ecx&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b032d: je 0x4b03c5
  if ((fa==fb)) goto L_004b03c5;
  // 0x4b0333: test byte ptr [esi + 0x1a5], 0x40
  { uint32_t r=R8((uint32_t)(esi+0x1a5u))&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b033a: jne 0x4b03c5
  if ((fr!=0)) goto L_004b03c5;
L_004b0340:;
  // 0x4b0340: cmp eax, 0x80000
  { uint32_t a=eax, b=0x80000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b0345: jne 0x4b034e
  if ((fa!=fb)) goto L_004b034e;
  // 0x4b0347: cmp cx, 0x100
  { uint32_t a=(ecx&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b034c: jne 0x4b03c5
  if ((fa!=fb)) goto L_004b03c5;
L_004b034e:;
  // 0x4b034e: cmp eax, 0x100000
  { uint32_t a=eax, b=0x100000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b0353: jne 0x4b035c
  if ((fa!=fb)) goto L_004b035c;
  // 0x4b0355: cmp cx, 0x100
  { uint32_t a=(ecx&0xffffu), b=0x100u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b035a: je 0x4b03c5
  if ((fa==fb)) goto L_004b03c5;
L_004b035c:;
  // 0x4b035c: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4b0360: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b0361: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b0362: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4b0366: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b0367: call 0x4ae5c0
  esp-=4; W32(esp,0x4b036cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ae5c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4b036c: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4b0370: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b0373: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b0375: je 0x4b03c5
  if ((fr==0)) goto L_004b03c5;
  // 0x4b0377: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4b037a: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4b037e: imul edx, edx, 0x2c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4b0381: mov dword ptr [edx + 0x7127ac0], eax
  W32((uint32_t)(edx+0x7127ac0u),eax);
  // 0x4b0387: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4b038a: imul eax, eax, 0x2c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b038d: mov dword ptr [eax + 0x7127ad4], ecx
  W32((uint32_t)(eax+0x7127ad4u),ecx);
  // 0x4b0393: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4b0396: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4b039a: imul edx, edx, 0x2c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4b039d: add edx, 0x7127ac4
  { uint32_t a=edx, b=0x7127ac4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b03a3: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4b03a5: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4b03a9: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x4b03b1: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4b03b5: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4b03b8: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4b03bc: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4b03bf: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4b03c2: inc dword ptr [ebp]
  { uint32_t r=(R32((uint32_t)(ebp))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(ebp),r); }
L_004b03c5:;
  // 0x4b03c5: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4b03c7: mov al, byte ptr [edi + edx + 0x50]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+edx+0x50u)))&0xffu);
  // 0x4b03cb: add edi, 0x50
  { uint32_t a=edi, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4b03ce: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b03d0: jne 0x4b02e0
  if ((fr!=0)) goto L_004b02e0;
  // 0x4b03d6: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
L_004b03da:;
  // 0x4b03da: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b03de: mov edx, dword ptr [eax + 0x71279a0]
  edx=(uint32_t)(R32((uint32_t)(eax+0x71279a0u)));
  // 0x4b03e4: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b03e5: add ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4b03e8: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b03ea: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4b03ee: jl 0x4b02d0
  if (((int32_t)fa<(int32_t)fb)) goto L_004b02d0;
  // 0x4b03f4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b03f5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b03f6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004b03f7:;
  // 0x4b03f7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b03f8: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b03fb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004b0400(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b0400: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b0404: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b0407: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b0408: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4b040a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b040d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b040e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b040f: je 0x4b077a
  if ((fa==fb)) goto L_004b077a;
  // 0x4b0415: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b0416: je 0x4b0768
  if (zf) goto L_004b0768;
  // 0x4b041c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b041d: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4b041f: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b0421: jle 0x4b0575
  if (((fr==0||((fr>>31)&1u)))) goto L_004b0575;
  // 0x4b0427: mov esi, 0x7127ad8
  esi=(uint32_t)(0x7127ad8u);
  // 0x4b042c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004b0430:;
  // 0x4b0430: cmp dword ptr [esi - 0x18], 3
  { uint32_t a=R32((uint32_t)(esi+0xffffffe8u)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b0434: je 0x4b0565
  if ((fa==fb)) goto L_004b0565;
  // 0x4b043a: mov eax, dword ptr [esi - 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x4b043d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b043e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b043f: call 0x4f26d0
  esp-=4; W32(esp,0x4b0444u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f26d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b0444: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b0447: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b0448: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b0449: call 0x62a5f0
  esp-=4; W32(esp,0x4b044eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b044e: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4b0451: mov dword ptr [esi + 0xc], ecx
  W32((uint32_t)(esi+0xcu),ecx);
  // 0x4b0454: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4b0457: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4b0459: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b045a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b045b: call 0x60baf0
  esp-=4; W32(esp,0x4b0460u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b0460: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4b0463: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x4b0467: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b046a: fcomp dword ptr [0x690644]
  { double v=(double)rt_f32(R32((uint32_t)(0x690644u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b0470: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b0472: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b0475: jnp 0x4b0565
  if (!pf) goto L_004b0565;
  // 0x4b047b: cmp dword ptr [esi - 0x18], 2
  { uint32_t a=R32((uint32_t)(esi+0xffffffe8u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b047f: jne 0x4b050e
  if ((fa!=fb)) goto L_004b050e;
  // 0x4b0485: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b0487: mov edi, 0x7127ac0
  edi=(uint32_t)(0x7127ac0u);
  // 0x4b048c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004b0490:;
  // 0x4b0490: cmp ebp, ebx
  { uint32_t a=ebp, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b0492: je 0x4b0551
  if ((fa==fb)) goto L_004b0551;
  // 0x4b0498: cmp dword ptr [edi], 1
  { uint32_t a=R32((uint32_t)(edi)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b049b: jne 0x4b0551
  if ((fa!=fb)) goto L_004b0551;
  // 0x4b04a1: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4b04a5: fld dword ptr [edi + 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4b04a8: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1+v; }
  // 0x4b04aa: fld dword ptr [edi + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(edi+0xcu))));
  // 0x4b04ad: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y2=y2+v; }
  // 0x4b04b0: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b04b2: fsub dword ptr [eax + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xd0u))); y2=y2-v; }
  // 0x4b04b8: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x4b04bc: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4b04c0: fsub dword ptr [eax + 0xd8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xd8u))); y1=y1-v; }
  // 0x4b04c6: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4b04ca: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4b04ce: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b04cf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b04d0: call 0x60baf0
  esp-=4; W32(esp,0x4b04d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b04d5: fld dword ptr [esi + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x4b04d8: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x4b04da: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x4b04de: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4b04e2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b04e3: fstp st(0)
  y1=y1; (void)0;
  // 0x4b04e5: call 0x60baa0
  esp-=4; W32(esp,0x4b04eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b04ea: fcom dword ptr [0x691af4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691af4u))); rt_fcom(c, y1, v);  }
  // 0x4b04f0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b04f3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b04f5: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b04f8: jp 0x4b054f
  if (pf) goto L_004b054f;
  // 0x4b04fa: fcomp dword ptr [0x691af0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691af0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b0500: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b0502: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b0505: jne 0x4b0551
  if ((fr!=0)) goto L_004b0551;
  // 0x4b0507: mov dword ptr [esi - 0x18], 0xffffffff
  W32((uint32_t)(esi+0xffffffe8u),0xffffffffu);
L_004b050e:;
  // 0x4b050e: mov eax, dword ptr [esi - 0x18]
  eax=(uint32_t)(R32((uint32_t)(esi+0xffffffe8u)));
  // 0x4b0511: or edi, 0xffffffff
  { uint32_t r=edi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4b0514: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b0516: je 0x4b0565
  if ((fa==fb)) goto L_004b0565;
  // 0x4b0518: fld dword ptr [esi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x4b051b: fsub dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1-v; }
  // 0x4b051f: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4b0523: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b0527: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b0528: call 0x60baa0
  esp-=4; W32(esp,0x4b052du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b052d: fcom dword ptr [0x691aec]
  { double v=(double)rt_f32(R32((uint32_t)(0x691aecu))); rt_fcom(c, y1, v);  }
  // 0x4b0533: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b0536: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b0538: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b053b: jp 0x4b0563
  if (pf) goto L_004b0563;
  // 0x4b053d: fcomp dword ptr [0x691ae8]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ae8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b0543: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b0545: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b0548: jne 0x4b0565
  if ((fr!=0)) goto L_004b0565;
  // 0x4b054a: mov dword ptr [esi - 0x18], edi
  W32((uint32_t)(esi+0xffffffe8u),edi);
  // 0x4b054d: jmp 0x4b0565
  goto L_004b0565;
L_004b054f:;
  // 0x4b054f: fstp st(0)
  y1=y1; (void)0;
L_004b0551:;
  // 0x4b0551: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4b0555: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b0556: add edi, 0x2c
  { uint32_t a=edi, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4b0559: cmp ebx, eax
  { uint32_t a=ebx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b055b: jl 0x4b0490
  if (((int32_t)fa<(int32_t)fb)) goto L_004b0490;
  // 0x4b0561: jmp 0x4b050e
  goto L_004b050e;
L_004b0563:;
  // 0x4b0563: fstp st(0)
  y1=y1; (void)0;
L_004b0565:;
  // 0x4b0565: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4b0569: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4b056a: add esi, 0x2c
  { uint32_t a=esi, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4b056d: cmp ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b056f: jl 0x4b0430
  if (((int32_t)fa<(int32_t)fb)) goto L_004b0430;
L_004b0575:;
  // 0x4b0575: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4b0577: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b0579: jle 0x4b05f3
  if (((fr==0||((fr>>31)&1u)))) goto L_004b05f3;
  // 0x4b057b: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b057d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004b0580:;
  // 0x4b0580: cmp dword ptr [ebx + 0x7127ac0], 2
  { uint32_t a=R32((uint32_t)(ebx+0x7127ac0u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b0587: jne 0x4b05e7
  if ((fa!=fb)) goto L_004b05e7;
  // 0x4b0589: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4b058b: mov edi, 0x7127ae8
  edi=(uint32_t)(0x7127ae8u);
L_004b0590:;
  // 0x4b0590: cmp ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b0592: je 0x4b06e9
  if ((fa==fb)) goto L_004b06e9;
  // 0x4b0598: cmp dword ptr [edi - 0x28], 1
  { uint32_t a=R32((uint32_t)(edi+0xffffffd8u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b059c: jne 0x4b06e9
  if ((fa!=fb)) goto L_004b06e9;
  // 0x4b05a2: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4b05a4: fsub dword ptr [ebx + 0x7127ae8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x7127ae8u))); y1=y1-v; }
  // 0x4b05aa: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4b05ae: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b05b2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b05b3: call 0x60baa0
  esp-=4; W32(esp,0x4b05b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b05b8: fcom dword ptr [0x691ae4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ae4u))); rt_fcom(c, y1, v);  }
  // 0x4b05be: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b05c1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b05c3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b05c6: jp 0x4b06e7
  if (pf) goto L_004b06e7;
  // 0x4b05cc: fcomp dword ptr [0x691ae0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ae0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b05d2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b05d4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b05d7: jne 0x4b06e9
  if ((fr!=0)) goto L_004b06e9;
  // 0x4b05dd: mov dword ptr [ebx + 0x7127ac0], 0xffffffff
  W32((uint32_t)(ebx+0x7127ac0u),0xffffffffu);
L_004b05e7:;
  // 0x4b05e7: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4b05eb: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4b05ec: add ebx, 0x2c
  { uint32_t a=ebx, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4b05ef: cmp ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b05f1: jl 0x4b0580
  if (((int32_t)fa<(int32_t)fb)) goto L_004b0580;
L_004b05f3:;
  // 0x4b05f3: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4b05f7: test byte ptr [eax + 0x1a4], 3
  { uint32_t r=R8((uint32_t)(eax+0x1a4u))&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b05fe: je 0x4b072f
  if ((fr==0)) goto L_004b072f;
  // 0x4b0604: lea eax, [ecx - 1]
  eax=(uint32_t)((uint32_t)(ecx+0xffffffffu));
  // 0x4b0607: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b0609: jle 0x4b072f
  if (((fr==0||((fr>>31)&1u)))) goto L_004b072f;
  // 0x4b060f: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b0611: mov ebp, 1
  ebp=(uint32_t)(0x1u);
  // 0x4b0616: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4b061a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004b0620:;
  // 0x4b0620: cmp dword ptr [ebx + 0x7127ac0], -1
  { uint32_t a=R32((uint32_t)(ebx+0x7127ac0u)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b0627: je 0x4b071c
  if ((fa==fb)) goto L_004b071c;
  // 0x4b062d: cmp ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b062f: jge 0x4b071c
  if (((int32_t)fa>=(int32_t)fb)) goto L_004b071c;
  // 0x4b0635: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4b0637: lea edi, [ebx + 0x7127af0]
  edi=(uint32_t)((uint32_t)(ebx+0x7127af0u));
  // 0x4b063d: sub esi, ebp
  { uint32_t a=esi, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4b063f: nop 
L_004b0640:;
  // 0x4b0640: cmp dword ptr [edi - 4], -1
  { uint32_t a=R32((uint32_t)(edi+0xfffffffcu)), b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b0644: je 0x4b070e
  if ((fa==fb)) goto L_004b070e;
  // 0x4b064a: fld dword ptr [ebx + 0x7127ac4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x7127ac4u))));
  // 0x4b0650: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b0656: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b0658: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b065b: jp 0x4b0674
  if (pf) goto L_004b0674;
  // 0x4b065d: fld dword ptr [ebx + 0x7127acc]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x7127accu))));
  // 0x4b0663: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b0669: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b066b: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b066e: jnp 0x4b070e
  if (!pf) goto L_004b070e;
L_004b0674:;
  // 0x4b0674: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4b0676: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b067c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b067e: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b0681: jp 0x4b0693
  if (pf) goto L_004b0693;
  // 0x4b0683: fld dword ptr [edi + 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4b0686: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b068c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b068e: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b0691: jnp 0x4b070e
  if (!pf) goto L_004b070e;
L_004b0693:;
  // 0x4b0693: mov ecx, dword ptr [ebx + 0x7127acc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x7127accu)));
  // 0x4b0699: mov edx, dword ptr [ebx + 0x7127ac4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x7127ac4u)));
  // 0x4b069f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b06a0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b06a1: call 0x60baf0
  esp-=4; W32(esp,0x4b06a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b06a6: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4b06aa: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4b06ad: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4b06af: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b06b0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b06b1: call 0x60baf0
  esp-=4; W32(esp,0x4b06b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b06b6: fsubr dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=v-y1; }
  // 0x4b06ba: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4b06be: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4b06c2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b06c3: call 0x60baa0
  esp-=4; W32(esp,0x4b06c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b06c8: fcom dword ptr [0x691adc]
  { double v=(double)rt_f32(R32((uint32_t)(0x691adcu))); rt_fcom(c, y1, v);  }
  // 0x4b06ce: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b06d1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b06d3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b06d6: je 0x4b06fe
  if ((fr==0)) goto L_004b06fe;
  // 0x4b06d8: fcomp dword ptr [0x691ad8]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ad8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b06de: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b06e0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b06e3: jp 0x4b070e
  if (pf) goto L_004b070e;
  // 0x4b06e5: jmp 0x4b0700
  goto L_004b0700;
L_004b06e7:;
  // 0x4b06e7: fstp st(0)
  y1=y1; (void)0;
L_004b06e9:;
  // 0x4b06e9: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4b06ed: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4b06ee: add edi, 0x2c
  { uint32_t a=edi, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4b06f1: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b06f3: jl 0x4b0590
  if (((int32_t)fa<(int32_t)fb)) goto L_004b0590;
  // 0x4b06f9: jmp 0x4b05e7
  goto L_004b05e7;
L_004b06fe:;
  // 0x4b06fe: fstp st(0)
  y1=y1; (void)0;
L_004b0700:;
  // 0x4b0700: mov eax, 0xfffffffe
  eax=(uint32_t)(0xfffffffeu);
  // 0x4b0705: mov dword ptr [ebx + 0x7127ac0], eax
  W32((uint32_t)(ebx+0x7127ac0u),eax);
  // 0x4b070b: mov dword ptr [edi - 4], eax
  W32((uint32_t)(edi+0xfffffffcu),eax);
L_004b070e:;
  // 0x4b070e: add edi, 0x2c
  { uint32_t a=edi, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4b0711: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4b0712: jne 0x4b0640
  if (!zf) goto L_004b0640;
  // 0x4b0718: mov ecx, dword ptr [esp + 0x3c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
L_004b071c:;
  // 0x4b071c: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b0720: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4b0721: add ebx, 0x2c
  { uint32_t a=ebx, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4b0724: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b0725: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4b0729: jne 0x4b0620
  if (!zf) goto L_004b0620;
L_004b072f:;
  // 0x4b072f: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b0731: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b0732: jle 0x4b077a
  if (((fr==0||((fr>>31)&1u)))) goto L_004b077a;
  // 0x4b0734: mov edi, 0x7127ac4
  edi=(uint32_t)(0x7127ac4u);
  // 0x4b0739: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x4b073b: jmp 0x4b0740
  goto L_004b0740;
L_004b0740:;
  // 0x4b0740: mov eax, dword ptr [edi - 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0xfffffffcu)));
  // 0x4b0743: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b0745: jl 0x4b0756
  if ((((fr>>31)&1u))) goto L_004b0756;
  // 0x4b0747: mov esi, dword ptr [esp + 0x34]
  esi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4b074b: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4b074f: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x4b0751: call 0x4ae4a0
  esp-=4; W32(esp,0x4b0756u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ae4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004b0756:;
  // 0x4b0756: add edi, 0x2c
  { uint32_t a=edi, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4b0759: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4b075a: jne 0x4b0740
  if (!zf) goto L_004b0740;
  // 0x4b075c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b075d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b075e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4b0763: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b0764: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b0767: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b0768:;
  // 0x4b0768: mov esi, dword ptr [esp + 0x34]
  esi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4b076c: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4b0770: mov edx, 0x7127ac4
  edx=(uint32_t)(0x7127ac4u);
  // 0x4b0775: call 0x4ae4a0
  esp-=4; W32(esp,0x4b077au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ae4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004b077a:;
  // 0x4b077a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b077b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b077c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4b0781: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b0782: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b0785: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b0790(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b0790: sub esp, 0x8c
  { uint32_t a=esp, b=0x8cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b0796: mov edx, dword ptr [esp + 0x90]
  edx=(uint32_t)(R32((uint32_t)(esp+0x90u)));
  // 0x4b079d: mov al, byte ptr [edx + 1]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x1u)))&0xffu);
  // 0x4b07a0: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b07a2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b07a3: mov ebp, dword ptr [esp + 0x98]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x98u)));
  // 0x4b07aa: mov dword ptr [esp + 4], 4
  W32((uint32_t)(esp+0x4u),0x4u);
  // 0x4b07b2: jne 0x4b07bc
  if ((fr!=0)) goto L_004b07bc;
  // 0x4b07b4: mov dword ptr [esp + 4], 3
  W32((uint32_t)(esp+0x4u),0x3u);
L_004b07bc:;
  // 0x4b07bc: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4b07c0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b07c2: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b07c4: jle 0x4b0a04
  if (((fr==0||((fr>>31)&1u)))) goto L_004b0a04;
  // 0x4b07ca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b07cb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b07cc: lea edi, [edx + 0x10]
  edi=(uint32_t)((uint32_t)(edx+0x10u));
  // 0x4b07cf: jmp 0x4b07e0
  goto L_004b07e0;
L_004b07d1:;
  // 0x4b07d1: mov edx, dword ptr [esp + 0x9c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x4b07d8: jmp 0x4b07e0
  goto L_004b07e0;
L_004b07e0:;
  // 0x4b07e0: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4b07e1: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4b07e3: and ecx, 0x80000003
  { uint32_t r=ecx&0x80000003u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b07e9: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4b07ed: jns 0x4b07f4
  if ((!((fr>>31)&1u))) goto L_004b07f4;
  // 0x4b07ef: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b07f0: or ecx, 0xfffffffc
  { uint32_t r=ecx|0xfffffffcu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4b07f3: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_004b07f4:;
  // 0x4b07f4: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x4b07f7: fsub dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); y1=y1-v; }
  // 0x4b07fd: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x4b0801: fcomp dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b0804: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b0806: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b0809: je 0x4b09ef
  if ((fr==0)) goto L_004b09ef;
  // 0x4b080f: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x4b0812: fadd dword ptr [0x68ed18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed18u))); y1=y1+v; }
  // 0x4b0818: fcom dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); rt_fcom(c, y1, v);  }
  // 0x4b081b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b081d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b0820: jnp 0x4b09ed
  if (!pf) goto L_004b09ed;
  // 0x4b0826: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4b082a: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b082d: fcomp dword ptr [ecx + edx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+edx+0x14u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4b0831: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b0833: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b0835: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b0838: je 0x4b09ed
  if ((fr==0)) goto L_004b09ed;
  // 0x4b083e: fcomp dword ptr [ecx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b0841: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b0843: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b0846: jnp 0x4b09ef
  if (!pf) goto L_004b09ef;
  // 0x4b084c: lea esi, [ecx + 0x10]
  esi=(uint32_t)((uint32_t)(ecx+0x10u));
  // 0x4b084f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b0850: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b0851: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b0852: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b0853: call 0x4af870
  esp-=4; W32(esp,0x4b0858u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004af870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b0858: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b085b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b085d: je 0x4b09ef
  if ((fr==0)) goto L_004b09ef;
  // 0x4b0863: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4b0865: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b0867: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4b086a: mov dword ptr [esp + 0x58], ecx
  W32((uint32_t)(esp+0x58u),ecx);
  // 0x4b086e: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b0871: mov dword ptr [esp + 0x5c], edx
  W32((uint32_t)(esp+0x5cu),edx);
  // 0x4b0875: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4b0878: mov dword ptr [esp + 0x60], ecx
  W32((uint32_t)(esp+0x60u),ecx);
  // 0x4b087c: mov dword ptr [esp + 0x64], edx
  W32((uint32_t)(esp+0x64u),edx);
  // 0x4b0880: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4b0882: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b0884: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4b0887: mov dword ptr [esp + 0x68], ecx
  W32((uint32_t)(esp+0x68u),ecx);
  // 0x4b088b: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b088e: mov dword ptr [esp + 0x6c], edx
  W32((uint32_t)(esp+0x6cu),edx);
  // 0x4b0892: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4b0895: mov dword ptr [esp + 0x70], ecx
  W32((uint32_t)(esp+0x70u),ecx);
  // 0x4b0899: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b089b: mov dword ptr [esp + 0x74], edx
  W32((uint32_t)(esp+0x74u),edx);
  // 0x4b089f: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4b08a2: mov dword ptr [esp + 0x78], ecx
  W32((uint32_t)(esp+0x78u),ecx);
  // 0x4b08a6: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b08a9: mov dword ptr [esp + 0x7c], edx
  W32((uint32_t)(esp+0x7cu),edx);
  // 0x4b08ad: fld dword ptr [esp + 0x7c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x7cu))));
  // 0x4b08b1: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4b08b4: fsub dword ptr [0x68f12c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f12cu))); y1=y1-v; }
  // 0x4b08ba: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4b08be: mov dword ptr [esp + 0x80], ecx
  W32((uint32_t)(esp+0x80u),ecx);
  // 0x4b08c5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b08c6: fstp dword ptr [esp + 0x80]
  W32((uint32_t)(esp+0x80u), rt_u32f((float)y1)); (void)0;
  // 0x4b08cd: lea ecx, [esp + 0x4c]
  ecx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4b08d1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b08d2: mov dword ptr [esp + 0x8c], edx
  W32((uint32_t)(esp+0x8cu),edx);
  // 0x4b08d9: call 0x4f26d0
  esp-=4; W32(esp,0x4b08deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f26d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b08de: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x4b08e1: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1-v; }
  // 0x4b08e3: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4b08e7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b08e8: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4b08ec: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x4b08f0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b08f1: fld dword ptr [ebp + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x4b08f4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b08f5: fsub dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1-v; }
  // 0x4b08f8: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4b08fc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b08fd: lea edx, [esp + 0x60]
  edx=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x4b0901: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x4b0905: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b0906: fld dword ptr [ebp + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x4b0909: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1-v; }
  // 0x4b090c: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x4b0910: fld dword ptr [ebp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xcu))));
  // 0x4b0913: fsub dword ptr [ebx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xcu))); y1=y1-v; }
  // 0x4b0916: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x4b091a: call 0x4f2910
  esp-=4; W32(esp,0x4b091fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f2910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b091f: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x4b0922: mov ecx, dword ptr [esp + 0xcc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xccu)));
  // 0x4b0929: fsub dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1-v; }
  // 0x4b092d: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b0930: fld dword ptr [ebp + 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x4b0933: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y2=y2-v; }
  // 0x4b0937: fld st(0)
  { double v=y2; y3=(v); }
  // 0x4b0939: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4b093b: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4b093d: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4b093f: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x4b0941: fsqrt 
  y3=sqrt(y3);
  // 0x4b0943: fstp st(2)
  y1=y3; (void)0;
  // 0x4b0945: fstp st(0)
  y2=y2; (void)0;
  // 0x4b0947: fcom dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y1, v);  }
  // 0x4b0949: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4b094b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b094e: jp 0x4b09ed
  if (pf) goto L_004b09ed;
  // 0x4b0954: mov eax, dword ptr [esp + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x4b095b: fstp dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1)); (void)0;
  // 0x4b095d: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4b0961: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4b0965: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4b0967: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4b096b: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4b096e: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4b0972: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4b0975: mov ecx, dword ptr [esp + 0xa4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xa4u)));
  // 0x4b097c: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4b097f: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4b0981: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4b0983: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4b0985: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4b0988: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x4b098b: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4b098e: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4b0991: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4b0994: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4b0997: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4b0999: mov ecx, dword ptr [esp + 0xa8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xa8u)));
  // 0x4b09a0: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4b09a2: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4b09a5: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4b09a8: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4b09ab: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4b09ae: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4b09b1: mov edx, dword ptr [esp + 0x9c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x9cu)));
  // 0x4b09b8: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4b09bb: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4b09bf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b09c0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b09c1: call 0x4f26d0
  esp-=4; W32(esp,0x4b09c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f26d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b09c6: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4b09ca: mov eax, dword ptr [esp + 0xbc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xbcu)));
  // 0x4b09d1: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4b09d5: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4b09d7: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4b09db: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4b09de: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4b09e2: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4b09e5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b09e8: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4b09eb: jmp 0x4b09ef
  goto L_004b09ef;
L_004b09ed:;
  // 0x4b09ed: fstp st(0)
  y1=y1; (void)0;
L_004b09ef:;
  // 0x4b09ef: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4b09f3: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4b09f7: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4b09fa: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b09fc: jl 0x4b07d1
  if (((int32_t)fa<(int32_t)fb)) goto L_004b07d1;
  // 0x4b0a02: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b0a03: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004b0a04:;
  // 0x4b0a04: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b0a05: add esp, 0x8c
  { uint32_t a=esp, b=0x8cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b0a0b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b0a30(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b0a30: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b0a33: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b0a34: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b0a35: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b0a36: mov esi, dword ptr [esp + 0x28]
  esi=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b0a3a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b0a3c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b0a3d: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4b0a41: mov dword ptr [esp + 0x18], 1
  W32((uint32_t)(esp+0x18u),0x1u);
  // 0x4b0a49: mov dword ptr [esp + 0x1c], 2
  W32((uint32_t)(esp+0x1cu),0x2u);
  // 0x4b0a51: mov dword ptr [esp + 0x20], 3
  W32((uint32_t)(esp+0x20u),0x3u);
  // 0x4b0a59: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x4b0a5d: lea ecx, [esi + 0x28]
  ecx=(uint32_t)((uint32_t)(esi+0x28u));
L_004b0a60:;
  // 0x4b0a60: mov edi, dword ptr [esp + edx*4 + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+edx*4u+0x18u)));
  // 0x4b0a64: mov eax, dword ptr [esp + edx*4 + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+edx*4u+0x14u)));
  // 0x4b0a68: mov ebx, dword ptr [esp + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4b0a6c: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4b0a6f: fld dword ptr [edi + esi]
  y1=((double)rt_f32(R32((uint32_t)(edi+esi))));
  // 0x4b0a72: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b0a75: fsub dword ptr [eax + esi]
  { double v=(double)rt_f32(R32((uint32_t)(eax+esi))); y1=y1-v; }
  // 0x4b0a78: add edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4b0a7a: fld dword ptr [edi + 8]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4b0a7d: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b0a7f: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y2=y2-v; }
  // 0x4b0a82: fld dword ptr [ebx]
  y3=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4b0a84: fsub dword ptr [ecx - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xffffffd8u))); y3=y3-v; }
  // 0x4b0a87: fld dword ptr [ebx + 8]
  y4=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4b0a8a: fsub dword ptr [ecx - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xffffffe0u))); y4=y4-v; }
  // 0x4b0a8d: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4b0a8f: fxch st(1)
  { double v=y4; y4=y3; y3=v; }
  // 0x4b0a91: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x4b0a93: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x4b0a95: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y3, v); (void)0; }
  // 0x4b0a9b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4b0a9d: fstp st(0)
  y2=y2; (void)0;
  // 0x4b0a9f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b0aa2: fstp st(0)
  y1=y1; (void)0;
  // 0x4b0aa4: je 0x4b0b74
  if ((fr==0)) goto L_004b0b74;
  // 0x4b0aaa: mov eax, dword ptr [esp + edx*4 + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+edx*4u+0x1cu)));
  // 0x4b0aae: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b0ab1: fld dword ptr [eax + esi]
  y1=((double)rt_f32(R32((uint32_t)(eax+esi))));
  // 0x4b0ab4: lea ebp, [eax + esi]
  ebp=(uint32_t)((uint32_t)(eax+esi));
  // 0x4b0ab7: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4b0ab9: fld dword ptr [ebp + 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x4b0abc: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2-v; }
  // 0x4b0abf: fld dword ptr [ebx]
  y3=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4b0ac1: fsub dword ptr [ecx - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xffffffe8u))); y3=y3-v; }
  // 0x4b0ac4: fld dword ptr [ebx + 8]
  y4=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4b0ac7: fsub dword ptr [ecx - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff0u))); y4=y4-v; }
  // 0x4b0aca: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4b0acc: fxch st(1)
  { double v=y4; y4=y3; y3=v; }
  // 0x4b0ace: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x4b0ad0: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x4b0ad2: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y3, v); (void)0; }
  // 0x4b0ad8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4b0ada: fstp st(0)
  y2=y2; (void)0;
  // 0x4b0adc: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b0adf: fstp st(0)
  y1=y1; (void)0;
  // 0x4b0ae1: je 0x4b0b69
  if ((fr==0)) goto L_004b0b69;
  // 0x4b0ae7: mov eax, dword ptr [esp + edx*4 + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+edx*4u+0x20u)));
  // 0x4b0aeb: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b0aee: fld dword ptr [eax + esi]
  y1=((double)rt_f32(R32((uint32_t)(eax+esi))));
  // 0x4b0af1: lea edi, [eax + esi]
  edi=(uint32_t)((uint32_t)(eax+esi));
  // 0x4b0af4: fsub dword ptr [ebp]
  { double v=(double)rt_f32(R32((uint32_t)(ebp))); y1=y1-v; }
  // 0x4b0af7: fld dword ptr [edi + 8]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4b0afa: fsub dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y2=y2-v; }
  // 0x4b0afd: fld dword ptr [ebx]
  y3=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4b0aff: fsub dword ptr [ecx - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff8u))); y3=y3-v; }
  // 0x4b0b02: fld dword ptr [ebx + 8]
  y4=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4b0b05: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y4=y4-v; }
  // 0x4b0b07: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4b0b09: fxch st(1)
  { double v=y4; y4=y3; y3=v; }
  // 0x4b0b0b: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x4b0b0d: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x4b0b0f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y3, v); (void)0; }
  // 0x4b0b15: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4b0b17: fstp st(0)
  y2=y2; (void)0;
  // 0x4b0b19: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b0b1c: fstp st(0)
  y1=y1; (void)0;
  // 0x4b0b1e: je 0x4b0b6c
  if ((fr==0)) goto L_004b0b6c;
  // 0x4b0b20: mov eax, dword ptr [esp + edx*4 + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+edx*4u+0x24u)));
  // 0x4b0b24: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b0b27: fld dword ptr [eax + esi]
  y1=((double)rt_f32(R32((uint32_t)(eax+esi))));
  // 0x4b0b2a: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b0b2c: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4b0b2e: fld dword ptr [eax + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4b0b31: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2-v; }
  // 0x4b0b34: fld dword ptr [ebx]
  y3=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4b0b36: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y3=y3-v; }
  // 0x4b0b39: fld dword ptr [ebx + 8]
  y4=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4b0b3c: fsub dword ptr [ecx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x10u))); y4=y4-v; }
  // 0x4b0b3f: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4b0b41: fxch st(1)
  { double v=y4; y4=y3; y3=v; }
  // 0x4b0b43: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x4b0b45: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x4b0b47: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y3, v); (void)0; }
  // 0x4b0b4d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4b0b4f: fstp st(0)
  y2=y2; (void)0;
  // 0x4b0b51: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b0b54: fstp st(0)
  y1=y1; (void)0;
  // 0x4b0b56: je 0x4b0b71
  if ((fr==0)) goto L_004b0b71;
  // 0x4b0b58: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b0b5b: add ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b0b5e: cmp edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b0b61: jl 0x4b0a60
  if (((int32_t)fa<(int32_t)fb)) goto L_004b0a60;
  // 0x4b0b67: jmp 0x4b0b74
  goto L_004b0b74;
L_004b0b69:;
  // 0x4b0b69: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b0b6a: jmp 0x4b0b74
  goto L_004b0b74;
L_004b0b6c:;
  // 0x4b0b6c: add edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b0b6f: jmp 0x4b0b74
  goto L_004b0b74;
L_004b0b71:;
  // 0x4b0b71: add edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_004b0b74:;
  // 0x4b0b74: cmp edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b0b77: je 0x4b0cf0
  if ((fa==fb)) goto L_004b0cf0;
  // 0x4b0b7d: mov edi, dword ptr [esp + 0x34]
  edi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4b0b81: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b0b83: lea ecx, [esi + 0x28]
  ecx=(uint32_t)((uint32_t)(esi+0x28u));
  // 0x4b0b86: jmp 0x4b0b90
  goto L_004b0b90;
L_004b0b90:;
  // 0x4b0b90: mov ebp, dword ptr [esp + edx*4 + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+edx*4u+0x18u)));
  // 0x4b0b94: mov eax, dword ptr [esp + edx*4 + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+edx*4u+0x14u)));
  // 0x4b0b98: shl ebp, 4
  { uint32_t n=0x4u, a=ebp, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); } }
  // 0x4b0b9b: fld dword ptr [ebp + esi]
  y1=((double)rt_f32(R32((uint32_t)(ebp+esi))));
  // 0x4b0b9f: add ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4b0ba1: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b0ba4: fsub dword ptr [eax + esi]
  { double v=(double)rt_f32(R32((uint32_t)(eax+esi))); y1=y1-v; }
  // 0x4b0ba7: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b0ba9: fld dword ptr [ebp + 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x4b0bac: mov dword ptr [esp + 0x10], ebp
  W32((uint32_t)(esp+0x10u),ebp);
  // 0x4b0bb0: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y2=y2-v; }
  // 0x4b0bb3: fld dword ptr [edi]
  y3=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4b0bb5: fsub dword ptr [ecx - 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xffffffd8u))); y3=y3-v; }
  // 0x4b0bb8: fld dword ptr [edi + 8]
  y4=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4b0bbb: fsub dword ptr [ecx - 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xffffffe0u))); y4=y4-v; }
  // 0x4b0bbe: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4b0bc0: fxch st(1)
  { double v=y4; y4=y3; y3=v; }
  // 0x4b0bc2: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x4b0bc4: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x4b0bc6: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y3, v); (void)0; }
  // 0x4b0bcc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4b0bce: fstp st(0)
  y2=y2; (void)0;
  // 0x4b0bd0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b0bd3: fstp st(0)
  y1=y1; (void)0;
  // 0x4b0bd5: je 0x4b0cb1
  if ((fr==0)) goto L_004b0cb1;
  // 0x4b0bdb: mov eax, dword ptr [esp + edx*4 + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+edx*4u+0x1cu)));
  // 0x4b0bdf: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b0be2: fld dword ptr [eax + esi]
  y1=((double)rt_f32(R32((uint32_t)(eax+esi))));
  // 0x4b0be5: lea ebp, [eax + esi]
  ebp=(uint32_t)((uint32_t)(eax+esi));
  // 0x4b0be8: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4b0bec: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1-v; }
  // 0x4b0bee: fld dword ptr [ebp + 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x4b0bf1: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y2=y2-v; }
  // 0x4b0bf4: fld dword ptr [edi]
  y3=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4b0bf6: fsub dword ptr [ecx - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xffffffe8u))); y3=y3-v; }
  // 0x4b0bf9: fld dword ptr [edi + 8]
  y4=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4b0bfc: fsub dword ptr [ecx - 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff0u))); y4=y4-v; }
  // 0x4b0bff: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4b0c01: fxch st(1)
  { double v=y4; y4=y3; y3=v; }
  // 0x4b0c03: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x4b0c05: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x4b0c07: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y3, v); (void)0; }
  // 0x4b0c0d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4b0c0f: fstp st(0)
  y2=y2; (void)0;
  // 0x4b0c11: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b0c14: fstp st(0)
  y1=y1; (void)0;
  // 0x4b0c16: je 0x4b0ca2
  if ((fr==0)) goto L_004b0ca2;
  // 0x4b0c1c: mov eax, dword ptr [esp + edx*4 + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+edx*4u+0x20u)));
  // 0x4b0c20: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b0c23: fld dword ptr [eax + esi]
  y1=((double)rt_f32(R32((uint32_t)(eax+esi))));
  // 0x4b0c26: lea ebx, [eax + esi]
  ebx=(uint32_t)((uint32_t)(eax+esi));
  // 0x4b0c29: fsub dword ptr [ebp]
  { double v=(double)rt_f32(R32((uint32_t)(ebp))); y1=y1-v; }
  // 0x4b0c2c: fld dword ptr [ebx + 8]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4b0c2f: fsub dword ptr [ebp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x8u))); y2=y2-v; }
  // 0x4b0c32: fld dword ptr [edi]
  y3=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4b0c34: fsub dword ptr [ecx - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff8u))); y3=y3-v; }
  // 0x4b0c37: fld dword ptr [edi + 8]
  y4=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4b0c3a: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y4=y4-v; }
  // 0x4b0c3c: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4b0c3e: fxch st(1)
  { double v=y4; y4=y3; y3=v; }
  // 0x4b0c40: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x4b0c42: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x4b0c44: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y3, v); (void)0; }
  // 0x4b0c4a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4b0c4c: fstp st(0)
  y2=y2; (void)0;
  // 0x4b0c4e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b0c51: fstp st(0)
  y1=y1; (void)0;
  // 0x4b0c53: je 0x4b0ca5
  if ((fr==0)) goto L_004b0ca5;
  // 0x4b0c55: mov eax, dword ptr [esp + edx*4 + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+edx*4u+0x24u)));
  // 0x4b0c59: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b0c5c: fld dword ptr [eax + esi]
  y1=((double)rt_f32(R32((uint32_t)(eax+esi))));
  // 0x4b0c5f: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b0c61: fsub dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y1=y1-v; }
  // 0x4b0c63: fld dword ptr [eax + 8]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4b0c66: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y2=y2-v; }
  // 0x4b0c69: mov ebx, dword ptr [esp + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4b0c6d: fld dword ptr [edi]
  y3=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4b0c6f: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y3=y3-v; }
  // 0x4b0c72: fld dword ptr [edi + 8]
  y4=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4b0c75: fsub dword ptr [ecx + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x10u))); y4=y4-v; }
  // 0x4b0c78: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4b0c7a: fxch st(1)
  { double v=y4; y4=y3; y3=v; }
  // 0x4b0c7c: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x4b0c7e: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x4b0c80: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y3, v); (void)0; }
  // 0x4b0c86: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4b0c88: fstp st(0)
  y2=y2; (void)0;
  // 0x4b0c8a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b0c8d: fstp st(0)
  y1=y1; (void)0;
  // 0x4b0c8f: je 0x4b0cae
  if ((fr==0)) goto L_004b0cae;
  // 0x4b0c91: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b0c94: add ecx, 0x40
  { uint32_t a=ecx, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b0c97: cmp edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b0c9a: jl 0x4b0b90
  if (((int32_t)fa<(int32_t)fb)) goto L_004b0b90;
  // 0x4b0ca0: jmp 0x4b0cb1
  goto L_004b0cb1;
L_004b0ca2:;
  // 0x4b0ca2: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4b0ca3: jmp 0x4b0cb1
  goto L_004b0cb1;
L_004b0ca5:;
  // 0x4b0ca5: mov ebx, dword ptr [esp + 0x30]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4b0ca9: add edx, 2
  { uint32_t a=edx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b0cac: jmp 0x4b0cb1
  goto L_004b0cb1;
L_004b0cae:;
  // 0x4b0cae: add edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
L_004b0cb1:;
  // 0x4b0cb1: cmp edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b0cb4: je 0x4b0cf0
  if ((fa==fb)) goto L_004b0cf0;
  // 0x4b0cb6: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4b0cb8: jmp 0x4b0cc0
  goto L_004b0cc0;
L_004b0cc0:;
  // 0x4b0cc0: mov ecx, dword ptr [esp + ebp*4 + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+ebp*4u+0x18u)));
  // 0x4b0cc4: mov edx, dword ptr [esp + ebp*4 + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+ebp*4u+0x14u)));
  // 0x4b0cc8: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b0ccb: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b0ccd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b0cce: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b0cd1: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b0cd3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b0cd4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b0cd5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b0cd6: call 0x4af870
  esp-=4; W32(esp,0x4b0cdbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004af870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b0cdb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b0cde: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b0ce0: jne 0x4b0cf0
  if ((fr!=0)) goto L_004b0cf0;
  // 0x4b0ce2: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4b0ce3: cmp ebp, 4
  { uint32_t a=ebp, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b0ce6: jl 0x4b0cc0
  if (((int32_t)fa<(int32_t)fb)) goto L_004b0cc0;
  // 0x4b0ce8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b0ce9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b0cea: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b0ceb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b0cec: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b0cef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004b0cf0:;
  // 0x4b0cf0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b0cf1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b0cf2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b0cf3: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4b0cf8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b0cf9: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b0cfc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004b0d20(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4b0d20: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4b0d21: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4b0d23: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4b0d26: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b0d29: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b0d2a: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4b0d2c: mov eax, dword ptr [0x711fca8]
  eax=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b0d31: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b0d34: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b0d36: imul eax, eax, 0x10c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b0d3c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b0d3d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b0d3e: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4b0d40: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4b0d41: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4b0d45: mov dword ptr [eax + 0x7122558], esi
  W32((uint32_t)(eax+0x7122558u),esi);
  // 0x4b0d4b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b0d4c: lea edx, [eax + 0x7122480]
  edx=(uint32_t)((uint32_t)(eax+0x7122480u));
  // 0x4b0d52: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b0d53: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x4b0d57: mov dword ptr [eax + 0x7122544], esi
  W32((uint32_t)(eax+0x7122544u),esi);
  // 0x4b0d5d: mov dword ptr [eax + 0x7122548], esi
  W32((uint32_t)(eax+0x7122548u),esi);
  // 0x4b0d63: mov dword ptr [eax + 0x712254c], esi
  W32((uint32_t)(eax+0x712254cu),esi);
  // 0x4b0d69: mov dword ptr [eax + 0x7122550], esi
  W32((uint32_t)(eax+0x7122550u),esi);
  // 0x4b0d6f: call 0x4b0290
  esp-=4; W32(esp,0x4b0d74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b0290(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b0d74: mov edi, dword ptr [0x711fca8]
  edi=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b0d7a: shl edi, 5
  { uint32_t n=0x5u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4b0d7d: add edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4b0d7f: imul edi, edi, 0x10c
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x4b0d85: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4b0d86: add edi, 0x7122490
  { uint32_t a=edi, b=0x7122490u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4b0d8c: call 0x4649f0
  esp-=4; W32(esp,0x4b0d91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004649f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b0d91: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b0d94: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b0d96: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4b0d97: je 0x4b0da0
  if ((fr==0)) goto L_004b0da0;
  // 0x4b0d99: call 0x4afb60
  esp-=4; W32(esp,0x4b0d9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004afb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b0d9e: jmp 0x4b0da5
  goto L_004b0da5;
L_004b0da0:;
  // 0x4b0da0: call 0x4ad580
  esp-=4; W32(esp,0x4b0da5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ad580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004b0da5:;
  // 0x4b0da5: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4b0da7: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4b0da9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b0dac: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4b0dae: mov dword ptr [esp + 0x1c], edi
  W32((uint32_t)(esp+0x1cu),edi);
  // 0x4b0db2: je 0x4b0ea3
  if ((fa==fb)) goto L_004b0ea3;
  // 0x4b0db8: jmp 0x4b0dc0
  goto L_004b0dc0;
L_004b0dc0:;
  // 0x4b0dc0: movzx ecx, byte ptr [edi + 4]
  ecx=(uint32_t)(R8((uint32_t)(edi+0x4u)));
  // 0x4b0dc4: mov edx, dword ptr [eax + ecx*4 + 0x60]
  edx=(uint32_t)(R32((uint32_t)(eax+ecx*4u+0x60u)));
  // 0x4b0dc8: mov ecx, dword ptr [eax + 0x164]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x164u)));
  // 0x4b0dce: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b0dd0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b0dd1: mov edx, dword ptr [0x711fca8]
  edx=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b0dd7: shl edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b0dda: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b0ddc: imul edx, edx, 0x10c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4b0de2: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b0de4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b0de5: add edx, 0x7122480
  { uint32_t a=edx, b=0x7122480u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b0deb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b0dec: lea esi, [esp + 0x24]
  esi=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4b0df0: call 0x4b0150
  esp-=4; W32(esp,0x4b0df5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b0150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b0df5: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4b0df8: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4b0dfb: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b0dfe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b0e00: jne 0x4b0dc0
  if ((fr!=0)) goto L_004b0dc0;
  // 0x4b0e02: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4b0e06: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4b0e08: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b0e0a: je 0x4b0e59
  if ((fr==0)) goto L_004b0e59;
  // 0x4b0e0c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004b0e10:;
  // 0x4b0e10: movzx ecx, byte ptr [edi + 4]
  ecx=(uint32_t)(R8((uint32_t)(edi+0x4u)));
  // 0x4b0e14: mov edx, dword ptr [eax + ecx*4 + 0xe0]
  edx=(uint32_t)(R32((uint32_t)(eax+ecx*4u+0xe0u)));
  // 0x4b0e1b: mov ecx, dword ptr [eax + 0x16c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x16cu)));
  // 0x4b0e21: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b0e23: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b0e24: mov edx, dword ptr [0x711fca8]
  edx=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b0e2a: shl edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4b0e2d: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b0e2f: imul edx, edx, 0x10c
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4b0e35: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b0e37: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b0e38: add edx, 0x7122480
  { uint32_t a=edx, b=0x7122480u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b0e3e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b0e3f: lea esi, [esp + 0x24]
  esi=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4b0e43: call 0x4b0150
  esp-=4; W32(esp,0x4b0e48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b0150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b0e48: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4b0e4b: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4b0e4e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b0e51: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b0e53: jne 0x4b0e10
  if ((fr!=0)) goto L_004b0e10;
  // 0x4b0e55: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_004b0e59:;
  // 0x4b0e59: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4b0e5b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b0e5d: je 0x4b0ea3
  if ((fr==0)) goto L_004b0ea3;
  // 0x4b0e5f: nop 
L_004b0e60:;
  // 0x4b0e60: mov edx, dword ptr [ecx + 0x170]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x170u)));
  // 0x4b0e66: movzx eax, byte ptr [edi + 4]
  eax=(uint32_t)(R8((uint32_t)(edi+0x4u)));
  // 0x4b0e6a: mov eax, dword ptr [ecx + eax*4 + 0x120]
  eax=(uint32_t)(R32((uint32_t)(ecx+eax*4u+0x120u)));
  // 0x4b0e71: add edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4b0e73: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b0e75: mov ecx, dword ptr [0x711fca8]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b0e7b: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b0e7e: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b0e80: imul ecx, ecx, 0x10c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4b0e86: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b0e87: add ecx, 0x7122480
  { uint32_t a=ecx, b=0x7122480u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b0e8d: lea esi, [esp + 0x1c]
  esi=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4b0e91: call 0x4ae840
  esp-=4; W32(esp,0x4b0e96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ae840(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b0e96: mov ecx, dword ptr [edi + 8]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4b0e99: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4b0e9c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b0e9f: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b0ea1: jne 0x4b0e60
  if ((fr!=0)) goto L_004b0e60;
L_004b0ea3:;
  // 0x4b0ea3: mov ecx, dword ptr [0x711fca8]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b0ea9: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4b0eab: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b0eae: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b0eb0: imul eax, eax, 0x10c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b0eb6: fld dword ptr [eax + 0x7122490]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x7122490u))));
  // 0x4b0ebc: fsub dword ptr [eax + 0x71224f4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x71224f4u))); y1=y1-v; }
  // 0x4b0ec2: fld dword ptr [eax + 0x7122498]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x7122498u))));
  // 0x4b0ec8: fsub dword ptr [eax + 0x71224fc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x71224fcu))); y2=y2-v; }
  // 0x4b0ece: mov eax, dword ptr [eax + 0x71224e0]
  eax=(uint32_t)(R32((uint32_t)(eax+0x71224e0u)));
  // 0x4b0ed4: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4b0ed6: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2+v; }
  // 0x4b0ed8: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x4b0edc: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1+v; }
  // 0x4b0edf: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4b0ee3: fsub dword ptr [eax + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xd0u))); y2=y2-v; }
  // 0x4b0ee9: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x4b0eed: fsub dword ptr [eax + 0xd8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xd8u))); y1=y1-v; }
  // 0x4b0ef3: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4b0ef7: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4b0efb: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b0f01: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b0f03: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b0f06: jp 0x4b0f23
  if (pf) goto L_004b0f23;
  // 0x4b0f08: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4b0f0c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4b0f12: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4b0f14: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4b0f17: jp 0x4b0f23
  if (pf) goto L_004b0f23;
  // 0x4b0f19: mov dword ptr [esp + 0x1c], 0x7f7fffff
  W32((uint32_t)(esp+0x1cu),0x7f7fffffu);
  // 0x4b0f21: jmp 0x4b0f3f
  goto L_004b0f3f;
L_004b0f23:;
  // 0x4b0f23: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4b0f27: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4b0f2b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4b0f2c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b0f2d: call 0x60baf0
  esp-=4; W32(esp,0x4b0f32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4b0f32: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4b0f36: mov ecx, dword ptr [0x711fca8]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b0f3c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004b0f3f:;
  // 0x4b0f3f: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4b0f43: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b0f46: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b0f48: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4b0f4a: imul eax, eax, 0x10c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b0f50: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b0f51: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4b0f55: lea ecx, [eax + 0x7122558]
  ecx=(uint32_t)((uint32_t)(eax+0x7122558u));
  // 0x4b0f5b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b0f5c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b0f5d: mov edx, dword ptr [eax + 0x71224e0]
  edx=(uint32_t)(R32((uint32_t)(eax+0x71224e0u)));
  // 0x4b0f63: lea ecx, [eax + 0x7122544]
  ecx=(uint32_t)((uint32_t)(eax+0x7122544u));
  // 0x4b0f69: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4b0f6a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4b0f6b: call 0x4b0400
  esp-=4; W32(esp,0x4b0f70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b0400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b0f70: mov ecx, dword ptr [0x711fca8]
  ecx=(uint32_t)(R32((uint32_t)(0x711fca8u)));
  // 0x4b0f76: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4b0f79: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4b0f7b: jne 0x4b101e
  if ((fr!=0)) goto L_004b101e;
  // 0x4b0f81: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4b0f83: shl eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4b0f86: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4b0f88: imul eax, eax, 0x10c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4b0f8e: fld dword ptr [eax + 0x7122544]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x7122544u))));
  // 0x4b0f94: fadd dword ptr [eax + 0x7122490]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x7122490u))); y1=y1+v; }
  // 0x4b0f9a: fstp dword ptr [eax + 0x7122490]
  W32((uint32_t)(eax+0x7122490u), rt_u32f((float)y1)); (void)0;
  // 0x4b0fa0: fld dword ptr [eax + 0x7122548]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x7122548u))));
  // 0x4b0fa6: fadd dword ptr [eax + 0x7122494]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x7122494u))); y1=y1+v; }
  // 0x4b0fac: fstp dword ptr [eax + 0x7122494]
  W32((uint32_t)(eax+0x7122494u), rt_u32f((float)y1)); (void)0;
  // 0x4b0fb2: fld dword ptr [eax + 0x712254c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x712254cu))));
  // 0x4b0fb8: fadd dword ptr [eax + 0x7122498]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x7122498u))); y1=y1+v; }
  // 0x4b0fbe: fstp dword ptr [eax + 0x7122498]
  W32((uint32_t)(eax+0x7122498u), rt_u32f((float)y1)); (void)0;
  // 0x4b0fc4: fld dword ptr [eax + 0x7122550]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x7122550u))));
  // 0x4b0fca: fadd dword ptr [eax + 0x712249c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x712249cu))); y1=y1+v; }
  // 0x4b0fd0: fstp dword ptr [eax + 0x712249c]
  W32((uint32_t)(eax+0x712249cu), rt_u32f((float)y1)); (void)0;
  // 0x4b0fd6: fld dword ptr [eax + 0x7122504]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x7122504u))));
  // 0x4b0fdc: fsub dword ptr [eax + 0x7122490]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x7122490u))); y1=y1-v; }
  // 0x4b0fe2: fstp dword ptr [eax + 0x7122544]
  W32((uint32_t)(eax+0x7122544u), rt_u32f((float)y1)); (void)0;
  // 0x4b0fe8: fld dword ptr [eax + 0x7122508]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x7122508u))));
  // 0x4b0fee: fsub dword ptr [eax + 0x7122494]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x7122494u))); y1=y1-v; }
  // 0x4b0ff4: fstp dword ptr [eax + 0x7122548]
  W32((uint32_t)(eax+0x7122548u), rt_u32f((float)y1)); (void)0;
  // 0x4b0ffa: fld dword ptr [eax + 0x712250c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x712250cu))));
  // 0x4b1000: fsub dword ptr [eax + 0x7122498]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x7122498u))); y1=y1-v; }
  // 0x4b1006: fstp dword ptr [eax + 0x712254c]
  W32((uint32_t)(eax+0x712254cu), rt_u32f((float)y1)); (void)0;
  // 0x4b100c: fld dword ptr [eax + 0x7122510]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x7122510u))));
  // 0x4b1012: fsub dword ptr [eax + 0x712249c]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x712249cu))); y1=y1-v; }
  // 0x4b1018: fstp dword ptr [eax + 0x7122550]
  W32((uint32_t)(eax+0x7122550u), rt_u32f((float)y1)); (void)0;
L_004b101e:;
  // 0x4b101e: shl ecx, 5
  { uint32_t n=0x5u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4b1021: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4b1023: imul ecx, ecx, 0x10c
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x10cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4b1029: fld dword ptr [ecx + 0x7122544]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x7122544u))));
  // 0x4b102f: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y1=y1*v; }
  // 0x4b1035: fld dword ptr [ecx + 0x7122548]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x7122548u))));
  // 0x4b103b: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x4b1041: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y2)); (void)0;
  // 0x4b1045: fld dword ptr [ecx + 0x712254c]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x712254cu))));
  // 0x4b104b: lea esi, [ecx + 0x7122544]
  esi=(uint32_t)((uint32_t)(ecx+0x7122544u));
  // 0x4b1051: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x4b1057: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y2)); (void)0;
  // 0x4b105b: fld dword ptr [esi + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x4b105e: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); y2=y2*v; }
  // 0x4b1064: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y2)); (void)0;
  // 0x4b1068: call 0x662c40
  esp-=4; W32(esp,0x4b106du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b106d: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x4b1071: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4b1075: call 0x662c40
  esp-=4; W32(esp,0x4b107au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b107a: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4b107e: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x4b1082: call 0x662c40
  esp-=4; W32(esp,0x4b1087u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b1087: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x4b108b: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4b108f: call 0x662c40
  esp-=4; W32(esp,0x4b1094u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4b1094: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x4b1098: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4b109c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4b109d: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x4b10a3: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4b10a5: fild dword ptr [esp + 0x20]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x4b10a9: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x4b10af: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4b10b2: fild dword ptr [esp + 0x24]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x24u)));
  // 0x4b10b6: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x4b10bc: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4b10bf: fild dword ptr [esp + 0x28]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x4b10c3: fmul dword ptr [0x68e6e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6e0u))); y1=y1*v; }
  // 0x4b10c9: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4b10cc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4b10cd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4b10ce: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4b10d0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4b10d1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
