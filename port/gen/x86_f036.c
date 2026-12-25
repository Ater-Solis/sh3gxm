#include "x86rt.h"
#include "x86_funcs.h"

void F_0046cd20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46cd20: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46cd24: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46cd26: jge 0x46cd33
  if ((!((fr>>31)&1u))) goto L_0046cd33;
  // 0x46cd28: mov dword ptr [0x7128f08], 0
  W32((uint32_t)(0x7128f08u),0x0u);
  // 0x46cd32: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046cd33:;
  // 0x46cd33: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46cd36: mov dword ptr [0x7128f08], 0xa
  W32((uint32_t)(0x7128f08u),0xau);
  // 0x46cd40: jg 0x46cd47
  if (((int32_t)fa>(int32_t)fb)) goto L_0046cd47;
  // 0x46cd42: mov dword ptr [0x7128f08], eax
  W32((uint32_t)(0x7128f08u),eax);
L_0046cd47:;
  // 0x46cd47: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046cd50(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46cd50: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46cd51: mov edi, dword ptr [esp + 8]
  edi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x46cd55: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46cd57: jne 0x46cd5e
  if ((fr!=0)) goto L_0046cd5e;
  // 0x46cd59: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46cd5c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46cd5d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046cd5e:;
  // 0x46cd5e: fld dword ptr [0x89e3b8]
  y1=((double)rt_f32(R32((uint32_t)(0x89e3b8u))));
  // 0x46cd64: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46cd65: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x46cd69: fmul dword ptr [0x6901a4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6901a4u))); y1=y1*v; }
  // 0x46cd6f: call 0x662c40
  esp-=4; W32(esp,0x46cd74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46cd74: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x46cd76: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46cd78: jge 0x46cd7e
  if ((!((fr>>31)&1u))) goto L_0046cd7e;
  // 0x46cd7a: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x46cd7c: jmp 0x46cd88
  goto L_0046cd88;
L_0046cd7e:;
  // 0x46cd7e: cmp esi, 0x7f
  { uint32_t a=esi, b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46cd81: jle 0x46cd88
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046cd88;
  // 0x46cd83: mov esi, 0x7f
  esi=(uint32_t)(0x7fu);
L_0046cd88:;
  // 0x46cd88: fld dword ptr [0x6900b8]
  y1=((double)rt_f32(R32((uint32_t)(0x6900b8u))));
  // 0x46cd8e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46cd8f: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x46cd93: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x46cd96: call 0x60bb70
  esp-=4; W32(esp,0x46cd9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x46cd9b: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x46cda1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46cda4: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x46cdaa: fmul dword ptr [0x6901a4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6901a4u))); y1=y1*v; }
  // 0x46cdb0: call 0x662c40
  esp-=4; W32(esp,0x46cdb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46cdb5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46cdb7: jge 0x46cdca
  if ((!((fr>>31)&1u))) goto L_0046cdca;
  // 0x46cdb9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46cdbb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46cdbc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46cdbd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46cdbe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46cdbf: call 0x4a82b0
  esp-=4; W32(esp,0x46cdc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a82b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46cdc4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46cdc7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46cdc8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46cdc9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046cdca:;
  // 0x46cdca: cmp eax, 0x7f
  { uint32_t a=eax, b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46cdcd: jle 0x46cdd4
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046cdd4;
  // 0x46cdcf: mov eax, 0x7f
  eax=(uint32_t)(0x7fu);
L_0046cdd4:;
  // 0x46cdd4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46cdd6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46cdd7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46cdd8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46cdd9: call 0x4a82b0
  esp-=4; W32(esp,0x46cddeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a82b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46cdde: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46cde1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46cde2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46cde3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046cdf0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46cdf0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46cdf3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46cdf4: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x46cdf8: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46cdfa: jne 0x46ce04
  if ((fr!=0)) goto L_0046ce04;
  // 0x46cdfc: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46cdff: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46ce00: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46ce03: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046ce04:;
  // 0x46ce04: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x46ce08: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x46ce0c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46ce0d: mov esi, dword ptr [esp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x46ce11: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46ce12: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46ce13: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x46ce15: call 0x46cb10
  esp-=4; W32(esp,0x46ce1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cb10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x46ce1a: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x46ce1e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46ce21: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x46ce25: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x46ce2b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46ce2d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46ce30: jp 0x46ce3c
  if (pf) goto L_0046ce3c;
  // 0x46ce32: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x46ce3a: jmp 0x46ce55
  goto L_0046ce55;
L_0046ce3c:;
  // 0x46ce3c: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x46ce40: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x46ce46: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46ce48: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46ce4b: jne 0x46ce55
  if ((fr!=0)) goto L_0046ce55;
  // 0x46ce4d: mov dword ptr [esp + 0x1c], 0x3f800000
  W32((uint32_t)(esp+0x1cu),0x3f800000u);
L_0046ce55:;
  // 0x46ce55: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x46ce57: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x46ce5a: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x46ce5d: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x46ce61: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x46ce65: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x46ce69: mov dword ptr [esp + 0x14], 0x3f800000
  W32((uint32_t)(esp+0x14u),0x3f800000u);
  // 0x46ce71: call 0x4a0500
  esp-=4; W32(esp,0x46ce76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a0500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46ce76: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46ce77: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x46ce7b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46ce7c: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x46ce80: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46ce81: call 0x62ade0
  esp-=4; W32(esp,0x46ce86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46ce86: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x46ce8a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46ce8b: call 0x60bae0
  esp-=4; W32(esp,0x46ce90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x46ce90: fld dword ptr [0x89e3b8]
  y2=((double)rt_f32(R32((uint32_t)(0x89e3b8u))));
  // 0x46ce96: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y2=y2*v; }
  // 0x46ce9a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46ce9d: fmul dword ptr [0x6901a4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6901a4u))); y2=y2*v; }
  // 0x46cea3: call 0x662c40
  esp-=4; W32(esp,0x46cea8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x46cea8: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x46ceaa: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ceac: jge 0x46ceb2
  if ((!((fr>>31)&1u))) goto L_0046ceb2;
  // 0x46ceae: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x46ceb0: jmp 0x46cebc
  goto L_0046cebc;
L_0046ceb2:;
  // 0x46ceb2: cmp esi, 0x7f
  { uint32_t a=esi, b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46ceb5: jle 0x46cebc
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046cebc;
  // 0x46ceb7: mov esi, 0x7f
  esi=(uint32_t)(0x7fu);
L_0046cebc:;
  // 0x46cebc: fld dword ptr [0x6900b8]
  y2=((double)rt_f32(R32((uint32_t)(0x6900b8u))));
  // 0x46cec2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46cec3: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x46cec5: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x46cec8: fstp st(0)
  y1=y1; (void)0;
  // 0x46ceca: call 0x60bb70
  esp-=4; W32(esp,0x46cecfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x46cecf: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x46ced5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46ced8: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x46cede: fmul dword ptr [0x6901a4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6901a4u))); y1=y1*v; }
  // 0x46cee4: call 0x662c40
  esp-=4; W32(esp,0x46cee9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46cee9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ceeb: jge 0x46cef1
  if ((!((fr>>31)&1u))) goto L_0046cef1;
  // 0x46ceed: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46ceef: jmp 0x46cefb
  goto L_0046cefb;
L_0046cef1:;
  // 0x46cef1: cmp eax, 0x7f
  { uint32_t a=eax, b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46cef4: jle 0x46cefb
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046cefb;
  // 0x46cef6: mov eax, 0x7f
  eax=(uint32_t)(0x7fu);
L_0046cefb:;
  // 0x46cefb: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x46ceff: cmp ecx, 0xfffffc00
  { uint32_t a=ecx, b=0xfffffc00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46cf05: jge 0x46cf1e
  if (((int32_t)fa>=(int32_t)fb)) goto L_0046cf1e;
  // 0x46cf07: mov ecx, 0xfffffc00
  ecx=(uint32_t)(0xfffffc00u);
  // 0x46cf0c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46cf0d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46cf0e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46cf0f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46cf10: call 0x4a82b0
  esp-=4; W32(esp,0x46cf15u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a82b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46cf15: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46cf18: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46cf19: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46cf1a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46cf1d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046cf1e:;
  // 0x46cf1e: cmp ecx, 0x2fff
  { uint32_t a=ecx, b=0x2fffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46cf24: jle 0x46cf2b
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046cf2b;
  // 0x46cf26: mov ecx, 0x2fff
  ecx=(uint32_t)(0x2fffu);
L_0046cf2b:;
  // 0x46cf2b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46cf2c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46cf2d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46cf2e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46cf2f: call 0x4a82b0
  esp-=4; W32(esp,0x46cf34u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a82b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46cf34: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46cf37: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46cf38: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46cf39: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46cf3c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046cf40(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46cf40: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46cf41: mov edi, dword ptr [esp + 8]
  edi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x46cf45: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46cf47: jne 0x46cf4e
  if ((fr!=0)) goto L_0046cf4e;
  // 0x46cf49: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46cf4c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46cf4d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046cf4e:;
  // 0x46cf4e: fld dword ptr [0x89e3b8]
  y1=((double)rt_f32(R32((uint32_t)(0x89e3b8u))));
  // 0x46cf54: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46cf55: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x46cf59: fmul dword ptr [0x6901a4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6901a4u))); y1=y1*v; }
  // 0x46cf5f: call 0x662c40
  esp-=4; W32(esp,0x46cf64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46cf64: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x46cf66: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46cf68: jge 0x46cf6e
  if ((!((fr>>31)&1u))) goto L_0046cf6e;
  // 0x46cf6a: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x46cf6c: jmp 0x46cf78
  goto L_0046cf78;
L_0046cf6e:;
  // 0x46cf6e: cmp esi, 0x7f
  { uint32_t a=esi, b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46cf71: jle 0x46cf78
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046cf78;
  // 0x46cf73: mov esi, 0x7f
  esi=(uint32_t)(0x7fu);
L_0046cf78:;
  // 0x46cf78: fld dword ptr [0x6900b8]
  y1=((double)rt_f32(R32((uint32_t)(0x6900b8u))));
  // 0x46cf7e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46cf7f: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x46cf83: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x46cf86: call 0x60bb70
  esp-=4; W32(esp,0x46cf8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x46cf8b: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x46cf91: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46cf94: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x46cf9a: fmul dword ptr [0x6901a4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6901a4u))); y1=y1*v; }
  // 0x46cfa0: call 0x662c40
  esp-=4; W32(esp,0x46cfa5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46cfa5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46cfa7: jge 0x46cfad
  if ((!((fr>>31)&1u))) goto L_0046cfad;
  // 0x46cfa9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46cfab: jmp 0x46cfb7
  goto L_0046cfb7;
L_0046cfad:;
  // 0x46cfad: cmp eax, 0x7f
  { uint32_t a=eax, b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46cfb0: jle 0x46cfb7
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046cfb7;
  // 0x46cfb2: mov eax, 0x7f
  eax=(uint32_t)(0x7fu);
L_0046cfb7:;
  // 0x46cfb7: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x46cfbb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46cfbc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46cfbe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46cfbf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46cfc0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46cfc1: call 0x4a8320
  esp-=4; W32(esp,0x46cfc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a8320(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46cfc6: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46cfc9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46cfca: mov eax, 0x63
  eax=(uint32_t)(0x63u);
  // 0x46cfcf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46cfd0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046cfe0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46cfe0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46cfe3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46cfe4: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x46cfe8: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46cfea: jne 0x46cff4
  if ((fr!=0)) goto L_0046cff4;
  // 0x46cfec: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46cfef: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46cff0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46cff3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046cff4:;
  // 0x46cff4: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x46cff8: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x46cffc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46cffd: mov esi, dword ptr [esp + 0x24]
  esi=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x46d001: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46d002: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46d003: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x46d005: call 0x46cb10
  esp-=4; W32(esp,0x46d00au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cb10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x46d00a: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x46d00e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46d011: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x46d015: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x46d01b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46d01d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46d020: jp 0x46d02c
  if (pf) goto L_0046d02c;
  // 0x46d022: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x46d02a: jmp 0x46d045
  goto L_0046d045;
L_0046d02c:;
  // 0x46d02c: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x46d030: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x46d036: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46d038: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46d03b: jne 0x46d045
  if ((fr!=0)) goto L_0046d045;
  // 0x46d03d: mov dword ptr [esp + 0x1c], 0x3f800000
  W32((uint32_t)(esp+0x1cu),0x3f800000u);
L_0046d045:;
  // 0x46d045: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x46d047: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x46d04a: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x46d04d: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x46d051: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x46d055: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x46d059: mov dword ptr [esp + 0x14], 0x3f800000
  W32((uint32_t)(esp+0x14u),0x3f800000u);
  // 0x46d061: call 0x4a0500
  esp-=4; W32(esp,0x46d066u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a0500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46d066: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46d067: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x46d06b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46d06c: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x46d070: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46d071: call 0x62ade0
  esp-=4; W32(esp,0x46d076u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46d076: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x46d07a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46d07b: call 0x60bae0
  esp-=4; W32(esp,0x46d080u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x46d080: fld dword ptr [0x89e3b8]
  y2=((double)rt_f32(R32((uint32_t)(0x89e3b8u))));
  // 0x46d086: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y2=y2*v; }
  // 0x46d08a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46d08d: fmul dword ptr [0x6901a4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6901a4u))); y2=y2*v; }
  // 0x46d093: call 0x662c40
  esp-=4; W32(esp,0x46d098u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x46d098: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x46d09a: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46d09c: jge 0x46d0a2
  if ((!((fr>>31)&1u))) goto L_0046d0a2;
  // 0x46d09e: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x46d0a0: jmp 0x46d0ac
  goto L_0046d0ac;
L_0046d0a2:;
  // 0x46d0a2: cmp esi, 0x7f
  { uint32_t a=esi, b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d0a5: jle 0x46d0ac
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046d0ac;
  // 0x46d0a7: mov esi, 0x7f
  esi=(uint32_t)(0x7fu);
L_0046d0ac:;
  // 0x46d0ac: fld dword ptr [0x6900b8]
  y2=((double)rt_f32(R32((uint32_t)(0x6900b8u))));
  // 0x46d0b2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46d0b3: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x46d0b5: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x46d0b8: fstp st(0)
  y1=y1; (void)0;
  // 0x46d0ba: call 0x60bb70
  esp-=4; W32(esp,0x46d0bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x46d0bf: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x46d0c5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46d0c8: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x46d0ce: fmul dword ptr [0x6901a4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6901a4u))); y1=y1*v; }
  // 0x46d0d4: call 0x662c40
  esp-=4; W32(esp,0x46d0d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46d0d9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46d0db: jge 0x46d0e1
  if ((!((fr>>31)&1u))) goto L_0046d0e1;
  // 0x46d0dd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46d0df: jmp 0x46d0eb
  goto L_0046d0eb;
L_0046d0e1:;
  // 0x46d0e1: cmp eax, 0x7f
  { uint32_t a=eax, b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d0e4: jle 0x46d0eb
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046d0eb;
  // 0x46d0e6: mov eax, 0x7f
  eax=(uint32_t)(0x7fu);
L_0046d0eb:;
  // 0x46d0eb: mov ecx, dword ptr [esp + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x46d0ef: cmp ecx, 0xfffffc00
  { uint32_t a=ecx, b=0xfffffc00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d0f5: jge 0x46d0fe
  if (((int32_t)fa>=(int32_t)fb)) goto L_0046d0fe;
  // 0x46d0f7: mov ecx, 0xfffffc00
  ecx=(uint32_t)(0xfffffc00u);
  // 0x46d0fc: jmp 0x46d10b
  goto L_0046d10b;
L_0046d0fe:;
  // 0x46d0fe: cmp ecx, 0x2fff
  { uint32_t a=ecx, b=0x2fffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d104: jle 0x46d10b
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046d10b;
  // 0x46d106: mov ecx, 0x2fff
  ecx=(uint32_t)(0x2fffu);
L_0046d10b:;
  // 0x46d10b: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x46d10f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46d110: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46d111: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46d112: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46d113: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46d114: call 0x4a8320
  esp-=4; W32(esp,0x46d119u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a8320(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46d119: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46d11c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46d11d: mov eax, 0x63
  eax=(uint32_t)(0x63u);
  // 0x46d122: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46d123: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46d126: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046d130(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46d130: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46d131: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x46d133: call 0x496ec0
  esp-=4; W32(esp,0x46d138u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46d138: movsx eax, al
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)(eax&0xffu));
  // 0x46d13b: add eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46d13e: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x46d142: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46d145: fild dword ptr [esp]
  y1=((double)(int32_t)R32((uint32_t)(esp)));
  // 0x46d149: fmul dword ptr [0x68f060]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f060u))); y1=y1*v; }
  // 0x46d14f: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x46d155: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x46d157: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46d15a: jp 0x46d166
  if (pf) goto L_0046d166;
  // 0x46d15c: fstp st(0)
  y1=y1; (void)0;
  // 0x46d15e: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x46d164: jmp 0x46d17b
  goto L_0046d17b;
L_0046d166:;
  // 0x46d166: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x46d16c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x46d16e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46d171: jne 0x46d17b
  if ((fr!=0)) goto L_0046d17b;
  // 0x46d173: fstp st(0)
  y1=y1; (void)0;
  // 0x46d175: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
L_0046d17b:;
  // 0x46d17b: fld dword ptr [0x89e3c0]
  y2=((double)rt_f32(R32((uint32_t)(0x89e3c0u))));
  // 0x46d181: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46d182: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x46d184: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2*v; }
  // 0x46d188: fmul dword ptr [0x6901a4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6901a4u))); y2=y2*v; }
  // 0x46d18e: call 0x662c40
  esp-=4; W32(esp,0x46d193u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(2))&7u;c->st[(ft0+(-2))&7u]=y2;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x46d193: fstp st(0)
  y1=y1; (void)0;
  // 0x46d195: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x46d197: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46d199: jge 0x46d19f
  if ((!((fr>>31)&1u))) goto L_0046d19f;
  // 0x46d19b: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x46d19d: jmp 0x46d1a9
  goto L_0046d1a9;
L_0046d19f:;
  // 0x46d19f: cmp esi, 0x7f
  { uint32_t a=esi, b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d1a2: jle 0x46d1a9
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046d1a9;
  // 0x46d1a4: mov esi, 0x7f
  esi=(uint32_t)(0x7fu);
L_0046d1a9:;
  // 0x46d1a9: fld dword ptr [0x6900b8]
  y1=((double)rt_f32(R32((uint32_t)(0x6900b8u))));
  // 0x46d1af: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46d1b0: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x46d1b4: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x46d1b7: call 0x60bb70
  esp-=4; W32(esp,0x46d1bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x46d1bc: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x46d1c2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46d1c5: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x46d1cb: fmul dword ptr [0x6901a4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6901a4u))); y1=y1*v; }
  // 0x46d1d1: call 0x662c40
  esp-=4; W32(esp,0x46d1d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46d1d6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46d1d8: jge 0x46d1de
  if ((!((fr>>31)&1u))) goto L_0046d1de;
  // 0x46d1da: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46d1dc: jmp 0x46d1e8
  goto L_0046d1e8;
L_0046d1de:;
  // 0x46d1de: cmp eax, 0x7f
  { uint32_t a=eax, b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d1e1: jle 0x46d1e8
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046d1e8;
  // 0x46d1e3: mov eax, 0x7f
  eax=(uint32_t)(0x7fu);
L_0046d1e8:;
  // 0x46d1e8: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x46d1ec: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x46d1f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46d1f1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46d1f2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46d1f3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46d1f4: call 0x4a8550
  esp-=4; W32(esp,0x46d1f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a8550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46d1f9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46d1fc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46d1fd: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x46d1fe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046d200(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46d200: mov ecx, dword ptr [0x71291b0]
  ecx=(uint32_t)(R32((uint32_t)(0x71291b0u)));
  // 0x46d206: cmp ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d209: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46d20a: mov edi, dword ptr [esp + 8]
  edi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x46d20e: jne 0x46d228
  if ((fa!=fb)) goto L_0046d228;
  // 0x46d210: cmp dword ptr [0x71291b4], edi
  { uint32_t a=R32((uint32_t)(0x71291b4u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d216: je 0x46d235
  if ((fa==fb)) goto L_0046d235;
L_0046d218:;
  // 0x46d218: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46d219: lea esi, [edi - 0xc350]
  esi=(uint32_t)((uint32_t)(edi+0xffff3cb0u));
  // 0x46d21f: cmp esi, 0xa
  { uint32_t a=esi, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d222: jge 0x46d244
  if (((int32_t)fa>=(int32_t)fb)) goto L_0046d244;
  // 0x46d224: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x46d226: jmp 0x46d263
  goto L_0046d263;
L_0046d228:;
  // 0x46d228: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d22b: jne 0x46d218
  if ((fa!=fb)) goto L_0046d218;
  // 0x46d22d: cmp dword ptr [0x71291b8], edi
  { uint32_t a=R32((uint32_t)(0x71291b8u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d233: jne 0x46d218
  if ((fa!=fb)) goto L_0046d218;
L_0046d235:;
  // 0x46d235: push 0x690234
  { uint32_t v=0x690234u; esp-=4; W32(esp,v); }
  // 0x46d23a: call 0x41b6a0
  esp-=4; W32(esp,0x46d23fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46d23f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46d242: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46d243: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046d244:;
  // 0x46d244: cmp esi, 0x64
  { uint32_t a=esi, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d247: jl 0x46d24e
  if (((int32_t)fa<(int32_t)fb)) goto L_0046d24e;
  // 0x46d249: lea eax, [esi - 0x5a]
  eax=(uint32_t)((uint32_t)(esi+0xffffffa6u));
  // 0x46d24c: jmp 0x46d263
  goto L_0046d263;
L_0046d24e:;
  // 0x46d24e: push 0x690140
  { uint32_t v=0x690140u; esp-=4; W32(esp,v); }
  // 0x46d253: call 0x41b6a0
  esp-=4; W32(esp,0x46d258u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46d258: mov ecx, dword ptr [0x71291b0]
  ecx=(uint32_t)(R32((uint32_t)(0x71291b0u)));
  // 0x46d25e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46d261: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0046d263:;
  // 0x46d263: cmp dword ptr [0x71291c4], eax
  { uint32_t a=R32((uint32_t)(0x71291c4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d269: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x46d26d: jne 0x46d281
  if ((fa!=fb)) goto L_0046d281;
  // 0x46d26f: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x46d273: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46d274: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46d275: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46d276: call 0x46c4b0
  esp-=4; W32(esp,0x46d27bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046c4b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46d27b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46d27e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46d27f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46d280: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046d281:;
  // 0x46d281: cmp esi, 0xa
  { uint32_t a=esi, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d284: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x46d288: mov dword ptr [0x71291b8], edi
  W32((uint32_t)(0x71291b8u),edi);
  // 0x46d28e: mov dword ptr [0x71291c0], edx
  W32((uint32_t)(0x71291c0u),edx);
  // 0x46d294: mov dword ptr [0x71291d0], eax
  W32((uint32_t)(0x71291d0u),eax);
  // 0x46d299: jl 0x46d2ba
  if (((int32_t)fa<(int32_t)fb)) goto L_0046d2ba;
  // 0x46d29b: cmp esi, 0x64
  { uint32_t a=esi, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d29e: jl 0x46d2a5
  if (((int32_t)fa<(int32_t)fb)) goto L_0046d2a5;
  // 0x46d2a0: add esi, -0x5a
  { uint32_t a=esi, b=0xffffffa6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46d2a3: jmp 0x46d2ba
  goto L_0046d2ba;
L_0046d2a5:;
  // 0x46d2a5: push 0x690140
  { uint32_t v=0x690140u; esp-=4; W32(esp,v); }
  // 0x46d2aa: call 0x41b6a0
  esp-=4; W32(esp,0x46d2afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46d2af: mov ecx, dword ptr [0x71291b0]
  ecx=(uint32_t)(R32((uint32_t)(0x71291b0u)));
  // 0x46d2b5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46d2b8: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0046d2ba:;
  // 0x46d2ba: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46d2bc: mov dword ptr [0x71291c4], esi
  W32((uint32_t)(0x71291c4u),esi);
  // 0x46d2c2: mov dword ptr [0x71291cc], 0
  W32((uint32_t)(0x71291ccu),0x0u);
  // 0x46d2cc: jne 0x46d2d5
  if ((fr!=0)) goto L_0046d2d5;
  // 0x46d2ce: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46d2cf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46d2d0: jmp 0x46c590
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046c590(c); return;
L_0046d2d5:;
  // 0x46d2d5: jle 0x46d2f5
  if ((zf||sf!=of)) goto L_0046d2f5;
  // 0x46d2d7: cmp ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d2da: jle 0x46d2e1
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046d2e1;
  // 0x46d2dc: cmp ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d2df: jne 0x46d2f5
  if ((fa!=fb)) goto L_0046d2f5;
L_0046d2e1:;
  // 0x46d2e1: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x46d2e5: mov dword ptr [0x71291b0], 4
  W32((uint32_t)(0x71291b0u),0x4u);
  // 0x46d2ef: mov dword ptr [0x71291c8], ecx
  W32((uint32_t)(0x71291c8u),ecx);
L_0046d2f5:;
  // 0x46d2f5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46d2f6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46d2f7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046d24b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46d24b: cmpsb byte ptr [esi], byte ptr es:[edi]
  { int32_t st=c->df?-1:1; uint32_t a=R8(esi), b=R8(edi); esi+=st; edi+=st; uint64_t t=(uint64_t)a-b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); }
  // 0x46d24c: jmp 0x46d263
  goto L_0046d263;
L_0046d263:;
  // 0x46d263: cmp dword ptr [0x71291c4], eax
  { uint32_t a=R32((uint32_t)(0x71291c4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d269: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x46d26d: jne 0x46d281
  if ((fa!=fb)) goto L_0046d281;
  // 0x46d26f: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x46d273: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46d274: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46d275: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46d276: call 0x46c4b0
  esp-=4; W32(esp,0x46d27bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046c4b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46d27b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46d27e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46d27f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46d280: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046d281:;
  // 0x46d281: cmp esi, 0xa
  { uint32_t a=esi, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d284: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x46d288: mov dword ptr [0x71291b8], edi
  W32((uint32_t)(0x71291b8u),edi);
  // 0x46d28e: mov dword ptr [0x71291c0], edx
  W32((uint32_t)(0x71291c0u),edx);
  // 0x46d294: mov dword ptr [0x71291d0], eax
  W32((uint32_t)(0x71291d0u),eax);
  // 0x46d299: jl 0x46d2ba
  if (((int32_t)fa<(int32_t)fb)) goto L_0046d2ba;
  // 0x46d29b: cmp esi, 0x64
  { uint32_t a=esi, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d29e: jl 0x46d2a5
  if (((int32_t)fa<(int32_t)fb)) goto L_0046d2a5;
  // 0x46d2a0: add esi, -0x5a
  { uint32_t a=esi, b=0xffffffa6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46d2a3: jmp 0x46d2ba
  goto L_0046d2ba;
L_0046d2a5:;
  // 0x46d2a5: push 0x690140
  { uint32_t v=0x690140u; esp-=4; W32(esp,v); }
  // 0x46d2aa: call 0x41b6a0
  esp-=4; W32(esp,0x46d2afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46d2af: mov ecx, dword ptr [0x71291b0]
  ecx=(uint32_t)(R32((uint32_t)(0x71291b0u)));
  // 0x46d2b5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46d2b8: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0046d2ba:;
  // 0x46d2ba: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46d2bc: mov dword ptr [0x71291c4], esi
  W32((uint32_t)(0x71291c4u),esi);
  // 0x46d2c2: mov dword ptr [0x71291cc], 0
  W32((uint32_t)(0x71291ccu),0x0u);
  // 0x46d2cc: jne 0x46d2d5
  if ((fr!=0)) goto L_0046d2d5;
  // 0x46d2ce: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46d2cf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46d2d0: jmp 0x46c590
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046c590(c); return;
L_0046d2d5:;
  // 0x46d2d5: jle 0x46d2f5
  if ((zf||sf!=of)) goto L_0046d2f5;
  // 0x46d2d7: cmp ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d2da: jle 0x46d2e1
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046d2e1;
  // 0x46d2dc: cmp ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d2df: jne 0x46d2f5
  if ((fa!=fb)) goto L_0046d2f5;
L_0046d2e1:;
  // 0x46d2e1: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x46d2e5: mov dword ptr [0x71291b0], 4
  W32((uint32_t)(0x71291b0u),0x4u);
  // 0x46d2ef: mov dword ptr [0x71291c8], ecx
  W32((uint32_t)(0x71291c8u),ecx);
L_0046d2f5:;
  // 0x46d2f5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46d2f6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46d2f7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046d300(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46d300: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46d301: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46d302: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x46d306: lea esi, [edi - 0xc350]
  esi=(uint32_t)((uint32_t)(edi+0xffff3cb0u));
  // 0x46d30c: cmp esi, 0xa
  { uint32_t a=esi, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d30f: jge 0x46d315
  if (((int32_t)fa>=(int32_t)fb)) goto L_0046d315;
  // 0x46d311: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x46d313: jmp 0x46d32e
  goto L_0046d32e;
L_0046d315:;
  // 0x46d315: cmp esi, 0x64
  { uint32_t a=esi, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d318: jl 0x46d31f
  if (((int32_t)fa<(int32_t)fb)) goto L_0046d31f;
  // 0x46d31a: lea eax, [esi - 0x5a]
  eax=(uint32_t)((uint32_t)(esi+0xffffffa6u));
  // 0x46d31d: jmp 0x46d32e
  goto L_0046d32e;
L_0046d31f:;
  // 0x46d31f: push 0x690140
  { uint32_t v=0x690140u; esp-=4; W32(esp,v); }
  // 0x46d324: call 0x41b6a0
  esp-=4; W32(esp,0x46d329u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46d329: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46d32c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0046d32e:;
  // 0x46d32e: cmp dword ptr [0x71291c4], eax
  { uint32_t a=R32((uint32_t)(0x71291c4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d334: je 0x46d399
  if ((fa==fb)) goto L_0046d399;
  // 0x46d336: cmp esi, 0xa
  { uint32_t a=esi, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d339: mov dword ptr [0x71291b8], edi
  W32((uint32_t)(0x71291b8u),edi);
  // 0x46d33f: jl 0x46d35a
  if (((int32_t)fa<(int32_t)fb)) goto L_0046d35a;
  // 0x46d341: cmp esi, 0x64
  { uint32_t a=esi, b=0x64u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d344: jl 0x46d34b
  if (((int32_t)fa<(int32_t)fb)) goto L_0046d34b;
  // 0x46d346: add esi, -0x5a
  { uint32_t a=esi, b=0xffffffa6u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46d349: jmp 0x46d35a
  goto L_0046d35a;
L_0046d34b:;
  // 0x46d34b: push 0x690140
  { uint32_t v=0x690140u; esp-=4; W32(esp,v); }
  // 0x46d350: call 0x41b6a0
  esp-=4; W32(esp,0x46d355u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46d355: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46d358: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_0046d35a:;
  // 0x46d35a: mov eax, dword ptr [0x71291b0]
  eax=(uint32_t)(R32((uint32_t)(0x71291b0u)));
  // 0x46d35f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46d361: mov dword ptr [0x71291c4], esi
  W32((uint32_t)(0x71291c4u),esi);
  // 0x46d367: mov dword ptr [0x71291cc], 1
  W32((uint32_t)(0x71291ccu),0x1u);
  // 0x46d371: jne 0x46d37a
  if ((fr!=0)) goto L_0046d37a;
  // 0x46d373: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46d374: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46d375: jmp 0x46c590
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046c590(c); return;
L_0046d37a:;
  // 0x46d37a: jle 0x46d399
  if ((zf||sf!=of)) goto L_0046d399;
  // 0x46d37c: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d37f: jle 0x46d386
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046d386;
  // 0x46d381: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d384: jne 0x46d399
  if ((fa!=fb)) goto L_0046d399;
L_0046d386:;
  // 0x46d386: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x46d38a: mov dword ptr [0x71291b0], 4
  W32((uint32_t)(0x71291b0u),0x4u);
  // 0x46d394: mov dword ptr [0x71291c8], eax
  W32((uint32_t)(0x71291c8u),eax);
L_0046d399:;
  // 0x46d399: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46d39a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46d39b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046d3a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46d3a0: mov eax, dword ptr [0x7128f04]
  eax=(uint32_t)(R32((uint32_t)(0x7128f04u)));
  // 0x46d3a5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46d3a6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46d3a7: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x46d3a9: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d3ab: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46d3ac: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46d3ad: jne 0x46d7ff
  if ((fa!=fb)) goto L_0046d7ff;
  // 0x46d3b3: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x46d3b7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46d3b8: push 0x69024c
  { uint32_t v=0x69024cu; esp-=4; W32(esp,v); }
  // 0x46d3bd: call 0x41b6a0
  esp-=4; W32(esp,0x46d3c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46d3c2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46d3c5: call 0x46c8b0
  esp-=4; W32(esp,0x46d3cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046c8b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46d3ca: mov ecx, dword ptr [0x7129148]
  ecx=(uint32_t)(R32((uint32_t)(0x7129148u)));
  // 0x46d3d0: mov edx, dword ptr [0x712914c]
  edx=(uint32_t)(R32((uint32_t)(0x712914cu)));
  // 0x46d3d6: mov esi, dword ptr [0x7129144]
  esi=(uint32_t)(R32((uint32_t)(0x7129144u)));
  // 0x46d3dc: cmp esi, 0x2710
  { uint32_t a=esi, b=0x2710u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d3e2: mov eax, dword ptr [0x7129140]
  eax=(uint32_t)(R32((uint32_t)(0x7129140u)));
  // 0x46d3e7: mov dword ptr [0x89e308], ecx
  W32((uint32_t)(0x89e308u),ecx);
  // 0x46d3ed: mov ecx, dword ptr [0x7129150]
  ecx=(uint32_t)(R32((uint32_t)(0x7129150u)));
  // 0x46d3f3: mov dword ptr [0x89e30c], edx
  W32((uint32_t)(0x89e30cu),edx);
  // 0x46d3f9: mov edx, dword ptr [0x7129158]
  edx=(uint32_t)(R32((uint32_t)(0x7129158u)));
  // 0x46d3ff: mov dword ptr [0x89e310], ecx
  W32((uint32_t)(0x89e310u),ecx);
  // 0x46d405: mov ecx, dword ptr [0x712915c]
  ecx=(uint32_t)(R32((uint32_t)(0x712915cu)));
  // 0x46d40b: mov dword ptr [0x89e314], edx
  W32((uint32_t)(0x89e314u),edx);
  // 0x46d411: mov edx, dword ptr [0x7129154]
  edx=(uint32_t)(R32((uint32_t)(0x7129154u)));
  // 0x46d417: mov dword ptr [0x89e318], ecx
  W32((uint32_t)(0x89e318u),ecx);
  // 0x46d41d: mov ecx, dword ptr [0x712912c]
  ecx=(uint32_t)(R32((uint32_t)(0x712912cu)));
  // 0x46d423: mov dword ptr [0x89e31c], edx
  W32((uint32_t)(0x89e31cu),edx);
  // 0x46d429: mov edx, dword ptr [0x7129160]
  edx=(uint32_t)(R32((uint32_t)(0x7129160u)));
  // 0x46d42f: mov dword ptr [0x89e320], ecx
  W32((uint32_t)(0x89e320u),ecx);
  // 0x46d435: mov ecx, dword ptr [0x7129174]
  ecx=(uint32_t)(R32((uint32_t)(0x7129174u)));
  // 0x46d43b: mov dword ptr [0x89e324], edx
  W32((uint32_t)(0x89e324u),edx);
  // 0x46d441: mov edx, dword ptr [0x7129164]
  edx=(uint32_t)(R32((uint32_t)(0x7129164u)));
  // 0x46d447: mov dword ptr [0x89e328], ecx
  W32((uint32_t)(0x89e328u),ecx);
  // 0x46d44d: mov ecx, dword ptr [0x7129168]
  ecx=(uint32_t)(R32((uint32_t)(0x7129168u)));
  // 0x46d453: mov dword ptr [0x89e32c], edx
  W32((uint32_t)(0x89e32cu),edx);
  // 0x46d459: mov edx, dword ptr [0x712916c]
  edx=(uint32_t)(R32((uint32_t)(0x712916cu)));
  // 0x46d45f: mov dword ptr [0x89e330], ecx
  W32((uint32_t)(0x89e330u),ecx);
  // 0x46d465: mov ecx, dword ptr [0x7129170]
  ecx=(uint32_t)(R32((uint32_t)(0x7129170u)));
  // 0x46d46b: mov dword ptr [0x89e300], eax
  W32((uint32_t)(0x89e300u),eax);
  // 0x46d470: mov dword ptr [0x89e304], esi
  W32((uint32_t)(0x89e304u),esi);
  // 0x46d476: mov dword ptr [0x89e334], edx
  W32((uint32_t)(0x89e334u),edx);
  // 0x46d47c: mov dword ptr [0x89e338], ecx
  W32((uint32_t)(0x89e338u),ecx);
  // 0x46d482: jge 0x46d4b0
  if (((int32_t)fa>=(int32_t)fb)) goto L_0046d4b0;
  // 0x46d484: call 0x46b730
  esp-=4; W32(esp,0x46d489u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46d489: mov dword ptr [0x89e304], eax
  W32((uint32_t)(0x89e304u),eax);
  // 0x46d48e: cmp eax, 0x2710
  { uint32_t a=eax, b=0x2710u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d493: mov eax, dword ptr [0x7129140]
  eax=(uint32_t)(R32((uint32_t)(0x7129140u)));
  // 0x46d498: jge 0x46d4b0
  if (((int32_t)fa>=(int32_t)fb)) goto L_0046d4b0;
  // 0x46d49a: mov dword ptr [0x89e300], ebp
  W32((uint32_t)(0x89e300u),ebp);
  // 0x46d4a0: mov dword ptr [0x89e304], 0xffffffff
  W32((uint32_t)(0x89e304u),0xffffffffu);
  // 0x46d4aa: mov dword ptr [0x712912c], ebp
  W32((uint32_t)(0x712912cu),ebp);
L_0046d4b0:;
  // 0x46d4b0: mov ecx, dword ptr [0x7129180]
  ecx=(uint32_t)(R32((uint32_t)(0x7129180u)));
  // 0x46d4b6: mov dword ptr [0x89e344], ecx
  W32((uint32_t)(0x89e344u),ecx);
  // 0x46d4bc: mov ecx, dword ptr [0x7129184]
  ecx=(uint32_t)(R32((uint32_t)(0x7129184u)));
  // 0x46d4c2: mov dword ptr [0x89e348], ecx
  W32((uint32_t)(0x89e348u),ecx);
  // 0x46d4c8: mov ecx, dword ptr [0x7129188]
  ecx=(uint32_t)(R32((uint32_t)(0x7129188u)));
  // 0x46d4ce: mov dword ptr [0x89e34c], ecx
  W32((uint32_t)(0x89e34cu),ecx);
  // 0x46d4d4: mov ecx, dword ptr [0x7129190]
  ecx=(uint32_t)(R32((uint32_t)(0x7129190u)));
  // 0x46d4da: mov esi, dword ptr [0x712917c]
  esi=(uint32_t)(R32((uint32_t)(0x712917cu)));
  // 0x46d4e0: cmp esi, 0x2710
  { uint32_t a=esi, b=0x2710u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d4e6: mov dword ptr [0x89e350], ecx
  W32((uint32_t)(0x89e350u),ecx);
  // 0x46d4ec: mov ecx, dword ptr [0x7129194]
  ecx=(uint32_t)(R32((uint32_t)(0x7129194u)));
  // 0x46d4f2: mov edx, dword ptr [0x7129178]
  edx=(uint32_t)(R32((uint32_t)(0x7129178u)));
  // 0x46d4f8: mov dword ptr [0x89e354], ecx
  W32((uint32_t)(0x89e354u),ecx);
  // 0x46d4fe: mov ecx, dword ptr [0x712918c]
  ecx=(uint32_t)(R32((uint32_t)(0x712918cu)));
  // 0x46d504: mov dword ptr [0x89e358], ecx
  W32((uint32_t)(0x89e358u),ecx);
  // 0x46d50a: mov ecx, dword ptr [0x712913c]
  ecx=(uint32_t)(R32((uint32_t)(0x712913cu)));
  // 0x46d510: mov dword ptr [0x89e35c], ecx
  W32((uint32_t)(0x89e35cu),ecx);
  // 0x46d516: mov ecx, dword ptr [0x7129198]
  ecx=(uint32_t)(R32((uint32_t)(0x7129198u)));
  // 0x46d51c: mov dword ptr [0x89e360], ecx
  W32((uint32_t)(0x89e360u),ecx);
  // 0x46d522: mov ecx, dword ptr [0x71291ac]
  ecx=(uint32_t)(R32((uint32_t)(0x71291acu)));
  // 0x46d528: mov dword ptr [0x89e364], ecx
  W32((uint32_t)(0x89e364u),ecx);
  // 0x46d52e: mov ecx, dword ptr [0x712919c]
  ecx=(uint32_t)(R32((uint32_t)(0x712919cu)));
  // 0x46d534: mov dword ptr [0x89e368], ecx
  W32((uint32_t)(0x89e368u),ecx);
  // 0x46d53a: mov ecx, dword ptr [0x71291a0]
  ecx=(uint32_t)(R32((uint32_t)(0x71291a0u)));
  // 0x46d540: mov dword ptr [0x89e36c], ecx
  W32((uint32_t)(0x89e36cu),ecx);
  // 0x46d546: mov ecx, dword ptr [0x71291a4]
  ecx=(uint32_t)(R32((uint32_t)(0x71291a4u)));
  // 0x46d54c: mov dword ptr [0x89e370], ecx
  W32((uint32_t)(0x89e370u),ecx);
  // 0x46d552: mov ecx, dword ptr [0x71291a8]
  ecx=(uint32_t)(R32((uint32_t)(0x71291a8u)));
  // 0x46d558: mov dword ptr [0x89e33c], edx
  W32((uint32_t)(0x89e33cu),edx);
  // 0x46d55e: mov dword ptr [0x89e340], esi
  W32((uint32_t)(0x89e340u),esi);
  // 0x46d564: mov dword ptr [0x89e374], ecx
  W32((uint32_t)(0x89e374u),ecx);
  // 0x46d56a: jge 0x46d5a2
  if (((int32_t)fa>=(int32_t)fb)) goto L_0046d5a2;
  // 0x46d56c: call 0x46b730
  esp-=4; W32(esp,0x46d571u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46d571: mov edx, dword ptr [0x7129178]
  edx=(uint32_t)(R32((uint32_t)(0x7129178u)));
  // 0x46d577: mov dword ptr [0x89e340], eax
  W32((uint32_t)(0x89e340u),eax);
  // 0x46d57c: cmp eax, 0x2710
  { uint32_t a=eax, b=0x2710u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d581: mov eax, dword ptr [0x7129140]
  eax=(uint32_t)(R32((uint32_t)(0x7129140u)));
  // 0x46d586: jge 0x46d5a2
  if (((int32_t)fa>=(int32_t)fb)) goto L_0046d5a2;
  // 0x46d588: mov dword ptr [0x89e33c], ebp
  W32((uint32_t)(0x89e33cu),ebp);
  // 0x46d58e: mov dword ptr [0x89e340], 0xffffffff
  W32((uint32_t)(0x89e340u),0xffffffffu);
  // 0x46d598: mov dword ptr [0x712913c], 0
  W32((uint32_t)(0x712913cu),0x0u);
L_0046d5a2:;
  // 0x46d5a2: mov ecx, dword ptr [0x71291b4]
  ecx=(uint32_t)(R32((uint32_t)(0x71291b4u)));
  // 0x46d5a8: mov edi, dword ptr [0x71291b0]
  edi=(uint32_t)(R32((uint32_t)(0x71291b0u)));
  // 0x46d5ae: mov dword ptr [0x89e37c], ecx
  W32((uint32_t)(0x89e37cu),ecx);
  // 0x46d5b4: mov ecx, dword ptr [0x71291b8]
  ecx=(uint32_t)(R32((uint32_t)(0x71291b8u)));
  // 0x46d5ba: mov dword ptr [0x89e380], ecx
  W32((uint32_t)(0x89e380u),ecx);
  // 0x46d5c0: mov ecx, dword ptr [0x71291bc]
  ecx=(uint32_t)(R32((uint32_t)(0x71291bcu)));
  // 0x46d5c6: mov dword ptr [0x89e384], ecx
  W32((uint32_t)(0x89e384u),ecx);
  // 0x46d5cc: mov ecx, dword ptr [0x71291c0]
  ecx=(uint32_t)(R32((uint32_t)(0x71291c0u)));
  // 0x46d5d2: mov dword ptr [0x89e388], ecx
  W32((uint32_t)(0x89e388u),ecx);
  // 0x46d5d8: mov ecx, dword ptr [0x71290cc]
  ecx=(uint32_t)(R32((uint32_t)(0x71290ccu)));
  // 0x46d5de: mov dword ptr [0x89e398], ecx
  W32((uint32_t)(0x89e398u),ecx);
  // 0x46d5e4: mov ecx, dword ptr [0x71291d0]
  ecx=(uint32_t)(R32((uint32_t)(0x71291d0u)));
  // 0x46d5ea: mov dword ptr [0x89e39c], ecx
  W32((uint32_t)(0x89e39cu),ecx);
  // 0x46d5f0: mov ecx, dword ptr [0x71291c8]
  ecx=(uint32_t)(R32((uint32_t)(0x71291c8u)));
  // 0x46d5f6: mov dword ptr [0x89e394], ecx
  W32((uint32_t)(0x89e394u),ecx);
  // 0x46d5fc: mov dword ptr [0x89e2f8], ebp
  W32((uint32_t)(0x89e2f8u),ebp);
  // 0x46d602: lea ecx, [ebx + 5]
  ecx=(uint32_t)((uint32_t)(ebx+0x5u));
  // 0x46d605: mov ebp, 5
  ebp=(uint32_t)(0x5u);
  // 0x46d60a: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d60c: mov dword ptr [0x89e378], edi
  W32((uint32_t)(0x89e378u),edi);
  // 0x46d612: ja 0x46d780
  if ((fa>fb)) goto L_0046d780;
  // 0x46d618: jmp dword ptr [ecx*4 + 0x46d8f8]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x46d8f8u)); switch (t) { case 0x46d61fu: goto L_0046d61f; case 0x46d633u: goto L_0046d633; case 0x46d692u: goto L_0046d692; case 0x46d816u: goto L_0046d816; case 0x46d826u: goto L_0046d826; case 0x46d84eu: goto L_0046d84e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0046d61f:;
  // 0x46d61f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46d620: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46d621: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46d622: mov dword ptr [0x7128f04], 0
  W32((uint32_t)(0x7128f04u),0x0u);
  // 0x46d62c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46d631: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46d632: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046d633:;
  // 0x46d633: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46d635: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x46d63a: mov ebx, 4
  ebx=(uint32_t)(0x4u);
  // 0x46d63f: jle 0x46d65f
  if (((fr==0||((fr>>31)&1u)))) goto L_0046d65f;
  // 0x46d641: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d643: jle 0x46d649
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046d649;
  // 0x46d645: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d647: jne 0x46d65f
  if ((fa!=fb)) goto L_0046d65f;
L_0046d649:;
  // 0x46d649: mov dword ptr [0x7129140], ebx
  W32((uint32_t)(0x7129140u),ebx);
  // 0x46d64f: mov dword ptr [0x7129148], 0xffffffff
  W32((uint32_t)(0x7129148u),0xffffffffu);
  // 0x46d659: mov dword ptr [0x7129154], esi
  W32((uint32_t)(0x7129154u),esi);
L_0046d65f:;
  // 0x46d65f: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46d661: jle 0x46d681
  if (((fr==0||((fr>>31)&1u)))) goto L_0046d681;
  // 0x46d663: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d665: jle 0x46d66b
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046d66b;
  // 0x46d667: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d669: jne 0x46d681
  if ((fa!=fb)) goto L_0046d681;
L_0046d66b:;
  // 0x46d66b: mov dword ptr [0x7129178], ebx
  W32((uint32_t)(0x7129178u),ebx);
  // 0x46d671: mov dword ptr [0x7129180], 0xffffffff
  W32((uint32_t)(0x7129180u),0xffffffffu);
  // 0x46d67b: mov dword ptr [0x712918c], esi
  W32((uint32_t)(0x712918cu),esi);
L_0046d681:;
  // 0x46d681: mov dword ptr [0x7128f04], 1
  W32((uint32_t)(0x7128f04u),0x1u);
L_0046d68b:;
  // 0x46d68b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46d68c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46d68d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46d68e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46d690: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46d691: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046d692:;
  // 0x46d692: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46d694: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x46d699: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46d69b: mov ebx, 4
  ebx=(uint32_t)(0x4u);
  // 0x46d6a0: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x46d6a5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x46d6a7: jne 0x46d6fd
  if ((fr!=0)) goto L_0046d6fd;
  // 0x46d6a9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x46d6ab: push 0x4e99
  { uint32_t v=0x4e99u; esp-=4; W32(esp,v); }
  // 0x46d6b0: mov dword ptr [0x7129130], esi
  W32((uint32_t)(0x7129130u),esi);
  // 0x46d6b6: mov dword ptr [0x7129134], esi
  W32((uint32_t)(0x7129134u),esi);
  // 0x46d6bc: mov dword ptr [0x7129138], esi
  W32((uint32_t)(0x7129138u),esi);
  // 0x46d6c2: mov dword ptr [0x712913c], 0x3f800000
  W32((uint32_t)(0x712913cu),0x3f800000u);
  // 0x46d6cc: call 0x46c650
  esp-=4; W32(esp,0x46d6d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046c650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46d6d1: mov eax, dword ptr [0x7129140]
  eax=(uint32_t)(R32((uint32_t)(0x7129140u)));
  // 0x46d6d6: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46d6d9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46d6db: jle 0x46d74f
  if (((fr==0||((fr>>31)&1u)))) goto L_0046d74f;
  // 0x46d6dd: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d6df: jle 0x46d6e5
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046d6e5;
  // 0x46d6e1: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d6e3: jne 0x46d74f
  if ((fa!=fb)) goto L_0046d74f;
L_0046d6e5:;
  // 0x46d6e5: mov dword ptr [0x7129140], ebx
  W32((uint32_t)(0x7129140u),ebx);
  // 0x46d6eb: mov dword ptr [0x7129148], 0xffffffff
  W32((uint32_t)(0x7129148u),0xffffffffu);
  // 0x46d6f5: mov dword ptr [0x7129154], esi
  W32((uint32_t)(0x7129154u),esi);
  // 0x46d6fb: jmp 0x46d74f
  goto L_0046d74f;
L_0046d6fd:;
  // 0x46d6fd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46d6ff: push 0x4e99
  { uint32_t v=0x4e99u; esp-=4; W32(esp,v); }
  // 0x46d704: mov dword ptr [0x7129120], esi
  W32((uint32_t)(0x7129120u),esi);
  // 0x46d70a: mov dword ptr [0x7129124], esi
  W32((uint32_t)(0x7129124u),esi);
  // 0x46d710: mov dword ptr [0x7129128], esi
  W32((uint32_t)(0x7129128u),esi);
  // 0x46d716: mov dword ptr [0x712912c], 0x3f800000
  W32((uint32_t)(0x712912cu),0x3f800000u);
  // 0x46d720: call 0x46c650
  esp-=4; W32(esp,0x46d725u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046c650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46d725: mov eax, dword ptr [0x7129178]
  eax=(uint32_t)(R32((uint32_t)(0x7129178u)));
  // 0x46d72a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46d72d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46d72f: jle 0x46d74f
  if (((fr==0||((fr>>31)&1u)))) goto L_0046d74f;
  // 0x46d731: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d733: jle 0x46d739
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046d739;
  // 0x46d735: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d737: jne 0x46d74f
  if ((fa!=fb)) goto L_0046d74f;
L_0046d739:;
  // 0x46d739: mov dword ptr [0x7129178], ebx
  W32((uint32_t)(0x7129178u),ebx);
  // 0x46d73f: mov dword ptr [0x7129180], 0xffffffff
  W32((uint32_t)(0x7129180u),0xffffffffu);
  // 0x46d749: mov dword ptr [0x712918c], esi
  W32((uint32_t)(0x712918cu),esi);
L_0046d74f:;
  // 0x46d74f: call 0x60c590
  esp-=4; W32(esp,0x46d754u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46d754: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d756: jne 0x46d681
  if ((fa!=fb)) goto L_0046d681;
  // 0x46d75c: call 0x464950
  esp-=4; W32(esp,0x46d761u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46d761: cmp eax, 0x1d
  { uint32_t a=eax, b=0x1du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d764: jne 0x46d681
  if ((fa!=fb)) goto L_0046d681;
  // 0x46d76a: call 0x4ab3d0
  esp-=4; W32(esp,0x46d76fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ab3d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46d76f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46d770: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46d771: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46d772: mov dword ptr [0x7128f04], 1
  W32((uint32_t)(0x7128f04u),0x1u);
  // 0x46d77c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46d77e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46d77f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046d780:;
  // 0x46d780: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46d782: mov esi, 2
  esi=(uint32_t)(0x2u);
  // 0x46d787: mov ebx, 4
  ebx=(uint32_t)(0x4u);
  // 0x46d78c: jle 0x46d7ac
  if (((fr==0||((fr>>31)&1u)))) goto L_0046d7ac;
  // 0x46d78e: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d790: jle 0x46d796
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046d796;
  // 0x46d792: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d794: jne 0x46d7ac
  if ((fa!=fb)) goto L_0046d7ac;
L_0046d796:;
  // 0x46d796: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46d799: mov dword ptr [0x7129140], ebx
  W32((uint32_t)(0x7129140u),ebx);
  // 0x46d79f: mov dword ptr [0x7129148], eax
  W32((uint32_t)(0x7129148u),eax);
  // 0x46d7a4: mov dword ptr [0x7129154], ebp
  W32((uint32_t)(0x7129154u),ebp);
  // 0x46d7aa: jmp 0x46d7af
  goto L_0046d7af;
L_0046d7ac:;
  // 0x46d7ac: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0046d7af:;
  // 0x46d7af: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46d7b1: jle 0x46d7cc
  if (((fr==0||((fr>>31)&1u)))) goto L_0046d7cc;
  // 0x46d7b3: cmp edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d7b5: jle 0x46d7bb
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046d7bb;
  // 0x46d7b7: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d7b9: jne 0x46d7cc
  if ((fa!=fb)) goto L_0046d7cc;
L_0046d7bb:;
  // 0x46d7bb: mov dword ptr [0x7129178], ebx
  W32((uint32_t)(0x7129178u),ebx);
  // 0x46d7c1: mov dword ptr [0x7129180], eax
  W32((uint32_t)(0x7129180u),eax);
  // 0x46d7c6: mov dword ptr [0x712918c], ebp
  W32((uint32_t)(0x712918cu),ebp);
L_0046d7cc:;
  // 0x46d7cc: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46d7ce: jle 0x46d7e9
  if (((fr==0||((fr>>31)&1u)))) goto L_0046d7e9;
  // 0x46d7d0: cmp edi, esi
  { uint32_t a=edi, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d7d2: jle 0x46d7d8
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046d7d8;
  // 0x46d7d4: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d7d6: jne 0x46d7e9
  if ((fa!=fb)) goto L_0046d7e9;
L_0046d7d8:;
  // 0x46d7d8: mov dword ptr [0x71291b0], ebx
  W32((uint32_t)(0x71291b0u),ebx);
  // 0x46d7de: mov dword ptr [0x71291b8], eax
  W32((uint32_t)(0x71291b8u),eax);
  // 0x46d7e3: mov dword ptr [0x71291c8], ebp
  W32((uint32_t)(0x71291c8u),ebp);
L_0046d7e9:;
  // 0x46d7e9: call 0x46b330
  esp-=4; W32(esp,0x46d7eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46d7ee: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46d7ef: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46d7f0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46d7f1: mov dword ptr [0x7128f04], 1
  W32((uint32_t)(0x7128f04u),0x1u);
  // 0x46d7fb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46d7fd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46d7fe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046d7ff:;
  // 0x46d7ff: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x46d803: add eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46d806: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d809: ja 0x46d8b4
  if ((fa>fb)) goto L_0046d8b4;
  // 0x46d80f: jmp dword ptr [eax*4 + 0x46d910]
  { uint32_t t=R32((uint32_t)(eax*4u+0x46d910u)); switch (t) { case 0x46d816u: goto L_0046d816; case 0x46d826u: goto L_0046d826; case 0x46d84eu: goto L_0046d84e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0046d816:;
  // 0x46d816: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46d817: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46d818: mov dword ptr [0x7128f04], ebp
  W32((uint32_t)(0x7128f04u),ebp);
  // 0x46d81e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46d81f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46d824: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46d825: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046d826:;
  // 0x46d826: cmp dword ptr [0x7129140], ebp
  { uint32_t a=R32((uint32_t)(0x7129140u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d82c: jne 0x46d68b
  if ((fa!=fb)) goto L_0046d68b;
  // 0x46d832: cmp dword ptr [0x7129178], ebp
  { uint32_t a=R32((uint32_t)(0x7129178u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d838: jne 0x46d68b
  if ((fa!=fb)) goto L_0046d68b;
  // 0x46d83e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46d83f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46d840: mov dword ptr [0x7128f04], ebp
  W32((uint32_t)(0x7128f04u),ebp);
  // 0x46d846: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46d847: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46d84c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46d84d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046d84e:;
  // 0x46d84e: mov eax, dword ptr [0x89e2f8]
  eax=(uint32_t)(R32((uint32_t)(0x89e2f8u)));
  // 0x46d853: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46d855: je 0x46d897
  if ((fa==fb)) goto L_0046d897;
  // 0x46d857: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46d858: je 0x46d876
  if (zf) goto L_0046d876;
  // 0x46d85a: cmp dword ptr [0x7128ee8], ebp
  { uint32_t a=R32((uint32_t)(0x7128ee8u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d860: jne 0x46d68b
  if ((fa!=fb)) goto L_0046d68b;
  // 0x46d866: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46d867: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46d868: mov dword ptr [0x7128f04], ebp
  W32((uint32_t)(0x7128f04u),ebp);
  // 0x46d86e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46d86f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46d874: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46d875: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046d876:;
  // 0x46d876: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x46d878: push 0xc351
  { uint32_t v=0xc351u; esp-=4; W32(esp,v); }
  // 0x46d87d: call 0x46d300
  esp-=4; W32(esp,0x46d882u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046d300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46d882: mov eax, dword ptr [0x89e2f8]
  eax=(uint32_t)(R32((uint32_t)(0x89e2f8u)));
  // 0x46d887: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46d88a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46d88b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46d88c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46d88d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46d88e: mov dword ptr [0x89e2f8], eax
  W32((uint32_t)(0x89e2f8u),eax);
  // 0x46d893: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46d895: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46d896: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046d897:;
  // 0x46d897: cmp dword ptr [0x7128ee8], ebp
  { uint32_t a=R32((uint32_t)(0x7128ee8u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d89d: jne 0x46d68b
  if ((fa!=fb)) goto L_0046d68b;
  // 0x46d8a3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46d8a4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46d8a5: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46d8a6: mov dword ptr [0x89e2f8], 1
  W32((uint32_t)(0x89e2f8u),0x1u);
  // 0x46d8b0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46d8b2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46d8b3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046d8b4:;
  // 0x46d8b4: cmp dword ptr [0x7129140], ebp
  { uint32_t a=R32((uint32_t)(0x7129140u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d8ba: jne 0x46d68b
  if ((fa!=fb)) goto L_0046d68b;
  // 0x46d8c0: cmp dword ptr [0x7129178], ebp
  { uint32_t a=R32((uint32_t)(0x7129178u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d8c6: jne 0x46d68b
  if ((fa!=fb)) goto L_0046d68b;
  // 0x46d8cc: cmp dword ptr [0x71291b0], ebp
  { uint32_t a=R32((uint32_t)(0x71291b0u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d8d2: jne 0x46d68b
  if ((fa!=fb)) goto L_0046d68b;
  // 0x46d8d8: mov edx, dword ptr [0x89e3b4]
  edx=(uint32_t)(R32((uint32_t)(0x89e3b4u)));
  // 0x46d8de: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46d8df: mov dword ptr [0x7128f04], ebp
  W32((uint32_t)(0x7128f04u),ebp);
  // 0x46d8e5: call 0x46ca90
  esp-=4; W32(esp,0x46d8eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046ca90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46d8ea: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46d8ed: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46d8ee: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46d8ef: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46d8f0: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46d8f5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46d8f6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046d930(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46d930: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46d931: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x46d935: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46d936: push 0x69025c
  { uint32_t v=0x69025cu; esp-=4; W32(esp,v); }
  // 0x46d93b: call 0x41b6a0
  esp-=4; W32(esp,0x46d940u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46d940: lea eax, [esi + 5]
  eax=(uint32_t)((uint32_t)(esi+0x5u));
  // 0x46d943: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46d946: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d949: ja 0x46d985
  if ((fa>fb)) goto L_0046d985;
  // 0x46d94b: jmp dword ptr [eax*4 + 0x46db48]
  { uint32_t t=R32((uint32_t)(eax*4u+0x46db48u)); switch (t) { case 0x46d952u: goto L_0046d952; case 0x46d983u: goto L_0046d983; case 0x46d98fu: goto L_0046d98f; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0046d952:;
  // 0x46d952: mov eax, dword ptr [0x71291b0]
  eax=(uint32_t)(R32((uint32_t)(0x71291b0u)));
  // 0x46d957: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46d959: jle 0x46d983
  if (((fr==0||((fr>>31)&1u)))) goto L_0046d983;
  // 0x46d95b: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d95e: jle 0x46d965
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046d965;
  // 0x46d960: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d963: jne 0x46d983
  if ((fa!=fb)) goto L_0046d983;
L_0046d965:;
  // 0x46d965: mov dword ptr [0x71291b0], 4
  W32((uint32_t)(0x71291b0u),0x4u);
  // 0x46d96f: mov dword ptr [0x71291b8], 0xffffffff
  W32((uint32_t)(0x71291b8u),0xffffffffu);
  // 0x46d979: mov dword ptr [0x71291c8], 2
  W32((uint32_t)(0x71291c8u),0x2u);
L_0046d983:;
  // 0x46d983: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46d984: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046d985:;
  // 0x46d985: push 0x7f
  { uint32_t v=0x7fu; esp-=4; W32(esp,v); }
  // 0x46d987: call 0x4a85b0
  esp-=4; W32(esp,0x46d98cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a85b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46d98c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0046d98f:;
  // 0x46d98f: mov eax, dword ptr [0x89e308]
  eax=(uint32_t)(R32((uint32_t)(0x89e308u)));
  // 0x46d994: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d997: je 0x46d9b7
  if ((fa==fb)) goto L_0046d9b7;
  // 0x46d999: cmp eax, 0x4e99
  { uint32_t a=eax, b=0x4e99u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d99e: je 0x46d9b7
  if ((fa==fb)) goto L_0046d9b7;
  // 0x46d9a0: mov ecx, dword ptr [0x89e324]
  ecx=(uint32_t)(R32((uint32_t)(0x89e324u)));
  // 0x46d9a6: mov edx, dword ptr [0x89e318]
  edx=(uint32_t)(R32((uint32_t)(0x89e318u)));
  // 0x46d9ac: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46d9ad: mov ecx, dword ptr [0x89e310]
  ecx=(uint32_t)(R32((uint32_t)(0x89e310u)));
  // 0x46d9b3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46d9b4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46d9b5: jmp 0x46d9e7
  goto L_0046d9e7;
L_0046d9b7:;
  // 0x46d9b7: mov eax, dword ptr [0x89e300]
  eax=(uint32_t)(R32((uint32_t)(0x89e300u)));
  // 0x46d9bc: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d9bf: je 0x46d9c6
  if ((fa==fb)) goto L_0046d9c6;
  // 0x46d9c1: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d9c4: jne 0x46d9f2
  if ((fa!=fb)) goto L_0046d9f2;
L_0046d9c6:;
  // 0x46d9c6: mov eax, dword ptr [0x89e304]
  eax=(uint32_t)(R32((uint32_t)(0x89e304u)));
  // 0x46d9cb: cmp eax, 0x4e99
  { uint32_t a=eax, b=0x4e99u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46d9d0: je 0x46d9f2
  if ((fa==fb)) goto L_0046d9f2;
  // 0x46d9d2: mov edx, dword ptr [0x89e320]
  edx=(uint32_t)(R32((uint32_t)(0x89e320u)));
  // 0x46d9d8: mov ecx, dword ptr [0x89e314]
  ecx=(uint32_t)(R32((uint32_t)(0x89e314u)));
  // 0x46d9de: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46d9df: mov edx, dword ptr [0x89e30c]
  edx=(uint32_t)(R32((uint32_t)(0x89e30cu)));
  // 0x46d9e5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46d9e6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_0046d9e7:;
  // 0x46d9e7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46d9e9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46d9ea: call 0x46c910
  esp-=4; W32(esp,0x46d9efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046c910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46d9ef: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0046d9f2:;
  // 0x46d9f2: mov eax, dword ptr [0x89e328]
  eax=(uint32_t)(R32((uint32_t)(0x89e328u)));
  // 0x46d9f7: mov ecx, dword ptr [0x89e32c]
  ecx=(uint32_t)(R32((uint32_t)(0x89e32cu)));
  // 0x46d9fd: mov edx, dword ptr [0x89e330]
  edx=(uint32_t)(R32((uint32_t)(0x89e330u)));
  // 0x46da03: mov dword ptr [0x7129174], eax
  W32((uint32_t)(0x7129174u),eax);
  // 0x46da08: mov eax, dword ptr [0x89e334]
  eax=(uint32_t)(R32((uint32_t)(0x89e334u)));
  // 0x46da0d: mov dword ptr [0x712916c], eax
  W32((uint32_t)(0x712916cu),eax);
  // 0x46da12: mov eax, dword ptr [0x89e344]
  eax=(uint32_t)(R32((uint32_t)(0x89e344u)));
  // 0x46da17: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46da1a: mov dword ptr [0x7129164], ecx
  W32((uint32_t)(0x7129164u),ecx);
  // 0x46da20: mov ecx, dword ptr [0x89e338]
  ecx=(uint32_t)(R32((uint32_t)(0x89e338u)));
  // 0x46da26: mov dword ptr [0x7129168], edx
  W32((uint32_t)(0x7129168u),edx);
  // 0x46da2c: mov dword ptr [0x7129170], ecx
  W32((uint32_t)(0x7129170u),ecx);
  // 0x46da32: je 0x46da52
  if ((fa==fb)) goto L_0046da52;
  // 0x46da34: cmp eax, 0x4e99
  { uint32_t a=eax, b=0x4e99u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46da39: je 0x46da52
  if ((fa==fb)) goto L_0046da52;
  // 0x46da3b: mov edx, dword ptr [0x89e360]
  edx=(uint32_t)(R32((uint32_t)(0x89e360u)));
  // 0x46da41: mov ecx, dword ptr [0x89e354]
  ecx=(uint32_t)(R32((uint32_t)(0x89e354u)));
  // 0x46da47: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46da48: mov edx, dword ptr [0x89e34c]
  edx=(uint32_t)(R32((uint32_t)(0x89e34cu)));
  // 0x46da4e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46da4f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46da50: jmp 0x46da82
  goto L_0046da82;
L_0046da52:;
  // 0x46da52: mov eax, dword ptr [0x89e33c]
  eax=(uint32_t)(R32((uint32_t)(0x89e33cu)));
  // 0x46da57: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46da5a: je 0x46da61
  if ((fa==fb)) goto L_0046da61;
  // 0x46da5c: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46da5f: jne 0x46da8d
  if ((fa!=fb)) goto L_0046da8d;
L_0046da61:;
  // 0x46da61: mov eax, dword ptr [0x89e340]
  eax=(uint32_t)(R32((uint32_t)(0x89e340u)));
  // 0x46da66: cmp eax, 0x4e99
  { uint32_t a=eax, b=0x4e99u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46da6b: je 0x46da8d
  if ((fa==fb)) goto L_0046da8d;
  // 0x46da6d: mov ecx, dword ptr [0x89e35c]
  ecx=(uint32_t)(R32((uint32_t)(0x89e35cu)));
  // 0x46da73: mov edx, dword ptr [0x89e350]
  edx=(uint32_t)(R32((uint32_t)(0x89e350u)));
  // 0x46da79: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46da7a: mov ecx, dword ptr [0x89e348]
  ecx=(uint32_t)(R32((uint32_t)(0x89e348u)));
  // 0x46da80: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46da81: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
L_0046da82:;
  // 0x46da82: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x46da84: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46da85: call 0x46c910
  esp-=4; W32(esp,0x46da8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046c910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46da8a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0046da8d:;
  // 0x46da8d: mov edx, dword ptr [0x89e364]
  edx=(uint32_t)(R32((uint32_t)(0x89e364u)));
  // 0x46da93: mov eax, dword ptr [0x89e368]
  eax=(uint32_t)(R32((uint32_t)(0x89e368u)));
  // 0x46da98: mov ecx, dword ptr [0x89e36c]
  ecx=(uint32_t)(R32((uint32_t)(0x89e36cu)));
  // 0x46da9e: mov dword ptr [0x71291ac], edx
  W32((uint32_t)(0x71291acu),edx);
  // 0x46daa4: mov edx, dword ptr [0x89e370]
  edx=(uint32_t)(R32((uint32_t)(0x89e370u)));
  // 0x46daaa: mov dword ptr [0x712919c], eax
  W32((uint32_t)(0x712919cu),eax);
  // 0x46daaf: mov eax, dword ptr [0x89e374]
  eax=(uint32_t)(R32((uint32_t)(0x89e374u)));
  // 0x46dab4: mov dword ptr [0x71291a0], ecx
  W32((uint32_t)(0x71291a0u),ecx);
  // 0x46daba: mov dword ptr [0x71291a4], edx
  W32((uint32_t)(0x71291a4u),edx);
  // 0x46dac0: mov dword ptr [0x71291a8], eax
  W32((uint32_t)(0x71291a8u),eax);
  // 0x46dac5: call 0x4a8b80
  esp-=4; W32(esp,0x46dacau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46daca: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46dacd: je 0x46db0c
  if ((fa==fb)) goto L_0046db0c;
  // 0x46dacf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46dad1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46dad3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x46dad5: call 0x4a8b80
  esp-=4; W32(esp,0x46dadau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a8b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46dada: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46dadb: call 0x46d200
  esp-=4; W32(esp,0x46dae0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046d200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46dae0: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46dae3: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46dae5: jne 0x46d983
  if ((fr!=0)) goto L_0046d983;
L_0046daeb:;
  // 0x46daeb: call 0x60c590
  esp-=4; W32(esp,0x46daf0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46daf0: cmp al, 4
  { uint32_t a=(eax&0xffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46daf2: jne 0x46d983
  if ((fa!=fb)) goto L_0046d983;
  // 0x46daf8: call 0x464950
  esp-=4; W32(esp,0x46dafdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46dafd: cmp eax, 0x1d
  { uint32_t a=eax, b=0x1du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46db00: jne 0x46d983
  if ((fa!=fb)) goto L_0046d983;
  // 0x46db06: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46db07: jmp 0x4ab330
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ab330(c); return;
L_0046db0c:;
  // 0x46db0c: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46db0e: jne 0x46d983
  if ((fr!=0)) goto L_0046d983;
  // 0x46db14: mov eax, dword ptr [0x71291b0]
  eax=(uint32_t)(R32((uint32_t)(0x71291b0u)));
  // 0x46db19: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46db1b: jle 0x46daeb
  if (((fr==0||((fr>>31)&1u)))) goto L_0046daeb;
  // 0x46db1d: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46db20: jle 0x46db27
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046db27;
  // 0x46db22: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46db25: jne 0x46daeb
  if ((fa!=fb)) goto L_0046daeb;
L_0046db27:;
  // 0x46db27: mov dword ptr [0x71291b0], 4
  W32((uint32_t)(0x71291b0u),0x4u);
  // 0x46db31: mov dword ptr [0x71291b8], 0xffffffff
  W32((uint32_t)(0x71291b8u),0xffffffffu);
  // 0x46db3b: mov dword ptr [0x71291c8], 2
  W32((uint32_t)(0x71291c8u),0x2u);
  // 0x46db45: jmp 0x46daeb
  goto L_0046daeb;
}

void F_0046db60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46db60: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46db61: mov ebx, dword ptr [esp + 0x14]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x46db65: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46db66: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x46db6a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46db6b: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x46db6f: cmp esi, 3
  { uint32_t a=esi, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46db72: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46db73: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x46db77: jne 0x46dbb3
  if ((fa!=fb)) goto L_0046dbb3;
  // 0x46db79: cmp edi, 0x7530
  { uint32_t a=edi, b=0x7530u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46db7f: jge 0x46dbb3
  if (((int32_t)fa>=(int32_t)fb)) goto L_0046dbb3;
  // 0x46db81: mov eax, dword ptr [0x7129140]
  eax=(uint32_t)(R32((uint32_t)(0x7129140u)));
  // 0x46db86: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46db88: jne 0x46db8e
  if ((fr!=0)) goto L_0046db8e;
  // 0x46db8a: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x46db8c: jmp 0x46dbbc
  goto L_0046dbbc;
L_0046db8e:;
  // 0x46db8e: mov eax, dword ptr [0x7129178]
  eax=(uint32_t)(R32((uint32_t)(0x7129178u)));
  // 0x46db93: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46db95: jne 0x46db9e
  if ((fr!=0)) goto L_0046db9e;
  // 0x46db97: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x46db9c: jmp 0x46dbbc
  goto L_0046dbbc;
L_0046db9e:;
  // 0x46db9e: mov ecx, dword ptr [0x712917c]
  ecx=(uint32_t)(R32((uint32_t)(0x712917cu)));
  // 0x46dba4: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46dba6: cmp ecx, 0x4e20
  { uint32_t a=ecx, b=0x4e20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46dbac: setge al
  eax=(eax&0xffffff00u)|((uint32_t)((((int32_t)fa>=(int32_t)fb)?1u:0u))&0xffu);
  // 0x46dbaf: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x46dbb1: jmp 0x46dbbc
  goto L_0046dbbc;
L_0046dbb3:;
  // 0x46dbb3: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46dbb5: je 0x46dbbc
  if ((fr==0)) goto L_0046dbbc;
  // 0x46dbb7: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46dbba: jne 0x46dbca
  if ((fa!=fb)) goto L_0046dbca;
L_0046dbbc:;
  // 0x46dbbc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46dbbd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46dbbf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46dbc0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46dbc1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46dbc2: call 0x46c910
  esp-=4; W32(esp,0x46dbc7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046c910(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46dbc7: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0046dbca:;
  // 0x46dbca: cmp esi, -1
  { uint32_t a=esi, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46dbcd: jne 0x46dbf9
  if ((fa!=fb)) goto L_0046dbf9;
  // 0x46dbcf: cmp edi, 0xc351
  { uint32_t a=edi, b=0xc351u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46dbd5: jne 0x46dbec
  if ((fa!=fb)) goto L_0046dbec;
  // 0x46dbd7: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x46dbdc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x46dbde: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46dbdf: call 0x46c4b0
  esp-=4; W32(esp,0x46dbe4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046c4b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46dbe4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46dbe7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46dbe8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46dbe9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46dbea: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46dbeb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046dbec:;
  // 0x46dbec: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46dbed: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46dbee: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x46dbf0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46dbf1: call 0x46d200
  esp-=4; W32(esp,0x46dbf6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046d200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46dbf6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0046dbf9:;
  // 0x46dbf9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46dbfa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46dbfb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46dbfc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46dbfd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046dc00(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46dc00: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x46dc04: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x46dc0a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46dc0c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46dc0f: jp 0x46dc1b
  if (pf) goto L_0046dc1b;
  // 0x46dc11: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x46dc19: jmp 0x46dc34
  goto L_0046dc34;
L_0046dc1b:;
  // 0x46dc1b: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x46dc1f: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x46dc25: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46dc27: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46dc2a: jne 0x46dc34
  if ((fr!=0)) goto L_0046dc34;
  // 0x46dc2c: mov dword ptr [esp + 4], 0x3f800000
  W32((uint32_t)(esp+0x4u),0x3f800000u);
L_0046dc34:;
  // 0x46dc34: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46dc38: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46dc39: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46dc3a: mov dword ptr [0x89e3b4], eax
  W32((uint32_t)(0x89e3b4u),eax);
  // 0x46dc3f: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x46dc41: mov esi, 0x71290cc
  esi=(uint32_t)(0x71290ccu);
  // 0x46dc46: jmp 0x46dc50
  goto L_0046dc50;
L_0046dc50:;
  // 0x46dc50: fld dword ptr [0x89e3c0]
  y1=((double)rt_f32(R32((uint32_t)(0x89e3c0u))));
  // 0x46dc56: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1*v; }
  // 0x46dc58: fmul dword ptr [0x89e3b4]
  { double v=(double)rt_f32(R32((uint32_t)(0x89e3b4u))); y1=y1*v; }
  // 0x46dc5e: fmul dword ptr [0x6901a4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6901a4u))); y1=y1*v; }
  // 0x46dc64: call 0x662c40
  esp-=4; W32(esp,0x46dc69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46dc69: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46dc6b: jge 0x46dc71
  if ((!((fr>>31)&1u))) goto L_0046dc71;
  // 0x46dc6d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46dc6f: jmp 0x46dc7b
  goto L_0046dc7b;
L_0046dc71:;
  // 0x46dc71: cmp eax, 0x7f
  { uint32_t a=eax, b=0x7fu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46dc74: jle 0x46dc7b
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046dc7b;
  // 0x46dc76: mov eax, 0x7f
  eax=(uint32_t)(0x7fu);
L_0046dc7b:;
  // 0x46dc7b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46dc7c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46dc7d: call 0x4a84f0
  esp-=4; W32(esp,0x46dc82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a84f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46dc82: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46dc85: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46dc88: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x46dc89: cmp esi, 0x712912c
  { uint32_t a=esi, b=0x712912cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46dc8f: jl 0x46dc50
  if (((int32_t)fa<(int32_t)fb)) goto L_0046dc50;
  // 0x46dc91: mov ecx, dword ptr [0x712912c]
  ecx=(uint32_t)(R32((uint32_t)(0x712912cu)));
  // 0x46dc97: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46dc98: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46dc9a: call 0x46c790
  esp-=4; W32(esp,0x46dc9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046c790(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46dc9f: mov edx, dword ptr [0x712913c]
  edx=(uint32_t)(R32((uint32_t)(0x712913cu)));
  // 0x46dca5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46dca6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x46dca8: call 0x46c790
  esp-=4; W32(esp,0x46dcadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046c790(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46dcad: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x46dcb1: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x46dcb5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46dcb8: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x46dcbe: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46dcbf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46dcc0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x46dcc2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46dcc5: jp 0x46dcd4
  if (pf) goto L_0046dcd4;
  // 0x46dcc7: fstp st(0)
  y1=y1; (void)0;
  // 0x46dcc9: mov dword ptr [0x89e3bc], 0
  W32((uint32_t)(0x89e3bcu),0x0u);
  // 0x46dcd3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046dcd4:;
  // 0x46dcd4: fld dword ptr [esp + 4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x46dcd8: fcomp dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y2, v); (void)0; }
  // 0x46dcde: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x46dce0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46dce3: jne 0x46dcf2
  if ((fr!=0)) goto L_0046dcf2;
  // 0x46dce5: fstp st(0)
  y1=y1; (void)0;
  // 0x46dce7: mov dword ptr [0x89e3bc], 0x3f800000
  W32((uint32_t)(0x89e3bcu),0x3f800000u);
  // 0x46dcf1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046dcf2:;
  // 0x46dcf2: fstp dword ptr [0x89e3bc]
  W32((uint32_t)(0x89e3bcu), rt_u32f((float)y1)); (void)0;
  // 0x46dcf8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046dd00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46dd00: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x46dd04: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x46dd08: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46dd09: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x46dd0d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46dd0e: call 0x46cb10
  esp-=4; W32(esp,0x46dd13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cb10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46dd13: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46dd16: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046dd80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46dd80: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46dd83: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46dd84: lea ecx, [edx + 0x60]
  ecx=(uint32_t)((uint32_t)(edx+0x60u));
  // 0x46dd87: mov esi, dword ptr [ecx]
  esi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x46dd89: mov dword ptr [esp + 0x14], esi
  W32((uint32_t)(esp+0x14u),esi);
  // 0x46dd8d: mov esi, dword ptr [ecx + 4]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x46dd90: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x46dd94: mov esi, dword ptr [ecx + 8]
  esi=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x46dd97: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x46dd9a: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x46dd9d: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x46dda0: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x46dda4: mov ecx, dword ptr [eax + 0x89e3cc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x89e3ccu)));
  // 0x46ddaa: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46ddab: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x46ddaf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46ddb0: je 0x46ddc0
  if (zf) goto L_0046ddc0;
  // 0x46ddb2: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46ddb3: jne 0x46dde4
  if (!zf) goto L_0046dde4;
  // 0x46ddb5: mov eax, dword ptr [eax + 0x89e3c8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x89e3c8u)));
  // 0x46ddbb: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46ddbe: jmp 0x46ddc9
  goto L_0046ddc9;
L_0046ddc0:;
  // 0x46ddc0: mov eax, dword ptr [eax + 0x89e3c8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x89e3c8u)));
  // 0x46ddc6: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0046ddc9:;
  // 0x46ddc9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46ddcb: mov dword ptr [esp], ecx
  W32((uint32_t)(esp),ecx);
  // 0x46ddcf: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x46ddd2: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x46ddd6: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x46ddd9: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x46dddd: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x46dde0: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
L_0046dde4:;
  // 0x46dde4: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x46dde8: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ddea: mov eax, 0x23e
  eax=(uint32_t)(0x23eu);
  // 0x46ddef: je 0x46ddf6
  if ((fr==0)) goto L_0046ddf6;
  // 0x46ddf1: mov eax, 0x63e
  eax=(uint32_t)(0x63eu);
L_0046ddf6:;
  // 0x46ddf6: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x46ddfa: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ddfc: je 0x46de01
  if ((fr==0)) goto L_0046de01;
  // 0x46ddfe: or eax, 1
  { uint32_t r=eax|0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0046de01:;
  // 0x46de01: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46de02: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x46de06: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46de07: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x46de0b: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x46de0f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46de10: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46de11: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46de12: call 0x4b1a10
  esp-=4; W32(esp,0x46de17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46de17: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46de1a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046de70(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46de70: mov eax, dword ptr [0x89e558]
  eax=(uint32_t)(R32((uint32_t)(0x89e558u)));
  // 0x46de75: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46de78: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46de79: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x46de7b: cmp eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46de7e: jne 0x46de87
  if ((fa!=fb)) goto L_0046de87;
  // 0x46de80: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46de82: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46de83: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46de86: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046de87:;
  // 0x46de87: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46de88: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46de89: mov ecx, 0x14
  ecx=(uint32_t)(0x14u);
  // 0x46de8e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46de8f: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46de91: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x46de93: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46de95: jle 0x46df68
  if (((fr==0||((fr>>31)&1u)))) goto L_0046df68;
  // 0x46de9b: mov ebx, dword ptr [esp + 0x3c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x46de9f: mov esi, 0x89e3c8
  esi=(uint32_t)(0x89e3c8u);
L_0046dea4:;
  // 0x46dea4: cmp dword ptr [esi + 4], 1
  { uint32_t a=R32((uint32_t)(esi+0x4u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46dea8: jne 0x46df4f
  if ((fa!=fb)) goto L_0046df4f;
  // 0x46deae: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x46deb0: mov ax, word ptr [ecx + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x80u)))&0xffffu);
  // 0x46deb7: cmp ax, 0x103d
  { uint32_t a=(eax&0xffffu), b=0x103du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46debb: jne 0x46dee1
  if ((fa!=fb)) goto L_0046dee1;
  // 0x46debd: mov al, byte ptr [esi + 0x10]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x10u)))&0xffu);
  // 0x46dec0: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46dec2: jne 0x46decf
  if ((fr!=0)) goto L_0046decf;
  // 0x46dec4: mov al, byte ptr [esi + 0x11]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x11u)))&0xffu);
  // 0x46dec7: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46dec9: je 0x46df4f
  if ((fr==0)) goto L_0046df4f;
L_0046decf:;
  // 0x46decf: lea ecx, [edi + edi*4]
  ecx=(uint32_t)((uint32_t)(edi+edi*4u));
  // 0x46ded2: mov eax, dword ptr [ecx*4 + 0x89e3c8]
  eax=(uint32_t)(R32((uint32_t)(ecx*4u+0x89e3c8u)));
  // 0x46ded9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46deda: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46dedb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46dedc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46dedd: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46dee0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046dee1:;
  // 0x46dee1: and eax, 0xff00
  { uint32_t r=eax&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46dee6: cmp eax, 0x200
  { uint32_t a=eax, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46deeb: jne 0x46df4f
  if ((fa!=fb)) goto L_0046df4f;
  // 0x46deed: test dword ptr [ecx + 0x1a4], 0x20000
  { uint32_t r=R32((uint32_t)(ecx+0x1a4u))&0x20000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46def7: jne 0x46df4f
  if ((fr!=0)) goto L_0046df4f;
  // 0x46def9: mov al, byte ptr [esi + 0x10]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x10u)))&0xffu);
  // 0x46defc: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46defe: jne 0x46df07
  if ((fr!=0)) goto L_0046df07;
  // 0x46df00: mov al, byte ptr [esi + 0x11]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x11u)))&0xffu);
  // 0x46df03: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46df05: je 0x46df4f
  if ((fr==0)) goto L_0046df4f;
L_0046df07:;
  // 0x46df07: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x46df09: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x46df0d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x46df0f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46df10: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x46df12: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x46df14: call 0x46dd80
  esp-=4; W32(esp,0x46df19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046dd80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46df19: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x46df1d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46df20: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46df23: jne 0x46df4f
  if ((fa!=fb)) goto L_0046df4f;
  // 0x46df25: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x46df27: cmp dword ptr [esp + 0x14], ecx
  { uint32_t a=R32((uint32_t)(esp+0x14u)), b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46df2b: jne 0x46df4f
  if ((fa!=fb)) goto L_0046df4f;
  // 0x46df2d: test byte ptr [ecx + 0x1a4], 8
  { uint32_t r=R8((uint32_t)(ecx+0x1a4u))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46df34: je 0x46df72
  if ((fr==0)) goto L_0046df72;
  // 0x46df36: fld dword ptr [ecx + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x180u))));
  // 0x46df3c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x46df42: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46df44: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46df47: jne 0x46df4f
  if ((fr!=0)) goto L_0046df4f;
  // 0x46df49: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46df4b: jne 0x46df4f
  if ((fr!=0)) goto L_0046df4f;
  // 0x46df4d: mov ebp, ecx
  ebp=(uint32_t)(ecx);
L_0046df4f:;
  // 0x46df4f: mov edx, dword ptr [0x89e558]
  edx=(uint32_t)(R32((uint32_t)(0x89e558u)));
  // 0x46df55: mov eax, 0x14
  eax=(uint32_t)(0x14u);
  // 0x46df5a: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x46df5b: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46df5d: add esi, 0x14
  { uint32_t a=esi, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46df60: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46df62: jl 0x46dea4
  if (((int32_t)fa<(int32_t)fb)) goto L_0046dea4;
L_0046df68:;
  // 0x46df68: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46df69: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46df6a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46df6b: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x46df6d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46df6e: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46df71: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046df72:;
  // 0x46df72: lea edx, [edi + edi*4]
  edx=(uint32_t)((uint32_t)(edi+edi*4u));
  // 0x46df75: mov eax, dword ptr [edx*4 + 0x89e3c8]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0x89e3c8u)));
  // 0x46df7c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46df7d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46df7e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46df7f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46df80: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46df83: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046dfc0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46dfc0: mov eax, dword ptr [0x89e558]
  eax=(uint32_t)(R32((uint32_t)(0x89e558u)));
  // 0x46dfc5: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46dfc8: cmp eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46dfcb: jne 0x46dfd3
  if ((fa!=fb)) goto L_0046dfd3;
  // 0x46dfcd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46dfcf: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46dfd2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046dfd3:;
  // 0x46dfd3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46dfd4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46dfd5: mov ecx, 0x14
  ecx=(uint32_t)(0x14u);
  // 0x46dfda: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46dfdc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46dfdd: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x46dfdf: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46dfe1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46dfe2: jle 0x46e0d5
  if (((fr==0||((fr>>31)&1u)))) goto L_0046e0d5;
  // 0x46dfe8: mov ebp, dword ptr [esp + 0x40]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x46dfec: mov esi, dword ptr [esp + 0x3c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x46dff0: mov edi, 0x89e3c8
  edi=(uint32_t)(0x89e3c8u);
L_0046dff5:;
  // 0x46dff5: cmp dword ptr [edi + 4], 1
  { uint32_t a=R32((uint32_t)(edi+0x4u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46dff9: jne 0x46e0bc
  if ((fa!=fb)) goto L_0046e0bc;
  // 0x46dfff: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x46e001: cmp dword ptr [0x712c5a8], eax
  { uint32_t a=R32((uint32_t)(0x712c5a8u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46e007: je 0x46e0bc
  if ((fa==fb)) goto L_0046e0bc;
  // 0x46e00d: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x46e00f: mov dx, word ptr [eax + 0x80]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x80u)))&0xffffu);
  // 0x46e016: and edx, 0xff00
  { uint32_t r=edx&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x46e01c: cmp edx, 0x200
  { uint32_t a=edx, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46e022: jne 0x46e0bc
  if ((fa!=fb)) goto L_0046e0bc;
  // 0x46e028: mov cl, byte ptr [edi + 0x10]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x10u)))&0xffu);
  // 0x46e02b: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46e02d: jne 0x46e03a
  if ((fr!=0)) goto L_0046e03a;
  // 0x46e02f: mov cl, byte ptr [edi + 0x11]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x11u)))&0xffu);
  // 0x46e032: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46e034: je 0x46e0bc
  if ((fr==0)) goto L_0046e0bc;
L_0046e03a:;
  // 0x46e03a: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x46e03c: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46e03f: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x46e041: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x46e045: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x46e048: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1-v; }
  // 0x46e04b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x46e04e: call 0x60baf0
  esp-=4; W32(esp,0x46e053u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x46e053: fsub dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1-v; }
  // 0x46e056: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46e059: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x46e05c: call 0x60baa0
  esp-=4; W32(esp,0x46e061u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x46e061: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46e064: cmp ebp, 1
  { uint32_t a=ebp, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46e067: jne 0x46e078
  if ((fa!=fb)) goto L_0046e078;
  // 0x46e069: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x46e06f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46e071: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46e074: je 0x46e08a
  if ((fr==0)) goto L_0046e08a;
  // 0x46e076: jmp 0x46e0bc
  goto L_0046e0bc;
L_0046e078:;
  // 0x46e078: cmp ebp, -1
  { uint32_t a=ebp, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46e07b: jne 0x46e0ba
  if ((fa!=fb)) goto L_0046e0ba;
  // 0x46e07d: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x46e083: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46e085: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46e088: jp 0x46e0bc
  if (pf) goto L_0046e0bc;
L_0046e08a:;
  // 0x46e08a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x46e08c: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x46e090: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x46e092: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46e093: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x46e095: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x46e097: call 0x46dd80
  esp-=4; W32(esp,0x46e09cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046dd80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46e09c: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x46e0a0: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46e0a3: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46e0a6: jne 0x46e0bc
  if ((fa!=fb)) goto L_0046e0bc;
  // 0x46e0a8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46e0a9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46e0aa: lea edx, [ebx + ebx*4]
  edx=(uint32_t)((uint32_t)(ebx+ebx*4u));
  // 0x46e0ad: mov eax, dword ptr [edx*4 + 0x89e3c8]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0x89e3c8u)));
  // 0x46e0b4: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46e0b5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46e0b6: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46e0b9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046e0ba:;
  // 0x46e0ba: fstp st(0)
  y1=y1; (void)0;
L_0046e0bc:;
  // 0x46e0bc: mov edx, dword ptr [0x89e558]
  edx=(uint32_t)(R32((uint32_t)(0x89e558u)));
  // 0x46e0c2: mov ecx, 0x14
  ecx=(uint32_t)(0x14u);
  // 0x46e0c7: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x46e0c8: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46e0ca: add edi, 0x14
  { uint32_t a=edi, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x46e0cd: cmp ebx, ecx
  { uint32_t a=ebx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46e0cf: jl 0x46dff5
  if (((int32_t)fa<(int32_t)fb)) goto L_0046dff5;
L_0046e0d5:;
  // 0x46e0d5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46e0d6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46e0d7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46e0d8: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46e0da: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46e0db: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46e0de: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046e0e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e0e0: mov edx, dword ptr [0x89e558]
  edx=(uint32_t)(R32((uint32_t)(0x89e558u)));
  // 0x46e0e6: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46e0e9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46e0ea: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46e0eb: mov eax, 0x14
  eax=(uint32_t)(0x14u);
  // 0x46e0f0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46e0f1: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46e0f3: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x46e0f5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46e0f7: jle 0x46e1e3
  if (((fr==0||((fr>>31)&1u)))) goto L_0046e1e3;
  // 0x46e0fd: mov ebx, dword ptr [esp + 0x58]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x46e101: mov esi, 0x89e3cc
  esi=(uint32_t)(0x89e3ccu);
L_0046e106:;
  // 0x46e106: mov al, byte ptr [esi + 0xc]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xcu)))&0xffu);
  // 0x46e109: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46e10b: jne 0x46e118
  if ((fr!=0)) goto L_0046e118;
  // 0x46e10d: mov al, byte ptr [esi + 0xd]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0xdu)))&0xffu);
  // 0x46e110: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46e112: je 0x46e1ca
  if ((fr==0)) goto L_0046e1ca;
L_0046e118:;
  // 0x46e118: lea ecx, [ebx + 0x60]
  ecx=(uint32_t)((uint32_t)(ebx+0x60u));
  // 0x46e11b: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x46e11d: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x46e120: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x46e124: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x46e127: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x46e12b: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x46e12e: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x46e132: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x46e134: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46e135: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x46e139: je 0x46e146
  if (zf) goto L_0046e146;
  // 0x46e13b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46e13c: jne 0x46e167
  if (!zf) goto L_0046e167;
  // 0x46e13e: mov eax, dword ptr [esi - 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x46e141: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46e144: jmp 0x46e14c
  goto L_0046e14c;
L_0046e146:;
  // 0x46e146: mov eax, dword ptr [esi - 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x46e149: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_0046e14c:;
  // 0x46e14c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46e14e: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x46e152: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x46e155: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x46e159: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x46e15c: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x46e160: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x46e163: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
L_0046e167:;
  // 0x46e167: push 0x63f
  { uint32_t v=0x63fu; esp-=4; W32(esp,v); }
  // 0x46e16c: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x46e170: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46e171: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x46e175: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46e176: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x46e17a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46e17b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46e17c: call 0x4b1a10
  esp-=4; W32(esp,0x46e181u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46e181: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x46e185: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46e188: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46e18b: je 0x46e1ca
  if ((fa==fb)) goto L_0046e1ca;
  // 0x46e18d: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46e190: je 0x46e1ca
  if ((fa==fb)) goto L_0046e1ca;
  // 0x46e192: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x46e194: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46e195: je 0x46e1bb
  if (zf) goto L_0046e1bb;
  // 0x46e197: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46e198: jne 0x46e1ca
  if (!zf) goto L_0046e1ca;
  // 0x46e19a: mov ecx, dword ptr [esp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x46e19e: lea edx, [edi + edi*4]
  edx=(uint32_t)((uint32_t)(edi+edi*4u));
  // 0x46e1a1: mov eax, dword ptr [edx*4 + 0x89e3c8]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0x89e3c8u)));
  // 0x46e1a8: mov edx, dword ptr [esp + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x46e1ac: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46e1ad: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46e1ae: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x46e1b0: mov dword ptr [edx], 0
  W32((uint32_t)(edx),0x0u);
  // 0x46e1b6: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46e1b7: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46e1ba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046e1bb:;
  // 0x46e1bb: mov eax, dword ptr [esi - 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffffcu)));
  // 0x46e1be: test dword ptr [eax + 0x1a4], 0x20000
  { uint32_t r=R32((uint32_t)(eax+0x1a4u))&0x20000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46e1c8: je 0x46e1fe
  if ((fr==0)) goto L_0046e1fe;
L_0046e1ca:;
  // 0x46e1ca: mov edx, dword ptr [0x89e558]
  edx=(uint32_t)(R32((uint32_t)(0x89e558u)));
  // 0x46e1d0: mov ecx, 0x14
  ecx=(uint32_t)(0x14u);
  // 0x46e1d5: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x46e1d6: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46e1d8: add esi, 0x14
  { uint32_t a=esi, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46e1db: cmp edi, ecx
  { uint32_t a=edi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46e1dd: jl 0x46e106
  if (((int32_t)fa<(int32_t)fb)) goto L_0046e106;
L_0046e1e3:;
  // 0x46e1e3: mov ecx, dword ptr [esp + 0x60]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x46e1e7: mov edx, dword ptr [esp + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x46e1eb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46e1ec: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46e1ed: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
  // 0x46e1f3: mov dword ptr [edx], 0
  W32((uint32_t)(edx),0x0u);
  // 0x46e1f9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46e1fa: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46e1fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046e1fe:;
  // 0x46e1fe: mov edx, dword ptr [esp + 0x5c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x46e202: lea eax, [edi + edi*4]
  eax=(uint32_t)((uint32_t)(edi+edi*4u));
  // 0x46e205: mov ecx, dword ptr [eax*4 + 0x89e3c8]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x89e3c8u)));
  // 0x46e20c: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x46e210: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46e211: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46e212: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x46e214: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x46e21a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46e21b: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46e21e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046e220(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e220: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46e224: cmp eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46e227: jge 0x46e292
  if (((int32_t)fa>=(int32_t)fb)) goto L_0046e292;
  // 0x46e229: lea ecx, [eax + eax*4]
  ecx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x46e22c: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x46e230: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x46e233: cmp dword ptr [ecx + 0x89e3cc], eax
  { uint32_t a=R32((uint32_t)(ecx+0x89e3ccu)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46e239: jne 0x46e292
  if ((fa!=fb)) goto L_0046e292;
  // 0x46e23b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46e23c: je 0x46e261
  if (zf) goto L_0046e261;
  // 0x46e23e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46e23f: jne 0x46e292
  if (!zf) goto L_0046e292;
  // 0x46e241: mov eax, dword ptr [ecx + 0x89e3c8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x89e3c8u)));
  // 0x46e247: cmp byte ptr [eax], 3
  { uint32_t a=R8((uint32_t)(eax)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46e24a: jne 0x46e292
  if ((fa!=fb)) goto L_0046e292;
  // 0x46e24c: mov dl, byte ptr [ecx + 0x89e3d8]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x89e3d8u)))&0xffu);
  // 0x46e252: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46e254: jne 0x46e294
  if ((fr!=0)) goto L_0046e294;
  // 0x46e256: mov dl, byte ptr [ecx + 0x89e3d9]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x89e3d9u)))&0xffu);
  // 0x46e25c: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46e25e: je 0x46e292
  if ((fr==0)) goto L_0046e292;
  // 0x46e260: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046e261:;
  // 0x46e261: mov eax, dword ptr [ecx + 0x89e3c8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x89e3c8u)));
  // 0x46e267: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x46e269: mov dx, word ptr [eax + 0x80]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x80u)))&0xffffu);
  // 0x46e270: and edx, 0xff00
  { uint32_t r=edx&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x46e276: cmp edx, 0x200
  { uint32_t a=edx, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46e27c: jne 0x46e292
  if ((fa!=fb)) goto L_0046e292;
  // 0x46e27e: mov dl, byte ptr [ecx + 0x89e3d8]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x89e3d8u)))&0xffu);
  // 0x46e284: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46e286: jne 0x46e294
  if ((fr!=0)) goto L_0046e294;
  // 0x46e288: mov dl, byte ptr [ecx + 0x89e3d9]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x89e3d9u)))&0xffu);
  // 0x46e28e: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46e290: jne 0x46e294
  if ((fr!=0)) goto L_0046e294;
L_0046e292:;
  // 0x46e292: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0046e294:;
  // 0x46e294: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046e2a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e2a0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46e2a4: cmp eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46e2a7: jge 0x46e2ce
  if (((int32_t)fa>=(int32_t)fb)) goto L_0046e2ce;
  // 0x46e2a9: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x46e2ac: mov eax, dword ptr [eax*4 + 0x89e3c8]
  eax=(uint32_t)(R32((uint32_t)(eax*4u+0x89e3c8u)));
  // 0x46e2b3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46e2b5: je 0x46e2ce
  if ((fr==0)) goto L_0046e2ce;
  // 0x46e2b7: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46e2b9: mov cx, word ptr [eax + 0x80]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x80u)))&0xffffu);
  // 0x46e2c0: and ecx, 0xff00
  { uint32_t r=ecx&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46e2c6: cmp ecx, 0x200
  { uint32_t a=ecx, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46e2cc: je 0x46e2d0
  if ((fa==fb)) goto L_0046e2d0;
L_0046e2ce:;
  // 0x46e2ce: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0046e2d0:;
  // 0x46e2d0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046e2e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e2e0: movzx eax, word ptr [esp + 4]
  eax=(uint32_t)(R16((uint32_t)(esp+0x4u)));
  // 0x46e2e5: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x46e2e8: movzx ax, byte ptr [eax*8 + 0x6ce184]
  eax=(eax&0xffff0000u)|((uint32_t)(R8((uint32_t)(eax*8u+0x6ce184u)))&0xffffu);
  // 0x46e2f1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046e300(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e300: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x46e305: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46e307: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46e30b: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x46e30d: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x46e310: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x46e313: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x46e316: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x46e319: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x46e31c: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x46e31f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046e320(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e320: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x46e325: mov edx, dword ptr [eax + 0x10]
  edx=(uint32_t)(R32((uint32_t)(eax+0x10u)));
  // 0x46e328: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46e32c: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46e32f: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x46e331: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x46e334: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x46e337: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x46e33a: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x46e33d: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x46e340: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x46e343: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046e380(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e380: mov eax, dword ptr [0x712c5a8]
  eax=(uint32_t)(R32((uint32_t)(0x712c5a8u)));
  // 0x46e385: cmp eax, dword ptr [esp + 4]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46e389: jne 0x46e39a
  if ((fa!=fb)) goto L_0046e39a;
  // 0x46e38b: mov al, byte ptr [0x712c650]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c650u)))&0xffu);
  // 0x46e390: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46e392: je 0x46e39a
  if ((fr==0)) goto L_0046e39a;
  // 0x46e394: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46e399: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046e39a:;
  // 0x46e39a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46e39c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046e3a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e3a0: mov ecx, dword ptr [0x712c18c]
  ecx=(uint32_t)(R32((uint32_t)(0x712c18cu)));
  // 0x46e3a6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46e3a8: cmp ecx, 0x25
  { uint32_t a=ecx, b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46e3ab: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x46e3ae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046e3b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e3b0: mov eax, dword ptr [0x712c18c]
  eax=(uint32_t)(R32((uint32_t)(0x712c18cu)));
  // 0x46e3b5: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46e3b8: jl 0x46e3ca
  if (((int32_t)fa<(int32_t)fb)) goto L_0046e3ca;
  // 0x46e3ba: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46e3bd: jle 0x46e3c4
  if (((int32_t)fa<=(int32_t)fb)) goto L_0046e3c4;
  // 0x46e3bf: cmp eax, 0x25
  { uint32_t a=eax, b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46e3c2: jne 0x46e3ca
  if ((fa!=fb)) goto L_0046e3ca;
L_0046e3c4:;
  // 0x46e3c4: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46e3c9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046e3ca:;
  // 0x46e3ca: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46e3cc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046e3d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e3d0: mov eax, dword ptr [0x712c5b4]
  eax=(uint32_t)(R32((uint32_t)(0x712c5b4u)));
  // 0x46e3d5: cmp eax, dword ptr [esp + 4]
  { uint32_t a=eax, b=R32((uint32_t)(esp+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46e3d9: jne 0x46e3ea
  if ((fa!=fb)) goto L_0046e3ea;
  // 0x46e3db: cmp dword ptr [0x712c190], 0x2d
  { uint32_t a=R32((uint32_t)(0x712c190u)), b=0x2du; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46e3e2: jne 0x46e3ea
  if ((fa!=fb)) goto L_0046e3ea;
  // 0x46e3e4: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46e3e9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046e3ea:;
  // 0x46e3ea: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46e3ec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046e3f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e3f0: mov cl, byte ptr [0x712c666]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c666u)))&0xffu);
  // 0x46e3f6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46e3f8: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46e3fa: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x46e3fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046e400(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e400: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x46e405: movzx eax, byte ptr [eax + 0x1a4]
  eax=(uint32_t)(R8((uint32_t)(eax+0x1a4u)));
  // 0x46e40c: shr eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x46e40f: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46e412: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046e420(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e420: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x46e425: movzx eax, byte ptr [eax + 0x1a4]
  eax=(uint32_t)(R8((uint32_t)(eax+0x1a4u)));
  // 0x46e42c: shr eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x46e42f: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46e432: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046e450(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e450: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46e454: mov eax, dword ptr [eax + 0x1a4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x1a4u)));
  // 0x46e45a: shr eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x46e45c: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46e45f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046e460(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e460: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46e464: mov eax, dword ptr [eax + 0x78]
  eax=(uint32_t)(R32((uint32_t)(eax+0x78u)));
  // 0x46e467: shr eax, 0xf
  { uint32_t n=0xfu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x46e46a: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46e46d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046e470(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e470: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x46e474: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46e478: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x46e47e: fstp dword ptr [eax + 0x194]
  W32((uint32_t)(eax+0x194u), rt_u32f((float)y1)); (void)0;
  // 0x46e484: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x46e488: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x46e48e: fstp dword ptr [eax + 0x198]
  W32((uint32_t)(eax+0x198u), rt_u32f((float)y1)); (void)0;
  // 0x46e494: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046e4a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e4a0: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x46e4a4: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46e4a8: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x46e4ae: fstp dword ptr [eax + 0x19c]
  W32((uint32_t)(eax+0x19cu), rt_u32f((float)y1)); (void)0;
  // 0x46e4b4: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x46e4b8: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1*v; }
  // 0x46e4be: fstp dword ptr [eax + 0x1a0]
  W32((uint32_t)(eax+0x1a0u), rt_u32f((float)y1)); (void)0;
  // 0x46e4c4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046e4f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e4f0: movzx eax, word ptr [esp + 4]
  eax=(uint32_t)(R16((uint32_t)(esp+0x4u)));
  // 0x46e4f5: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x46e4f8: movzx eax, byte ptr [eax*8 + 0x6ce186]
  eax=(uint32_t)(R8((uint32_t)(eax*8u+0x6ce186u)));
  // 0x46e500: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046e540(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e540: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x46e542: call 0x4b46d0
  esp-=4; W32(esp,0x46e547u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b46d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46e547: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x46e548: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046e550(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e550: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46e552: call 0x4b46d0
  esp-=4; W32(esp,0x46e557u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b46d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46e557: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x46e558: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046e560(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e560: movzx eax, byte ptr [0x712c66d]
  eax=(uint32_t)(R8((uint32_t)(0x712c66du)));
  // 0x46e567: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046e570(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e570: call 0x464950
  esp-=4; W32(esp,0x46e575u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46e575: add eax, -0x2d
  { uint32_t a=eax, b=0xffffffd3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46e578: cmp eax, 0xdd
  { uint32_t a=eax, b=0xddu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46e57d: ja 0x46e599
  if ((fa>fb)) goto L_0046e599;
  // 0x46e57f: movzx eax, byte ptr [eax + 0x46e5a8]
  eax=(uint32_t)(R8((uint32_t)(eax+0x46e5a8u)));
  // 0x46e586: jmp dword ptr [eax*4 + 0x46e59c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x46e59cu)); switch (t) { case 0x46e58du: goto L_0046e58d; case 0x46e593u: goto L_0046e593; case 0x46e599u: goto L_0046e599; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0046e58d:;
  // 0x46e58d: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46e592: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046e593:;
  // 0x46e593: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x46e598: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046e599:;
  // 0x46e599: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46e59b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046e6a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e6a0: push 0x190
  { uint32_t v=0x190u; esp-=4; W32(esp,v); }
  // 0x46e6a5: push 0x89e3c8
  { uint32_t v=0x89e3c8u; esp-=4; W32(esp,v); }
  // 0x46e6aa: call 0x60bb20
  esp-=4; W32(esp,0x46e6afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46e6af: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46e6b2: mov dword ptr [0x89e558], 0x14
  W32((uint32_t)(0x89e558u),0x14u);
  // 0x46e6bc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046e6d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e6d0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x46e6d4: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46e6d8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46e6d9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46e6da: call 0x46a8f0
  esp-=4; W32(esp,0x46e6dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46e6df: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x46e6e3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46e6e6: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46e6e8: mov ecx, dword ptr [eax + 0x1a4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1a4u)));
  // 0x46e6ee: je 0x46e6fd
  if ((fr==0)) goto L_0046e6fd;
  // 0x46e6f0: or ecx, 0x2000
  { uint32_t r=ecx|0x2000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46e6f6: mov dword ptr [eax + 0x1a4], ecx
  W32((uint32_t)(eax+0x1a4u),ecx);
  // 0x46e6fc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046e6fd:;
  // 0x46e6fd: and ecx, 0xffffdfff
  { uint32_t r=ecx&0xffffdfffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46e703: mov dword ptr [eax + 0x1a4], ecx
  W32((uint32_t)(eax+0x1a4u),ecx);
  // 0x46e709: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046e710(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e710: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x46e714: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46e718: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46e719: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46e71a: call 0x46a8f0
  esp-=4; W32(esp,0x46e71fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46e71f: mov eax, dword ptr [eax + 0x1a4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x1a4u)));
  // 0x46e725: shr eax, 0xd
  { uint32_t n=0xdu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x46e728: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46e72b: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46e72e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046e730(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e730: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x46e734: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46e738: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46e739: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46e73a: call 0x46a8f0
  esp-=4; W32(esp,0x46e73fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46e73f: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x46e743: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46e746: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46e748: mov ecx, dword ptr [eax + 0x1a4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1a4u)));
  // 0x46e74e: je 0x46e75d
  if ((fr==0)) goto L_0046e75d;
  // 0x46e750: or ecx, 0x10000
  { uint32_t r=ecx|0x10000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46e756: mov dword ptr [eax + 0x1a4], ecx
  W32((uint32_t)(eax+0x1a4u),ecx);
  // 0x46e75c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046e75d:;
  // 0x46e75d: and ecx, 0xfffeffff
  { uint32_t r=ecx&0xfffeffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46e763: mov dword ptr [eax + 0x1a4], ecx
  W32((uint32_t)(eax+0x1a4u),ecx);
  // 0x46e769: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046e770(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e770: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x46e774: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46e778: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46e779: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46e77a: call 0x46a8f0
  esp-=4; W32(esp,0x46e77fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46e77f: movzx eax, byte ptr [eax + 0x1a6]
  eax=(uint32_t)(R8((uint32_t)(eax+0x1a6u)));
  // 0x46e786: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46e789: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46e78c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046e7a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e7a0: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x46e7a5: fld dword ptr [eax + 0x188]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x188u))));
  // 0x46e7ab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_0046e7b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e7b0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x46e7b4: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x46e7b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46e7b9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46e7ba: call 0x46a8f0
  esp-=4; W32(esp,0x46e7bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46e7bf: fld dword ptr [eax + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x180u))));
  // 0x46e7c5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46e7c8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_0046e7d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e7d0: cmp dword ptr [0x712c190], 0x23
  { uint32_t a=R32((uint32_t)(0x712c190u)), b=0x23u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46e7d7: je 0x46e844
  if ((fa==fb)) goto L_0046e844;
  // 0x46e7d9: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x46e7de: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x46e7e2: mov word ptr [eax + 0x16c], 4
  W16((uint32_t)(eax+0x16cu),0x4u);
  // 0x46e7eb: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x46e7f0: fmul dword ptr [eax + 0x184]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x184u))); y1=y1*v; }
  // 0x46e7f6: fstp dword ptr [eax + 0x15c]
  W32((uint32_t)(eax+0x15cu), rt_u32f((float)y1)); (void)0;
  // 0x46e7fc: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x46e802: mov ax, word ptr [esp + 4]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x4u)))&0xffffu);
  // 0x46e807: mov dword ptr [ecx + 0x174], 0
  W32((uint32_t)(ecx+0x174u),0x0u);
  // 0x46e811: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x46e817: mov word ptr [edx + 0x154], ax
  W16((uint32_t)(edx+0x154u),(eax&0xffffu));
  // 0x46e81e: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x46e824: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x46e828: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x46e82a: add ecx, 0x144
  { uint32_t a=ecx, b=0x144u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46e830: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x46e832: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x46e835: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x46e838: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x46e83b: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x46e83e: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x46e841: mov dword ptr [ecx + 0xc], edx
  W32((uint32_t)(ecx+0xcu),edx);
L_0046e844:;
  // 0x46e844: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046e850(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e850: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x46e855: fld dword ptr [eax + 0x184]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x184u))));
  // 0x46e85b: fmul dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); y1=y1*v; }
  // 0x46e861: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x46e865: fadd dword ptr [eax + 0x180]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x180u))); y1=y1+v; }
  // 0x46e86b: fstp dword ptr [eax + 0x180]
  W32((uint32_t)(eax+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x46e871: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x46e877: fld dword ptr [ecx + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x180u))));
  // 0x46e87d: fcomp dword ptr [ecx + 0x184]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x184u))); rt_fcom(c, y1, v); (void)0; }
  // 0x46e883: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46e885: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46e888: jne 0x46e892
  if ((fr!=0)) goto L_0046e892;
  // 0x46e88a: fld dword ptr [ecx + 0x184]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x184u))));
  // 0x46e890: jmp 0x46e898
  goto L_0046e898;
L_0046e892:;
  // 0x46e892: fld dword ptr [ecx + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x180u))));
L_0046e898:;
  // 0x46e898: fstp dword ptr [ecx + 0x180]
  W32((uint32_t)(ecx+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x46e89e: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x46e8a3: fld dword ptr [eax + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x180u))));
  // 0x46e8a9: fdiv dword ptr [eax + 0x184]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x184u))); y1=y1/v; }
  // 0x46e8af: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x46e8b5: fstp dword ptr [eax + 0x188]
  W32((uint32_t)(eax+0x188u), rt_u32f((float)y1)); (void)0;
  // 0x46e8bb: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x46e8bf: sub eax, 0x12
  { uint32_t a=eax, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46e8c2: je 0x46e8d3
  if ((fa==fb)) goto L_0046e8d3;
  // 0x46e8c4: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46e8c7: jne 0x46e8dd
  if ((fa!=fb)) goto L_0046e8dd;
  // 0x46e8c9: mov dword ptr [0x712c640], 0x43340000
  W32((uint32_t)(0x712c640u),0x43340000u);
L_0046e8d3:;
  // 0x46e8d3: mov dword ptr [0x712c620], 0
  W32((uint32_t)(0x712c620u),0x0u);
L_0046e8dd:;
  // 0x46e8dd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046e8e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e8e0: movzx eax, word ptr [esp + 4]
  eax=(uint32_t)(R16((uint32_t)(esp+0x4u)));
  // 0x46e8e5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46e8e6: cmp eax, 0x4b
  { uint32_t a=eax, b=0x4bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46e8e9: ja 0x46e920
  if ((fa>fb)) goto L_0046e920;
  // 0x46e8eb: movzx eax, byte ptr [eax + 0x46e95c]
  eax=(uint32_t)(R8((uint32_t)(eax+0x46e95cu)));
  // 0x46e8f2: jmp dword ptr [eax*4 + 0x46e924]
  { uint32_t t=R32((uint32_t)(eax*4u+0x46e924u)); switch (t) { case 0x46e8f9u: goto L_0046e8f9; case 0x46e8fcu: goto L_0046e8fc; case 0x46e8ffu: goto L_0046e8ff; case 0x46e902u: goto L_0046e902; case 0x46e905u: goto L_0046e905; case 0x46e908u: goto L_0046e908; case 0x46e90bu: goto L_0046e90b; case 0x46e90eu: goto L_0046e90e; case 0x46e911u: goto L_0046e911; case 0x46e914u: goto L_0046e914; case 0x46e917u: goto L_0046e917; case 0x46e91au: goto L_0046e91a; case 0x46e91du: goto L_0046e91d; case 0x46e920u: goto L_0046e920; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0046e8f9:;
  // 0x46e8f9: mov al, 1
  eax=(eax&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x46e8fb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046e8fc:;
  // 0x46e8fc: mov al, 2
  eax=(eax&0xffffff00u)|((uint32_t)(0x2u)&0xffu);
  // 0x46e8fe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046e8ff:;
  // 0x46e8ff: mov al, 3
  eax=(eax&0xffffff00u)|((uint32_t)(0x3u)&0xffu);
  // 0x46e901: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046e902:;
  // 0x46e902: mov al, 4
  eax=(eax&0xffffff00u)|((uint32_t)(0x4u)&0xffu);
  // 0x46e904: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046e905:;
  // 0x46e905: mov al, 5
  eax=(eax&0xffffff00u)|((uint32_t)(0x5u)&0xffu);
  // 0x46e907: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046e908:;
  // 0x46e908: mov al, 6
  eax=(eax&0xffffff00u)|((uint32_t)(0x6u)&0xffu);
  // 0x46e90a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046e90b:;
  // 0x46e90b: mov al, 7
  eax=(eax&0xffffff00u)|((uint32_t)(0x7u)&0xffu);
  // 0x46e90d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046e90e:;
  // 0x46e90e: mov al, 8
  eax=(eax&0xffffff00u)|((uint32_t)(0x8u)&0xffu);
  // 0x46e910: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046e911:;
  // 0x46e911: mov al, 9
  eax=(eax&0xffffff00u)|((uint32_t)(0x9u)&0xffu);
  // 0x46e913: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046e914:;
  // 0x46e914: mov al, 0xa
  eax=(eax&0xffffff00u)|((uint32_t)(0xau)&0xffu);
  // 0x46e916: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046e917:;
  // 0x46e917: mov al, 0xb
  eax=(eax&0xffffff00u)|((uint32_t)(0xbu)&0xffu);
  // 0x46e919: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046e91a:;
  // 0x46e91a: mov al, 0xd
  eax=(eax&0xffffff00u)|((uint32_t)(0xdu)&0xffu);
  // 0x46e91c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046e91d:;
  // 0x46e91d: mov al, 0xe
  eax=(eax&0xffffff00u)|((uint32_t)(0xeu)&0xffu);
  // 0x46e91f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046e920:;
  // 0x46e920: xor al, al
  { uint32_t r=(eax&0xffu)^(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46e922: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046e9e0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46e9e0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46e9e1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x46e9e3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x46e9e6: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46e9e9: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x46e9eb: mov edx, 4
  edx=(uint32_t)(0x4u);
  // 0x46e9f0: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1-v; }
  // 0x46e9f2: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x46e9f6: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x46e9f9: fsub dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1-v; }
  // 0x46e9fc: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x46ea00: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x46ea03: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1-v; }
  // 0x46ea06: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x46ea0a: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x46ea0c: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1-v; }
  // 0x46ea0e: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x46ea11: fsub dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2-v; }
  // 0x46ea14: fld dword ptr [ecx + 8]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x46ea17: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y3=y3-v; }
  // 0x46ea1a: fld st(0)
  { double v=y3; y4=(v); }
  // 0x46ea1c: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x46ea1e: fld st(3)
  { double v=y1; y5=(v); }
  // 0x46ea20: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x46ea22: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x46ea24: fld st(2)
  { double v=y2; y5=(v); }
  // 0x46ea26: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x46ea28: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x46ea2a: fsqrt 
  y4=sqrt(y4);
  // 0x46ea2c: fstp st(3)
  y1=y4; (void)0;
  // 0x46ea2e: fstp st(0)
  y3=y3; (void)0;
  // 0x46ea30: fstp st(0)
  y2=y2; (void)0;
  // 0x46ea32: fld dword ptr [esp]
  y2=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x46ea36: fmul dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y2=y2*v; }
  // 0x46ea3a: fld dword ptr [esp + 8]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x46ea3e: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y3=y3*v; }
  // 0x46ea42: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x46ea44: fld dword ptr [esp + 4]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x46ea48: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y3=y3*v; }
  // 0x46ea4c: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x46ea4e: fsqrt 
  y2=sqrt(y2);
  // 0x46ea50: fcomp dword ptr [edi + 0x198]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x198u))); rt_fcom(c, y2, v); (void)0; }
  // 0x46ea56: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x46ea58: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46ea5b: jp 0x46ea64
  if (pf) goto L_0046ea64;
  // 0x46ea5d: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x46ea62: jmp 0x46ea66
  goto L_0046ea66;
L_0046ea64:;
  // 0x46ea64: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0046ea66:;
  // 0x46ea66: mov byte ptr [ebx], cl
  W8((uint32_t)(ebx),(ecx&0xffu));
  // 0x46ea68: fcomp dword ptr [edi + 0x1a0]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x1a0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x46ea6e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46ea70: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46ea73: jp 0x46ea7c
  if (pf) goto L_0046ea7c;
  // 0x46ea75: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46ea7a: jmp 0x46ea7e
  goto L_0046ea7e;
L_0046ea7c:;
  // 0x46ea7c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0046ea7e:;
  // 0x46ea7e: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46ea80: mov byte ptr [ebx + 1], al
  W8((uint32_t)(ebx+0x1u),(eax&0xffu));
  // 0x46ea83: je 0x46ea8a
  if ((fr==0)) goto L_0046ea8a;
  // 0x46ea85: mov edx, 2
  edx=(uint32_t)(0x2u);
L_0046ea8a:;
  // 0x46ea8a: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46ea8c: je 0x46ea8f
  if ((fr==0)) goto L_0046ea8f;
  // 0x46ea8e: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_0046ea8f:;
  // 0x46ea8f: mov byte ptr [ebx + 3], dl
  W8((uint32_t)(ebx+0x3u),(edx&0xffu));
  // 0x46ea92: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x46ea94: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46ea95: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046eaa0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46eaa0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46eaa1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x46eaa3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x46eaa6: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46eaa9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46eaaa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46eaab: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46eaac: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x46eaaf: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x46eab2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46eab3: call 0x60bb60
  esp-=4; W32(esp,0x46eab8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x46eab8: fmul dword ptr [edi + 0x194]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x194u))); y1=y1*v; }
  // 0x46eabe: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x46eac1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46eac2: fadd dword ptr [edi + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x60u))); y1=y1+v; }
  // 0x46eac5: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x46eac9: fld dword ptr [edi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x64u))));
  // 0x46eacc: fadd dword ptr [0x68eb24]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb24u))); y1=y1+v; }
  // 0x46ead2: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x46ead6: call 0x60bb70
  esp-=4; W32(esp,0x46eadbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x46eadb: fmul dword ptr [edi + 0x194]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x194u))); y1=y1*v; }
  // 0x46eae1: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x46eae4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46eae5: fadd dword ptr [edi + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x68u))); y1=y1+v; }
  // 0x46eae8: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x46eaec: call 0x60bb60
  esp-=4; W32(esp,0x46eaf1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x46eaf1: fmul dword ptr [edi + 0x19c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x19cu))); y1=y1*v; }
  // 0x46eaf7: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x46eafa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46eafb: fadd dword ptr [edi + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x60u))); y1=y1+v; }
  // 0x46eafe: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x46eb02: fld dword ptr [edi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x64u))));
  // 0x46eb05: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x46eb08: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x46eb0e: fadd dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1+v; }
  // 0x46eb11: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x46eb15: call 0x60bb70
  esp-=4; W32(esp,0x46eb1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x46eb1a: fmul dword ptr [edi + 0x19c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x19cu))); y1=y1*v; }
  // 0x46eb20: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46eb23: fadd dword ptr [edi + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x68u))); y1=y1+v; }
  // 0x46eb26: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x46eb2a: call 0x46a620
  esp-=4; W32(esp,0x46eb2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46eb2f: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x46eb31: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46eb33: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x46eb37: je 0x46ec43
  if ((fr==0)) goto L_0046ec43;
  // 0x46eb3d: jmp 0x46eb43
  goto L_0046eb43;
L_0046eb3f:;
  // 0x46eb3f: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_0046eb43:;
  // 0x46eb43: cmp esi, edi
  { uint32_t a=esi, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46eb45: je 0x46ec31
  if ((fa==fb)) goto L_0046ec31;
  // 0x46eb4b: movzx eax, byte ptr [esi + 0x81]
  eax=(uint32_t)(R8((uint32_t)(esi+0x81u)));
  // 0x46eb52: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46eb53: je 0x46eb7a
  if (zf) goto L_0046eb7a;
  // 0x46eb55: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46eb56: je 0x46eb62
  if (zf) goto L_0046eb62;
  // 0x46eb58: sub eax, 0xe
  { uint32_t a=eax, b=0xeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46eb5b: je 0x46eb95
  if ((fa==fb)) goto L_0046eb95;
  // 0x46eb5d: jmp 0x46ec31
  goto L_0046ec31;
L_0046eb62:;
  // 0x46eb62: mov eax, dword ptr [esi + 0x1a4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1a4u)));
  // 0x46eb68: test ah, 0x20
  { uint32_t r=((eax>>8)&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46eb6b: je 0x46ec31
  if ((fr==0)) goto L_0046ec31;
  // 0x46eb71: test al, 2
  { uint32_t r=(eax&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46eb73: je 0x46eb95
  if ((fr==0)) goto L_0046eb95;
  // 0x46eb75: jmp 0x46ec31
  goto L_0046ec31;
L_0046eb7a:;
  // 0x46eb7a: call 0x4961b0
  esp-=4; W32(esp,0x46eb7fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004961b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46eb7f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46eb81: jne 0x46ec31
  if ((fr!=0)) goto L_0046ec31;
  // 0x46eb87: mov al, byte ptr [esi + 0x80]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x80u)))&0xffu);
  // 0x46eb8d: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46eb8f: js 0x46ec31
  if ((((fr>>7)&1u))) goto L_0046ec31;
L_0046eb95:;
  // 0x46eb95: lea eax, [esi + 0x60]
  eax=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x46eb98: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x46eb9c: lea esi, [esp + 0x3c]
  esi=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x46eba0: lea ebx, [esp + 0x1c]
  ebx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x46eba4: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x46eba8: call 0x46e9e0
  esp-=4; W32(esp,0x46ebadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e9e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46ebad: mov edx, dword ptr [0x89e558]
  edx=(uint32_t)(R32((uint32_t)(0x89e558u)));
  // 0x46ebb3: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ebb5: je 0x46ec2d
  if ((fr==0)) goto L_0046ec2d;
  // 0x46ebb7: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x46ebbb: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x46ebbd: imul eax, eax, -0x14
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0xffffffecu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x46ebc0: mov dword ptr [eax + 0x89e55c], 1
  W32((uint32_t)(eax+0x89e55cu),0x1u);
  // 0x46ebca: mov dword ptr [eax + 0x89e568], ecx
  W32((uint32_t)(eax+0x89e568u),ecx);
  // 0x46ebd0: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x46ebd4: mov dword ptr [eax + 0x89e558], ecx
  W32((uint32_t)(eax+0x89e558u),ecx);
  // 0x46ebda: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x46ebde: fld dword ptr [edi + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x60u))));
  // 0x46ebe1: dec edx
  { uint32_t a=edx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x46ebe2: mov dword ptr [0x89e558], edx
  W32((uint32_t)(0x89e558u),edx);
  // 0x46ebe8: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1-v; }
  // 0x46ebea: fld dword ptr [edi + 0x64]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x64u))));
  // 0x46ebed: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2-v; }
  // 0x46ebf0: fld dword ptr [edi + 0x68]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x68u))));
  // 0x46ebf3: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y3=y3-v; }
  // 0x46ebf6: fld st(0)
  { double v=y3; y4=(v); }
  // 0x46ebf8: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x46ebfa: fld st(3)
  { double v=y1; y5=(v); }
  // 0x46ebfc: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x46ebfe: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x46ec00: fld st(2)
  { double v=y2; y5=(v); }
  // 0x46ec02: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x46ec04: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x46ec06: fsqrt 
  y4=sqrt(y4);
  // 0x46ec08: fstp st(3)
  y1=y4; (void)0;
  // 0x46ec0a: fstp st(0)
  y3=y3; (void)0;
  // 0x46ec0c: fstp st(0)
  y2=y2; (void)0;
  // 0x46ec0e: fst dword ptr [eax + 0x89e560]
  W32((uint32_t)(eax+0x89e560u), rt_u32f((float)y1));
  // 0x46ec14: movzx ecx, byte ptr [eax + 0x89e56b]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x89e56bu)));
  // 0x46ec1b: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x46ec1f: fild dword ptr [esp + 0x28]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x28u)));
  // 0x46ec23: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x46ec25: fstp dword ptr [eax + 0x89e564]
  W32((uint32_t)(eax+0x89e564u), rt_u32f((float)y2)); (void)0;
  // 0x46ec2b: fstp st(0)
  y1=y1; (void)0;
L_0046ec2d:;
  // 0x46ec2d: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_0046ec31:;
  // 0x46ec31: mov esi, dword ptr [esi + 0xb0]
  esi=(uint32_t)(R32((uint32_t)(esi+0xb0u)));
  // 0x46ec37: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ec39: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x46ec3d: jne 0x46eb3f
  if ((fr!=0)) goto L_0046eb3f;
L_0046ec43:;
  // 0x46ec43: mov eax, dword ptr [0x89e558]
  eax=(uint32_t)(R32((uint32_t)(0x89e558u)));
  // 0x46ec48: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x46ec4a: cmp eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46ec4d: setne dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x46ec50: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x46ec54: call 0x495af0
  esp-=4; W32(esp,0x46ec59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00495af0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46ec59: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x46ec5b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46ec5c: call 0x4b81d0
  esp-=4; W32(esp,0x46ec61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b81d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46ec61: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46ec64: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ec66: jle 0x46ed45
  if (((fr==0||((fr>>31)&1u)))) goto L_0046ed45;
  // 0x46ec6c: mov ecx, dword ptr [0x89e558]
  ecx=(uint32_t)(R32((uint32_t)(0x89e558u)));
  // 0x46ec72: lea ecx, [ecx + ecx*4]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x46ec75: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x46ec78: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x46ec7a: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46ec7d: mov ecx, 0x89e568
  ecx=(uint32_t)(0x89e568u);
  // 0x46ec82: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46ec84: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x46ec88: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x46ec8c: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
L_0046ec90:;
  // 0x46ec90: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x46ec94: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x46ec98: lea esi, [esp + 0x3c]
  esi=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x46ec9c: lea ebx, [esp + 0x1c]
  ebx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x46eca0: call 0x46e9e0
  esp-=4; W32(esp,0x46eca5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e9e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46eca5: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x46eca9: mov bl, byte ptr [ecx - 4]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0xfffffffcu)))&0xffu);
  // 0x46ecac: lea edx, [ecx - 4]
  edx=(uint32_t)((uint32_t)(ecx+0xfffffffcu));
  // 0x46ecaf: mov al, 6
  eax=(eax&0xffffff00u)|((uint32_t)(0x6u)&0xffu);
  // 0x46ecb1: sub al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x46ecb3: mov byte ptr [esp + 0x1f], al
  W8((uint32_t)(esp+0x1fu),(eax&0xffu));
  // 0x46ecb7: mov al, byte ptr [esp + 0x1c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x1cu)))&0xffu);
  // 0x46ecbb: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46ecbd: je 0x46ed2f
  if ((fr==0)) goto L_0046ed2f;
  // 0x46ecbf: mov eax, dword ptr [0x89e558]
  eax=(uint32_t)(R32((uint32_t)(0x89e558u)));
  // 0x46ecc4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ecc6: je 0x46ed2f
  if ((fr==0)) goto L_0046ed2f;
  // 0x46ecc8: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x46eccc: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x46ecd0: mov dword ptr [eax - 0xc], 2
  W32((uint32_t)(eax+0xfffffff4u),0x2u);
  // 0x46ecd7: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x46ecd9: mov dword ptr [eax - 0x10], edx
  W32((uint32_t)(eax+0xfffffff0u),edx);
  // 0x46ecdc: fld dword ptr [edi + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x60u))));
  // 0x46ecdf: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1-v; }
  // 0x46ece1: mov esi, dword ptr [0x89e558]
  esi=(uint32_t)(R32((uint32_t)(0x89e558u)));
  // 0x46ece7: fld dword ptr [edi + 0x64]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x64u))));
  // 0x46ecea: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x46eceb: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2-v; }
  // 0x46ecee: add eax, 0x14
  { uint32_t a=eax, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46ecf1: fld dword ptr [edi + 0x68]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x68u))));
  // 0x46ecf4: mov dword ptr [0x89e558], esi
  W32((uint32_t)(0x89e558u),esi);
  // 0x46ecfa: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y3=y3-v; }
  // 0x46ecfd: fld st(0)
  { double v=y3; y4=(v); }
  // 0x46ecff: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x46ed01: fld st(2)
  { double v=y2; y5=(v); }
  // 0x46ed03: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x46ed05: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x46ed07: fld st(3)
  { double v=y1; y5=(v); }
  // 0x46ed09: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x46ed0b: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x46ed0d: fsqrt 
  y4=sqrt(y4);
  // 0x46ed0f: fstp st(3)
  y1=y4; (void)0;
  // 0x46ed11: fstp st(0)
  y3=y3; (void)0;
  // 0x46ed13: fstp st(0)
  y2=y2; (void)0;
  // 0x46ed15: fst dword ptr [eax - 0x1c]
  W32((uint32_t)(eax+0xffffffe4u), rt_u32f((float)y1));
  // 0x46ed18: movzx edx, byte ptr [eax - 0x11]
  edx=(uint32_t)(R8((uint32_t)(eax+0xffffffefu)));
  // 0x46ed1c: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x46ed20: fild dword ptr [esp + 0x20]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x20u)));
  // 0x46ed24: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x46ed28: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x46ed2a: fstp dword ptr [eax - 0x18]
  W32((uint32_t)(eax+0xffffffe8u), rt_u32f((float)y2)); (void)0;
  // 0x46ed2d: fstp st(0)
  y1=y1; (void)0;
L_0046ed2f:;
  // 0x46ed2f: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x46ed33: add ecx, 0x24
  { uint32_t a=ecx, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46ed36: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46ed37: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x46ed3b: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x46ed3f: jne 0x46ec90
  if (!zf) goto L_0046ec90;
L_0046ed45:;
  // 0x46ed45: mov edx, dword ptr [0x89e558]
  edx=(uint32_t)(R32((uint32_t)(0x89e558u)));
  // 0x46ed4b: mov eax, 0x13
  eax=(uint32_t)(0x13u);
  // 0x46ed50: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46ed52: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ed54: jle 0x46edf4
  if (((fr==0||((fr>>31)&1u)))) goto L_0046edf4;
  // 0x46ed5a: mov ecx, 0x14
  ecx=(uint32_t)(0x14u);
  // 0x46ed5f: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46ed61: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x46ed66: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x46ed6a: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x46ed6c: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x46ed70: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
L_0046ed74:;
  // 0x46ed74: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46ed76: jge 0x46ede1
  if (((int32_t)fa>=(int32_t)fb)) goto L_0046ede1;
  // 0x46ed78: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x46ed7a: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46ed7c: lea edx, [ebx + 0x89e3dc]
  edx=(uint32_t)((uint32_t)(ebx+0x89e3dcu));
  // 0x46ed82: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x46ed86: jmp 0x46ed90
  goto L_0046ed90;
L_0046ed90:;
  // 0x46ed90: fld dword ptr [ebx + 0x89e3d4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x89e3d4u))));
  // 0x46ed96: fcomp dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x46ed99: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46ed9b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46ed9e: jne 0x46edcf
  if ((fr!=0)) goto L_0046edcf;
  // 0x46eda0: lea eax, [ebx + 0x89e3c8]
  eax=(uint32_t)((uint32_t)(ebx+0x89e3c8u));
  // 0x46eda6: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x46edab: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x46edad: lea edi, [esp + 0x3c]
  edi=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x46edb1: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x46edb3: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x46edb8: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x46edba: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x46edbc: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x46edbe: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x46edc3: lea esi, [esp + 0x3c]
  esi=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x46edc7: mov edi, edx
  edi=(uint32_t)(edx);
  // 0x46edc9: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x46edcb: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_0046edcf:;
  // 0x46edcf: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x46edd3: add edx, 0x14
  { uint32_t a=edx, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46edd6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46edd7: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x46eddb: jne 0x46ed90
  if (!zf) goto L_0046ed90;
  // 0x46eddd: mov esi, dword ptr [esp + 0x20]
  esi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
L_0046ede1:;
  // 0x46ede1: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x46ede5: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x46ede6: add ebx, 0x14
  { uint32_t a=ebx, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x46ede9: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46edea: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x46edee: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x46edf2: jne 0x46ed74
  if (!zf) goto L_0046ed74;
L_0046edf4:;
  // 0x46edf4: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x46edf8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46edf9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46edfa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46edfb: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x46edfd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46edfe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046ee00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46ee00: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46ee03: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46ee04: mov esi, dword ptr [0x712c5a8]
  esi=(uint32_t)(R32((uint32_t)(0x712c5a8u)));
  // 0x46ee0a: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ee0c: je 0x46ee42
  if ((fr==0)) goto L_0046ee42;
  // 0x46ee0e: mov edx, dword ptr [0x89e558]
  edx=(uint32_t)(R32((uint32_t)(0x89e558u)));
  // 0x46ee14: cmp edx, 0x14
  { uint32_t a=edx, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46ee17: je 0x46ee42
  if ((fa==fb)) goto L_0046ee42;
  // 0x46ee19: mov ecx, 0x14
  ecx=(uint32_t)(0x14u);
  // 0x46ee1e: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46ee20: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46ee22: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ee24: jle 0x46ee42
  if (((fr==0||((fr>>31)&1u)))) goto L_0046ee42;
  // 0x46ee26: mov edx, 0x89e3c8
  edx=(uint32_t)(0x89e3c8u);
  // 0x46ee2b: jmp 0x46ee30
  goto L_0046ee30;
L_0046ee30:;
  // 0x46ee30: cmp dword ptr [edx + 4], 1
  { uint32_t a=R32((uint32_t)(edx+0x4u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46ee34: jne 0x46ee3a
  if ((fa!=fb)) goto L_0046ee3a;
  // 0x46ee36: cmp dword ptr [edx], esi
  { uint32_t a=R32((uint32_t)(edx)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46ee38: je 0x46ee49
  if ((fa==fb)) goto L_0046ee49;
L_0046ee3a:;
  // 0x46ee3a: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46ee3b: add edx, 0x14
  { uint32_t a=edx, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x46ee3e: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46ee40: jl 0x46ee30
  if (((int32_t)fa<(int32_t)fb)) goto L_0046ee30;
L_0046ee42:;
  // 0x46ee42: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46ee43: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46ee45: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46ee48: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0046ee49:;
  // 0x46ee49: lea ecx, [eax + eax*4]
  ecx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x46ee4c: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x46ee4f: mov dl, byte ptr [ecx + 0x89e3d8]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x89e3d8u)))&0xffu);
  // 0x46ee55: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46ee57: jne 0x46ee63
  if ((fr!=0)) goto L_0046ee63;
  // 0x46ee59: mov dl, byte ptr [ecx + 0x89e3d9]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x89e3d9u)))&0xffu);
  // 0x46ee5f: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46ee61: je 0x46ee42
  if ((fr==0)) goto L_0046ee42;
L_0046ee63:;
  // 0x46ee63: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x46ee69: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x46ee6b: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x46ee6f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x46ee71: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46ee72: call 0x46dd80
  esp-=4; W32(esp,0x46ee77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046dd80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x46ee77: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x46ee7b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46ee7e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ee80: jne 0x46ee42
  if ((fr!=0)) goto L_0046ee42;
  // 0x46ee82: mov edx, dword ptr [0x712c5a8]
  edx=(uint32_t)(R32((uint32_t)(0x712c5a8u)));
  // 0x46ee88: test byte ptr [edx + 0x1a4], 2
  { uint32_t r=R8((uint32_t)(edx+0x1a4u))&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46ee8f: jne 0x46ee42
  if ((fr!=0)) goto L_0046ee42;
  // 0x46ee91: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46ee92: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46ee97: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46ee9a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0046eea0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46eea0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46eea1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x46eea3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x46eea6: sub esp, 0x74
  { uint32_t a=esp, b=0x74u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46eea9: mov edx, dword ptr [0x89e558]
  edx=(uint32_t)(R32((uint32_t)(0x89e558u)));
  // 0x46eeaf: cmp edx, 0x14
  { uint32_t a=edx, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46eeb2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46eeb3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46eeb4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46eeb5: je 0x46f024
  if ((fa==fb)) goto L_0046f024;
  // 0x46eebb: mov eax, 0x14
  eax=(uint32_t)(0x14u);
  // 0x46eec0: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46eec2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46eec4: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x46eecc: jle 0x46f024
  if (((fr==0||((fr>>31)&1u)))) goto L_0046f024;
  // 0x46eed2: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x46eed5: mov esi, 0x89e3c8
  esi=(uint32_t)(0x89e3c8u);
  // 0x46eeda: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x46eede: mov edi, edi
  edi=(uint32_t)(edi);
L_0046eee0:;
  // 0x46eee0: cmp dword ptr [esi + 4], 1
  { uint32_t a=R32((uint32_t)(esi+0x4u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46eee4: jne 0x46f005
  if ((fa!=fb)) goto L_0046f005;
  // 0x46eeea: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x46eeec: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46eeee: mov cx, word ptr [eax + 0x80]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x80u)))&0xffffu);
  // 0x46eef5: and ecx, 0xff00
  { uint32_t r=ecx&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x46eefb: cmp ecx, 0x200
  { uint32_t a=ecx, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46ef01: jne 0x46f005
  if ((fa!=fb)) goto L_0046f005;
  // 0x46ef07: mov cl, byte ptr [esi + 0x10]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x10u)))&0xffu);
  // 0x46ef0a: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46ef0c: je 0x46f005
  if ((fr==0)) goto L_0046f005;
  // 0x46ef12: mov ecx, dword ptr [eax + 0x1a4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1a4u)));
  // 0x46ef18: test cl, 2
  { uint32_t r=(ecx&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46ef1b: jne 0x46f005
  if ((fr!=0)) goto L_0046f005;
  // 0x46ef21: test cl, 8
  { uint32_t r=(ecx&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46ef24: je 0x46f005
  if ((fr==0)) goto L_0046f005;
  // 0x46ef2a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46ef2b: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x46ef2f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46ef30: call 0x4acb90
  esp-=4; W32(esp,0x46ef35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acb90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46ef35: mov eax, dword ptr [esp + 0x38]
  eax=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x46ef39: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46ef3c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46ef3e: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x46ef46: je 0x46efff
  if ((fr==0)) goto L_0046efff;
  // 0x46ef4c: lea esi, [esp + 0x30]
  esi=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x46ef50: lea edi, [esp + 0x30]
  edi=(uint32_t)((uint32_t)(esp+0x30u));
L_0046ef54:;
  // 0x46ef54: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x46ef56: mov ecx, dword ptr [eax + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x40u)));
  // 0x46ef59: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x46ef5d: mov edx, dword ptr [eax + 0x44]
  edx=(uint32_t)(R32((uint32_t)(eax+0x44u)));
  // 0x46ef60: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x46ef64: mov ecx, dword ptr [eax + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x48u)));
  // 0x46ef67: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x46ef6b: mov edx, dword ptr [eax + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4cu)));
  // 0x46ef6e: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x46ef72: fld dword ptr [eax + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x54u))));
  // 0x46ef75: fadd dword ptr [eax + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x44u))); y1=y1+v; }
  // 0x46ef78: push 0x23f
  { uint32_t v=0x23fu; esp-=4; W32(esp,v); }
  // 0x46ef7d: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x46ef81: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46ef82: lea eax, [ebx + 0x60]
  eax=(uint32_t)((uint32_t)(ebx+0x60u));
  // 0x46ef85: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46ef86: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x46ef8c: lea ecx, [esp + 0x64]
  ecx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x46ef90: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x46ef91: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46ef92: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x46ef96: call 0x4b1a10
  esp-=4; W32(esp,0x46ef9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46ef9b: mov eax, dword ptr [esp + 0x6c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x46ef9f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46efa2: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46efa5: je 0x46efe2
  if ((fa==fb)) goto L_0046efe2;
  // 0x46efa7: mov esi, dword ptr [esi]
  esi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x46efa9: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x46efab: fsub dword ptr [esi + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x40u))); y1=y1-v; }
  // 0x46efae: fld dword ptr [ebx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x46efb1: fsub dword ptr [esi + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x44u))); y2=y2-v; }
  // 0x46efb4: fld dword ptr [ebx + 8]
  y3=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x46efb7: fsub dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y3=y3-v; }
  // 0x46efba: fld st(2)
  { double v=y1; y4=(v); }
  // 0x46efbc: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x46efbe: fld st(0)
  { double v=y3; y4=(v); }
  // 0x46efc0: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x46efc2: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x46efc4: fld st(1)
  { double v=y2; y4=(v); }
  // 0x46efc6: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x46efc8: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x46efca: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x46efcc: fsqrt 
  y3=sqrt(y3);
  // 0x46efce: fstp st(2)
  y1=y3; (void)0;
  // 0x46efd0: fstp st(0)
  y2=y2; (void)0;
  // 0x46efd2: fsub dword ptr [esi + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x5cu))); y1=y1-v; }
  // 0x46efd5: fcomp dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x46efdb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46efdd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46efe0: jnp 0x46f02d
  if (!pf) goto L_0046f02d;
L_0046efe2:;
  // 0x46efe2: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x46efe6: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x46efe9: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x46efec: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x46efed: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46efef: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x46eff3: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x46eff5: jne 0x46ef54
  if ((fr!=0)) goto L_0046ef54;
  // 0x46effb: mov esi, dword ptr [esp + 0x1c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_0046efff:;
  // 0x46efff: mov edx, dword ptr [0x89e558]
  edx=(uint32_t)(R32((uint32_t)(0x89e558u)));
L_0046f005:;
  // 0x46f005: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x46f009: mov ecx, 0x14
  ecx=(uint32_t)(0x14u);
  // 0x46f00e: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46f00f: add esi, 0x14
  { uint32_t a=esi, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x46f012: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x46f014: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46f016: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x46f01a: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x46f01e: jl 0x46eee0
  if (((int32_t)fa<(int32_t)fb)) goto L_0046eee0;
L_0046f024:;
  // 0x46f024: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46f026: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46f027: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46f028: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46f029: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x46f02b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46f02c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046f02d:;
  // 0x46f02d: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x46f031: mov eax, dword ptr [esp + edx*4 + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+edx*4u+0x30u)));
  // 0x46f035: mov edx, dword ptr [eax + 0x40]
  edx=(uint32_t)(R32((uint32_t)(eax+0x40u)));
  // 0x46f038: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x46f03b: add eax, 0x40
  { uint32_t a=eax, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x46f03e: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x46f040: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x46f043: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x46f046: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x46f049: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x46f04c: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x46f04f: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x46f052: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x46f056: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46f057: lea ecx, [eax + eax*4]
  ecx=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x46f05a: mov eax, dword ptr [ecx*4 + 0x89e3c8]
  eax=(uint32_t)(R32((uint32_t)(ecx*4u+0x89e3c8u)));
  // 0x46f061: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46f062: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x46f063: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x46f065: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46f066: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046f070(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46f070: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46f071: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x46f073: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x46f076: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f079: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46f07a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46f07b: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x46f07d: push 0x103d
  { uint32_t v=0x103du; esp-=4; W32(esp,v); }
  // 0x46f082: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x46f084: mov dword ptr [esp + 0x14], 0x469c4000
  W32((uint32_t)(esp+0x14u),0x469c4000u);
  // 0x46f08c: call 0x46a8f0
  esp-=4; W32(esp,0x46f091u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46f091: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f094: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46f096: je 0x46f0a8
  if ((fr==0)) goto L_0046f0a8;
  // 0x46f098: test byte ptr [eax + 0x78], 8
  { uint32_t r=R8((uint32_t)(eax+0x78u))&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46f09c: je 0x46f152
  if ((fr==0)) goto L_0046f152;
  // 0x46f0a2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46f0a3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46f0a4: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x46f0a6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46f0a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046f0a8:;
  // 0x46f0a8: call 0x46a620
  esp-=4; W32(esp,0x46f0adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46f0ad: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x46f0af: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46f0b1: je 0x46f152
  if ((fr==0)) goto L_0046f152;
  // 0x46f0b7: jmp 0x46f0c0
  goto L_0046f0c0;
L_0046f0c0:;
  // 0x46f0c0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46f0c2: mov ax, word ptr [esi + 0x80]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x80u)))&0xffffu);
  // 0x46f0c9: and eax, 0xff00
  { uint32_t r=eax&0xff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46f0ce: cmp eax, 0x200
  { uint32_t a=eax, b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46f0d3: jne 0x46f144
  if ((fa!=fb)) goto L_0046f144;
  // 0x46f0d5: mov eax, dword ptr [esi + 0x1a4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1a4u)));
  // 0x46f0db: test ah, 0x20
  { uint32_t r=((eax>>8)&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46f0de: je 0x46f144
  if ((fr==0)) goto L_0046f144;
  // 0x46f0e0: fld dword ptr [esi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x180u))));
  // 0x46f0e6: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x46f0ec: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46f0ee: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46f0f1: jne 0x46f144
  if ((fr!=0)) goto L_0046f144;
  // 0x46f0f3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46f0f4: call 0x4a2100
  esp-=4; W32(esp,0x46f0f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a2100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46f0f9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f0fc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46f0fe: je 0x46f144
  if ((fr==0)) goto L_0046f144;
  // 0x46f100: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x46f105: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x46f107: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x46f109: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x46f10c: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x46f10f: fld dword ptr [eax + 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x46f112: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x46f115: fld st(2)
  { double v=y1; y4=(v); }
  // 0x46f117: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x46f119: fld st(1)
  { double v=y2; y4=(v); }
  // 0x46f11b: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x46f11d: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x46f11f: fld st(0)
  { double v=y3; y4=(v); }
  // 0x46f121: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x46f123: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x46f125: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x46f127: fsqrt 
  y3=sqrt(y3);
  // 0x46f129: fstp st(2)
  y1=y3; (void)0;
  // 0x46f12b: fstp st(0)
  y2=y2; (void)0;
  // 0x46f12d: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x46f131: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x46f133: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x46f135: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46f138: jne 0x46f142
  if ((fr!=0)) goto L_0046f142;
  // 0x46f13a: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x46f13e: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x46f140: jmp 0x46f144
  goto L_0046f144;
L_0046f142:;
  // 0x46f142: fstp st(0)
  y1=y1; (void)0;
L_0046f144:;
  // 0x46f144: mov esi, dword ptr [esi + 0xb0]
  esi=(uint32_t)(R32((uint32_t)(esi+0xb0u)));
  // 0x46f14a: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x46f14c: jne 0x46f0c0
  if ((fr!=0)) goto L_0046f0c0;
L_0046f152:;
  // 0x46f152: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x46f154: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46f155: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46f156: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x46f158: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46f159: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0046f160(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46f160: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46f161: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x46f163: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x46f166: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x46f168: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x46f16b: fsub dword ptr [eax + 0xd0]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xd0u))); y1=y1-v; }
  // 0x46f171: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x46f174: fsub dword ptr [eax + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xd4u))); y2=y2-v; }
  // 0x46f17a: fld dword ptr [eax + 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x46f17d: fsub dword ptr [eax + 0xd8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xd8u))); y3=y3-v; }
  // 0x46f183: fld st(2)
  { double v=y1; y4=(v); }
  // 0x46f185: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x46f187: fld st(1)
  { double v=y2; y4=(v); }
  // 0x46f189: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x46f18b: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x46f18d: fld st(0)
  { double v=y3; y4=(v); }
  // 0x46f18f: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x46f191: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x46f193: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x46f195: fsqrt 
  y3=sqrt(y3);
  // 0x46f197: fstp st(2)
  y1=y3; (void)0;
  // 0x46f199: fstp st(0)
  y2=y2; (void)0;
  // 0x46f19b: fcom dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v);  }
  // 0x46f1a1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x46f1a3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46f1a6: jne 0x46f1b0
  if ((fr!=0)) goto L_0046f1b0;
  // 0x46f1a8: fstp st(0)
  y1=y1; (void)0;
  // 0x46f1aa: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_0046f1b0:;
  // 0x46f1b0: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x46f1b2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46f1b3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_0046f1c0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x46f1c0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x46f1c1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x46f1c3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x46f1c6: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f1c9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x46f1ca: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x46f1cd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46f1ce: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x46f1d1: lea eax, [edi + 0x60]
  eax=(uint32_t)((uint32_t)(edi+0x60u));
  // 0x46f1d4: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46f1d6: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x46f1d9: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x46f1dd: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x46f1e0: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x46f1e4: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x46f1e7: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x46f1eb: lea eax, [esi + 0x60]
  eax=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x46f1ee: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46f1f0: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x46f1f4: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x46f1f7: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x46f1fb: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x46f1fe: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x46f202: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x46f205: push 0x23f
  { uint32_t v=0x23fu; esp-=4; W32(esp,v); }
  // 0x46f20a: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x46f20e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x46f20f: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x46f213: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x46f217: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x46f218: mov dword ptr [esp + 0x30], edx
  W32((uint32_t)(esp+0x30u),edx);
  // 0x46f21c: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x46f220: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x46f221: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x46f222: call 0x4b1a10
  esp-=4; W32(esp,0x46f227u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x46f227: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x46f22b: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x46f22e: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46f231: jne 0x46f2c9
  if ((fa!=fb)) goto L_0046f2c9;
  // 0x46f237: cmp dword ptr [esp + 0x2c], esi
  { uint32_t a=R32((uint32_t)(esp+0x2cu)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x46f23b: jne 0x46f2c9
  if ((fa!=fb)) goto L_0046f2c9;
  // 0x46f241: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x46f243: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x46f245: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x46f248: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x46f24c: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x46f250: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x46f253: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x46f257: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x46f25a: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x46f25c: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x46f260: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x46f264: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x46f268: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x46f26c: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x46f26f: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x46f273: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x46f276: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x46f27a: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2-v; }
  // 0x46f27e: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x46f282: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x46f286: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y3=y3-v; }
  // 0x46f28a: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x46f28d: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x46f291: fld st(0)
  { double v=y3; y4=(v); }
  // 0x46f293: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x46f295: fld st(3)
  { double v=y1; y5=(v); }
  // 0x46f297: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x46f299: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x46f29b: fld st(2)
  { double v=y2; y5=(v); }
  // 0x46f29d: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x46f29f: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x46f2a1: fsqrt 
  y4=sqrt(y4);
  // 0x46f2a3: fstp st(3)
  y1=y4; (void)0;
  // 0x46f2a5: fstp st(0)
  y3=y3; (void)0;
  // 0x46f2a7: fstp st(0)
  y2=y2; (void)0;
  // 0x46f2a9: fld dword ptr [edi + 0x198]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x198u))));
  // 0x46f2af: fmul dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y2=y2*v; }
  // 0x46f2b5: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x46f2b7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x46f2b9: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x46f2bc: jne 0x46f2c9
  if ((fr!=0)) goto L_0046f2c9;
  // 0x46f2be: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x46f2c3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46f2c4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46f2c5: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x46f2c7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46f2c8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0046f2c9:;
  // 0x46f2c9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x46f2ca: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x46f2cc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x46f2cd: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x46f2cf: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x46f2d0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
