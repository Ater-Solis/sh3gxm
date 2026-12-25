#include "x86rt.h"
#include "x86_funcs.h"

void F_0058cfd0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58cfd0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58cfd1: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x58cfd3: call 0x58cdf0
  esp-=4; W32(esp,0x58cfd8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0058cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58cfd8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58cfda: lea esi, [edi + 0x10]
  esi=(uint32_t)((uint32_t)(edi+0x10u));
  // 0x58cfdd: call 0x4dc530
  esp-=4; W32(esp,0x58cfe2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58cfe2: mov dword ptr [esi], eax
  W32((uint32_t)(esi),eax);
  // 0x58cfe4: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58cfe7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58cfe8: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x58cfeb: mov dword ptr [esi + 8], eax
  W32((uint32_t)(esi+0x8u),eax);
  // 0x58cfee: mov word ptr [esi + 0xc], 2
  W16((uint32_t)(esi+0xcu),0x2u);
  // 0x58cff4: call 0x4dccb0
  esp-=4; W32(esp,0x58cff9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dccb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58cff9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58cffc: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x58cffe: mov edi, edi
  edi=(uint32_t)(edi);
L_0058d000:;
  // 0x58d000: cmp esi, dword ptr [edi + 0x8a8]
  { uint32_t a=esi, b=R32((uint32_t)(edi+0x8a8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58d006: jne 0x58d01b
  if ((fa!=fb)) goto L_0058d01b;
  // 0x58d008: fld dword ptr [edi + 0x8a4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x8a4u))));
  // 0x58d00e: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58d014: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58d016: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58d019: je 0x58d025
  if ((fr==0)) goto L_0058d025;
L_0058d01b:;
  // 0x58d01b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58d01c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58d01d: call 0x58ce80
  esp-=4; W32(esp,0x58d022u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0058ce80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58d022: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058d025:;
  // 0x58d025: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x58d026: cmp esi, 0xa
  { uint32_t a=esi, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58d029: jl 0x58d000
  if (((int32_t)fa<(int32_t)fb)) goto L_0058d000;
  // 0x58d02b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58d02c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0058d060(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58d060: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d063: call 0x4db370
  esp-=4; W32(esp,0x58d068u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004db370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58d068: call 0x4dd2f0
  esp-=4; W32(esp,0x58d06du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dd2f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58d06d: fld dword ptr [esi + 0x8a4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8a4u))));
  // 0x58d073: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58d079: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58d07b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58d07e: jne 0x58d097
  if ((fr!=0)) goto L_0058d097;
  // 0x58d080: call 0x60d8e0
  esp-=4; W32(esp,0x58d085u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58d085: fsubr dword ptr [esi + 0x8a4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8a4u))); y1=v-y1; }
  // 0x58d08b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58d08d: fstp dword ptr [esi + 0x8a4]
  W32((uint32_t)(esi+0x8a4u), rt_u32f((float)y1)); (void)0;
  // 0x58d093: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d096: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058d097:;
  // 0x58d097: mov eax, dword ptr [esi + 0x8b0]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8b0u)));
  // 0x58d09d: cmp eax, dword ptr [esi + 0x8ac]
  { uint32_t a=eax, b=R32((uint32_t)(esi+0x8acu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58d0a3: jne 0x58d0ae
  if ((fa!=fb)) goto L_0058d0ae;
  // 0x58d0a5: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x58d0aa: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d0ad: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058d0ae:;
  // 0x58d0ae: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58d0af: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x58d0b3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58d0b4: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x58d0b8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58d0b9: call 0x4dccd0
  esp-=4; W32(esp,0x58d0beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dccd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58d0be: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x58d0c2: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x58d0c6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58d0c7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58d0c8: call 0x5d6720
  esp-=4; W32(esp,0x58d0cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58d0cd: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58d0cf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58d0d1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58d0d3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58d0d5: movzx edi, ax
  edi=(uint32_t)((eax&0xffffu));
  // 0x58d0d8: call 0x5fe970
  esp-=4; W32(esp,0x58d0ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58d0dd: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d0e0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58d0e2: je 0x58d0ee
  if ((fr==0)) goto L_0058d0ee;
  // 0x58d0e4: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58d0e9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58d0ea: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d0ed: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058d0ee:;
  // 0x58d0ee: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58d0f0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58d0f2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58d0f4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58d0f6: call 0x5fe970
  esp-=4; W32(esp,0x58d0fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58d0fb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d0fe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58d100: je 0x58d14a
  if ((fr==0)) goto L_0058d14a;
  // 0x58d102: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58d104: je 0x58d14a
  if ((fr==0)) goto L_0058d14a;
  // 0x58d106: mov edx, dword ptr [esi + 0x8b0]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8b0u)));
  // 0x58d10c: imul edi, edi, 0x1c
  { int64_t p=(int64_t)(int32_t)edi*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edi=(uint32_t)(r); }
  // 0x58d10f: mov edi, dword ptr [edi + 0x70ef7c]
  edi=(uint32_t)(R32((uint32_t)(edi+0x70ef7cu)));
  // 0x58d115: and edx, 0xffff0fff
  { uint32_t r=edx&0xffff0fffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58d11b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58d11d: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x58d120: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x58d122: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58d127: push 0x88
  { uint32_t v=0x88u; esp-=4; W32(esp,v); }
  // 0x58d12c: mov dword ptr [esi + 0x8a8], edi
  W32((uint32_t)(esi+0x8a8u),edi);
  // 0x58d132: mov dword ptr [esi + 0x8b0], edx
  W32((uint32_t)(esi+0x8b0u),edx);
  // 0x58d138: mov dword ptr [esi + 0x8a4], 0x3e4ccccd
  W32((uint32_t)(esi+0x8a4u),0x3e4ccccdu);
  // 0x58d142: call 0x46cd50
  esp-=4; W32(esp,0x58d147u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58d147: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058d14a:;
  // 0x58d14a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58d14c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58d14d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d150: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0058d160(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58d160: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58d161: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58d162: call 0x4dd270
  esp-=4; W32(esp,0x58d167u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dd270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58d167: call 0x5d65c0
  esp-=4; W32(esp,0x58d16cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d65c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58d16c: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x58d16e: mov esi, 0x70efac
  esi=(uint32_t)(0x70efacu);
L_0058d173:;
  // 0x58d173: fild dword ptr [esi + 4]
  y1=((double)(int32_t)R32((uint32_t)(esi+0x4u)));
  // 0x58d176: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d179: lea eax, [edi + 1]
  eax=(uint32_t)((uint32_t)(edi+0x1u));
  // 0x58d17c: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x58d180: fild dword ptr [esi]
  y1=((double)(int32_t)R32((uint32_t)(esi)));
  // 0x58d182: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x58d186: fild dword ptr [esi - 4]
  y1=((double)(int32_t)R32((uint32_t)(esi+0xfffffffcu)));
  // 0x58d189: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x58d18d: fild dword ptr [esi - 8]
  y1=((double)(int32_t)R32((uint32_t)(esi+0xfffffff8u)));
  // 0x58d190: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x58d193: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58d194: call 0x5d65e0
  esp-=4; W32(esp,0x58d199u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d65e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58d199: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d19c: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x58d19d: add esi, 0x1c
  { uint32_t a=esi, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x58d1a0: cmp edi, 0xa
  { uint32_t a=edi, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58d1a3: jl 0x58d173
  if (((int32_t)fa<(int32_t)fb)) goto L_0058d173;
  // 0x58d1a5: push 0x8b4
  { uint32_t v=0x8b4u; esp-=4; W32(esp,v); }
  // 0x58d1aa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58d1ab: call 0x60bb20
  esp-=4; W32(esp,0x58d1b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58d1b0: mov al, byte ptr [0x715d070]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x715d070u)))&0xffu);
  // 0x58d1b5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d1b8: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58d1ba: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58d1bb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58d1bc: jns 0x58d1df
  if ((!((fr>>7)&1u))) goto L_0058d1df;
  // 0x58d1be: mov dword ptr [ebx + 0x8a0], 1
  W32((uint32_t)(ebx+0x8a0u),0x1u);
  // 0x58d1c8: mov ecx, dword ptr [0x715d2e8]
  ecx=(uint32_t)(R32((uint32_t)(0x715d2e8u)));
  // 0x58d1ce: mov dword ptr [ebx + 0x8ac], ecx
  W32((uint32_t)(ebx+0x8acu),ecx);
  // 0x58d1d4: mov dword ptr [ebx + 0x8b0], 0xffff
  W32((uint32_t)(ebx+0x8b0u),0xffffu);
  // 0x58d1de: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058d1df:;
  // 0x58d1df: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58d1e1: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58d1e6: push 0x65
  { uint32_t v=0x65u; esp-=4; W32(esp,v); }
  // 0x58d1e8: call 0x46cd50
  esp-=4; W32(esp,0x58d1edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58d1ed: mov dword ptr [ebx + 0x8a0], 0
  W32((uint32_t)(ebx+0x8a0u),0x0u);
  // 0x58d1f7: mov edx, dword ptr [0x715d2e8]
  edx=(uint32_t)(R32((uint32_t)(0x715d2e8u)));
  // 0x58d1fd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d200: mov dword ptr [ebx + 0x8ac], edx
  W32((uint32_t)(ebx+0x8acu),edx);
  // 0x58d206: mov dword ptr [ebx + 0x8b0], 0xffff
  W32((uint32_t)(ebx+0x8b0u),0xffffu);
  // 0x58d210: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0058d220(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58d220: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58d221: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58d222: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x58d224: call 0x5f60e0
  esp-=4; W32(esp,0x58d229u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f60e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d229: mov ecx, dword ptr [0x715d070]
  ecx=(uint32_t)(R32((uint32_t)(0x715d070u)));
  // 0x58d22f: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x58d231: mov eax, 0x100
  eax=(uint32_t)(0x100u);
  // 0x58d236: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d239: test eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58d23b: jne 0x58d25a
  if ((fr!=0)) goto L_0058d25a;
  // 0x58d23d: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x58d23f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58d240: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58d242: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x58d244: mov dword ptr [0x715d070], edx
  W32((uint32_t)(0x715d070u),edx);
  // 0x58d24a: call 0x58d160
  esp-=4; W32(esp,0x58d24fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0058d160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d24f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58d251: call 0x496240
  esp-=4; W32(esp,0x58d256u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d256: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d259: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0058d25a:;
  // 0x58d25a: mov eax, dword ptr [edi + 0x8a0]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8a0u)));
  // 0x58d260: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58d263: ja 0x58d428
  if ((fa>fb)) goto L_0058d428;
  // 0x58d269: jmp dword ptr [eax*4 + 0x58d480]
  { uint32_t t=R32((uint32_t)(eax*4u+0x58d480u)); switch (t) { case 0x58d270u: goto L_0058d270; case 0x58d28cu: goto L_0058d28c; case 0x58d2dcu: goto L_0058d2dc; case 0x58d325u: goto L_0058d325; case 0x58d34bu: goto L_0058d34b; case 0x58d397u: goto L_0058d397; case 0x58d3f8u: goto L_0058d3f8; case 0x58d428u: goto L_0058d428; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0058d270:;
  // 0x58d270: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58d272: call 0x4ba500
  esp-=4; W32(esp,0x58d277u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d277: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d27a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58d27c: je 0x58d423
  if ((fr==0)) goto L_0058d423;
  // 0x58d282: mov dword ptr [edi + 0x8a0], 1
  W32((uint32_t)(edi+0x8a0u),0x1u);
L_0058d28c:;
  // 0x58d28c: call 0x4ba4c0
  esp-=4; W32(esp,0x58d291u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba4c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d291: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58d293: push 0x40
  { uint32_t v=0x40u; esp-=4; W32(esp,v); }
  // 0x58d295: call 0x4dc560
  esp-=4; W32(esp,0x58d29au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d29a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58d29c: push 0x3f
  { uint32_t v=0x3fu; esp-=4; W32(esp,v); }
  // 0x58d29e: call 0x4dc560
  esp-=4; W32(esp,0x58d2a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d2a3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58d2a5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58d2a7: call 0x5ff1c0
  esp-=4; W32(esp,0x58d2acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d2ac: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d2af: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58d2b1: mov dword ptr [esp + 4], 0x3f4ccccd
  W32((uint32_t)(esp+0x4u),0x3f4ccccdu);
  // 0x58d2b9: jne 0x58d2c3
  if ((fr!=0)) goto L_0058d2c3;
  // 0x58d2bb: mov dword ptr [esp + 4], 0x3f99999a
  W32((uint32_t)(esp+0x4u),0x3f99999au);
L_0058d2c3:;
  // 0x58d2c3: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x58d2c7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58d2c8: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58d2ca: call 0x4644d0
  esp-=4; W32(esp,0x58d2cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d2cf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d2d2: mov dword ptr [edi + 0x8a0], 2
  W32((uint32_t)(edi+0x8a0u),0x2u);
L_0058d2dc:;
  // 0x58d2dc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58d2de: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58d2e0: call 0x5ff1c0
  esp-=4; W32(esp,0x58d2e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d2e5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d2e8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58d2ea: je 0x58d423
  if ((fr==0)) goto L_0058d423;
  // 0x58d2f0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58d2f2: call 0x464480
  esp-=4; W32(esp,0x58d2f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d2f7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d2fa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58d2fc: je 0x58d423
  if ((fr==0)) goto L_0058d423;
  // 0x58d302: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x58d307: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58d309: call 0x4644d0
  esp-=4; W32(esp,0x58d30eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d30e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d311: call 0x4ba4e0
  esp-=4; W32(esp,0x58d316u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d316: mov dword ptr [edi + 0x8a0], 3
  W32((uint32_t)(edi+0x8a0u),0x3u);
  // 0x58d320: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58d322: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58d323: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x58d324: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058d325:;
  // 0x58d325: call 0x58cfd0
  esp-=4; W32(esp,0x58d32au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0058cfd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d32a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x58d32c: call 0x464480
  esp-=4; W32(esp,0x58d331u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d331: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d334: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58d336: je 0x58d423
  if ((fr==0)) goto L_0058d423;
  // 0x58d33c: mov dword ptr [edi + 0x8a0], 4
  W32((uint32_t)(edi+0x8a0u),0x4u);
  // 0x58d346: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58d348: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58d349: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x58d34a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058d34b:;
  // 0x58d34b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58d34c: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x58d34e: call 0x58d060
  esp-=4; W32(esp,0x58d353u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0058d060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d353: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58d356: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58d357: jne 0x58d37e
  if ((fa!=fb)) goto L_0058d37e;
  // 0x58d359: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58d35b: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58d360: push 0x64
  { uint32_t v=0x64u; esp-=4; W32(esp,v); }
  // 0x58d362: call 0x46cd50
  esp-=4; W32(esp,0x58d367u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d367: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d36a: mov dword ptr [edi + 0x8a0], 7
  W32((uint32_t)(edi+0x8a0u),0x7u);
  // 0x58d374: call 0x58cfd0
  esp-=4; W32(esp,0x58d379u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0058cfd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d379: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58d37b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58d37c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x58d37d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058d37e:;
  // 0x58d37e: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58d381: jne 0x58d38d
  if ((fa!=fb)) goto L_0058d38d;
  // 0x58d383: mov dword ptr [edi + 0x8a0], 5
  W32((uint32_t)(edi+0x8a0u),0x5u);
L_0058d38d:;
  // 0x58d38d: call 0x58cfd0
  esp-=4; W32(esp,0x58d392u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0058cfd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d392: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58d394: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58d395: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x58d396: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058d397:;
  // 0x58d397: call 0x58cfd0
  esp-=4; W32(esp,0x58d39cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0058cfd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d39c: test byte ptr [0x715d070], 0x40
  { uint32_t r=R8((uint32_t)(0x715d070u))&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58d3a3: je 0x58d3af
  if ((fr==0)) goto L_0058d3af;
  // 0x58d3a5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58d3a7: call 0x4bb0b0
  esp-=4; W32(esp,0x58d3acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb0b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d3ac: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058d3af:;
  // 0x58d3af: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58d3b1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58d3b3: call 0x5ff1c0
  esp-=4; W32(esp,0x58d3b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d3b8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d3bb: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58d3bd: mov dword ptr [esp + 4], 0x3f4ccccd
  W32((uint32_t)(esp+0x4u),0x3f4ccccdu);
  // 0x58d3c5: jne 0x58d3cf
  if ((fr!=0)) goto L_0058d3cf;
  // 0x58d3c7: mov dword ptr [esp + 4], 0x3f99999a
  W32((uint32_t)(esp+0x4u),0x3f99999au);
L_0058d3cf:;
  // 0x58d3cf: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x58d3d3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58d3d4: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58d3d6: call 0x4644d0
  esp-=4; W32(esp,0x58d3dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d3db: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58d3dd: call 0x464480
  esp-=4; W32(esp,0x58d3e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d3e2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d3e5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58d3e7: je 0x58d423
  if ((fr==0)) goto L_0058d423;
  // 0x58d3e9: mov dword ptr [edi + 0x8a0], 6
  W32((uint32_t)(edi+0x8a0u),0x6u);
  // 0x58d3f3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58d3f5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58d3f6: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x58d3f7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058d3f8:;
  // 0x58d3f8: call 0x58cfd0
  esp-=4; W32(esp,0x58d3fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0058cfd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d3fd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58d3ff: call 0x4bb0b0
  esp-=4; W32(esp,0x58d404u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb0b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d404: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58d406: call 0x4ba500
  esp-=4; W32(esp,0x58d40bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d40b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d40e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58d410: je 0x58d423
  if ((fr==0)) goto L_0058d423;
  // 0x58d412: mov dword ptr [edi + 0x8a0], 5
  W32((uint32_t)(edi+0x8a0u),0x5u);
  // 0x58d41c: or dword ptr [0x715d070], 0x40
  { uint32_t r=R32((uint32_t)(0x715d070u))|0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d070u),r); }
L_0058d423:;
  // 0x58d423: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58d425: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58d426: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x58d427: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058d428:;
  // 0x58d428: call 0x4ba4f0
  esp-=4; W32(esp,0x58d42du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d42d: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x58d432: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58d434: call 0x4644d0
  esp-=4; W32(esp,0x58d439u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d439: mov eax, dword ptr [0x715d070]
  eax=(uint32_t)(R32((uint32_t)(0x715d070u)));
  // 0x58d43e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d441: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58d443: js 0x58d44a
  if ((((fr>>7)&1u))) goto L_0058d44a;
  // 0x58d445: or eax, 0x80
  { uint32_t r=eax|0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0058d44a:;
  // 0x58d44a: mov edx, dword ptr [0x715d1a4]
  edx=(uint32_t)(R32((uint32_t)(0x715d1a4u)));
  // 0x58d450: mov ecx, 0x8000
  ecx=(uint32_t)(0x8000u);
  // 0x58d455: test ecx, edx
  { uint32_t r=ecx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58d457: jne 0x58d461
  if ((fr!=0)) goto L_0058d461;
  // 0x58d459: or edx, ecx
  { uint32_t r=edx|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58d45b: mov dword ptr [0x715d1a4], edx
  W32((uint32_t)(0x715d1a4u),edx);
L_0058d461:;
  // 0x58d461: and eax, 0xfffffeff
  { uint32_t r=eax&0xfffffeffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58d466: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58d468: mov dword ptr [0x715d070], eax
  W32((uint32_t)(0x715d070u),eax);
  // 0x58d46d: call 0x496240
  esp-=4; W32(esp,0x58d472u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d472: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d475: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58d47a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58d47b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x58d47c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058d4a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58d4a0: mov eax, dword ptr [0x715d070]
  eax=(uint32_t)(R32((uint32_t)(0x715d070u)));
  // 0x58d4a5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58d4a6: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x58d4a8: test ah, 0x20
  { uint32_t r=((eax>>8)&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58d4ab: jne 0x58d4f4
  if ((fr!=0)) goto L_0058d4f4;
  // 0x58d4ad: mov dword ptr [0xbc3178], esi
  W32((uint32_t)(0xbc3178u),esi);
  // 0x58d4b3: mov dword ptr [0xbc3174], esi
  W32((uint32_t)(0xbc3174u),esi);
  // 0x58d4b9: call 0x4ba600
  esp-=4; W32(esp,0x58d4beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58d4be: mov ecx, dword ptr [0x715d070]
  ecx=(uint32_t)(R32((uint32_t)(0x715d070u)));
  // 0x58d4c4: or ecx, 0x2000
  { uint32_t r=ecx|0x2000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58d4ca: push 0x3fc00000
  { uint32_t v=0x3fc00000u; esp-=4; W32(esp,v); }
  // 0x58d4cf: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58d4d1: mov dword ptr [0x715d070], ecx
  W32((uint32_t)(0x715d070u),ecx);
  // 0x58d4d7: call 0x4644d0
  esp-=4; W32(esp,0x58d4dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58d4dc: call 0x4ba4e0
  esp-=4; W32(esp,0x58d4e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58d4e1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58d4e2: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58d4e7: push 0x82
  { uint32_t v=0x82u; esp-=4; W32(esp,v); }
  // 0x58d4ec: call 0x46cd50
  esp-=4; W32(esp,0x58d4f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58d4f1: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058d4f4:;
  // 0x58d4f4: call 0x60d8e0
  esp-=4; W32(esp,0x58d4f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58d4f9: fadd dword ptr [0xbc3178]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc3178u))); y1=y1+v; }
  // 0x58d4ff: mov eax, dword ptr [0xbc3174]
  eax=(uint32_t)(R32((uint32_t)(0xbc3174u)));
  // 0x58d504: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58d506: fstp dword ptr [0xbc3178]
  W32((uint32_t)(0xbc3178u), rt_u32f((float)y1)); (void)0;
  // 0x58d50c: je 0x58d529
  if ((fa==fb)) goto L_0058d529;
  // 0x58d50e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58d50f: je 0x58d55a
  if (zf) goto L_0058d55a;
  // 0x58d511: mov eax, dword ptr [0x715d070]
  eax=(uint32_t)(R32((uint32_t)(0x715d070u)));
  // 0x58d516: and eax, 0xffffdfff
  { uint32_t r=eax&0xffffdfffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58d51b: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x58d520: mov dword ptr [0x715d070], eax
  W32((uint32_t)(0x715d070u),eax);
  // 0x58d525: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x58d527: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58d528: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058d529:;
  // 0x58d529: fld dword ptr [0xbc3178]
  y1=((double)rt_f32(R32((uint32_t)(0xbc3178u))));
  // 0x58d52f: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58d535: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58d537: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58d53a: jnp 0x58d56d
  if (!pf) goto L_0058d56d;
  // 0x58d53c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58d53d: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58d542: push 0x81
  { uint32_t v=0x81u; esp-=4; W32(esp,v); }
  // 0x58d547: call 0x46cd50
  esp-=4; W32(esp,0x58d54cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58d54c: mov eax, dword ptr [0xbc3174]
  eax=(uint32_t)(R32((uint32_t)(0xbc3174u)));
  // 0x58d551: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d554: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58d555: mov dword ptr [0xbc3174], eax
  W32((uint32_t)(0xbc3174u),eax);
L_0058d55a:;
  // 0x58d55a: fld dword ptr [0xbc3178]
  y1=((double)rt_f32(R32((uint32_t)(0xbc3178u))));
  // 0x58d560: fcomp dword ptr [0x690c20]
  { double v=(double)rt_f32(R32((uint32_t)(0x690c20u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58d566: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58d568: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58d56b: jp 0x58d571
  if (pf) goto L_0058d571;
L_0058d56d:;
  // 0x58d56d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58d56f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58d570: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058d571:;
  // 0x58d571: call 0x4ba4f0
  esp-=4; W32(esp,0x58d576u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58d576: inc dword ptr [0xbc3174]
  { uint32_t r=(R32((uint32_t)(0xbc3174u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbc3174u),r); }
  // 0x58d57c: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x58d57e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58d57f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0058d5c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58d5c0: call 0x5f1b50
  esp-=4; W32(esp,0x58d5c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d5c5: call 0x5f1bc0
  esp-=4; W32(esp,0x58d5cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d5ca: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58d5cc: jne 0x58d5d8
  if ((fr!=0)) goto L_0058d5d8;
  // 0x58d5ce: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58d5d0: call 0x496240
  esp-=4; W32(esp,0x58d5d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d5d5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058d5d8:;
  // 0x58d5d8: call 0x5f1b60
  esp-=4; W32(esp,0x58d5ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d5dd: mov eax, dword ptr [0x715d070]
  eax=(uint32_t)(R32((uint32_t)(0x715d070u)));
  // 0x58d5e2: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58d5e5: je 0x58d5f8
  if ((fr==0)) goto L_0058d5f8;
  // 0x58d5e7: test ah, 8
  { uint32_t r=((eax>>8)&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58d5ea: je 0x58d5f8
  if ((fr==0)) goto L_0058d5f8;
  // 0x58d5ec: mov eax, 0xd6
  eax=(uint32_t)(0xd6u);
  // 0x58d5f1: mov ecx, 0x48
  ecx=(uint32_t)(0x48u);
  // 0x58d5f6: jmp 0x58d602
  goto L_0058d602;
L_0058d5f8:;
  // 0x58d5f8: mov eax, 0xd7
  eax=(uint32_t)(0xd7u);
  // 0x58d5fd: mov ecx, 0x47
  ecx=(uint32_t)(0x47u);
L_0058d602:;
  // 0x58d602: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58d603: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58d604: call 0x4bb2f0
  esp-=4; W32(esp,0x58d609u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb2f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d609: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d60c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58d60e: jne 0x58d611
  if ((fr!=0)) goto L_0058d611;
  // 0x58d610: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058d611:;
  // 0x58d611: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58d613: call 0x496240
  esp-=4; W32(esp,0x58d618u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d618: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d61b: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58d620: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058d630(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58d630: mov ecx, dword ptr [0x715d070]
  ecx=(uint32_t)(R32((uint32_t)(0x715d070u)));
  // 0x58d636: mov eax, 0x400000
  eax=(uint32_t)(0x400000u);
  // 0x58d63b: test eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58d63d: jne 0x58d66e
  if ((fr!=0)) goto L_0058d66e;
  // 0x58d63f: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x58d641: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58d643: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x58d648: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58d64a: mov dword ptr [0xbc314c], 0
  W32((uint32_t)(0xbc314cu),0x0u);
  // 0x58d654: mov dword ptr [0x715d070], edx
  W32((uint32_t)(0x715d070u),edx);
  // 0x58d65a: call 0x4644d0
  esp-=4; W32(esp,0x58d65fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d65f: call 0x4ba4e0
  esp-=4; W32(esp,0x58d664u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d664: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58d666: call 0x496240
  esp-=4; W32(esp,0x58d66bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d66b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058d66e:;
  // 0x58d66e: mov eax, dword ptr [0xbc314c]
  eax=(uint32_t)(R32((uint32_t)(0xbc314cu)));
  // 0x58d673: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58d675: jne 0x58d6c4
  if ((fr!=0)) goto L_0058d6c4;
  // 0x58d677: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58d679: call 0x464480
  esp-=4; W32(esp,0x58d67eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d67e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d681: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58d683: je 0x58d6d2
  if ((fr==0)) goto L_0058d6d2;
  // 0x58d685: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58d687: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58d68c: push 0x6a
  { uint32_t v=0x6au; esp-=4; W32(esp,v); }
  // 0x58d68e: call 0x46cd50
  esp-=4; W32(esp,0x58d693u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d693: call 0x4ba4f0
  esp-=4; W32(esp,0x58d698u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d698: mov ecx, dword ptr [0x715d06c]
  ecx=(uint32_t)(R32((uint32_t)(0x715d06cu)));
  // 0x58d69e: or ecx, 0x40000000
  { uint32_t r=ecx|0x40000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58d6a4: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x58d6a9: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58d6ab: mov dword ptr [0x715d06c], ecx
  W32((uint32_t)(0x715d06cu),ecx);
  // 0x58d6b1: call 0x4644d0
  esp-=4; W32(esp,0x58d6b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d6b6: mov eax, dword ptr [0xbc314c]
  eax=(uint32_t)(R32((uint32_t)(0xbc314cu)));
  // 0x58d6bb: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d6be: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58d6bf: mov dword ptr [0xbc314c], eax
  W32((uint32_t)(0xbc314cu),eax);
L_0058d6c4:;
  // 0x58d6c4: push 0x5a
  { uint32_t v=0x5au; esp-=4; W32(esp,v); }
  // 0x58d6c6: call 0x4ba500
  esp-=4; W32(esp,0x58d6cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d6cb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d6ce: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58d6d0: jne 0x58d6d5
  if ((fr!=0)) goto L_0058d6d5;
L_0058d6d2:;
  // 0x58d6d2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58d6d4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058d6d5:;
  // 0x58d6d5: mov edx, dword ptr [0x715d070]
  edx=(uint32_t)(R32((uint32_t)(0x715d070u)));
  // 0x58d6db: and edx, 0xffbfffff
  { uint32_t r=edx&0xffbfffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58d6e1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58d6e3: mov dword ptr [0x715d070], edx
  W32((uint32_t)(0x715d070u),edx);
  // 0x58d6e9: call 0x496240
  esp-=4; W32(esp,0x58d6eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d6ee: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d6f1: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58d6f6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058d700(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58d700: mov ecx, dword ptr [0x715d070]
  ecx=(uint32_t)(R32((uint32_t)(0x715d070u)));
  // 0x58d706: mov eax, 0x400000
  eax=(uint32_t)(0x400000u);
  // 0x58d70b: test eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58d70d: jne 0x58d754
  if ((fr!=0)) goto L_0058d754;
  // 0x58d70f: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58d711: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x58d716: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58d718: mov dword ptr [0xbc3160], 0
  W32((uint32_t)(0xbc3160u),0x0u);
  // 0x58d722: mov dword ptr [0xbc315c], 0
  W32((uint32_t)(0xbc315cu),0x0u);
  // 0x58d72c: mov dword ptr [0x715d070], ecx
  W32((uint32_t)(0x715d070u),ecx);
  // 0x58d732: call 0x4644d0
  esp-=4; W32(esp,0x58d737u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d737: call 0x4ba4e0
  esp-=4; W32(esp,0x58d73cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d73c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58d73e: call 0x496240
  esp-=4; W32(esp,0x58d743u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d743: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58d745: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58d74a: push 0x6a
  { uint32_t v=0x6au; esp-=4; W32(esp,v); }
  // 0x58d74c: call 0x46cd50
  esp-=4; W32(esp,0x58d751u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d751: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058d754:;
  // 0x58d754: mov eax, dword ptr [0xbc315c]
  eax=(uint32_t)(R32((uint32_t)(0xbc315cu)));
  // 0x58d759: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58d75b: jne 0x58d771
  if ((fr!=0)) goto L_0058d771;
  // 0x58d75d: push 0x5a
  { uint32_t v=0x5au; esp-=4; W32(esp,v); }
  // 0x58d75f: call 0x4ba500
  esp-=4; W32(esp,0x58d764u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d764: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d767: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58d769: je 0x58d771
  if ((fr==0)) goto L_0058d771;
  // 0x58d76b: inc dword ptr [0xbc315c]
  { uint32_t r=(R32((uint32_t)(0xbc315cu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbc315cu),r); }
L_0058d771:;
  // 0x58d771: mov eax, dword ptr [0xbc3160]
  eax=(uint32_t)(R32((uint32_t)(0xbc3160u)));
  // 0x58d776: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58d779: je 0x58d780
  if ((fa==fb)) goto L_0058d780;
  // 0x58d77b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58d77c: je 0x58d794
  if (zf) goto L_0058d794;
  // 0x58d77e: jmp 0x58d7c5
  goto L_0058d7c5;
L_0058d780:;
  // 0x58d780: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58d782: call 0x464480
  esp-=4; W32(esp,0x58d787u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d787: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d78a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58d78c: je 0x58d7f9
  if ((fr==0)) goto L_0058d7f9;
  // 0x58d78e: inc dword ptr [0xbc3160]
  { uint32_t r=(R32((uint32_t)(0xbc3160u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbc3160u),r); }
L_0058d794:;
  // 0x58d794: call 0x4ba4f0
  esp-=4; W32(esp,0x58d799u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d799: mov ecx, dword ptr [0x715d06c]
  ecx=(uint32_t)(R32((uint32_t)(0x715d06cu)));
  // 0x58d79f: or ecx, 0x40000000
  { uint32_t r=ecx|0x40000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58d7a5: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x58d7aa: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58d7ac: mov dword ptr [0x715d06c], ecx
  W32((uint32_t)(0x715d06cu),ecx);
  // 0x58d7b2: call 0x4644d0
  esp-=4; W32(esp,0x58d7b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d7b7: mov eax, dword ptr [0xbc3160]
  eax=(uint32_t)(R32((uint32_t)(0xbc3160u)));
  // 0x58d7bc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d7bf: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58d7c0: mov dword ptr [0xbc3160], eax
  W32((uint32_t)(0xbc3160u),eax);
L_0058d7c5:;
  // 0x58d7c5: mov eax, dword ptr [0xbc3160]
  eax=(uint32_t)(R32((uint32_t)(0xbc3160u)));
  // 0x58d7ca: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58d7cc: je 0x58d7f9
  if ((fr==0)) goto L_0058d7f9;
  // 0x58d7ce: mov eax, dword ptr [0xbc315c]
  eax=(uint32_t)(R32((uint32_t)(0xbc315cu)));
  // 0x58d7d3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58d7d5: je 0x58d7f9
  if ((fr==0)) goto L_0058d7f9;
  // 0x58d7d7: mov edx, dword ptr [0x715d070]
  edx=(uint32_t)(R32((uint32_t)(0x715d070u)));
  // 0x58d7dd: and edx, 0xffbfffff
  { uint32_t r=edx&0xffbfffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58d7e3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58d7e5: mov dword ptr [0x715d070], edx
  W32((uint32_t)(0x715d070u),edx);
  // 0x58d7eb: call 0x496240
  esp-=4; W32(esp,0x58d7f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d7f0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d7f3: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58d7f8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058d7f9:;
  // 0x58d7f9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58d7fb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058d800(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_0058d800;
L_0058d580:;
  // 0x58d580: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d583: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x58d587: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58d588: mov dword ptr [esp + 4], 0x476c8b33
  W32((uint32_t)(esp+0x4u),0x476c8b33u);
  // 0x58d590: mov dword ptr [esp + 8], 0
  W32((uint32_t)(esp+0x8u),0x0u);
  // 0x58d598: mov dword ptr [esp + 0xc], 0x47687300
  W32((uint32_t)(esp+0xcu),0x47687300u);
  // 0x58d5a0: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x58d5a8: call 0x4bd360
  esp-=4; W32(esp,0x58d5adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bd360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d5ad: or dword ptr [0x715d06c], 0x4000000
  { uint32_t r=R32((uint32_t)(0x715d06cu))|0x4000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d06cu),r); }
  // 0x58d5b7: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58d5bc: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d5bf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058d800:;
  // 0x58d800: sub esp, 0xa8
  { uint32_t a=esp, b=0xa8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d806: call 0x464950
  esp-=4; W32(esp,0x58d80bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d80b: add eax, -0xb
  { uint32_t a=eax, b=0xfffffff5u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58d80e: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58d811: ja 0x58dbc9
  if ((fa>fb)) goto L_0058dbc9;
  // 0x58d817: jmp dword ptr [eax*4 + 0x58dc00]
  { uint32_t t=R32((uint32_t)(eax*4u+0x58dc00u)); switch (t) { case 0x58d81eu: goto L_0058d81e; case 0x58d876u: goto L_0058d876; case 0x58d891u: goto L_0058d891; case 0x58d8c4u: goto L_0058d8c4; case 0x58d91du: goto L_0058d91d; case 0x58da08u: goto L_0058da08; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0058d81e:;
  // 0x58d81e: mov eax, dword ptr [0x715d070]
  eax=(uint32_t)(R32((uint32_t)(0x715d070u)));
  // 0x58d823: test ah, 2
  { uint32_t r=((eax>>8)&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58d826: jne 0x58d832
  if ((fr!=0)) goto L_0058d832;
  // 0x58d828: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58d82a: call 0x4ba9c0
  esp-=4; W32(esp,0x58d82fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d82f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058d832:;
  // 0x58d832: mov eax, dword ptr [0x715d070]
  eax=(uint32_t)(R32((uint32_t)(0x715d070u)));
  // 0x58d837: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58d83a: je 0x58d865
  if ((fr==0)) goto L_0058d865;
  // 0x58d83c: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x58d83e: call 0x4ba9c0
  esp-=4; W32(esp,0x58d843u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d843: mov eax, dword ptr [0x715d070]
  eax=(uint32_t)(R32((uint32_t)(0x715d070u)));
  // 0x58d848: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d84b: test ah, 8
  { uint32_t r=((eax>>8)&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58d84e: jne 0x58dbc9
  if ((fr!=0)) goto L_0058dbc9;
  // 0x58d854: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58d856: call 0x4ba9c0
  esp-=4; W32(esp,0x58d85bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d85b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d85e: add esp, 0xa8
  { uint32_t a=esp, b=0xa8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d864: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058d865:;
  // 0x58d865: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x58d867: call 0x4ba9c0
  esp-=4; W32(esp,0x58d86cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d86c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d86f: add esp, 0xa8
  { uint32_t a=esp, b=0xa8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d875: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058d876:;
  // 0x58d876: test dword ptr [0x715d06c], 0x4000000
  { uint32_t r=R32((uint32_t)(0x715d06cu))&0x4000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58d880: jne 0x58dbc9
  if ((fr!=0)) goto L_0058dbc9;
  // 0x58d886: add esp, 0xa8
  { uint32_t a=esp, b=0xa8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d88c: jmp 0x58d580
  goto L_0058d580;
L_0058d891:;
  // 0x58d891: mov eax, dword ptr [0x715d064]
  eax=(uint32_t)(R32((uint32_t)(0x715d064u)));
  // 0x58d896: test ah, 3
  { uint32_t r=((eax>>8)&0xffu)&0x3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58d899: jne 0x58d8a5
  if ((fr!=0)) goto L_0058d8a5;
  // 0x58d89b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58d89d: call 0x4ba9c0
  esp-=4; W32(esp,0x58d8a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d8a2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058d8a5:;
  // 0x58d8a5: mov eax, dword ptr [0x715d064]
  eax=(uint32_t)(R32((uint32_t)(0x715d064u)));
  // 0x58d8aa: test ah, 2
  { uint32_t r=((eax>>8)&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58d8ad: jne 0x58dbc9
  if ((fr!=0)) goto L_0058dbc9;
L_0058d8b3:;
  // 0x58d8b3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58d8b5: call 0x4ba9c0
  esp-=4; W32(esp,0x58d8bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d8ba: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d8bd: add esp, 0xa8
  { uint32_t a=esp, b=0xa8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d8c3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058d8c4:;
  // 0x58d8c4: mov ecx, dword ptr [0x715d06c]
  ecx=(uint32_t)(R32((uint32_t)(0x715d06cu)));
  // 0x58d8ca: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x58d8cc: shr eax, 0x17
  { uint32_t n=0x17u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58d8cf: and eax, 1
  { uint32_t r=eax&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58d8d2: je 0x58d8ea
  if ((fr==0)) goto L_0058d8ea;
  // 0x58d8d4: test ecx, 0x2000000
  { uint32_t r=ecx&0x2000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58d8da: jne 0x58d8ea
  if ((fr!=0)) goto L_0058d8ea;
  // 0x58d8dc: mov edx, dword ptr [0x715d11c]
  edx=(uint32_t)(R32((uint32_t)(0x715d11cu)));
  // 0x58d8e2: or edx, 0x80000000
  { uint32_t r=edx|0x80000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58d8e8: jmp 0x58d8f6
  goto L_0058d8f6;
L_0058d8ea:;
  // 0x58d8ea: mov edx, dword ptr [0x715d11c]
  edx=(uint32_t)(R32((uint32_t)(0x715d11cu)));
  // 0x58d8f0: and edx, 0x7fffffff
  { uint32_t r=edx&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
L_0058d8f6:;
  // 0x58d8f6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58d8f8: mov dword ptr [0x715d11c], edx
  W32((uint32_t)(0x715d11cu),edx);
  // 0x58d8fe: je 0x58d8b3
  if ((fr==0)) goto L_0058d8b3;
  // 0x58d900: test ecx, 0x2000000
  { uint32_t r=ecx&0x2000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58d906: jne 0x58dbc9
  if ((fr!=0)) goto L_0058dbc9;
  // 0x58d90c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58d90e: call 0x4ba9c0
  esp-=4; W32(esp,0x58d913u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d913: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d916: add esp, 0xa8
  { uint32_t a=esp, b=0xa8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d91c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058d91d:;
  // 0x58d91d: test dword ptr [0x715d06c], 0x40000000
  { uint32_t r=R32((uint32_t)(0x715d06cu))&0x40000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58d927: jne 0x58d92d
  if ((fr!=0)) goto L_0058d92d;
  // 0x58d929: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58d92b: jmp 0x58d92f
  goto L_0058d92f;
L_0058d92d:;
  // 0x58d92d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
L_0058d92f:;
  // 0x58d92f: call 0x4ba9c0
  esp-=4; W32(esp,0x58d934u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d934: mov eax, dword ptr [0x715d060]
  eax=(uint32_t)(R32((uint32_t)(0x715d060u)));
  // 0x58d939: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d93c: test ah, 8
  { uint32_t r=((eax>>8)&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58d93f: je 0x58dbc9
  if ((fr==0)) goto L_0058dbc9;
  // 0x58d945: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58d947: call 0x60b330
  esp-=4; W32(esp,0x58d94cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d94c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d94f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58d951: jne 0x58dbc9
  if ((fr!=0)) goto L_0058dbc9;
  // 0x58d957: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58d959: call 0x60b330
  esp-=4; W32(esp,0x58d95eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d95e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58d961: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58d963: jne 0x58dbc9
  if ((fr!=0)) goto L_0058dbc9;
  // 0x58d969: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x58d96d: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x58d971: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x58d975: mov dword ptr [esp + 0x40], eax
  W32((uint32_t)(esp+0x40u),eax);
  // 0x58d979: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x58d97d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58d97e: mov dword ptr [esp + 0x28], 0x3f000000
  W32((uint32_t)(esp+0x28u),0x3f000000u);
  // 0x58d986: mov dword ptr [esp + 0x2c], 0x3ef5c28f
  W32((uint32_t)(esp+0x2cu),0x3ef5c28fu);
  // 0x58d98e: mov dword ptr [esp + 0x30], 0x3ee66666
  W32((uint32_t)(esp+0x30u),0x3ee66666u);
  // 0x58d996: mov dword ptr [esp + 0x18], 0x451c4000
  W32((uint32_t)(esp+0x18u),0x451c4000u);
  // 0x58d99e: mov dword ptr [esp + 0x1c], 0x459c4000
  W32((uint32_t)(esp+0x1cu),0x459c4000u);
  // 0x58d9a6: mov dword ptr [esp + 0x38], 0x469c4000
  W32((uint32_t)(esp+0x38u),0x469c4000u);
  // 0x58d9ae: mov dword ptr [esp + 0x3c], 0xc4fa0000
  W32((uint32_t)(esp+0x3cu),0xc4fa0000u);
  // 0x58d9b6: mov dword ptr [esp + 0x40], 0xc76a6000
  W32((uint32_t)(esp+0x40u),0xc76a6000u);
  // 0x58d9be: call 0x43a800
  esp-=4; W32(esp,0x58d9c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043a800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d9c3: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x58d9c7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58d9c8: mov dword ptr [esp + 0x10], 0x3e800000
  W32((uint32_t)(esp+0x10u),0x3e800000u);
  // 0x58d9d0: mov dword ptr [esp + 0xc], 0x3e800000
  W32((uint32_t)(esp+0xcu),0x3e800000u);
  // 0x58d9d8: mov dword ptr [esp + 8], 0x3e800000
  W32((uint32_t)(esp+0x8u),0x3e800000u);
  // 0x58d9e0: call 0x43a7e0
  esp-=4; W32(esp,0x58d9e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043a7e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d9e5: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x58d9ea: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x58d9ee: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58d9ef: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x58d9f3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58d9f4: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x58d9f8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58d9f9: call 0x443ab0
  esp-=4; W32(esp,0x58d9feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00443ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58d9fe: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58da01: add esp, 0xa8
  { uint32_t a=esp, b=0xa8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58da07: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058da08:;
  // 0x58da08: call 0x60c3e0
  esp-=4; W32(esp,0x58da0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c3e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58da0d: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x58da10: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58da13: jne 0x58da21
  if ((fa!=fb)) goto L_0058da21;
  // 0x58da15: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x58da17: call 0x4ba9c0
  esp-=4; W32(esp,0x58da1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58da1c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58da1f: jmp 0x58da36
  goto L_0058da36;
L_0058da21:;
  // 0x58da21: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58da24: jne 0x58da32
  if ((fa!=fb)) goto L_0058da32;
  // 0x58da26: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x58da28: call 0x4ba9c0
  esp-=4; W32(esp,0x58da2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58da2d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58da30: jmp 0x58da36
  goto L_0058da36;
L_0058da32:;
  // 0x58da32: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58da34: je 0x58da4d
  if ((fr==0)) goto L_0058da4d;
L_0058da36:;
  // 0x58da36: mov al, byte ptr [0x715d070]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x715d070u)))&0xffu);
  // 0x58da3b: test al, 0x40
  { uint32_t r=(eax&0xffu)&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58da3d: jne 0x58da52
  if ((fr!=0)) goto L_0058da52;
  // 0x58da3f: mov ecx, dword ptr [0x715d120]
  ecx=(uint32_t)(R32((uint32_t)(0x715d120u)));
  // 0x58da45: or ecx, 0x80
  { uint32_t r=ecx|0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58da4b: jmp 0x58da5e
  goto L_0058da5e;
L_0058da4d:;
  // 0x58da4d: mov al, byte ptr [0x715d070]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x715d070u)))&0xffu);
L_0058da52:;
  // 0x58da52: mov ecx, dword ptr [0x715d120]
  ecx=(uint32_t)(R32((uint32_t)(0x715d120u)));
  // 0x58da58: and ecx, 0xffffff7f
  { uint32_t r=ecx&0xffffff7fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
L_0058da5e:;
  // 0x58da5e: mov dword ptr [0x715d120], ecx
  W32((uint32_t)(0x715d120u),ecx);
  // 0x58da64: mov ecx, dword ptr [0x715d06c]
  ecx=(uint32_t)(R32((uint32_t)(0x715d06cu)));
  // 0x58da6a: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58da6c: jns 0x58da8a
  if ((!((fr>>31)&1u))) goto L_0058da8a;
  // 0x58da6e: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58da70: je 0x58da8a
  if ((fr==0)) goto L_0058da8a;
  // 0x58da72: test al, 2
  { uint32_t r=(eax&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58da74: je 0x58da8a
  if ((fr==0)) goto L_0058da8a;
  // 0x58da76: test al, 4
  { uint32_t r=(eax&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58da78: je 0x58da8a
  if ((fr==0)) goto L_0058da8a;
  // 0x58da7a: test al, 8
  { uint32_t r=(eax&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58da7c: je 0x58da8a
  if ((fr==0)) goto L_0058da8a;
  // 0x58da7e: mov eax, dword ptr [0x715d120]
  eax=(uint32_t)(R32((uint32_t)(0x715d120u)));
  // 0x58da83: and eax, 0xfffffeff
  { uint32_t r=eax&0xfffffeffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58da88: jmp 0x58da94
  goto L_0058da94;
L_0058da8a:;
  // 0x58da8a: mov eax, dword ptr [0x715d120]
  eax=(uint32_t)(R32((uint32_t)(0x715d120u)));
  // 0x58da8f: or eax, 0x100
  { uint32_t r=eax|0x100u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0058da94:;
  // 0x58da94: mov dword ptr [0x715d120], eax
  W32((uint32_t)(0x715d120u),eax);
  // 0x58da99: mov eax, dword ptr [0x715d2e0]
  eax=(uint32_t)(R32((uint32_t)(0x715d2e0u)));
  // 0x58da9e: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x58daa0: and edx, 0xf
  { uint32_t r=edx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58daa3: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x58daa5: mov dword ptr [esp + 0x54], edx
  W32((uint32_t)(esp+0x54u),edx);
  // 0x58daa9: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x58daab: shr eax, 0xc
  { uint32_t n=0xcu, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58daae: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58dab1: mov dword ptr [esp + 0x48], eax
  W32((uint32_t)(esp+0x48u),eax);
  // 0x58dab5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58dab7: mov al, byte ptr [0x715d2e2]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x715d2e2u)))&0xffu);
  // 0x58dabc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58dabd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58dabe: shr ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x58dac1: shr edx, 8
  { uint32_t n=0x8u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x58dac4: and ecx, 0xf
  { uint32_t r=ecx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58dac7: and edx, 0xf
  { uint32_t r=edx&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58daca: and eax, 0xf
  { uint32_t r=eax&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58dacd: mov dword ptr [esp + 0x4c], eax
  W32((uint32_t)(esp+0x4cu),eax);
  // 0x58dad1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58dad3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58dad4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58dad5: mov dword ptr [esp + 0x60], ecx
  W32((uint32_t)(esp+0x60u),ecx);
  // 0x58dad9: mov dword ptr [esp + 0x5c], edx
  W32((uint32_t)(esp+0x5cu),edx);
  // 0x58dadd: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x58dae1: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x58dae5: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x58dae7: mov ebx, 0x70ef24
  ebx=(uint32_t)(0x70ef24u);
  // 0x58daec: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0058daf0:;
  // 0x58daf0: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x58daf2: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x58daf4: sar edx, 5
  { uint32_t n=0x5u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x58daf7: mov eax, dword ptr [edx*4 + 0x715d060]
  eax=(uint32_t)(R32((uint32_t)(edx*4u+0x715d060u)));
  // 0x58dafe: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58db01: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58db03: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58db05: jne 0x58db2d
  if ((fr!=0)) goto L_0058db2d;
  // 0x58db07: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x58db0a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58db0b: call 0x4ba9c0
  esp-=4; W32(esp,0x58db10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58db10: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58db13: cmp ebx, 0x70ef24
  { uint32_t a=ebx, b=0x70ef24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58db19: je 0x58db29
  if ((fa==fb)) goto L_0058db29;
  // 0x58db1b: cmp ebx, 0x70ef6c
  { uint32_t a=ebx, b=0x70ef6cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58db21: je 0x58db29
  if ((fa==fb)) goto L_0058db29;
  // 0x58db23: inc dword ptr [esp + 0x14]
  { uint32_t r=(R32((uint32_t)(esp+0x14u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x14u),r); }
  // 0x58db27: jmp 0x58db2d
  goto L_0058db2d;
L_0058db29:;
  // 0x58db29: inc dword ptr [esp + 0x10]
  { uint32_t r=(R32((uint32_t)(esp+0x10u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x10u),r); }
L_0058db2d:;
  // 0x58db2d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58db2f: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
L_0058db30:;
  // 0x58db30: cmp dword ptr [esp + eax*4 + 0x54], ebp
  { uint32_t a=R32((uint32_t)(esp+eax*4u+0x54u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58db34: je 0x58dbd0
  if ((fa==fb)) goto L_0058dbd0;
  // 0x58db3a: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58db3b: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58db3e: jl 0x58db30
  if (((int32_t)fa<(int32_t)fb)) goto L_0058db30;
L_0058db40:;
  // 0x58db40: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x58db43: mov edx, dword ptr [ebx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x58db46: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58db47: lea eax, [esp + 0x6c]
  eax=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x58db4b: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x58db4f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58db50: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x58db54: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58db55: call 0x4baac0
  esp-=4; W32(esp,0x58db5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58db5a: mov esi, dword ptr [esp + 0x30]
  esi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x58db5e: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x58db62: lea edx, [esp + 0x84]
  edx=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x58db69: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x58db6e: lea edi, [esp + 0x84]
  edi=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x58db75: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58db76: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x58db78: mov dword ptr [esp + 0xbc], 0x461c4000
  W32((uint32_t)(esp+0xbcu),0x461c4000u);
  // 0x58db83: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_0058db84:;
  // 0x58db84: call 0x450b70
  esp-=4; W32(esp,0x58db89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00450b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58db89: add ebx, 0x18
  { uint32_t a=ebx, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x58db8c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58db8f: cmp ebx, 0x70ef9c
  { uint32_t a=ebx, b=0x70ef9cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58db95: jl 0x58daf0
  if (((int32_t)fa<(int32_t)fb)) goto L_0058daf0;
  // 0x58db9b: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x58db9f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58dba1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58dba2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58dba3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x58dba4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x58dba5: je 0x58dbb4
  if ((fr==0)) goto L_0058dbb4;
  // 0x58dba7: push 0x70e948
  { uint32_t v=0x70e948u; esp-=4; W32(esp,v); }
  // 0x58dbac: call 0x4acc00
  esp-=4; W32(esp,0x58dbb1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58dbb1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058dbb4:;
  // 0x58dbb4: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x58dbb8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58dbba: je 0x58dbc9
  if ((fr==0)) goto L_0058dbc9;
  // 0x58dbbc: push 0x70ea38
  { uint32_t v=0x70ea38u; esp-=4; W32(esp,v); }
  // 0x58dbc1: call 0x4acc00
  esp-=4; W32(esp,0x58dbc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58dbc6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058dbc9:;
  // 0x58dbc9: add esp, 0xa8
  { uint32_t a=esp, b=0xa8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58dbcf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058dbd0:;
  // 0x58dbd0: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58dbd3: jge 0x58db40
  if (((int32_t)fa>=(int32_t)fb)) goto L_0058db40;
  // 0x58dbd9: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x58dbdc: lea edx, [eax + eax*2]
  edx=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x58dbdf: mov eax, dword ptr [edx*8 + 0x70ef30]
  eax=(uint32_t)(R32((uint32_t)(edx*8u+0x70ef30u)));
  // 0x58dbe6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58dbe7: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x58dbeb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58dbec: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x58dbf0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58dbf1: call 0x4baac0
  esp-=4; W32(esp,0x58dbf6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58dbf6: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x58dbfa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58dbfb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58dbfc: jmp 0x58db84
  goto L_0058db84;
}

void F_0058dc20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58dc20: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58dc23: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58dc24: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58dc25: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x58dc27: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58dc28: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58dc29: mov dword ptr [0x715d2e0], ebp
  W32((uint32_t)(0x715d2e0u),ebp);
  // 0x58dc2f: mov dword ptr [0x715d2e4], ebp
  W32((uint32_t)(0x715d2e4u),ebp);
  // 0x58dc35: mov dword ptr [0x715d2e8], ebp
  W32((uint32_t)(0x715d2e8u),ebp);
  // 0x58dc3b: call 0x60c3e0
  esp-=4; W32(esp,0x58dc40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c3e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58dc40: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x58dc43: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58dc46: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x58dc4a: jne 0x58dc5b
  if ((fa!=fb)) goto L_0058dc5b;
  // 0x58dc4c: mov dword ptr [0x715d2e8], 0x8352
  W32((uint32_t)(0x715d2e8u),0x8352u);
  // 0x58dc56: jmp 0x58dcde
  goto L_0058dcde;
L_0058dc5b:;
  // 0x58dc5b: mov ebx, 9
  ebx=(uint32_t)(0x9u);
  // 0x58dc60: mov dword ptr [esp + 0x28], ebp
  W32((uint32_t)(esp+0x28u),ebp);
  // 0x58dc64: mov dword ptr [esp + 0x2c], 1
  W32((uint32_t)(esp+0x2cu),0x1u);
  // 0x58dc6c: mov dword ptr [esp + 0x30], 2
  W32((uint32_t)(esp+0x30u),0x2u);
  // 0x58dc74: mov dword ptr [esp + 0x34], 3
  W32((uint32_t)(esp+0x34u),0x3u);
  // 0x58dc7c: mov dword ptr [esp + 0x38], 4
  W32((uint32_t)(esp+0x38u),0x4u);
  // 0x58dc84: mov dword ptr [esp + 0x3c], 5
  W32((uint32_t)(esp+0x3cu),0x5u);
  // 0x58dc8c: mov dword ptr [esp + 0x40], 6
  W32((uint32_t)(esp+0x40u),0x6u);
  // 0x58dc94: mov dword ptr [esp + 0x44], 7
  W32((uint32_t)(esp+0x44u),0x7u);
  // 0x58dc9c: mov dword ptr [esp + 0x48], 8
  W32((uint32_t)(esp+0x48u),0x8u);
  // 0x58dca4: mov dword ptr [esp + 0x4c], ebx
  W32((uint32_t)(esp+0x4cu),ebx);
L_0058dca8:;
  // 0x58dca8: call 0x60bc50
  esp-=4; W32(esp,0x58dcadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58dcad: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x58dcae: lea ecx, [ebx + 1]
  ecx=(uint32_t)((uint32_t)(ebx+0x1u));
  // 0x58dcb1: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x58dcb1u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x58dcb3: mov eax, dword ptr [0x715d2e8]
  eax=(uint32_t)(R32((uint32_t)(0x715d2e8u)));
  // 0x58dcb8: mov ecx, dword ptr [esp + edx*4 + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+edx*4u+0x28u)));
  // 0x58dcbc: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58dcbf: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58dcc1: mov dword ptr [0x715d2e8], eax
  W32((uint32_t)(0x715d2e8u),eax);
  // 0x58dcc6: cmp edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58dcc8: lea edi, [esp + edx*4 + 0x28]
  edi=(uint32_t)((uint32_t)(esp+edx*4u+0x28u));
  // 0x58dccc: jge 0x58dcd8
  if (((int32_t)fa>=(int32_t)fb)) goto L_0058dcd8;
  // 0x58dcce: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x58dcd0: lea esi, [esp + edx*4 + 0x2c]
  esi=(uint32_t)((uint32_t)(esp+edx*4u+0x2cu));
  // 0x58dcd4: sub ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x58dcd6: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
L_0058dcd8:;
  // 0x58dcd8: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x58dcd9: cmp ebx, 5
  { uint32_t a=ebx, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58dcdc: jg 0x58dca8
  if (((int32_t)fa>(int32_t)fb)) goto L_0058dca8;
L_0058dcde:;
  // 0x58dcde: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58dce0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58dce2: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x58dce6: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x58dcea: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x58dcee: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x58dcf2: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x58dcf6: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x58dcfa: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x58dcfe: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x58dd02: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x58dd06: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x58dd0a: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x58dd0c: mov edi, 0x70ef24
  edi=(uint32_t)(0x70ef24u);
L_0058dd11:;
  // 0x58dd11: cmp dword ptr [esp + 0x10], ebp
  { uint32_t a=R32((uint32_t)(esp+0x10u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58dd15: jg 0x58dd1b
  if (((int32_t)fa>(int32_t)fb)) goto L_0058dd1b;
  // 0x58dd17: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x58dd19: jmp 0x58dd41
  goto L_0058dd41;
L_0058dd1b:;
  // 0x58dd1b: call 0x60bc50
  esp-=4; W32(esp,0x58dd20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58dd20: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x58dd21: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x58dd26: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x58dd26u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x58dd28: cmp dword ptr [esp + edx*4 + 0x14], ebp
  { uint32_t a=R32((uint32_t)(esp+edx*4u+0x14u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58dd2c: je 0x58dd41
  if ((fa==fb)) goto L_0058dd41;
  // 0x58dd2e: mov edi, edi
  edi=(uint32_t)(edi);
L_0058dd30:;
  // 0x58dd30: lea eax, [edx + 1]
  eax=(uint32_t)((uint32_t)(edx+0x1u));
  // 0x58dd33: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x58dd34: mov ecx, 5
  ecx=(uint32_t)(0x5u);
  // 0x58dd39: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x58dd39u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x58dd3b: cmp dword ptr [esp + edx*4 + 0x14], ebp
  { uint32_t a=R32((uint32_t)(esp+edx*4u+0x14u)), b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58dd3f: jne 0x58dd30
  if ((fa!=fb)) goto L_0058dd30;
L_0058dd41:;
  // 0x58dd41: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x58dd45: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x58dd46: cmp eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58dd48: mov dword ptr [esp + edx*4 + 0x14], esi
  W32((uint32_t)(esp+edx*4u+0x14u),esi);
  // 0x58dd4c: jne 0x58dd84
  if ((fa!=fb)) goto L_0058dd84;
  // 0x58dd4e: mov eax, dword ptr [edi - 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0xfffffffcu)));
  // 0x58dd51: cmp eax, 0x27
  { uint32_t a=eax, b=0x27u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58dd54: je 0x58dd84
  if ((fa==fb)) goto L_0058dd84;
  // 0x58dd56: cmp eax, 0x29
  { uint32_t a=eax, b=0x29u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58dd59: je 0x58dd84
  if ((fa==fb)) goto L_0058dd84;
  // 0x58dd5b: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x58dd5d: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x58dd5f: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58dd62: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58dd65: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x58dd6a: shl ebx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=ebx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x58dd6c: mov ecx, dword ptr [eax*4 + 0x715d060]
  ecx=(uint32_t)(R32((uint32_t)(eax*4u+0x715d060u)));
  // 0x58dd73: lea eax, [eax*4 + 0x715d060]
  eax=(uint32_t)((uint32_t)(eax*4u+0x715d060u));
  // 0x58dd7a: mov dword ptr [esp + edx*4 + 0x28], esi
  W32((uint32_t)(esp+edx*4u+0x28u),esi);
  // 0x58dd7e: or ecx, ebx
  { uint32_t r=ecx|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58dd80: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x58dd82: jmp 0x58dd88
  goto L_0058dd88;
L_0058dd84:;
  // 0x58dd84: mov dword ptr [esp + edx*4 + 0x28], ebp
  W32((uint32_t)(esp+edx*4u+0x28u),ebp);
L_0058dd88:;
  // 0x58dd88: add edi, 0x18
  { uint32_t a=edi, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x58dd8b: cmp edi, 0x70ef9c
  { uint32_t a=edi, b=0x70ef9cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58dd91: jl 0x58dd11
  if (((int32_t)fa<(int32_t)fb)) goto L_0058dd11;
  // 0x58dd97: mov eax, dword ptr [0x715d2e4]
  eax=(uint32_t)(R32((uint32_t)(0x715d2e4u)));
  // 0x58dd9c: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x58dda0: mov ebx, dword ptr [esp + 0x28]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x58dda4: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x58dda8: mov ebp, dword ptr [esp + 0x2c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x58ddac: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x58ddb0: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x58ddb4: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58ddb7: add eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58ddb9: mov ecx, dword ptr [0x715d2e0]
  ecx=(uint32_t)(R32((uint32_t)(0x715d2e0u)));
  // 0x58ddbf: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x58ddc2: add ecx, ebx
  { uint32_t a=ecx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x58ddc4: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x58ddc8: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58ddcb: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x58ddce: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58ddd0: mov esi, dword ptr [esp + 0x34]
  esi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x58ddd4: add ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x58ddd6: mov ebp, dword ptr [esp + 0x24]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x58ddda: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58dddd: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x58dde0: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58dde2: mov edi, dword ptr [esp + 0x38]
  edi=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x58dde6: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x58dde8: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58ddeb: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x58ddee: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58ddf0: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x58ddf2: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58ddf5: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x58ddf8: add eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58ddfa: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x58ddfc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58ddfe: mov dword ptr [0x715d2e4], eax
  W32((uint32_t)(0x715d2e4u),eax);
  // 0x58de03: mov dword ptr [0x715d2e0], ecx
  W32((uint32_t)(0x715d2e0u),ecx);
  // 0x58de09: call 0x60d020
  esp-=4; W32(esp,0x58de0eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58de0e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58de11: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58de13: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58de14: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58de15: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x58de16: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x58de17: je 0x58de30
  if ((fr==0)) goto L_0058de30;
  // 0x58de19: mov ecx, dword ptr [0x715d06c]
  ecx=(uint32_t)(R32((uint32_t)(0x715d06cu)));
  // 0x58de1f: mov eax, 0x800000
  eax=(uint32_t)(0x800000u);
  // 0x58de24: test eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58de26: jne 0x58de30
  if ((fr!=0)) goto L_0058de30;
  // 0x58de28: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58de2a: mov dword ptr [0x715d06c], ecx
  W32((uint32_t)(0x715d06cu),ecx);
L_0058de30:;
  // 0x58de30: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58de32: call 0x60d020
  esp-=4; W32(esp,0x58de37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58de37: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58de3a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58de3c: je 0x58de55
  if ((fr==0)) goto L_0058de55;
  // 0x58de3e: mov ecx, dword ptr [0x715d070]
  ecx=(uint32_t)(R32((uint32_t)(0x715d070u)));
  // 0x58de44: mov eax, 0x400
  eax=(uint32_t)(0x400u);
  // 0x58de49: test eax, ecx
  { uint32_t r=eax&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58de4b: jne 0x58de55
  if ((fr!=0)) goto L_0058de55;
  // 0x58de4d: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58de4f: mov dword ptr [0x715d070], ecx
  W32((uint32_t)(0x715d070u),ecx);
L_0058de55:;
  // 0x58de55: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58de58: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058de60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58de60: test dword ptr [0x715d070], 0x40000
  { uint32_t r=R32((uint32_t)(0x715d070u))&0x40000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58de6a: jne 0x58de7b
  if ((fr!=0)) goto L_0058de7b;
  // 0x58de6c: call 0x58dc20
  esp-=4; W32(esp,0x58de71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0058dc20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58de71: or dword ptr [0x715d070], 0x40000
  { uint32_t r=R32((uint32_t)(0x715d070u))|0x40000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d070u),r); }
L_0058de7b:;
  // 0x58de7b: call 0x464950
  esp-=4; W32(esp,0x58de80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58de80: add eax, -0xc
  { uint32_t a=eax, b=0xfffffff4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58de83: cmp eax, 6
  { uint32_t a=eax, b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58de86: ja 0x58ded9
  if ((fa>fb)) goto L_0058ded9;
  // 0x58de88: jmp dword ptr [eax*4 + 0x58dedc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x58dedcu)); switch (t) { case 0x58de8fu: goto L_0058de8f; case 0x58dea7u: goto L_0058dea7; case 0x58deb2u: goto L_0058deb2; case 0x58ded2u: goto L_0058ded2; case 0x58ded9u: goto L_0058ded9; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0058de8f:;
  // 0x58de8f: mov eax, dword ptr [0x715d120]
  eax=(uint32_t)(R32((uint32_t)(0x715d120u)));
  // 0x58de94: or eax, 8
  { uint32_t r=eax|0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58de97: mov dword ptr [0xbc3158], 0
  W32((uint32_t)(0xbc3158u),0x0u);
  // 0x58dea1: mov dword ptr [0x715d120], eax
  W32((uint32_t)(0x715d120u),eax);
  // 0x58dea6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058dea7:;
  // 0x58dea7: mov dword ptr [0xbc3150], 0
  W32((uint32_t)(0xbc3150u),0x0u);
  // 0x58deb1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058deb2:;
  // 0x58deb2: mov ecx, dword ptr [0x715d1a4]
  ecx=(uint32_t)(R32((uint32_t)(0x715d1a4u)));
  // 0x58deb8: mov eax, dword ptr [0x715d120]
  eax=(uint32_t)(R32((uint32_t)(0x715d120u)));
  // 0x58debd: or ecx, 0x2000
  { uint32_t r=ecx|0x2000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58dec3: or eax, 0x10
  { uint32_t r=eax|0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58dec6: mov dword ptr [0x715d1a4], ecx
  W32((uint32_t)(0x715d1a4u),ecx);
  // 0x58decc: mov dword ptr [0x715d120], eax
  W32((uint32_t)(0x715d120u),eax);
  // 0x58ded1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058ded2:;
  // 0x58ded2: or dword ptr [0x715d120], 0x40
  { uint32_t r=R32((uint32_t)(0x715d120u))|0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d120u),r); }
L_0058ded9:;
  // 0x58ded9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058df40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58df40: mov eax, dword ptr [0xbc3180]
  eax=(uint32_t)(R32((uint32_t)(0xbc3180u)));
  // 0x58df45: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58df47: jne 0x58df60
  if ((fr!=0)) goto L_0058df60;
  // 0x58df49: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58df4b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58df4d: call 0x4644d0
  esp-=4; W32(esp,0x58df52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58df52: mov eax, dword ptr [0xbc3180]
  eax=(uint32_t)(R32((uint32_t)(0xbc3180u)));
  // 0x58df57: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58df5a: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58df5b: mov dword ptr [0xbc3180], eax
  W32((uint32_t)(0xbc3180u),eax);
L_0058df60:;
  // 0x58df60: push 0x71037c
  { uint32_t v=0x71037cu; esp-=4; W32(esp,v); }
  // 0x58df65: push 0x710330
  { uint32_t v=0x710330u; esp-=4; W32(esp,v); }
  // 0x58df6a: call 0x4ba640
  esp-=4; W32(esp,0x58df6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58df6f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58df72: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058df80(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58df80: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58df81: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58df82: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58df83: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58df84: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58df86: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58df88: push 0x710398
  { uint32_t v=0x710398u; esp-=4; W32(esp,v); }
  // 0x58df8d: call 0x4bb640
  esp-=4; W32(esp,0x58df92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bb640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58df92: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58df95: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x58df97: call 0x466fc0
  esp-=4; W32(esp,0x58df9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58df9c: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x58dfa0: call 0x46b570
  esp-=4; W32(esp,0x58dfa5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58dfa5: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x58dfa7: call 0x46b550
  esp-=4; W32(esp,0x58dfacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58dfac: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x58dfae: mov eax, dword ptr [0xbc3194]
  eax=(uint32_t)(R32((uint32_t)(0xbc3194u)));
  // 0x58dfb3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58dfb5: jle 0x58e00f
  if (((fr==0||((fr>>31)&1u)))) goto L_0058e00f;
  // 0x58dfb7: mov ecx, dword ptr [0xbc317c]
  ecx=(uint32_t)(R32((uint32_t)(0xbc317cu)));
  // 0x58dfbd: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x58dfbf: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58dfc5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58dfc7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58dfca: jne 0x58e00f
  if ((fr!=0)) goto L_0058e00f;
  // 0x58dfcc: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0058dfd0:;
  // 0x58dfd0: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x58dfd2: fcomp dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x58dfd6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58dfd8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58dfdb: je 0x58e00f
  if ((fr==0)) goto L_0058e00f;
  // 0x58dfdd: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x58dfe0: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58dfe5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58dfe6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58dfe8: call 0x5fed50
  esp-=4; W32(esp,0x58dfedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58dfed: mov ecx, dword ptr [0xbc317c]
  ecx=(uint32_t)(R32((uint32_t)(0xbc317cu)));
  // 0x58dff3: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x58dff6: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x58dff9: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58dfff: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58e002: mov dword ptr [0xbc317c], ecx
  W32((uint32_t)(0xbc317cu),ecx);
  // 0x58e008: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58e00a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58e00d: je 0x58dfd0
  if ((fr==0)) goto L_0058dfd0;
L_0058e00f:;
  // 0x58e00f: mov eax, dword ptr [0xbc3194]
  eax=(uint32_t)(R32((uint32_t)(0xbc3194u)));
  // 0x58e014: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58e017: je 0x58e053
  if ((fa==fb)) goto L_0058e053;
  // 0x58e019: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58e01a: je 0x58e067
  if (zf) goto L_0058e067;
  // 0x58e01c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58e01d: jne 0x58e075
  if (!zf) goto L_0058e075;
  // 0x58e01f: cmp ebx, 0x48000
  { uint32_t a=ebx, b=0x48000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58e025: jl 0x58e03b
  if (((int32_t)fa<(int32_t)fb)) goto L_0058e03b;
  // 0x58e027: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58e029: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58e02b: sete cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x58e02e: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58e030: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58e031: call 0x46b8e0
  esp-=4; W32(esp,0x58e036u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e036: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58e039: jmp 0x58e06f
  goto L_0058e06f;
L_0058e03b:;
  // 0x58e03b: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58e03d: je 0x58e0a8
  if ((fr==0)) goto L_0058e0a8;
  // 0x58e03f: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58e041: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58e043: sete dl
  edx=(edx&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x58e046: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58e048: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58e049: call 0x46b8e0
  esp-=4; W32(esp,0x58e04eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e04e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58e051: jmp 0x58e06f
  goto L_0058e06f;
L_0058e053:;
  // 0x58e053: mov dword ptr [0xbc317c], 0xbc3198
  W32((uint32_t)(0xbc317cu),0xbc3198u);
  // 0x58e05d: mov dword ptr [0xbc3194], 1
  W32((uint32_t)(0xbc3194u),0x1u);
L_0058e067:;
  // 0x58e067: cmp ebx, 0x48000
  { uint32_t a=ebx, b=0x48000u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58e06d: jg 0x58e075
  if (((int32_t)fa>(int32_t)fb)) goto L_0058e075;
L_0058e06f:;
  // 0x58e06f: inc dword ptr [0xbc3194]
  { uint32_t r=(R32((uint32_t)(0xbc3194u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbc3194u),r); }
L_0058e075:;
  // 0x58e075: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58e077: je 0x58e0a8
  if ((fr==0)) goto L_0058e0a8;
  // 0x58e079: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58e07b: call 0x5fee50
  esp-=4; W32(esp,0x58e080u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fee50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e080: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58e083: call 0x467090
  esp-=4; W32(esp,0x58e088u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e088: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58e08a: je 0x58e0a8
  if ((fr==0)) goto L_0058e0a8;
  // 0x58e08c: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58e08e: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58e090: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr==0)?1u:0u))&0xffu);
  // 0x58e093: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58e095: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58e09a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58e09b: push 0x2714
  { uint32_t v=0x2714u; esp-=4; W32(esp,v); }
  // 0x58e0a0: call 0x46db60
  esp-=4; W32(esp,0x58e0a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046db60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e0a5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058e0a8:;
  // 0x58e0a8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58e0a9: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x58e0ab: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58e0ac: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x58e0ad: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x58e0ae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0058e0b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58e0b0: sub esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58e0b6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58e0b7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58e0b8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58e0b9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58e0ba: call 0x466fc0
  esp-=4; W32(esp,0x58e0bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58e0bf: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x58e0c3: push 0x7105cc
  { uint32_t v=0x7105ccu; esp-=4; W32(esp,v); }
  // 0x58e0c8: push 0x710580
  { uint32_t v=0x710580u; esp-=4; W32(esp,v); }
  // 0x58e0cd: call 0x4ba640
  esp-=4; W32(esp,0x58e0d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e0d2: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x58e0d4: mov eax, dword ptr [0xbc3194]
  eax=(uint32_t)(R32((uint32_t)(0xbc3194u)));
  // 0x58e0d9: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x58e0db: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58e0de: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58e0e0: je 0x58e0ea
  if ((fa==fb)) goto L_0058e0ea;
  // 0x58e0e2: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58e0e3: je 0x58e11a
  if (zf) goto L_0058e11a;
  // 0x58e0e5: jmp 0x58e3cf
  goto L_0058e3cf;
L_0058e0ea:;
  // 0x58e0ea: push 0xbe99999a
  { uint32_t v=0xbe99999au; esp-=4; W32(esp,v); }
  // 0x58e0ef: mov dword ptr [0xbc31a0], ebp
  W32((uint32_t)(0xbc31a0u),ebp);
  // 0x58e0f5: mov dword ptr [0xbc31a4], ebp
  W32((uint32_t)(0xbc31a4u),ebp);
  // 0x58e0fb: mov dword ptr [0xbc31a8], ebp
  W32((uint32_t)(0xbc31a8u),ebp);
  // 0x58e101: mov dword ptr [0xbc31ac], ebp
  W32((uint32_t)(0xbc31acu),ebp);
  // 0x58e107: call 0x467080
  esp-=4; W32(esp,0x58e10cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e10c: mov eax, dword ptr [0xbc3194]
  eax=(uint32_t)(R32((uint32_t)(0xbc3194u)));
  // 0x58e111: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58e114: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58e115: mov dword ptr [0xbc3194], eax
  W32((uint32_t)(0xbc3194u),eax);
L_0058e11a:;
  // 0x58e11a: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58e11c: call 0x60b330
  esp-=4; W32(esp,0x58e121u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e121: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58e124: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58e126: je 0x58e3cf
  if ((fr==0)) goto L_0058e3cf;
  // 0x58e12c: mov esi, dword ptr [0xbc31a4]
  esi=(uint32_t)(R32((uint32_t)(0xbc31a4u)));
  // 0x58e132: fld dword ptr [esi*4 + 0x710410]
  y1=((double)rt_f32(R32((uint32_t)(esi*4u+0x710410u))));
  // 0x58e139: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58e13f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58e141: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58e144: jnp 0x58e1eb
  if (!pf) goto L_0058e1eb;
  // 0x58e14a: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x58e14e: fcomp dword ptr [esi*4 + 0x710410]
  { double v=(double)rt_f32(R32((uint32_t)(esi*4u+0x710410u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58e155: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58e157: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58e15a: jne 0x58e1eb
  if ((fr!=0)) goto L_0058e1eb;
  // 0x58e160: imul esi, esi, 0x1c
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)0x1cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x58e163: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58e165: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58e16a: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x58e16c: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x58e170: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x58e174: lea eax, [esp + 0x6c]
  eax=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x58e178: push 0x1004
  { uint32_t v=0x1004u; esp-=4; W32(esp,v); }
  // 0x58e17d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58e17e: mov dword ptr [esp + 0x34], ebp
  W32((uint32_t)(esp+0x34u),ebp);
  // 0x58e182: mov dword ptr [esp + 0x3c], ebp
  W32((uint32_t)(esp+0x3cu),ebp);
  // 0x58e186: add esi, 0x7104f0
  { uint32_t a=esi, b=0x7104f0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x58e18c: call 0x46a050
  esp-=4; W32(esp,0x58e191u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e191: mov ecx, dword ptr [esp + 0xa4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xa4u)));
  // 0x58e198: mov edx, dword ptr [esp + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esp+0xacu)));
  // 0x58e19f: fld dword ptr [esp + 0xa8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xa8u))));
  // 0x58e1a6: fsub dword ptr [0x694c3c]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c3cu))); y1=y1-v; }
  // 0x58e1ac: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x58e1b0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58e1b1: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x58e1b4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58e1b5: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x58e1b9: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x58e1bd: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x58e1c0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58e1c1: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x58e1c5: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x58e1c8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58e1c9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58e1ca: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x58e1ce: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58e1cf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58e1d0: mov dword ptr [esp + 0x48], 0x3f800000
  W32((uint32_t)(esp+0x48u),0x3f800000u);
  // 0x58e1d8: call 0x4ed500
  esp-=4; W32(esp,0x58e1ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e1dd: mov eax, dword ptr [0xbc31a4]
  eax=(uint32_t)(R32((uint32_t)(0xbc31a4u)));
  // 0x58e1e2: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58e1e5: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58e1e6: mov dword ptr [0xbc31a4], eax
  W32((uint32_t)(0xbc31a4u),eax);
L_0058e1eb:;
  // 0x58e1eb: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x58e1ef: mov ecx, dword ptr [0xbc31ac]
  ecx=(uint32_t)(R32((uint32_t)(0xbc31acu)));
  // 0x58e1f5: fcomp dword ptr [0x694e78]
  { double v=(double)rt_f32(R32((uint32_t)(0x694e78u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58e1fb: mov dword ptr [esp + 0x24], 0xc76d5000
  W32((uint32_t)(esp+0x24u),0xc76d5000u);
  // 0x58e203: mov dword ptr [esp + 0x28], 0xc30c0000
  W32((uint32_t)(esp+0x28u),0xc30c0000u);
  // 0x58e20b: mov dword ptr [esp + 0x2c], 0x46acb800
  W32((uint32_t)(esp+0x2cu),0x46acb800u);
  // 0x58e213: mov dword ptr [esp + 0x30], 0x3f800000
  W32((uint32_t)(esp+0x30u),0x3f800000u);
  // 0x58e21b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58e21d: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58e220: jne 0x58e244
  if ((fr!=0)) goto L_0058e244;
  // 0x58e222: cmp ecx, ebp
  { uint32_t a=ecx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58e224: jne 0x58e244
  if ((fa!=fb)) goto L_0058e244;
  // 0x58e226: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58e227: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58e228: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x58e22c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58e22d: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x58e231: mov dword ptr [esp + 0x1c], 0x3f19999a
  W32((uint32_t)(esp+0x1cu),0x3f19999au);
  // 0x58e239: mov dword ptr [esp + 0x24], 0xbf4ccccd
  W32((uint32_t)(esp+0x24u),0xbf4ccccdu);
  // 0x58e241: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58e242: jmp 0x58e276
  goto L_0058e276;
L_0058e244:;
  // 0x58e244: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x58e248: fcomp dword ptr [0x694e74]
  { double v=(double)rt_f32(R32((uint32_t)(0x694e74u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58e24e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58e250: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58e253: jne 0x58e291
  if ((fr!=0)) goto L_0058e291;
  // 0x58e255: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58e258: jne 0x58e291
  if ((fa!=fb)) goto L_0058e291;
  // 0x58e25a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58e25b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58e25c: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x58e260: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58e261: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x58e265: mov dword ptr [esp + 0x1c], 0x3e88b439
  W32((uint32_t)(esp+0x1cu),0x3e88b439u);
  // 0x58e26d: mov dword ptr [esp + 0x24], 0xbf770a3d
  W32((uint32_t)(esp+0x24u),0xbf770a3du);
  // 0x58e275: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_0058e276:;
  // 0x58e276: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x58e27e: call 0x5b83a0
  esp-=4; W32(esp,0x58e283u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b83a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e283: mov eax, dword ptr [0xbc31ac]
  eax=(uint32_t)(R32((uint32_t)(0xbc31acu)));
  // 0x58e288: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58e28b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58e28c: mov dword ptr [0xbc31ac], eax
  W32((uint32_t)(0xbc31acu),eax);
L_0058e291:;
  // 0x58e291: mov ecx, dword ptr [0xbc31a0]
  ecx=(uint32_t)(R32((uint32_t)(0xbc31a0u)));
  // 0x58e297: fld dword ptr [ecx*4 + 0x7103e4]
  y1=((double)rt_f32(R32((uint32_t)(ecx*4u+0x7103e4u))));
  // 0x58e29e: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58e2a4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58e2a6: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58e2a9: jnp 0x58e3cf
  if (!pf) goto L_0058e3cf;
  // 0x58e2af: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x58e2b3: fcomp dword ptr [ecx*4 + 0x7103e4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx*4u+0x7103e4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58e2ba: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58e2bc: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58e2bf: jne 0x58e3cf
  if ((fr!=0)) goto L_0058e3cf;
  // 0x58e2c5: cmp ecx, 7
  { uint32_t a=ecx, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58e2c8: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x58e2d0: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x58e2d8: mov dword ptr [esp + 0x2c], 0x41700000
  W32((uint32_t)(esp+0x2cu),0x41700000u);
  // 0x58e2e0: mov dword ptr [esp + 0x30], 0
  W32((uint32_t)(esp+0x30u),0x0u);
  // 0x58e2e8: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58e2ed: jl 0x58e31a
  if (((int32_t)fa<(int32_t)fb)) goto L_0058e31a;
  // 0x58e2ef: cmp ecx, 9
  { uint32_t a=ecx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58e2f2: jl 0x58e307
  if (((int32_t)fa<(int32_t)fb)) goto L_0058e307;
  // 0x58e2f4: push 0x710258
  { uint32_t v=0x710258u; esp-=4; W32(esp,v); }
  // 0x58e2f9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58e2fa: call 0x5fed50
  esp-=4; W32(esp,0x58e2ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e2ff: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58e302: jmp 0x58e3c9
  goto L_0058e3c9;
L_0058e307:;
  // 0x58e307: push 0x710218
  { uint32_t v=0x710218u; esp-=4; W32(esp,v); }
  // 0x58e30c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58e30d: call 0x5fed50
  esp-=4; W32(esp,0x58e312u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e312: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58e315: jmp 0x58e3c9
  goto L_0058e3c9;
L_0058e31a:;
  // 0x58e31a: push 0x7101d8
  { uint32_t v=0x7101d8u; esp-=4; W32(esp,v); }
  // 0x58e31f: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58e320: call 0x5fed50
  esp-=4; W32(esp,0x58e325u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fed50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e325: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x58e329: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58e32a: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x58e32e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58e32f: call 0x4a1ec0
  esp-=4; W32(esp,0x58e334u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a1ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e334: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58e336: lea edx, [esp + 0x4c]
  edx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x58e33a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58e33b: lea eax, [esp + 0x60]
  eax=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x58e33f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58e340: call 0x5c1490
  esp-=4; W32(esp,0x58e345u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005c1490(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e345: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58e347: lea ecx, [esp + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x58e34b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58e34c: lea edx, [esp + 0x6c]
  edx=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x58e350: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58e351: call 0x465ed0
  esp-=4; W32(esp,0x58e356u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00465ed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e356: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x58e358: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x58e35a: lea eax, [esp + 0x98]
  eax=(uint32_t)((uint32_t)(esp+0x98u));
  // 0x58e361: push 0x202
  { uint32_t v=0x202u; esp-=4; W32(esp,v); }
  // 0x58e366: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58e367: call 0x46a050
  esp-=4; W32(esp,0x58e36cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e36c: fld dword ptr [esp + 0xd0]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xd0u))));
  // 0x58e373: fsub dword ptr [0x694e70]
  { double v=(double)rt_f32(R32((uint32_t)(0x694e70u))); y1=y1-v; }
  // 0x58e379: mov ecx, dword ptr [esp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x58e37d: movsx edx, word ptr [0x710594]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x710594u)));
  // 0x58e384: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58e385: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x58e389: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58e38a: fld dword ptr [esp + 0xe0]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xe0u))));
  // 0x58e391: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58e392: fsub dword ptr [0x694e6c]
  { double v=(double)rt_f32(R32((uint32_t)(0x694e6cu))); y1=y1-v; }
  // 0x58e398: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58e399: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58e39a: lea eax, [esp + 0x74]
  eax=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x58e39e: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x58e3a2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58e3a3: fld dword ptr [esp + 0xec]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xecu))));
  // 0x58e3aa: lea ecx, [esp + 0x64]
  ecx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x58e3ae: fadd dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1+v; }
  // 0x58e3b4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58e3b5: mov dword ptr [esp + 0x74], 0x3f800000
  W32((uint32_t)(esp+0x74u),0x3f800000u);
  // 0x58e3bd: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y1)); (void)0;
  // 0x58e3c1: call 0x5d6eb0
  esp-=4; W32(esp,0x58e3c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e3c6: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058e3c9:;
  // 0x58e3c9: inc dword ptr [0xbc31a0]
  { uint32_t r=(R32((uint32_t)(0xbc31a0u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbc31a0u),r); }
L_0058e3cf:;
  // 0x58e3cf: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x58e3d1: push 0x202
  { uint32_t v=0x202u; esp-=4; W32(esp,v); }
  // 0x58e3d6: call 0x46a8f0
  esp-=4; W32(esp,0x58e3dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e3db: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x58e3dd: push 0x1004
  { uint32_t v=0x1004u; esp-=4; W32(esp,v); }
  // 0x58e3e2: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x58e3e4: call 0x46a8f0
  esp-=4; W32(esp,0x58e3e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e3e9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58e3ec: cmp ebx, ebp
  { uint32_t a=ebx, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58e3ee: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x58e3f0: jne 0x58e410
  if ((fa!=fb)) goto L_0058e410;
  // 0x58e3f2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58e3f3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58e3f4: call 0x4739d0
  esp-=4; W32(esp,0x58e3f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e3f9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58e3fa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58e3fb: call 0x4739d0
  esp-=4; W32(esp,0x58e400u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e400: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58e403: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58e404: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58e405: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x58e406: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x58e408: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x58e409: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58e40f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058e410:;
  // 0x58e410: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58e412: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58e413: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x58e41b: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x58e423: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x58e42b: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x58e433: call 0x4739d0
  esp-=4; W32(esp,0x58e438u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e438: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58e43a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58e43b: call 0x4739d0
  esp-=4; W32(esp,0x58e440u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e440: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x58e442: lea edx, [esp + 0x68]
  edx=(uint32_t)((uint32_t)(esp+0x68u));
  // 0x58e446: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58e447: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x58e44b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58e44c: call 0x4baac0
  esp-=4; W32(esp,0x58e451u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004baac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e451: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x58e455: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x58e459: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58e45a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58e45b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58e45c: push 0x202
  { uint32_t v=0x202u; esp-=4; W32(esp,v); }
  // 0x58e461: call 0x4bb660
  esp-=4; W32(esp,0x58e466u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bb660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e466: mov eax, dword ptr [esp + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x58e46a: mov edx, dword ptr [eax + 0x30]
  edx=(uint32_t)(R32((uint32_t)(eax+0x30u)));
  // 0x58e46d: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58e470: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x58e472: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x58e474: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x58e477: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x58e47a: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x58e47d: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x58e480: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x58e483: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x58e487: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x58e48a: mov eax, dword ptr [esp + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x58e48e: lea ecx, [esi + 0x10]
  ecx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x58e491: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x58e493: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x58e497: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x58e49a: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x58e49e: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58e49f: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x58e4a2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58e4a3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58e4a4: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x58e4a7: call 0x4bb980
  esp-=4; W32(esp,0x58e4acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bb980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e4ac: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x58e4ae: lea ecx, [esp + 0x90]
  ecx=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x58e4b5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58e4b6: lea edx, [esp + 0x64]
  edx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x58e4ba: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58e4bb: call 0x4baac0
  esp-=4; W32(esp,0x58e4c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004baac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e4c0: mov ecx, dword ptr [esp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x58e4c4: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58e4c7: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x58e4cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58e4cc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58e4cd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58e4ce: push 0x1004
  { uint32_t v=0x1004u; esp-=4; W32(esp,v); }
  // 0x58e4d3: call 0x4bb660
  esp-=4; W32(esp,0x58e4d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bb660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e4d8: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x58e4dc: mov ecx, dword ptr [eax + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x30u)));
  // 0x58e4df: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58e4e2: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x58e4e4: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x58e4e6: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x58e4e9: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x58e4ec: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x58e4ef: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x58e4f2: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x58e4f5: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x58e4f9: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x58e4fc: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
  // 0x58e4fe: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x58e502: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x58e505: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x58e509: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x58e50d: mov dword ptr [edi + 4], edx
  W32((uint32_t)(edi+0x4u),edx);
  // 0x58e510: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x58e513: mov dword ptr [edi + 0xc], ecx
  W32((uint32_t)(edi+0xcu),ecx);
  // 0x58e516: mov eax, dword ptr [0x715d11c]
  eax=(uint32_t)(R32((uint32_t)(0x715d11cu)));
  // 0x58e51b: or eax, 0x1800000
  { uint32_t r=eax|0x1800000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58e520: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x58e525: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58e527: mov dword ptr [0x715d11c], eax
  W32((uint32_t)(0x715d11cu),eax);
  // 0x58e52c: call 0x4644d0
  esp-=4; W32(esp,0x58e531u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e531: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x58e532: call 0x5fee50
  esp-=4; W32(esp,0x58e537u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fee50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e537: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58e53a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58e53b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58e53c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x58e53d: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x58e53f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x58e540: add esp, 0x94
  { uint32_t a=esp, b=0x94u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58e546: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0058e550(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58e550: mov eax, dword ptr [0xbc3194]
  eax=(uint32_t)(R32((uint32_t)(0xbc3194u)));
  // 0x58e555: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58e557: jne 0x58e57e
  if ((fr!=0)) goto L_0058e57e;
  // 0x58e559: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58e55b: call 0x590f00
  esp-=4; W32(esp,0x58e560u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00590f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e560: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58e562: call 0x496fc0
  esp-=4; W32(esp,0x58e567u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e567: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58e569: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58e56b: call 0x4644d0
  esp-=4; W32(esp,0x58e570u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e570: mov eax, dword ptr [0xbc3194]
  eax=(uint32_t)(R32((uint32_t)(0xbc3194u)));
  // 0x58e575: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58e578: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58e579: mov dword ptr [0xbc3194], eax
  W32((uint32_t)(0xbc3194u),eax);
L_0058e57e:;
  // 0x58e57e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58e580: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58e582: push 0x7105e8
  { uint32_t v=0x7105e8u; esp-=4; W32(esp,v); }
  // 0x58e587: call 0x4bb640
  esp-=4; W32(esp,0x58e58cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb640(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e58c: mov ecx, dword ptr [0x715d0cc]
  ecx=(uint32_t)(R32((uint32_t)(0x715d0ccu)));
  // 0x58e592: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58e595: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58e597: je 0x58e5b0
  if ((fr==0)) goto L_0058e5b0;
  // 0x58e599: and ecx, 0xdfffffff
  { uint32_t r=ecx&0xdfffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58e59f: mov dword ptr [0xbc3194], 0
  W32((uint32_t)(0xbc3194u),0x0u);
  // 0x58e5a9: mov dword ptr [0x715d0cc], ecx
  W32((uint32_t)(0x715d0ccu),ecx);
  // 0x58e5af: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058e5b0:;
  // 0x58e5b0: or ecx, 0x20000000
  { uint32_t r=ecx|0x20000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58e5b6: mov dword ptr [0x715d0cc], ecx
  W32((uint32_t)(0x715d0ccu),ecx);
  // 0x58e5bc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058e5c0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58e5c0: test dword ptr [0x715d06c], 0x40000
  { uint32_t r=R32((uint32_t)(0x715d06cu))&0x40000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58e5ca: jne 0x58e615
  if ((fr!=0)) goto L_0058e615;
  // 0x58e5cc: mov dword ptr [0xbc318c], 0
  W32((uint32_t)(0xbc318cu),0x0u);
  // 0x58e5d6: mov dword ptr [0xbc3188], 0
  W32((uint32_t)(0xbc3188u),0x0u);
  // 0x58e5e0: call 0x60bc10
  esp-=4; W32(esp,0x58e5e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58e5e5: fstp dword ptr [0xbc3184]
  W32((uint32_t)(0xbc3184u), rt_u32f((float)y1)); (void)0;
  // 0x58e5eb: mov eax, dword ptr [0x715d06c]
  eax=(uint32_t)(R32((uint32_t)(0x715d06cu)));
  // 0x58e5f0: or eax, 0x40000
  { uint32_t r=eax|0x40000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58e5f5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58e5f7: mov dword ptr [0x715d06c], eax
  W32((uint32_t)(0x715d06cu),eax);
  // 0x58e5fc: call 0x496240
  esp-=4; W32(esp,0x58e601u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e601: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58e603: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58e608: push 0x85
  { uint32_t v=0x85u; esp-=4; W32(esp,v); }
  // 0x58e60d: call 0x46cd50
  esp-=4; W32(esp,0x58e612u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e612: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058e615:;
  // 0x58e615: mov eax, dword ptr [0xbc318c]
  eax=(uint32_t)(R32((uint32_t)(0xbc318cu)));
  // 0x58e61a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58e61d: je 0x58e62b
  if ((fa==fb)) goto L_0058e62b;
  // 0x58e61f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58e620: je 0x58e67c
  if (zf) goto L_0058e67c;
  // 0x58e622: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58e623: je 0x58e6a0
  if (zf) goto L_0058e6a0;
  // 0x58e625: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58e62a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058e62b:;
  // 0x58e62b: call 0x60d8e0
  esp-=4; W32(esp,0x58e630u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58e630: fadd dword ptr [0xbc3188]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc3188u))); y1=y1+v; }
  // 0x58e636: fst dword ptr [0xbc3188]
  W32((uint32_t)(0xbc3188u), rt_u32f((float)y1));
  // 0x58e63c: fld dword ptr [0xbc3184]
  y2=((double)rt_f32(R32((uint32_t)(0xbc3184u))));
  // 0x58e642: fadd dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y2=y2+v; }
  // 0x58e648: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x58e64a: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x58e64c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58e64e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58e651: jnp 0x58e6ae
  if (!pf) goto L_0058e6ae;
  // 0x58e653: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58e655: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x58e65a: push 0x86
  { uint32_t v=0x86u; esp-=4; W32(esp,v); }
  // 0x58e65f: call 0x46cd50
  esp-=4; W32(esp,0x58e664u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cd50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e664: mov eax, dword ptr [0xbc318c]
  eax=(uint32_t)(R32((uint32_t)(0xbc318cu)));
  // 0x58e669: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58e66c: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58e66d: mov dword ptr [0xbc3188], 0
  W32((uint32_t)(0xbc3188u),0x0u);
  // 0x58e677: mov dword ptr [0xbc318c], eax
  W32((uint32_t)(0xbc318cu),eax);
L_0058e67c:;
  // 0x58e67c: call 0x60d8e0
  esp-=4; W32(esp,0x58e681u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58e681: fadd dword ptr [0xbc3188]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc3188u))); y1=y1+v; }
  // 0x58e687: fst dword ptr [0xbc3188]
  W32((uint32_t)(0xbc3188u), rt_u32f((float)y1));
  // 0x58e68d: fcomp dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58e693: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58e695: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58e698: jnp 0x58e6ae
  if (!pf) goto L_0058e6ae;
  // 0x58e69a: inc dword ptr [0xbc318c]
  { uint32_t r=(R32((uint32_t)(0xbc318cu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0xbc318cu),r); }
L_0058e6a0:;
  // 0x58e6a0: push 0x67
  { uint32_t v=0x67u; esp-=4; W32(esp,v); }
  // 0x58e6a2: call 0x4ba500
  esp-=4; W32(esp,0x58e6a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e6a7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58e6aa: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58e6ac: jne 0x58e6b1
  if ((fr!=0)) goto L_0058e6b1;
L_0058e6ae:;
  // 0x58e6ae: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58e6b0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058e6b1:;
  // 0x58e6b1: call 0x4ba600
  esp-=4; W32(esp,0x58e6b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ba600(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e6b6: mov edx, dword ptr [0x715d06c]
  edx=(uint32_t)(R32((uint32_t)(0x715d06cu)));
  // 0x58e6bc: and edx, 0xfffbffff
  { uint32_t r=edx&0xfffbffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58e6c2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58e6c4: mov dword ptr [0x715d06c], edx
  W32((uint32_t)(0x715d06cu),edx);
  // 0x58e6ca: call 0x496240
  esp-=4; W32(esp,0x58e6cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58e6cf: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58e6d2: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58e6d7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0058e6e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58e6e0: test dword ptr [0x715d06c], 0x400000
  { uint32_t r=R32((uint32_t)(0x715d06cu))&0x400000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58e6ea: jne 0x58e712
  if ((fr!=0)) goto L_0058e712;
  // 0x58e6ec: push 0x710634
  { uint32_t v=0x710634u; esp-=4; W32(esp,v); }
  // 0x58e6f1: call 0x4bab40
  esp-=4; W32(esp,0x58e6f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bab40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e6f6: mov edx, dword ptr [0x715d06c]
  edx=(uint32_t)(R32((uint32_t)(0x715d06cu)));
  // 0x58e6fc: or edx, 0x400000
  { uint32_t r=edx|0x400000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58e702: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58e704: mov dword ptr [0x715d06c], edx
  W32((uint32_t)(0x715d06cu),edx);
  // 0x58e70a: call 0x496240
  esp-=4; W32(esp,0x58e70fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e70f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058e712:;
  // 0x58e712: push 0x65
  { uint32_t v=0x65u; esp-=4; W32(esp,v); }
  // 0x58e714: push 0xb6
  { uint32_t v=0xb6u; esp-=4; W32(esp,v); }
  // 0x58e719: call 0x4bb2f0
  esp-=4; W32(esp,0x58e71eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb2f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e71e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58e721: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58e723: jne 0x58e726
  if ((fr!=0)) goto L_0058e726;
  // 0x58e725: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058e726:;
  // 0x58e726: mov edx, dword ptr [0x715d06c]
  edx=(uint32_t)(R32((uint32_t)(0x715d06cu)));
  // 0x58e72c: and edx, 0xffbfffff
  { uint32_t r=edx&0xffbfffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58e732: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58e734: mov dword ptr [0x715d06c], edx
  W32((uint32_t)(0x715d06cu),edx);
  // 0x58e73a: call 0x496240
  esp-=4; W32(esp,0x58e73fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e73f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58e742: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58e747: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058e750(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58e750: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58e752: call 0x60d020
  esp-=4; W32(esp,0x58e757u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d020(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e757: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58e75a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58e75c: je 0x58e771
  if ((fr==0)) goto L_0058e771;
  // 0x58e75e: test byte ptr [0x715d072], 1
  { uint32_t r=R8((uint32_t)(0x715d072u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58e765: jne 0x58e771
  if ((fr!=0)) goto L_0058e771;
  // 0x58e767: or dword ptr [0x715d070], 0x10000
  { uint32_t r=R32((uint32_t)(0x715d070u))|0x10000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d070u),r); }
L_0058e771:;
  // 0x58e771: call 0x464950
  esp-=4; W32(esp,0x58e776u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e776: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58e777: mov dword ptr [0xbc3194], 0
  W32((uint32_t)(0xbc3194u),0x0u);
  // 0x58e781: mov dword ptr [0xbc3190], 0
  W32((uint32_t)(0xbc3190u),0x0u);
  // 0x58e78b: je 0x58e7cb
  if (zf) goto L_0058e7cb;
  // 0x58e78d: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58e790: je 0x58e7c0
  if ((fa==fb)) goto L_0058e7c0;
  // 0x58e792: sub eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58e795: jne 0x58e8b0
  if ((fa!=fb)) goto L_0058e8b0;
  // 0x58e79b: test byte ptr [0x715d060], 0x20
  { uint32_t r=R8((uint32_t)(0x715d060u))&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58e7a2: jne 0x58e7b5
  if ((fr!=0)) goto L_0058e7b5;
  // 0x58e7a4: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x58e7a6: call 0x4972b0
  esp-=4; W32(esp,0x58e7abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004972b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e7ab: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x58e7ad: call 0x497a70
  esp-=4; W32(esp,0x58e7b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497a70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e7b2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058e7b5:;
  // 0x58e7b5: or dword ptr [0x715d11c], 0x1800000
  { uint32_t r=R32((uint32_t)(0x715d11cu))|0x1800000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d11cu),r); }
  // 0x58e7bf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058e7c0:;
  // 0x58e7c0: or dword ptr [0x715d11c], 0x18000
  { uint32_t r=R32((uint32_t)(0x715d11cu))|0x18000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d11cu),r); }
  // 0x58e7ca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058e7cb:;
  // 0x58e7cb: test byte ptr [0x715d060], 4
  { uint32_t r=R8((uint32_t)(0x715d060u))&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58e7d2: jne 0x58e8b0
  if ((fr!=0)) goto L_0058e8b0;
  // 0x58e7d8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58e7da: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58e7dc: call 0x4644d0
  esp-=4; W32(esp,0x58e7e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e7e1: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x58e7e3: call 0x497d30
  esp-=4; W32(esp,0x58e7e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e7e8: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x58e7ea: call 0x497d30
  esp-=4; W32(esp,0x58e7efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e7ef: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x58e7f1: call 0x497d30
  esp-=4; W32(esp,0x58e7f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e7f6: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x58e7f8: call 0x497d30
  esp-=4; W32(esp,0x58e7fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e7fd: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x58e7ff: call 0x497d30
  esp-=4; W32(esp,0x58e804u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e804: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x58e806: call 0x497d30
  esp-=4; W32(esp,0x58e80bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e80b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58e80d: call 0x497d30
  esp-=4; W32(esp,0x58e812u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e812: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x58e814: call 0x497d30
  esp-=4; W32(esp,0x58e819u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e819: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58e81b: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x58e81d: call 0x497ad0
  esp-=4; W32(esp,0x58e822u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e822: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x58e824: call 0x497d30
  esp-=4; W32(esp,0x58e829u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e829: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58e82b: call 0x497a70
  esp-=4; W32(esp,0x58e830u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497a70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e830: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58e832: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x58e834: call 0x497ad0
  esp-=4; W32(esp,0x58e839u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497ad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e839: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58e83c: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x58e83e: call 0x497d30
  esp-=4; W32(esp,0x58e843u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497d30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e843: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58e845: call 0x4972b0
  esp-=4; W32(esp,0x58e84au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004972b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e84a: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x58e84c: call 0x4972b0
  esp-=4; W32(esp,0x58e851u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004972b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e851: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x58e853: call 0x4972b0
  esp-=4; W32(esp,0x58e858u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004972b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e858: call 0x60c4e0
  esp-=4; W32(esp,0x58e85du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c4e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e85d: mov eax, dword ptr [0x715d0bc]
  eax=(uint32_t)(R32((uint32_t)(0x715d0bcu)));
  // 0x58e862: mov edx, dword ptr [0x715d060]
  edx=(uint32_t)(R32((uint32_t)(0x715d060u)));
  // 0x58e868: mov ecx, dword ptr [0x715d064]
  ecx=(uint32_t)(R32((uint32_t)(0x715d064u)));
  // 0x58e86e: or edx, 2
  { uint32_t r=edx|0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58e871: or eax, 0x100
  { uint32_t r=eax|0x100u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58e876: mov dword ptr [0x715d060], edx
  W32((uint32_t)(0x715d060u),edx);
  // 0x58e87c: mov edx, dword ptr [0x715d068]
  edx=(uint32_t)(R32((uint32_t)(0x715d068u)));
  // 0x58e882: mov dword ptr [0x715d0bc], eax
  W32((uint32_t)(0x715d0bcu),eax);
  // 0x58e887: mov eax, 0x40000000
  eax=(uint32_t)(0x40000000u);
  // 0x58e88c: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58e88e: or edx, eax
  { uint32_t r=edx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x58e890: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58e892: mov dword ptr [0x715d064], ecx
  W32((uint32_t)(0x715d064u),ecx);
  // 0x58e898: mov dword ptr [0x715d068], edx
  W32((uint32_t)(0x715d068u),edx);
  // 0x58e89e: call 0x590f00
  esp-=4; W32(esp,0x58e8a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00590f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e8a3: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58e8a6: mov dword ptr [0xbc3180], 0
  W32((uint32_t)(0xbc3180u),0x0u);
L_0058e8b0:;
  // 0x58e8b0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058e8c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58e8c0: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58e8c3: mov dword ptr [0xbc3190], 1
  W32((uint32_t)(0xbc3190u),0x1u);
  // 0x58e8cd: call 0x464950
  esp-=4; W32(esp,0x58e8d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e8d2: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58e8d5: jne 0x58ea11
  if ((fa!=fb)) goto L_0058ea11;
  // 0x58e8db: test byte ptr [0x715d060], 0x20
  { uint32_t r=R8((uint32_t)(0x715d060u))&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58e8e2: je 0x58ea11
  if ((fr==0)) goto L_0058ea11;
  // 0x58e8e8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58e8e9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58e8ea: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x58e8ec: push 0x202
  { uint32_t v=0x202u; esp-=4; W32(esp,v); }
  // 0x58e8f1: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x58e8f9: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x58e901: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x58e909: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x58e911: call 0x46a8f0
  esp-=4; W32(esp,0x58e916u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e916: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x58e918: push 0x1004
  { uint32_t v=0x1004u; esp-=4; W32(esp,v); }
  // 0x58e91d: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x58e91f: call 0x46a8f0
  esp-=4; W32(esp,0x58e924u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a8f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e924: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58e926: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58e927: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x58e929: call 0x4739d0
  esp-=4; W32(esp,0x58e92eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e92e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58e930: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58e931: call 0x4739d0
  esp-=4; W32(esp,0x58e936u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004739d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e936: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x58e938: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x58e93c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58e93d: lea ecx, [esp + 0x40]
  ecx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x58e941: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58e942: call 0x4baac0
  esp-=4; W32(esp,0x58e947u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e947: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x58e94b: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x58e94f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58e950: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58e951: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58e953: push 0x202
  { uint32_t v=0x202u; esp-=4; W32(esp,v); }
  // 0x58e958: call 0x4bb660
  esp-=4; W32(esp,0x58e95du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e95d: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x58e961: mov edx, dword ptr [eax + 0x30]
  edx=(uint32_t)(R32((uint32_t)(eax+0x30u)));
  // 0x58e964: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58e967: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x58e969: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x58e96b: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x58e96e: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x58e971: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x58e974: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x58e977: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x58e97a: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x58e97d: mov edx, dword ptr [esp + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x58e981: lea ecx, [esi + 0x10]
  ecx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x58e984: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x58e986: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x58e98a: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x58e98d: mov edx, dword ptr [esp + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x58e991: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58e993: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x58e996: mov eax, dword ptr [esp + 0x54]
  eax=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x58e99a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58e99b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58e99c: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x58e99f: call 0x4bb980
  esp-=4; W32(esp,0x58e9a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e9a4: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58e9a7: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x58e9a9: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x58e9ad: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58e9ae: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x58e9b2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58e9b3: call 0x4baac0
  esp-=4; W32(esp,0x58e9b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004baac0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e9b8: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x58e9bc: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x58e9c0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58e9c1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58e9c2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58e9c4: push 0x1004
  { uint32_t v=0x1004u; esp-=4; W32(esp,v); }
  // 0x58e9c9: call 0x4bb660
  esp-=4; W32(esp,0x58e9ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bb660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58e9ce: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x58e9d2: mov ecx, dword ptr [eax + 0x30]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x30u)));
  // 0x58e9d5: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58e9d8: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58e9db: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x58e9dd: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x58e9df: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x58e9e2: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x58e9e5: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x58e9e8: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x58e9eb: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x58e9ee: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x58e9f1: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x58e9f5: add edi, 0x10
  { uint32_t a=edi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x58e9f8: mov dword ptr [edi], ecx
  W32((uint32_t)(edi),ecx);
  // 0x58e9fa: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x58e9fe: mov dword ptr [edi + 4], edx
  W32((uint32_t)(edi+0x4u),edx);
  // 0x58ea01: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x58ea05: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x58ea08: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x58ea0c: mov dword ptr [edi + 0xc], ecx
  W32((uint32_t)(edi+0xcu),ecx);
  // 0x58ea0f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58ea10: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0058ea11:;
  // 0x58ea11: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ea14: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058ea20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58ea20: mov eax, dword ptr [0xbc3190]
  eax=(uint32_t)(R32((uint32_t)(0xbc3190u)));
  // 0x58ea25: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58ea27: jne 0x58ea2e
  if ((fr!=0)) goto L_0058ea2e;
  // 0x58ea29: call 0x58e8c0
  esp-=4; W32(esp,0x58ea2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0058e8c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0058ea2e:;
  // 0x58ea2e: call 0x464950
  esp-=4; W32(esp,0x58ea33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ea33: sub eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58ea36: je 0x58ea57
  if ((fa==fb)) goto L_0058ea57;
  // 0x58ea38: sub eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58ea3b: je 0x58ea91
  if ((fa==fb)) goto L_0058ea91;
  // 0x58ea3d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58ea3e: jne 0x58eaa2
  if (!zf) goto L_0058eaa2;
  // 0x58ea40: test dword ptr [0x715d06c], 0x200000
  { uint32_t r=R32((uint32_t)(0x715d06cu))&0x200000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58ea4a: jne 0x58eaa2
  if ((fr!=0)) goto L_0058eaa2;
  // 0x58ea4c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58ea4e: call 0x4ba9c0
  esp-=4; W32(esp,0x58ea53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ea53: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ea56: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058ea57:;
  // 0x58ea57: test byte ptr [0x715d072], 1
  { uint32_t r=R8((uint32_t)(0x715d072u))&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58ea5e: je 0x58ea82
  if ((fr==0)) goto L_0058ea82;
  // 0x58ea60: test dword ptr [0x715d070], 0x20000
  { uint32_t r=R32((uint32_t)(0x715d070u))&0x20000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58ea6a: jne 0x58ea82
  if ((fr!=0)) goto L_0058ea82;
  // 0x58ea6c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x58ea6e: call 0x4ba9c0
  esp-=4; W32(esp,0x58ea73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ea73: mov eax, dword ptr [0x715d11c]
  eax=(uint32_t)(R32((uint32_t)(0x715d11cu)));
  // 0x58ea78: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ea7b: or eax, 0x40000
  { uint32_t r=eax|0x40000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58ea80: jmp 0x58ea8c
  goto L_0058ea8c;
L_0058ea82:;
  // 0x58ea82: mov eax, dword ptr [0x715d11c]
  eax=(uint32_t)(R32((uint32_t)(0x715d11cu)));
  // 0x58ea87: and eax, 0xfffbffff
  { uint32_t r=eax&0xfffbffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0058ea8c:;
  // 0x58ea8c: mov dword ptr [0x715d11c], eax
  W32((uint32_t)(0x715d11cu),eax);
L_0058ea91:;
  // 0x58ea91: test byte ptr [0x715d060], 0x20
  { uint32_t r=R8((uint32_t)(0x715d060u))&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58ea98: je 0x58eaa2
  if ((fr==0)) goto L_0058eaa2;
  // 0x58ea9a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58ea9c: call 0x4ba9c0
  esp-=4; W32(esp,0x58eaa1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ba9c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58eaa1: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_0058eaa2:;
  // 0x58eaa2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058eab0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58eab0: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58eab5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058eae0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58eae0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58eae1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58eae2: call 0x5d9700
  esp-=4; W32(esp,0x58eae7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d9700(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58eae7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58eae8: call 0x5d96f0
  esp-=4; W32(esp,0x58eaedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d96f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58eaed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58eaee: call 0x5d96e0
  esp-=4; W32(esp,0x58eaf3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d96e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58eaf3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58eaf4: call 0x5f61a0
  esp-=4; W32(esp,0x58eaf9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f61a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58eaf9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58eafc: call 0x5f64f0
  esp-=4; W32(esp,0x58eb01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f64f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58eb01: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58eb02: call 0x5f6500
  esp-=4; W32(esp,0x58eb07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58eb07: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58eb08: call 0x5f6720
  esp-=4; W32(esp,0x58eb0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58eb0d: call 0x5f64f0
  esp-=4; W32(esp,0x58eb12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f64f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58eb12: call 0x5f6500
  esp-=4; W32(esp,0x58eb17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58eb17: call 0x4de0d0
  esp-=4; W32(esp,0x58eb1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004de0d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58eb1c: call 0x46a610
  esp-=4; W32(esp,0x58eb21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58eb21: call 0x59d110
  esp-=4; W32(esp,0x58eb26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059d110(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58eb26: call 0x496750
  esp-=4; W32(esp,0x58eb2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496750(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58eb2b: call 0x4dcbc0
  esp-=4; W32(esp,0x58eb30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dcbc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58eb30: call 0x5d71d0
  esp-=4; W32(esp,0x58eb35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d71d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58eb35: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58eb37: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x58eb39: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58eb3b: call 0x5fe9a0
  esp-=4; W32(esp,0x58eb40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe9a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58eb40: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58eb42: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x58eb44: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58eb46: call 0x5fe9a0
  esp-=4; W32(esp,0x58eb4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fe9a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58eb4b: call 0x498050
  esp-=4; W32(esp,0x58eb50u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00498050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58eb50: call 0x4a9c60
  esp-=4; W32(esp,0x58eb55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a9c60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58eb55: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x58eb57: call 0x5f60e0
  esp-=4; W32(esp,0x58eb5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f60e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58eb5c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x58eb5e: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x58eb60: call 0x5f6100
  esp-=4; W32(esp,0x58eb65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58eb65: lea esi, [eax + eax*2]
  esi=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x58eb68: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x58eb6a: shr esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x58eb6d: call 0x5f6100
  esp-=4; W32(esp,0x58eb72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f6100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58eb72: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58eb74: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58eb75: lea eax, [esi + edi]
  eax=(uint32_t)((uint32_t)(esi+edi));
  // 0x58eb78: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58eb79: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58eb7a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58eb7b: call 0x49c810
  esp-=4; W32(esp,0x58eb80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0049c810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58eb80: call 0x60d190
  esp-=4; W32(esp,0x58eb85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58eb85: call 0x58fe60
  esp-=4; W32(esp,0x58eb8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0058fe60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58eb8a: call 0x59c840
  esp-=4; W32(esp,0x58eb8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059c840(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58eb8f: call 0x4993a0
  esp-=4; W32(esp,0x58eb94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004993a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58eb94: call 0x47b160
  esp-=4; W32(esp,0x58eb99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0047b160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58eb99: call 0x5fa6d0
  esp-=4; W32(esp,0x58eb9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fa6d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58eb9e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x58eba0: call 0x5fd9d0
  esp-=4; W32(esp,0x58eba5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005fd9d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58eba5: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58eba8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58eba9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58ebaa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058ebb0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58ebb0: call 0x5f64e0
  esp-=4; W32(esp,0x58ebb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f64e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ebb5: call 0x682db0
  esp-=4; W32(esp,0x58ebbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00682db0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ebba: call 0x4674e0
  esp-=4; W32(esp,0x58ebbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004674e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ebbf: call 0x5999f0
  esp-=4; W32(esp,0x58ebc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005999f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ebc4: call 0x4dcbc0
  esp-=4; W32(esp,0x58ebc9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dcbc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ebc9: call 0x4dd660
  esp-=4; W32(esp,0x58ebceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dd660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ebce: call 0x46f6f0
  esp-=4; W32(esp,0x58ebd3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046f6f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ebd3: call 0x4bad80
  esp-=4; W32(esp,0x58ebd8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bad80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ebd8: call 0x46b050
  esp-=4; W32(esp,0x58ebddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ebdd: call 0x4a5fa0
  esp-=4; W32(esp,0x58ebe2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a5fa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ebe2: call 0x4915d0
  esp-=4; W32(esp,0x58ebe7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004915d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ebe7: call 0x4a1480
  esp-=4; W32(esp,0x58ebecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a1480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ebec: call 0x4b6120
  esp-=4; W32(esp,0x58ebf1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b6120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ebf1: call 0x46ac10
  esp-=4; W32(esp,0x58ebf6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046ac10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ebf6: call 0x4a2dc0
  esp-=4; W32(esp,0x58ebfbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a2dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ebfb: call 0x4648d0
  esp-=4; W32(esp,0x58ec00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004648d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ec00: call 0x497fb0
  esp-=4; W32(esp,0x58ec05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00497fb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ec05: call 0x4a9cd0
  esp-=4; W32(esp,0x58ec0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a9cd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ec0a: call 0x5dc6c0
  esp-=4; W32(esp,0x58ec0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005dc6c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ec0f: call 0x59d890
  esp-=4; W32(esp,0x58ec14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0059d890(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ec14: call 0x499370
  esp-=4; W32(esp,0x58ec19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00499370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ec19: call 0x60dc70
  esp-=4; W32(esp,0x58ec1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060dc70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ec1e: call 0x60d2a0
  esp-=4; W32(esp,0x58ec23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d2a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ec23: call 0x5faad0
  esp-=4; W32(esp,0x58ec28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ec28: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x58ec2a: call 0x60b300
  esp-=4; W32(esp,0x58ec2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ec2f: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x58ec31: call 0x60b300
  esp-=4; W32(esp,0x58ec36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ec36: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x58ec38: call 0x60b360
  esp-=4; W32(esp,0x58ec3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ec3d: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x58ec3f: call 0x60b300
  esp-=4; W32(esp,0x58ec44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ec44: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x58ec46: call 0x60b300
  esp-=4; W32(esp,0x58ec4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ec4b: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ec4e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058ec70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58ec70: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x58ec72: call 0x60b330
  esp-=4; W32(esp,0x58ec77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ec77: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ec7a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58ec7c: jne 0x58ec83
  if ((fr!=0)) goto L_0058ec83;
  // 0x58ec7e: call 0x4bad80
  esp-=4; W32(esp,0x58ec83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bad80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0058ec83:;
  // 0x58ec83: call 0x4b6e60
  esp-=4; W32(esp,0x58ec88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b6e60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ec88: call 0x46f500
  esp-=4; W32(esp,0x58ec8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046f500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ec8d: call 0x4b7210
  esp-=4; W32(esp,0x58ec92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b7210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ec92: mov ecx, dword ptr [eax + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x1cu)));
  // 0x58ec95: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58ec97: je 0x58eca1
  if ((fr==0)) goto L_0058eca1;
  // 0x58ec99: call 0x4b7210
  esp-=4; W32(esp,0x58ec9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b7210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ec9e: call dword ptr [eax + 0x1c]
  { uint32_t t=R32((uint32_t)(eax+0x1cu)); esp-=4; W32(esp,0x58eca1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
L_0058eca1:;
  // 0x58eca1: push 0xf
  { uint32_t v=0xfu; esp-=4; W32(esp,v); }
  // 0x58eca3: call 0x60b330
  esp-=4; W32(esp,0x58eca8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58eca8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ecab: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58ecad: jne 0x58ecc7
  if ((fr!=0)) goto L_0058ecc7;
  // 0x58ecaf: call 0x4bd070
  esp-=4; W32(esp,0x58ecb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bd070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ecb4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58ecb6: jne 0x58ecc2
  if ((fr!=0)) goto L_0058ecc2;
  // 0x58ecb8: call 0x4bcc80
  esp-=4; W32(esp,0x58ecbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bcc80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ecbd: jmp 0x4ed360
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ed360(c); return;
L_0058ecc2:;
  // 0x58ecc2: call 0x4bd170
  esp-=4; W32(esp,0x58ecc7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bd170(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_0058ecc7:;
  // 0x58ecc7: jmp 0x4ed360
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ed360(c); return;
}

void F_0058ecd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58ecd0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ecd3: call 0x683fc0
  esp-=4; W32(esp,0x58ecd8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00683fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ecd8: lea eax, [esp]
  eax=(uint32_t)((uint32_t)(esp));
  // 0x58ecdc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58ecdd: call 0x472fe0
  esp-=4; W32(esp,0x58ece2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ece2: call 0x4a1950
  esp-=4; W32(esp,0x58ece7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a1950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ece7: call 0x6837c0
  esp-=4; W32(esp,0x58ececu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006837c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ecec: call 0x683830
  esp-=4; W32(esp,0x58ecf1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00683830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58ecf1: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ecf4: jmp 0x4712f0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004712f0(c); return;
}

void F_0058ed00(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58ed00: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58ed02: mov eax, dword ptr [0xbc31c8]
  eax=(uint32_t)(R32((uint32_t)(0xbc31c8u)));
  // 0x58ed07: je 0x58ed6a
  if ((fr==0)) goto L_0058ed6a;
  // 0x58ed09: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58ed0b: jne 0x58ed44
  if ((fr!=0)) goto L_0058ed44;
  // 0x58ed0d: mov dword ptr [0xbc31c8], 1
  W32((uint32_t)(0xbc31c8u),0x1u);
  // 0x58ed17: mov dword ptr [0xbc31c4], 0
  W32((uint32_t)(0xbc31c4u),0x0u);
L_0058ed21:;
  // 0x58ed21: mov eax, dword ptr [0x710658]
  eax=(uint32_t)(R32((uint32_t)(0x710658u)));
  // 0x58ed26: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58ed28: je 0x58ed43
  if ((fr==0)) goto L_0058ed43;
  // 0x58ed2a: call 0x4359d0
  esp-=4; W32(esp,0x58ed2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004359d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ed2f: mov dword ptr [0x710658], 0
  W32((uint32_t)(0x710658u),0x0u);
  // 0x58ed39: mov dword ptr [0xbc31bc], 0
  W32((uint32_t)(0xbc31bcu),0x0u);
L_0058ed43:;
  // 0x58ed43: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0058ed44:;
  // 0x58ed44: fld dword ptr [0xbc31c4]
  y1=((double)rt_f32(R32((uint32_t)(0xbc31c4u))));
  // 0x58ed4a: fcomp dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58ed50: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58ed52: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58ed55: jp 0x58ed7a
  if (pf) goto L_0058ed7a;
  // 0x58ed57: call 0x60d8e0
  esp-=4; W32(esp,0x58ed5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58ed5c: fadd dword ptr [0xbc31c4]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc31c4u))); y1=y1+v; }
  // 0x58ed62: fstp dword ptr [0xbc31c4]
  W32((uint32_t)(0xbc31c4u), rt_u32f((float)y1)); (void)0;
  // 0x58ed68: jmp 0x58ed21
  goto L_0058ed21;
L_0058ed6a:;
  // 0x58ed6a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58ed6c: je 0x58ed21
  if ((fr==0)) goto L_0058ed21;
  // 0x58ed6e: mov dword ptr [0xbc31c8], 0
  W32((uint32_t)(0xbc31c8u),0x0u);
  // 0x58ed78: jmp 0x58ed21
  goto L_0058ed21;
L_0058ed7a:;
  // 0x58ed7a: mov eax, dword ptr [0x710658]
  eax=(uint32_t)(R32((uint32_t)(0x710658u)));
  // 0x58ed7f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58ed81: jne 0x58ed43
  if ((fr!=0)) goto L_0058ed43;
  // 0x58ed83: mov eax, dword ptr [0xbc31bc]
  eax=(uint32_t)(R32((uint32_t)(0xbc31bcu)));
  // 0x58ed88: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58ed8a: mov dword ptr [0x710658], 1
  W32((uint32_t)(0x710658u),0x1u);
  // 0x58ed94: jne 0x58ed43
  if ((fr!=0)) goto L_0058ed43;
  // 0x58ed96: jmp 0x4359b0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004359b0(c); return;
}

void F_0058eda0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58eda0: mov dword ptr [0xbc31bc], 1
  W32((uint32_t)(0xbc31bcu),0x1u);
  // 0x58edaa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058edb0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58edb0: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58edb3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58edb4: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x58edb6: call 0x5f1b50
  esp-=4; W32(esp,0x58edbbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58edbb: call 0x5f1bc0
  esp-=4; W32(esp,0x58edc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58edc0: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58edc3: je 0x58edca
  if ((fa==fb)) goto L_0058edca;
  // 0x58edc5: call 0x5f1590
  esp-=4; W32(esp,0x58edcau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0058edca:;
  // 0x58edca: call 0x5f1bc0
  esp-=4; W32(esp,0x58edcfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58edcf: cmp eax, 0x1e
  { uint32_t a=eax, b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58edd2: ja 0x58fb17
  if ((fa>fb)) goto L_0058fb17;
  // 0x58edd8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58edd9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58edda: jmp dword ptr [eax*4 + 0x58fbac]
  { uint32_t t=R32((uint32_t)(eax*4u+0x58fbacu)); switch (t) { case 0x58ede1u: goto L_0058ede1; case 0x58ee70u: goto L_0058ee70; case 0x58eeb7u: goto L_0058eeb7; case 0x58eedeu: goto L_0058eede; case 0x58eee8u: goto L_0058eee8; case 0x58ef65u: goto L_0058ef65; case 0x58efbdu: goto L_0058efbd; case 0x58eff2u: goto L_0058eff2; case 0x58f3dau: goto L_0058f3da; case 0x58f44au: goto L_0058f44a; case 0x58f479u: goto L_0058f479; case 0x58f492u: goto L_0058f492; case 0x58f542u: goto L_0058f542; case 0x58f568u: goto L_0058f568; case 0x58f5dau: goto L_0058f5da; case 0x58f75fu: goto L_0058f75f; case 0x58f7a0u: goto L_0058f7a0; case 0x58f7c1u: goto L_0058f7c1; case 0x58f8f6u: goto L_0058f8f6; case 0x58fa15u: goto L_0058fa15; case 0x58fa3au: goto L_0058fa3a; case 0x58fab0u: goto L_0058fab0; case 0x58fae1u: goto L_0058fae1; case 0x58faf7u: goto L_0058faf7; case 0x58fb15u: goto L_0058fb15; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0058ede1:;
  // 0x58ede1: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58ede3: call 0x58ed00
  esp-=4; W32(esp,0x58ede8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0058ed00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ede8: call 0x4b6ce0
  esp-=4; W32(esp,0x58ededu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6ce0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58eded: call 0x497690
  esp-=4; W32(esp,0x58edf2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00497690(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58edf2: call 0x46b200
  esp-=4; W32(esp,0x58edf7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046b200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58edf7: call 0x46f4d0
  esp-=4; W32(esp,0x58edfcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046f4d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58edfc: call 0x5f1bd0
  esp-=4; W32(esp,0x58ee01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ee01: call 0x5e91f0
  esp-=4; W32(esp,0x58ee06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e91f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ee06: call 0x4dcbc0
  esp-=4; W32(esp,0x58ee0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dcbc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ee0b: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x58ee0d: call 0x60b300
  esp-=4; W32(esp,0x58ee12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ee12: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58ee14: call 0x60b300
  esp-=4; W32(esp,0x58ee19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ee19: mov al, byte ptr [0xbc31b4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbc31b4u)))&0xffu);
  // 0x58ee1e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ee21: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58ee23: je 0x58ee52
  if ((fa==fb)) goto L_0058ee52;
  // 0x58ee25: call 0x594e60
  esp-=4; W32(esp,0x58ee2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00594e60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ee2a: mov byte ptr [0xbc31b4], bl
  W8((uint32_t)(0xbc31b4u),(ebx&0xffu));
  // 0x58ee30: mov byte ptr [0xbc31b5], 1
  W8((uint32_t)(0xbc31b5u),0x1u);
  // 0x58ee37: call 0x4aca80
  esp-=4; W32(esp,0x58ee3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004aca80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ee3c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58ee3e: call 0x60b300
  esp-=4; W32(esp,0x58ee43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ee43: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58ee45: call 0x5f1b70
  esp-=4; W32(esp,0x58ee4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ee4a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ee4d: jmp 0x58fb15
  goto L_0058fb15;
L_0058ee52:;
  // 0x58ee52: cmp dword ptr [0xbc31c0], ebx
  { uint32_t a=R32((uint32_t)(0xbc31c0u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58ee58: jne 0x58ee70
  if ((fa!=fb)) goto L_0058ee70;
  // 0x58ee5a: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
  // 0x58ee5c: mov dword ptr [0xbc31c0], 1
  W32((uint32_t)(0xbc31c0u),0x1u);
  // 0x58ee66: call 0x5f1b70
  esp-=4; W32(esp,0x58ee6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ee6b: jmp 0x58fb12
  goto L_0058fb12;
L_0058ee70:;
  // 0x58ee70: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58ee72: call 0x58ed00
  esp-=4; W32(esp,0x58ee77u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0058ed00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ee77: call 0x5d9470
  esp-=4; W32(esp,0x58ee7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d9470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ee7c: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x58ee7e: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58ee81: je 0x58eea3
  if ((fa==fb)) goto L_0058eea3;
  // 0x58ee83: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58ee84: call 0x5f1b70
  esp-=4; W32(esp,0x58ee89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ee89: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ee8c: cmp esi, 0x1c
  { uint32_t a=esi, b=0x1cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58ee8f: jne 0x58eea3
  if ((fa!=fb)) goto L_0058eea3;
  // 0x58ee91: push 0x694e88
  { uint32_t v=0x694e88u; esp-=4; W32(esp,v); }
  // 0x58ee96: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x58ee9b: call 0x41b6a0
  esp-=4; W32(esp,0x58eea0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0058eea0:;
  // 0x58eea0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058eea3:;
  // 0x58eea3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58eea5: call 0x5f2850
  esp-=4; W32(esp,0x58eeaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f2850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58eeaa: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058eead:;
  // 0x58eead: call 0x6859d0
  esp-=4; W32(esp,0x58eeb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006859d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58eeb2: jmp 0x58fb15
  goto L_0058fb15;
L_0058eeb7:;
  // 0x58eeb7: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58eebc: call 0x58ed00
  esp-=4; W32(esp,0x58eec1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0058ed00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58eec1: call 0x5e2090
  esp-=4; W32(esp,0x58eec6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e2090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58eec6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58eec8: je 0x58fb15
  if ((fr==0)) goto L_0058fb15;
  // 0x58eece: call 0x5f1bd0
  esp-=4; W32(esp,0x58eed3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58eed3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58eed4: call 0x497f50
  esp-=4; W32(esp,0x58eed9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00497f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58eed9: jmp 0x58fb12
  goto L_0058fb12;
L_0058eede:;
  // 0x58eede: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58eee3: call 0x58ed00
  esp-=4; W32(esp,0x58eee8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0058ed00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0058eee8:;
  // 0x58eee8: call 0x5e1e20
  esp-=4; W32(esp,0x58eeedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e1e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58eeed: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58eeef: je 0x58fb15
  if ((fr==0)) goto L_0058fb15;
  // 0x58eef5: call 0x5f1bc0
  esp-=4; W32(esp,0x58eefau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58eefa: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58eefd: jne 0x58ef04
  if ((fa!=fb)) goto L_0058ef04;
  // 0x58eeff: call 0x4aa4b0
  esp-=4; W32(esp,0x58ef04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004aa4b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0058ef04:;
  // 0x58ef04: call 0x5f1bd0
  esp-=4; W32(esp,0x58ef09u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ef09: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x58ef0b: call 0x60b360
  esp-=4; W32(esp,0x58ef10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ef10: mov al, byte ptr [0xbc31b5]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0xbc31b5u)))&0xffu);
  // 0x58ef15: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ef18: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58ef1a: je 0x58fb15
  if ((fa==fb)) goto L_0058fb15;
  // 0x58ef20: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58ef22: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58ef23: mov byte ptr [0xbc31b5], bl
  W8((uint32_t)(0xbc31b5u),(ebx&0xffu));
  // 0x58ef29: call 0x5ff1c0
  esp-=4; W32(esp,0x58ef2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ef2e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ef31: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58ef33: mov dword ptr [esp + 0xc], 0x3f4ccccd
  W32((uint32_t)(esp+0xcu),0x3f4ccccdu);
  // 0x58ef3b: jne 0x58ef45
  if ((fr!=0)) goto L_0058ef45;
  // 0x58ef3d: mov dword ptr [esp + 0xc], 0x3f99999a
  W32((uint32_t)(esp+0xcu),0x3f99999au);
L_0058ef45:;
  // 0x58ef45: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x58ef49: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58ef4a: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58ef4c: call 0x4644d0
  esp-=4; W32(esp,0x58ef51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ef51: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x58ef56: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58ef58: call 0x4644d0
  esp-=4; W32(esp,0x58ef5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ef5d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ef60: jmp 0x58fb15
  goto L_0058fb15;
L_0058ef65:;
  // 0x58ef65: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58ef66: call 0x464480
  esp-=4; W32(esp,0x58ef6bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ef6b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ef6e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58ef70: je 0x58fb15
  if ((fr==0)) goto L_0058fb15;
  // 0x58ef76: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x58ef78: call 0x464480
  esp-=4; W32(esp,0x58ef7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ef7d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ef80: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58ef82: je 0x58ef8d
  if ((fr==0)) goto L_0058ef8d;
  // 0x58ef84: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x58ef89: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x58ef8b: jmp 0x58efa6
  goto L_0058efa6;
L_0058ef8d:;
  // 0x58ef8d: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x58ef8f: call 0x464480
  esp-=4; W32(esp,0x58ef94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58ef94: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58ef97: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58ef99: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x58ef9e: je 0x58efa4
  if ((fr==0)) goto L_0058efa4;
  // 0x58efa0: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x58efa2: jmp 0x58efa6
  goto L_0058efa6;
L_0058efa4:;
  // 0x58efa4: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
L_0058efa6:;
  // 0x58efa6: call 0x4644d0
  esp-=4; W32(esp,0x58efabu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58efab: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58efae: call 0x5faad0
  esp-=4; W32(esp,0x58efb3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58efb3: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x58efb5: call 0x5f1b70
  esp-=4; W32(esp,0x58efbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58efba: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058efbd:;
  // 0x58efbd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58efbf: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58efc1: call 0x5e91d0
  esp-=4; W32(esp,0x58efc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e91d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58efc6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58efc9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58efcb: jne 0x58efdc
  if ((fr!=0)) goto L_0058efdc;
  // 0x58efcd: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58efd2: call 0x58ed00
  esp-=4; W32(esp,0x58efd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0058ed00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58efd7: jmp 0x58fb15
  goto L_0058fb15;
L_0058efdc:;
  // 0x58efdc: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x58efde: call 0x60b300
  esp-=4; W32(esp,0x58efe3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58efe3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58efe5: call 0x60b300
  esp-=4; W32(esp,0x58efeau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58efea: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58efed: call 0x5f1bd0
  esp-=4; W32(esp,0x58eff2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0058eff2:;
  // 0x58eff2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58eff3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58eff5: call 0x5e91d0
  esp-=4; W32(esp,0x58effau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e91d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58effa: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58effd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58efff: jne 0x58f04d
  if ((fr!=0)) goto L_0058f04d;
  // 0x58f001: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58f003: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58f005: call 0x5e91d0
  esp-=4; W32(esp,0x58f00au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e91d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f00a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f00d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f00f: jne 0x58f054
  if ((fr!=0)) goto L_0058f054;
  // 0x58f011: mov esi, dword ptr [0x68a064]
  esi=(uint32_t)(R32((uint32_t)(0x68a064u)));
  // 0x58f017: jmp 0x58f020
  goto L_0058f020;
L_0058f020:;
  // 0x58f020: push 0x694e7c
  { uint32_t v=0x694e7cu; esp-=4; W32(esp,v); }
  // 0x58f025: call 0x41b6a0
  esp-=4; W32(esp,0x58f02au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f02a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f02d: call 0x5f12f0
  esp-=4; W32(esp,0x58f032u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f12f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f032: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58f034: call esi
  { uint32_t t=esi; esp-=4; W32(esp,0x58f036u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x58f036: call 0x600720
  esp-=4; W32(esp,0x58f03bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00600720(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f03b: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58f03d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58f03f: call 0x5e91d0
  esp-=4; W32(esp,0x58f044u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e91d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f044: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f047: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f049: je 0x58f020
  if ((fr==0)) goto L_0058f020;
  // 0x58f04b: jmp 0x58f054
  goto L_0058f054;
L_0058f04d:;
  // 0x58f04d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58f04f: call 0x58ed00
  esp-=4; W32(esp,0x58f054u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0058ed00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0058f054:;
  // 0x58f054: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58f055: call 0x4de150
  esp-=4; W32(esp,0x58f05au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004de150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f05a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58f05c: call 0x60b330
  esp-=4; W32(esp,0x58f061u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f061: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f064: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f066: jne 0x58f0cc
  if ((fr!=0)) goto L_0058f0cc;
  // 0x58f068: call 0x685b30
  esp-=4; W32(esp,0x58f06du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00685b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f06d: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58f06f: call 0x60b330
  esp-=4; W32(esp,0x58f074u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f074: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f077: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f079: jne 0x58f092
  if ((fr!=0)) goto L_0058f092;
  // 0x58f07b: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x58f07f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58f080: call 0x472fe0
  esp-=4; W32(esp,0x58f085u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f085: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x58f089: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58f08a: call 0x49dc50
  esp-=4; W32(esp,0x58f08fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0049dc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f08f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058f092:;
  // 0x58f092: call 0x685b60
  esp-=4; W32(esp,0x58f097u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00685b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f097: call 0x685f90
  esp-=4; W32(esp,0x58f09cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00685f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f09c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58f09e: call 0x4de150
  esp-=4; W32(esp,0x58f0a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004de150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f0a3: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58f0a5: call 0x5f2850
  esp-=4; W32(esp,0x58f0aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f2850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f0aa: call 0x4aca80
  esp-=4; W32(esp,0x58f0afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004aca80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f0af: call 0x46e690
  esp-=4; W32(esp,0x58f0b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e690(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f0b4: call 0x4e99c0
  esp-=4; W32(esp,0x58f0b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004e99c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f0b9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58f0ba: call 0x5f9840
  esp-=4; W32(esp,0x58f0bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f9840(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f0bf: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f0c2: call 0x685da0
  esp-=4; W32(esp,0x58f0c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00685da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f0c7: call 0x471320
  esp-=4; W32(esp,0x58f0ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00471320(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0058f0cc:;
  // 0x58f0cc: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x58f0ce: call 0x5f2850
  esp-=4; W32(esp,0x58f0d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f2850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f0d3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58f0d5: call 0x5f9840
  esp-=4; W32(esp,0x58f0dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f9840(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f0da: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f0dd: call 0x60b350
  esp-=4; W32(esp,0x58f0e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b350(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f0e2: call 0x5a6450
  esp-=4; W32(esp,0x58f0e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a6450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f0e7: call 0x4b9e70
  esp-=4; W32(esp,0x58f0ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b9e70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f0ec: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x58f0ee: call 0x60ce60
  esp-=4; W32(esp,0x58f0f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060ce60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f0f3: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58f0f5: jne 0x58f113
  if ((fa!=fb)) goto L_0058f113;
  // 0x58f0f7: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x58f0f9: call 0x60b330
  esp-=4; W32(esp,0x58f0feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f0fe: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f101: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f103: jne 0x58f113
  if ((fr!=0)) goto L_0058f113;
  // 0x58f105: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58f107: call 0x60b330
  esp-=4; W32(esp,0x58f10cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f10c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f10f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f111: je 0x58f118
  if ((fr==0)) goto L_0058f118;
L_0058f113:;
  // 0x58f113: call 0x5a64a0
  esp-=4; W32(esp,0x58f118u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a64a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0058f118:;
  // 0x58f118: cmp edi, 5
  { uint32_t a=edi, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58f11b: je 0x58f2fa
  if ((fa==fb)) goto L_0058f2fa;
  // 0x58f121: cmp edi, 0x1a
  { uint32_t a=edi, b=0x1au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58f124: je 0x58f139
  if ((fa==fb)) goto L_0058f139;
  // 0x58f126: cmp edi, 0x1b
  { uint32_t a=edi, b=0x1bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58f129: je 0x58f139
  if ((fa==fb)) goto L_0058f139;
  // 0x58f12b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58f12c: call 0x5f1b70
  esp-=4; W32(esp,0x58f131u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f131: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f134: call 0x4aca80
  esp-=4; W32(esp,0x58f139u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004aca80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0058f139:;
  // 0x58f139: lea eax, [edi - 6]
  eax=(uint32_t)((uint32_t)(edi+0xfffffffau));
  // 0x58f13c: cmp eax, 0x16
  { uint32_t a=eax, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58f13f: ja 0x58f385
  if ((fa>fb)) goto L_0058f385;
  // 0x58f145: movzx eax, byte ptr [eax + 0x58fc40]
  eax=(uint32_t)(R8((uint32_t)(eax+0x58fc40u)));
  // 0x58f14c: jmp dword ptr [eax*4 + 0x58fc28]
  { uint32_t t=R32((uint32_t)(eax*4u+0x58fc28u)); switch (t) { case 0x58f153u: goto L_0058f153; case 0x58f15du: goto L_0058f15d; case 0x58f1e6u: goto L_0058f1e6; case 0x58f2aeu: goto L_0058f2ae; case 0x58f2c2u: goto L_0058f2c2; case 0x58f385u: goto L_0058f385; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0058f153:;
  // 0x58f153: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x58f158: jmp 0x58f385
  goto L_0058f385;
L_0058f15d:;
  // 0x58f15d: fld dword ptr [0xbc31b8]
  y1=((double)rt_f32(R32((uint32_t)(0xbc31b8u))));
  // 0x58f163: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58f169: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58f16b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58f16e: jp 0x58f1dc
  if (pf) goto L_0058f1dc;
  // 0x58f170: call 0x5995c0
  esp-=4; W32(esp,0x58f175u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005995c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f175: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x58f177: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x58f179: sbb esi, esi
  { uint32_t a=esi, b=esi; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x58f17b: and esi, 2
  { uint32_t r=esi&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x58f17e: add esi, 0x21
  { uint32_t a=esi, b=0x21u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x58f181: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58f182: call 0x4968f0
  esp-=4; W32(esp,0x58f187u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004968f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f187: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58f188: call 0x5fa400
  esp-=4; W32(esp,0x58f18du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f18d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58f18e: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x58f192: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58f193: call 0x5f9da0
  esp-=4; W32(esp,0x58f198u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f9da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f198: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58f19a: call 0x5fa000
  esp-=4; W32(esp,0x58f19fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f19f: mov ecx, dword ptr [esp + 0x28]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x58f1a3: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f1a6: mov edx, 0x1c4
  edx=(uint32_t)(0x1c4u);
  // 0x58f1ab: push 0x1b4
  { uint32_t v=0x1b4u; esp-=4; W32(esp,v); }
  // 0x58f1b0: sub edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x58f1b2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58f1b3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58f1b4: call 0x4968f0
  esp-=4; W32(esp,0x58f1b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004968f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f1b9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58f1ba: call 0x5fe4a0
  esp-=4; W32(esp,0x58f1bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f1bf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58f1c0: call 0x5fa000
  esp-=4; W32(esp,0x58f1c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f1c5: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f1c8: mov dword ptr [0xbc31b0], 0x40000000
  W32((uint32_t)(0xbc31b0u),0x40000000u);
  // 0x58f1d2: mov dword ptr [0xbc31b8], 0x40000000
  W32((uint32_t)(0xbc31b8u),0x40000000u);
L_0058f1dc:;
  // 0x58f1dc: mov edi, 5
  edi=(uint32_t)(0x5u);
  // 0x58f1e1: jmp 0x58f385
  goto L_0058f385;
L_0058f1e6:;
  // 0x58f1e6: fld dword ptr [0xbc31b8]
  y1=((double)rt_f32(R32((uint32_t)(0xbc31b8u))));
  // 0x58f1ec: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58f1f2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58f1f4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58f1f7: jp 0x58f385
  if (pf) goto L_0058f385;
  // 0x58f1fd: call 0x5997c0
  esp-=4; W32(esp,0x58f202u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005997c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f202: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f204: je 0x58f20d
  if ((fr==0)) goto L_0058f20d;
  // 0x58f206: mov esi, 0x26
  esi=(uint32_t)(0x26u);
  // 0x58f20b: jmp 0x58f24e
  goto L_0058f24e;
L_0058f20d:;
  // 0x58f20d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58f20f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58f210: mov esi, 0x24
  esi=(uint32_t)(0x24u);
  // 0x58f215: call 0x5ff1c0
  esp-=4; W32(esp,0x58f21au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f21a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f21d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f21f: mov dword ptr [esp + 0xc], 0x3f4ccccd
  W32((uint32_t)(esp+0xcu),0x3f4ccccdu);
  // 0x58f227: jne 0x58f231
  if ((fr!=0)) goto L_0058f231;
  // 0x58f229: mov dword ptr [esp + 0xc], 0x3f99999a
  W32((uint32_t)(esp+0xcu),0x3f99999au);
L_0058f231:;
  // 0x58f231: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x58f235: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58f236: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58f238: call 0x4644d0
  esp-=4; W32(esp,0x58f23du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f23d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58f23f: call 0x60b300
  esp-=4; W32(esp,0x58f244u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f244: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x58f246: call 0x5f1b70
  esp-=4; W32(esp,0x58f24bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f24b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058f24e:;
  // 0x58f24e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58f24f: call 0x4968f0
  esp-=4; W32(esp,0x58f254u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004968f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f254: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58f255: call 0x5fa400
  esp-=4; W32(esp,0x58f25au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f25a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58f25b: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x58f25f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58f260: call 0x5f9da0
  esp-=4; W32(esp,0x58f265u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f9da0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f265: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58f267: call 0x5fa000
  esp-=4; W32(esp,0x58f26cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f26c: mov eax, dword ptr [esp + 0x28]
  eax=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x58f270: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f273: mov edx, 0x188
  edx=(uint32_t)(0x188u);
  // 0x58f278: push 0x1b4
  { uint32_t v=0x1b4u; esp-=4; W32(esp,v); }
  // 0x58f27d: sub edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x58f27f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58f280: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58f281: call 0x4968f0
  esp-=4; W32(esp,0x58f286u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004968f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f286: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58f287: call 0x5fe4a0
  esp-=4; W32(esp,0x58f28cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fe4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f28c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58f28d: call 0x5fa000
  esp-=4; W32(esp,0x58f292u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005fa000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f292: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f295: mov dword ptr [0xbc31b0], 0x40000000
  W32((uint32_t)(0xbc31b0u),0x40000000u);
  // 0x58f29f: mov dword ptr [0xbc31b8], 0x40000000
  W32((uint32_t)(0xbc31b8u),0x40000000u);
  // 0x58f2a9: jmp 0x58f385
  goto L_0058f385;
L_0058f2ae:;
  // 0x58f2ae: push 0x4019999a
  { uint32_t v=0x4019999au; esp-=4; W32(esp,v); }
  // 0x58f2b3: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x58f2b5: call 0x4644d0
  esp-=4; W32(esp,0x58f2bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f2ba: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f2bd: jmp 0x58f385
  goto L_0058f385;
L_0058f2c2:;
  // 0x58f2c2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58f2c4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58f2c5: call 0x5ff1c0
  esp-=4; W32(esp,0x58f2cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f2ca: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f2cd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f2cf: mov dword ptr [esp + 0xc], 0x3f4ccccd
  W32((uint32_t)(esp+0xcu),0x3f4ccccdu);
  // 0x58f2d7: jne 0x58f2e1
  if ((fr!=0)) goto L_0058f2e1;
  // 0x58f2d9: mov dword ptr [esp + 0xc], 0x3f99999a
  W32((uint32_t)(esp+0xcu),0x3f99999au);
L_0058f2e1:;
  // 0x58f2e1: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x58f2e5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58f2e6: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58f2e8: call 0x4644d0
  esp-=4; W32(esp,0x58f2edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f2ed: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f2f0: call 0x402590
  esp-=4; W32(esp,0x58f2f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00402590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f2f5: jmp 0x58f385
  goto L_0058f385;
L_0058f2fa:;
  // 0x58f2fa: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x58f2fc: call 0x60b330
  esp-=4; W32(esp,0x58f301u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f301: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f304: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f306: jne 0x58f324
  if ((fr!=0)) goto L_0058f324;
  // 0x58f308: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x58f30a: call 0x60b330
  esp-=4; W32(esp,0x58f30fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f30f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f312: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f314: jne 0x58f324
  if ((fr!=0)) goto L_0058f324;
  // 0x58f316: call 0x467110
  esp-=4; W32(esp,0x58f31bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467110(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f31b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f31d: jne 0x58f324
  if ((fr!=0)) goto L_0058f324;
  // 0x58f31f: call 0x5e8270
  esp-=4; W32(esp,0x58f324u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e8270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0058f324:;
  // 0x58f324: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58f326: call 0x60b330
  esp-=4; W32(esp,0x58f32bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f32b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f32e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f330: jne 0x58f376
  if ((fr!=0)) goto L_0058f376;
  // 0x58f332: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x58f334: call 0x60b330
  esp-=4; W32(esp,0x58f339u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f339: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f33c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f33e: jne 0x58f36f
  if ((fr!=0)) goto L_0058f36f;
  // 0x58f340: call 0x470a10
  esp-=4; W32(esp,0x58f345u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00470a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f345: call 0x46e6a0
  esp-=4; W32(esp,0x58f34au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f34a: call 0x475550
  esp-=4; W32(esp,0x58f34fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f34f: call 0x4a3690
  esp-=4; W32(esp,0x58f354u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3690(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f354: call 0x4b22d0
  esp-=4; W32(esp,0x58f359u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b22d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f359: call 0x4740c0
  esp-=4; W32(esp,0x58f35eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004740c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f35e: call 0x4741e0
  esp-=4; W32(esp,0x58f363u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004741e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f363: call 0x46e6c0
  esp-=4; W32(esp,0x58f368u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e6c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f368: call 0x4b33e0
  esp-=4; W32(esp,0x58f36du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b33e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f36d: jmp 0x58f385
  goto L_0058f385;
L_0058f36f:;
  // 0x58f36f: call 0x4740c0
  esp-=4; W32(esp,0x58f374u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004740c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f374: jmp 0x58f385
  goto L_0058f385;
L_0058f376:;
  // 0x58f376: call 0x475590
  esp-=4; W32(esp,0x58f37bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f37b: call 0x474100
  esp-=4; W32(esp,0x58f380u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f380: call 0x474230
  esp-=4; W32(esp,0x58f385u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0058f385:;
  // 0x58f385: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x58f387: call 0x60b300
  esp-=4; W32(esp,0x58f38cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f38c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58f38e: call 0x60b330
  esp-=4; W32(esp,0x58f393u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f393: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f396: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f398: jne 0x58f3a6
  if ((fr!=0)) goto L_0058f3a6;
  // 0x58f39a: call 0x685bb0
  esp-=4; W32(esp,0x58f39fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00685bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f39f: call 0x469f40
  esp-=4; W32(esp,0x58f3a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00469f40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f3a4: jmp 0x58f3ab
  goto L_0058f3ab;
L_0058f3a6:;
  // 0x58f3a6: call 0x6859d0
  esp-=4; W32(esp,0x58f3abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006859d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0058f3ab:;
  // 0x58f3ab: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58f3ad: call 0x5f2850
  esp-=4; W32(esp,0x58f3b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f2850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f3b2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58f3b4: call 0x5f9840
  esp-=4; W32(esp,0x58f3b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f9840(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f3b9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f3bc: cmp edi, 5
  { uint32_t a=edi, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58f3bf: je 0x58fb15
  if ((fa==fb)) goto L_0058fb15;
  // 0x58f3c5: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x58f3c7: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58f3ca: jne 0x58fb15
  if ((fa!=fb)) goto L_0058fb15;
  // 0x58f3d0: call 0x4b9810
  esp-=4; W32(esp,0x58f3d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b9810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f3d5: jmp 0x58fb15
  goto L_0058fb15;
L_0058f3da:;
  // 0x58f3da: call 0x5e81c0
  esp-=4; W32(esp,0x58f3dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e81c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f3df: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58f3e0: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58f3e3: ja 0x58f440
  if ((fa>fb)) goto L_0058f440;
  // 0x58f3e5: jmp dword ptr [eax*4 + 0x58fc58]
  { uint32_t t=R32((uint32_t)(eax*4u+0x58fc58u)); switch (t) { case 0x58f3ecu: goto L_0058f3ec; case 0x58f400u: goto L_0058f400; case 0x58f41bu: goto L_0058f41b; case 0x58f42fu: goto L_0058f42f; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0058f3ec:;
  // 0x58f3ec: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x58f3ee: call 0x5f1b70
  esp-=4; W32(esp,0x58f3f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f3f3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f3f6: call 0x6859d0
  esp-=4; W32(esp,0x58f3fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006859d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f3fb: jmp 0x58fb15
  goto L_0058fb15;
L_0058f400:;
  // 0x58f400: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58f402: call 0x4994a0
  esp-=4; W32(esp,0x58f407u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004994a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f407: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x58f409: call 0x5f1b70
  esp-=4; W32(esp,0x58f40eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f40e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f411: call 0x6859d0
  esp-=4; W32(esp,0x58f416u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006859d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f416: jmp 0x58fb15
  goto L_0058fb15;
L_0058f41b:;
  // 0x58f41b: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x58f41d: call 0x5f1b70
  esp-=4; W32(esp,0x58f422u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f422: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f425: call 0x6859d0
  esp-=4; W32(esp,0x58f42au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006859d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f42a: jmp 0x58fb15
  goto L_0058fb15;
L_0058f42f:;
  // 0x58f42f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58f431: call 0x5e3110
  esp-=4; W32(esp,0x58f436u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e3110(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f436: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x58f438: call 0x5f1b70
  esp-=4; W32(esp,0x58f43du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f43d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058f440:;
  // 0x58f440: call 0x6859d0
  esp-=4; W32(esp,0x58f445u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006859d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f445: jmp 0x58fb15
  goto L_0058fb15;
L_0058f44a:;
  // 0x58f44a: call 0x49aa50
  esp-=4; W32(esp,0x58f44fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0049aa50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f44f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f451: je 0x58eea3
  if ((fr==0)) goto L_0058eea3;
  // 0x58f457: call 0x4994b0
  esp-=4; W32(esp,0x58f45cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004994b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f45c: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58f45f: jne 0x58f46d
  if ((fa!=fb)) goto L_0058f46d;
  // 0x58f461: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x58f463: call 0x5f1b70
  esp-=4; W32(esp,0x58f468u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f468: jmp 0x58eea0
  goto L_0058eea0;
L_0058f46d:;
  // 0x58f46d: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58f46f: call 0x5f1b70
  esp-=4; W32(esp,0x58f474u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f474: jmp 0x58eea0
  goto L_0058eea0;
L_0058f479:;
  // 0x58f479: call 0x5e7f90
  esp-=4; W32(esp,0x58f47eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e7f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f47e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f480: je 0x58eea3
  if ((fr==0)) goto L_0058eea3;
L_0058f486:;
  // 0x58f486: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x58f488: call 0x5f1b70
  esp-=4; W32(esp,0x58f48du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f48d: jmp 0x58eea0
  goto L_0058eea0;
L_0058f492:;
  // 0x58f492: call 0x5e6b20
  esp-=4; W32(esp,0x58f497u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e6b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f497: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f499: je 0x58eea3
  if ((fr==0)) goto L_0058eea3;
  // 0x58f49f: call 0x5e3120
  esp-=4; W32(esp,0x58f4a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e3120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f4a4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f4a6: jne 0x58f4ee
  if ((fr!=0)) goto L_0058f4ee;
  // 0x58f4a8: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x58f4aa: call 0x60b330
  esp-=4; W32(esp,0x58f4afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f4af: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f4b2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f4b4: je 0x58f4e2
  if ((fr==0)) goto L_0058f4e2;
  // 0x58f4b6: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x58f4b8: call 0x60b300
  esp-=4; W32(esp,0x58f4bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f4bd: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58f4bf: call 0x58fec0
  esp-=4; W32(esp,0x58f4c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0058fec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f4c4: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x58f4c6: call 0x5f1b70
  esp-=4; W32(esp,0x58f4cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f4cb: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f4ce: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58f4d0: call 0x5f2850
  esp-=4; W32(esp,0x58f4d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f2850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f4d5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f4d8: call 0x6859d0
  esp-=4; W32(esp,0x58f4ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006859d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f4dd: jmp 0x58fb15
  goto L_0058fb15;
L_0058f4e2:;
  // 0x58f4e2: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58f4e4: call 0x5f1b70
  esp-=4; W32(esp,0x58f4e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f4e9: jmp 0x58eea0
  goto L_0058eea0;
L_0058f4ee:;
  // 0x58f4ee: call 0x5e3120
  esp-=4; W32(esp,0x58f4f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e3120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f4f3: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58f4f6: jne 0x58f504
  if ((fa!=fb)) goto L_0058f504;
  // 0x58f4f8: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58f4fa: call 0x5f1b70
  esp-=4; W32(esp,0x58f4ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f4ff: jmp 0x58eea0
  goto L_0058eea0;
L_0058f504:;
  // 0x58f504: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x58f506: call 0x60b330
  esp-=4; W32(esp,0x58f50bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f50b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f50e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f510: je 0x58f486
  if ((fr==0)) goto L_0058f486;
  // 0x58f516: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x58f518: call 0x60b300
  esp-=4; W32(esp,0x58f51du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f51d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x58f51f: call 0x58fec0
  esp-=4; W32(esp,0x58f524u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0058fec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f524: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x58f526: call 0x5f1b70
  esp-=4; W32(esp,0x58f52bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f52b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f52e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58f530: call 0x5f2850
  esp-=4; W32(esp,0x58f535u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f2850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f535: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f538: call 0x6859d0
  esp-=4; W32(esp,0x58f53du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006859d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f53d: jmp 0x58fb15
  goto L_0058fb15;
L_0058f542:;
  // 0x58f542: call 0x4aca80
  esp-=4; W32(esp,0x58f547u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004aca80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f547: call 0x4b9e70
  esp-=4; W32(esp,0x58f54cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b9e70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f54c: cmp eax, 0xb
  { uint32_t a=eax, b=0xbu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58f54f: je 0x58eead
  if ((fa==fb)) goto L_0058eead;
  // 0x58f555: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58f556: call 0x5f1b70
  esp-=4; W32(esp,0x58f55bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f55b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f55e: call 0x6859d0
  esp-=4; W32(esp,0x58f563u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006859d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f563: jmp 0x58fb15
  goto L_0058fb15;
L_0058f568:;
  // 0x58f568: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58f56a: call 0x464480
  esp-=4; W32(esp,0x58f56fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f56f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f572: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f574: je 0x58f581
  if ((fr==0)) goto L_0058f581;
  // 0x58f576: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58f577: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58f579: call 0x4644d0
  esp-=4; W32(esp,0x58f57eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f57e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058f581:;
  // 0x58f581: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x58f583: call 0x464480
  esp-=4; W32(esp,0x58f588u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f588: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f58b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f58d: je 0x58f59a
  if ((fr==0)) goto L_0058f59a;
  // 0x58f58f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58f590: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x58f592: call 0x4644d0
  esp-=4; W32(esp,0x58f597u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f597: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058f59a:;
  // 0x58f59a: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x58f59c: call 0x464480
  esp-=4; W32(esp,0x58f5a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f5a1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f5a4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f5a6: je 0x58f5b3
  if ((fr==0)) goto L_0058f5b3;
  // 0x58f5a8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58f5a9: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x58f5ab: call 0x4644d0
  esp-=4; W32(esp,0x58f5b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f5b0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058f5b3:;
  // 0x58f5b3: call 0x59c830
  esp-=4; W32(esp,0x58f5b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059c830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f5b8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58f5b9: call 0x46d3a0
  esp-=4; W32(esp,0x58f5beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046d3a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f5be: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f5c1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f5c3: je 0x58fb15
  if ((fr==0)) goto L_0058fb15;
  // 0x58f5c9: call 0x4994d0
  esp-=4; W32(esp,0x58f5ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004994d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f5ce: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x58f5d0: call 0x5f1b70
  esp-=4; W32(esp,0x58f5d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f5d5: jmp 0x58fb12
  goto L_0058fb12;
L_0058f5da:;
  // 0x58f5da: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x58f5dc: call 0x5f1b50
  esp-=4; W32(esp,0x58f5e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f5e1: call 0x5f1bc0
  esp-=4; W32(esp,0x58f5e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f5e6: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58f5e9: mov edi, 0x4000000
  edi=(uint32_t)(0x4000000u);
  // 0x58f5ee: ja 0x58f6c1
  if ((fa>fb)) goto L_0058f6c1;
  // 0x58f5f4: jmp dword ptr [eax*4 + 0x58fc68]
  { uint32_t t=R32((uint32_t)(eax*4u+0x58fc68u)); switch (t) { case 0x58f5fbu: goto L_0058f5fb; case 0x58f63fu: goto L_0058f63f; case 0x58f657u: goto L_0058f657; case 0x58f691u: goto L_0058f691; case 0x58f6a1u: goto L_0058f6a1; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0058f5fb:;
  // 0x58f5fb: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58f5fd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58f5fe: call 0x5ff1c0
  esp-=4; W32(esp,0x58f603u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f603: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f606: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f608: mov dword ptr [esp + 0xc], 0x3f4ccccd
  W32((uint32_t)(esp+0xcu),0x3f4ccccdu);
  // 0x58f610: jne 0x58f61a
  if ((fr!=0)) goto L_0058f61a;
  // 0x58f612: mov dword ptr [esp + 0xc], 0x3f99999a
  W32((uint32_t)(esp+0xcu),0x3f99999au);
L_0058f61a:;
  // 0x58f61a: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x58f61e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58f61f: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58f621: call 0x4644d0
  esp-=4; W32(esp,0x58f626u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f626: push 0x63
  { uint32_t v=0x63u; esp-=4; W32(esp,v); }
  // 0x58f628: call 0x49dc30
  esp-=4; W32(esp,0x58f62du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0049dc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f62d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f630: call 0x5f1bd0
  esp-=4; W32(esp,0x58f635u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f635: call 0x685850
  esp-=4; W32(esp,0x58f63au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00685850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f63a: jmp 0x58f6ed
  goto L_0058f6ed;
L_0058f63f:;
  // 0x58f63f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58f640: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58f642: call 0x5e91d0
  esp-=4; W32(esp,0x58f647u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e91d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f647: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f64a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f64c: je 0x58f6ed
  if ((fr==0)) goto L_0058f6ed;
  // 0x58f652: call 0x5f1bd0
  esp-=4; W32(esp,0x58f657u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0058f657:;
  // 0x58f657: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58f659: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58f65b: call 0x5e91d0
  esp-=4; W32(esp,0x58f660u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e91d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f660: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f663: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f665: je 0x58f6ed
  if ((fr==0)) goto L_0058f6ed;
  // 0x58f66b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58f66c: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x58f670: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58f671: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58f673: call 0x49c8c0
  esp-=4; W32(esp,0x58f678u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0049c8c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f678: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x58f67c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f67f: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58f681: je 0x58f6ed
  if ((fa==fb)) goto L_0058f6ed;
  // 0x58f683: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58f684: call 0x59c9b0
  esp-=4; W32(esp,0x58f689u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059c9b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f689: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f68c: call 0x5f1bd0
  esp-=4; W32(esp,0x58f691u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0058f691:;
  // 0x58f691: call 0x59c850
  esp-=4; W32(esp,0x58f696u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059c850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f696: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f698: je 0x58f6ed
  if ((fr==0)) goto L_0058f6ed;
  // 0x58f69a: call 0x5f1bd0
  esp-=4; W32(esp,0x58f69fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f69f: jmp 0x58f6ed
  goto L_0058f6ed;
L_0058f6a1:;
  // 0x58f6a1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58f6a3: call 0x46d930
  esp-=4; W32(esp,0x58f6a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046d930(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f6a8: push 0x3f99999a
  { uint32_t v=0x3f99999au; esp-=4; W32(esp,v); }
  // 0x58f6ad: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58f6af: call 0x4644d0
  esp-=4; W32(esp,0x58f6b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f6b4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f6b7: call 0x5f1bd0
  esp-=4; W32(esp,0x58f6bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1bd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f6bc: call 0x685870
  esp-=4; W32(esp,0x58f6c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00685870(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0058f6c1:;
  // 0x58f6c1: call 0x59c820
  esp-=4; W32(esp,0x58f6c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059c820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f6c6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f6c8: jne 0x58f6d9
  if ((fr!=0)) goto L_0058f6d9;
  // 0x58f6ca: test dword ptr [0x715d0cc], edi
  { uint32_t r=R32((uint32_t)(0x715d0ccu))&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f6d0: jne 0x58f6d9
  if ((fr!=0)) goto L_0058f6d9;
  // 0x58f6d2: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58f6d7: jmp 0x58f6db
  goto L_0058f6db;
L_0058f6d9:;
  // 0x58f6d9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_0058f6db:;
  // 0x58f6db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58f6dc: call 0x5e1f60
  esp-=4; W32(esp,0x58f6e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e1f60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f6e1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f6e4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f6e6: je 0x58f6ed
  if ((fr==0)) goto L_0058f6ed;
  // 0x58f6e8: mov esi, 1
  esi=(uint32_t)(0x1u);
L_0058f6ed:;
  // 0x58f6ed: call 0x5f1b60
  esp-=4; W32(esp,0x58f6f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f6f2: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58f6f4: je 0x58fb15
  if ((fa==fb)) goto L_0058fb15;
  // 0x58f6fa: push 0x3f4ccccd
  { uint32_t v=0x3f4ccccdu; esp-=4; W32(esp,v); }
  // 0x58f6ff: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58f701: call 0x4644d0
  esp-=4; W32(esp,0x58f706u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f706: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f709: call 0x59c820
  esp-=4; W32(esp,0x58f70eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059c820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f70e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f710: jne 0x58f753
  if ((fr!=0)) goto L_0058f753;
  // 0x58f712: test dword ptr [0x715d0cc], edi
  { uint32_t r=R32((uint32_t)(0x715d0ccu))&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f718: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58f719: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58f71b: je 0x58f738
  if ((fr==0)) goto L_0058f738;
  // 0x58f71d: call 0x4644d0
  esp-=4; W32(esp,0x58f722u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f722: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x58f724: call 0x59bf20
  esp-=4; W32(esp,0x58f729u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059bf20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f729: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x58f72b: call 0x5f1b70
  esp-=4; W32(esp,0x58f730u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f730: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f733: jmp 0x58fb15
  goto L_0058fb15;
L_0058f738:;
  // 0x58f738: call 0x4644d0
  esp-=4; W32(esp,0x58f73du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f73d: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x58f73f: call 0x60b360
  esp-=4; W32(esp,0x58f744u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f744: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x58f746: call 0x5f1b70
  esp-=4; W32(esp,0x58f74bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f74b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f74e: jmp 0x58fb15
  goto L_0058fb15;
L_0058f753:;
  // 0x58f753: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58f755: call 0x5f1b70
  esp-=4; W32(esp,0x58f75au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f75a: jmp 0x58fb12
  goto L_0058fb12;
L_0058f75f:;
  // 0x58f75f: call 0x5e1990
  esp-=4; W32(esp,0x58f764u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e1990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f764: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f766: je 0x58eead
  if ((fr==0)) goto L_0058eead;
  // 0x58f76c: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x58f76e: call 0x60b330
  esp-=4; W32(esp,0x58f773u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b330(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f773: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f776: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f778: je 0x58fa26
  if ((fr==0)) goto L_0058fa26;
  // 0x58f77e: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x58f780: call 0x60b300
  esp-=4; W32(esp,0x58f785u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f785: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x58f787: call 0x58fec0
  esp-=4; W32(esp,0x58f78cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0058fec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f78c: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x58f78e: call 0x5f1b70
  esp-=4; W32(esp,0x58f793u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f793: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f796: call 0x6859d0
  esp-=4; W32(esp,0x58f79bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006859d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f79b: jmp 0x58fb15
  goto L_0058fb15;
L_0058f7a0:;
  // 0x58f7a0: call 0x5e1c60
  esp-=4; W32(esp,0x58f7a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005e1c60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f7a5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f7a7: je 0x58eead
  if ((fr==0)) goto L_0058eead;
  // 0x58f7ad: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x58f7af: call 0x60b360
  esp-=4; W32(esp,0x58f7b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f7b4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f7b7: call 0x6859d0
  esp-=4; W32(esp,0x58f7bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006859d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f7bc: jmp 0x58fb15
  goto L_0058fb15;
L_0058f7c1:;
  // 0x58f7c1: call 0x5f1bc0
  esp-=4; W32(esp,0x58f7c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f7c6: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x58f7c8: sub esi, 0x12
  { uint32_t a=esi, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x58f7cb: neg esi
  { uint32_t a=esi; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x58f7cd: sbb esi, esi
  { uint32_t a=esi, b=esi; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x58f7cf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58f7d1: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x58f7d2: call 0x60b360
  esp-=4; W32(esp,0x58f7d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f7d7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f7da: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58f7dc: je 0x58f7e1
  if ((fa==fb)) goto L_0058f7e1;
  // 0x58f7de: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58f7df: jmp 0x58f7e3
  goto L_0058f7e3;
L_0058f7e1:;
  // 0x58f7e1: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
L_0058f7e3:;
  // 0x58f7e3: call 0x599470
  esp-=4; W32(esp,0x58f7e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00599470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f7e8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f7eb: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58f7ed: je 0x58eead
  if ((fa==fb)) goto L_0058eead;
  // 0x58f7f3: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58f7f6: je 0x58f83f
  if ((fa==fb)) goto L_0058f83f;
  // 0x58f7f8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58f7f9: call 0x464480
  esp-=4; W32(esp,0x58f7feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f7fe: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f801: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f803: je 0x58eead
  if ((fr==0)) goto L_0058eead;
  // 0x58f809: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58f80b: call 0x60b300
  esp-=4; W32(esp,0x58f810u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f810: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f813: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58f815: je 0x58f82b
  if ((fa==fb)) goto L_0058f82b;
  // 0x58f817: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x58f819: call 0x5f1b70
  esp-=4; W32(esp,0x58f81eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f81e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f821: call 0x6859d0
  esp-=4; W32(esp,0x58f826u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006859d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f826: jmp 0x58fb15
  goto L_0058fb15;
L_0058f82b:;
  // 0x58f82b: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x58f82d: call 0x5f1b70
  esp-=4; W32(esp,0x58f832u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f832: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f835: call 0x6859d0
  esp-=4; W32(esp,0x58f83au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006859d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f83a: jmp 0x58fb15
  goto L_0058fb15;
L_0058f83f:;
  // 0x58f83f: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x58f841: call 0x464480
  esp-=4; W32(esp,0x58f846u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f846: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f849: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f84b: jne 0x58f85e
  if ((fr!=0)) goto L_0058f85e;
  // 0x58f84d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58f84e: call 0x464480
  esp-=4; W32(esp,0x58f853u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f853: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f856: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f858: je 0x58eead
  if ((fr==0)) goto L_0058eead;
L_0058f85e:;
  // 0x58f85e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58f860: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58f861: call 0x5ff1c0
  esp-=4; W32(esp,0x58f866u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f866: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f869: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f86b: mov dword ptr [esp + 0xc], 0x3f4ccccd
  W32((uint32_t)(esp+0xcu),0x3f4ccccdu);
  // 0x58f873: jne 0x58f87d
  if ((fr!=0)) goto L_0058f87d;
  // 0x58f875: mov dword ptr [esp + 0xc], 0x3f99999a
  W32((uint32_t)(esp+0xcu),0x3f99999au);
L_0058f87d:;
  // 0x58f87d: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x58f881: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58f882: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58f884: call 0x4644d0
  esp-=4; W32(esp,0x58f889u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f889: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58f88b: call 0x60b300
  esp-=4; W32(esp,0x58f890u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f890: mov eax, dword ptr [0x715d0cc]
  eax=(uint32_t)(R32((uint32_t)(0x715d0ccu)));
  // 0x58f895: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f898: test eax, 0x4000000
  { uint32_t r=eax&0x4000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f89d: je 0x58f8be
  if ((fr==0)) goto L_0058f8be;
  // 0x58f89f: call 0x5f1bc0
  esp-=4; W32(esp,0x58f8a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f8a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58f8a5: call 0x59bf20
  esp-=4; W32(esp,0x58f8aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059bf20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f8aa: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x58f8ac: call 0x5f1b70
  esp-=4; W32(esp,0x58f8b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f8b1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f8b4: call 0x6859d0
  esp-=4; W32(esp,0x58f8b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006859d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f8b9: jmp 0x58fb15
  goto L_0058fb15;
L_0058f8be:;
  // 0x58f8be: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58f8c0: je 0x58f8db
  if ((fa==fb)) goto L_0058f8db;
  // 0x58f8c2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58f8c4: call 0x5f1b70
  esp-=4; W32(esp,0x58f8c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f8c9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f8cc: call 0x4aca80
  esp-=4; W32(esp,0x58f8d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004aca80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f8d1: call 0x6859d0
  esp-=4; W32(esp,0x58f8d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006859d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f8d6: jmp 0x58fb15
  goto L_0058fb15;
L_0058f8db:;
  // 0x58f8db: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58f8dd: call 0x60b300
  esp-=4; W32(esp,0x58f8e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f8e2: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x58f8e4: call 0x5f1b70
  esp-=4; W32(esp,0x58f8e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f8e9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f8ec: call 0x6859d0
  esp-=4; W32(esp,0x58f8f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006859d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f8f1: jmp 0x58fb15
  goto L_0058fb15;
L_0058f8f6:;
  // 0x58f8f6: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58f8f8: or esi, 0xffffffff
  { uint32_t r=esi|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x58f8fb: mov edi, 3
  edi=(uint32_t)(0x3u);
  // 0x58f900: call 0x60b360
  esp-=4; W32(esp,0x58f905u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f905: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f908: call 0x58fed0
  esp-=4; W32(esp,0x58f90du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0058fed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f90d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58f90e: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58f911: ja 0x58f95e
  if ((fa>fb)) goto L_0058f95e;
  // 0x58f913: jmp dword ptr [eax*4 + 0x58fc7c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x58fc7cu)); switch (t) { case 0x58f91au: goto L_0058f91a; case 0x58f92cu: goto L_0058f92c; case 0x58f939u: goto L_0058f939; case 0x58f947u: goto L_0058f947; case 0x58f955u: goto L_0058f955; case 0x58f95eu: goto L_0058f95e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0058f91a:;
  // 0x58f91a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58f91b: call 0x5994c0
  esp-=4; W32(esp,0x58f920u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005994c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f920: mov edi, 0xb
  edi=(uint32_t)(0xbu);
  // 0x58f925: mov esi, 7
  esi=(uint32_t)(0x7u);
  // 0x58f92a: jmp 0x58f971
  goto L_0058f971;
L_0058f92c:;
  // 0x58f92c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58f92d: call 0x599540
  esp-=4; W32(esp,0x58f932u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00599540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f932: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x58f937: jmp 0x58f971
  goto L_0058f971;
L_0058f939:;
  // 0x58f939: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58f93b: call 0x599540
  esp-=4; W32(esp,0x58f940u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00599540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f940: mov esi, 1
  esi=(uint32_t)(0x1u);
  // 0x58f945: jmp 0x58f971
  goto L_0058f971;
L_0058f947:;
  // 0x58f947: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x58f949: call 0x599540
  esp-=4; W32(esp,0x58f94eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00599540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f94e: mov esi, 6
  esi=(uint32_t)(0x6u);
  // 0x58f953: jmp 0x58f971
  goto L_0058f971;
L_0058f955:;
  // 0x58f955: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58f957: call 0x599540
  esp-=4; W32(esp,0x58f95cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00599540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f95c: jmp 0x58f971
  goto L_0058f971;
L_0058f95e:;
  // 0x58f95e: call 0x5f1bc0
  esp-=4; W32(esp,0x58f963u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f963: sub eax, 0x19
  { uint32_t a=eax, b=0x19u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58f966: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58f968: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58f96a: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58f96b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58f96c: call 0x599500
  esp-=4; W32(esp,0x58f971u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00599500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0058f971:;
  // 0x58f971: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f974: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58f976: je 0x58eead
  if ((fa==fb)) goto L_0058eead;
  // 0x58f97c: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58f97f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58f980: je 0x58f9f1
  if ((fa==fb)) goto L_0058f9f1;
  // 0x58f982: call 0x464480
  esp-=4; W32(esp,0x58f987u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f987: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f98a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f98c: je 0x58eead
  if ((fr==0)) goto L_0058eead;
  // 0x58f992: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58f994: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58f995: call 0x5ff1c0
  esp-=4; W32(esp,0x58f99au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f99a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f99d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f99f: mov dword ptr [esp + 0xc], 0x3f4ccccd
  W32((uint32_t)(esp+0xcu),0x3f4ccccdu);
  // 0x58f9a7: jne 0x58f9b1
  if ((fr!=0)) goto L_0058f9b1;
  // 0x58f9a9: mov dword ptr [esp + 0xc], 0x3f99999a
  W32((uint32_t)(esp+0xcu),0x3f99999au);
L_0058f9b1:;
  // 0x58f9b1: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x58f9b5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x58f9b6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58f9b7: call 0x4644d0
  esp-=4; W32(esp,0x58f9bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f9bc: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58f9be: call 0x60b300
  esp-=4; W32(esp,0x58f9c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f9c3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f9c6: cmp esi, ebx
  { uint32_t a=esi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58f9c8: jge 0x58f9de
  if (((int32_t)fa>=(int32_t)fb)) goto L_0058f9de;
  // 0x58f9ca: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x58f9cc: call 0x5f1b70
  esp-=4; W32(esp,0x58f9d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f9d1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f9d4: call 0x6859d0
  esp-=4; W32(esp,0x58f9d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006859d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f9d9: jmp 0x58fb15
  goto L_0058fb15;
L_0058f9de:;
  // 0x58f9de: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58f9df: call 0x5f1b70
  esp-=4; W32(esp,0x58f9e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f9e4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f9e7: call 0x6859d0
  esp-=4; W32(esp,0x58f9ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006859d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f9ec: jmp 0x58fb15
  goto L_0058fb15;
L_0058f9f1:;
  // 0x58f9f1: call 0x464480
  esp-=4; W32(esp,0x58f9f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58f9f6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58f9f9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58f9fb: je 0x58eead
  if ((fr==0)) goto L_0058eead;
  // 0x58fa01: push 0x19
  { uint32_t v=0x19u; esp-=4; W32(esp,v); }
  // 0x58fa03: call 0x5f1b70
  esp-=4; W32(esp,0x58fa08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58fa08: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58fa0b: call 0x6859d0
  esp-=4; W32(esp,0x58fa10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006859d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58fa10: jmp 0x58fb15
  goto L_0058fb15;
L_0058fa15:;
  // 0x58fa15: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58fa16: call 0x464480
  esp-=4; W32(esp,0x58fa1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58fa1b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58fa1e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58fa20: je 0x58eead
  if ((fr==0)) goto L_0058eead;
L_0058fa26:;
  // 0x58fa26: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x58fa28: call 0x60b360
  esp-=4; W32(esp,0x58fa2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58fa2d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58fa30: call 0x6859d0
  esp-=4; W32(esp,0x58fa35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006859d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58fa35: jmp 0x58fb15
  goto L_0058fb15;
L_0058fa3a:;
  // 0x58fa3a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58fa3c: call 0x60b360
  esp-=4; W32(esp,0x58fa41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58fa41: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58fa43: call 0x599470
  esp-=4; W32(esp,0x58fa48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00599470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58fa48: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58fa4b: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58fa4d: jle 0x58eead
  if (((int32_t)fa<=(int32_t)fb)) goto L_0058eead;
  // 0x58fa53: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58fa56: jg 0x58eead
  if (((int32_t)fa>(int32_t)fb)) goto L_0058eead;
  // 0x58fa5c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58fa5d: call 0x464480
  esp-=4; W32(esp,0x58fa62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58fa62: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58fa65: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58fa67: je 0x58eead
  if ((fr==0)) goto L_0058eead;
  // 0x58fa6d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58fa6f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58fa70: call 0x5ff1c0
  esp-=4; W32(esp,0x58fa75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005ff1c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58fa75: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58fa78: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58fa7a: mov dword ptr [esp + 0xc], 0x3f4ccccd
  W32((uint32_t)(esp+0xcu),0x3f4ccccdu);
  // 0x58fa82: jne 0x58fa8c
  if ((fr!=0)) goto L_0058fa8c;
  // 0x58fa84: mov dword ptr [esp + 0xc], 0x3f99999a
  W32((uint32_t)(esp+0xcu),0x3f99999au);
L_0058fa8c:;
  // 0x58fa8c: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x58fa90: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x58fa91: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x58fa93: call 0x4644d0
  esp-=4; W32(esp,0x58fa98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004644d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58fa98: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58fa9a: call 0x60b300
  esp-=4; W32(esp,0x58fa9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58fa9f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x58faa1: call 0x5f1b70
  esp-=4; W32(esp,0x58faa6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58faa6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58faa9: call 0x6859d0
  esp-=4; W32(esp,0x58faaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006859d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58faae: jmp 0x58fb15
  goto L_0058fb15;
L_0058fab0:;
  // 0x58fab0: call 0x59c470
  esp-=4; W32(esp,0x58fab5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059c470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58fab5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58fab7: je 0x58eead
  if ((fr==0)) goto L_0058eead;
  // 0x58fabd: call 0x59bf30
  esp-=4; W32(esp,0x58fac2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0059bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58fac2: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x58fac4: sub ecx, 0x12
  { uint32_t a=ecx, b=0x12u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x58fac7: je 0x58fad1
  if ((fa==fb)) goto L_0058fad1;
  // 0x58fac9: sub ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x58facc: je 0x58fad1
  if ((fa==fb)) goto L_0058fad1;
  // 0x58face: sub ecx, 9
  { uint32_t a=ecx, b=0x9u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_0058fad1:;
  // 0x58fad1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58fad2: call 0x5f1b70
  esp-=4; W32(esp,0x58fad7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58fad7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58fada: call 0x6859d0
  esp-=4; W32(esp,0x58fadfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006859d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58fadf: jmp 0x58fb15
  goto L_0058fb15;
L_0058fae1:;
  // 0x58fae1: call 0x5faad0
  esp-=4; W32(esp,0x58fae6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58fae6: push 0x694e88
  { uint32_t v=0x694e88u; esp-=4; W32(esp,v); }
  // 0x58faeb: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x58faf0: call 0x41b6a0
  esp-=4; W32(esp,0x58faf5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0041b6a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58faf5: jmp 0x58fb12
  goto L_0058fb12;
L_0058faf7:;
  // 0x58faf7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58faf8: call 0x464480
  esp-=4; W32(esp,0x58fafdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58fafd: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58fb00: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58fb02: je 0x58fb15
  if ((fr==0)) goto L_0058fb15;
  // 0x58fb04: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x58fb06: call 0x60b360
  esp-=4; W32(esp,0x58fb0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b360(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58fb0b: mov byte ptr [0xbc31b4], 1
  W8((uint32_t)(0xbc31b4u),0x1u);
L_0058fb12:;
  // 0x58fb12: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0058fb15:;
  // 0x58fb15: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58fb16: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0058fb17:;
  // 0x58fb17: call 0x4aa6b0
  esp-=4; W32(esp,0x58fb1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004aa6b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58fb1c: call 0x464650
  esp-=4; W32(esp,0x58fb21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58fb21: call 0x4969f0
  esp-=4; W32(esp,0x58fb26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004969f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58fb26: call 0x60d9e0
  esp-=4; W32(esp,0x58fb2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d9e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58fb2b: call 0x60b2f0
  esp-=4; W32(esp,0x58fb30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b2f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58fb30: fld dword ptr [0xbc31b0]
  y1=((double)rt_f32(R32((uint32_t)(0xbc31b0u))));
  // 0x58fb36: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58fb3c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58fb3e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58fb41: jne 0x58fb7c
  if ((fr!=0)) goto L_0058fb7c;
  // 0x58fb43: call 0x5f1bc0
  esp-=4; W32(esp,0x58fb48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58fb48: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58fb4b: je 0x58fb59
  if ((fa==fb)) goto L_0058fb59;
  // 0x58fb4d: mov dword ptr [0xbc31b0], 0
  W32((uint32_t)(0xbc31b0u),0x0u);
  // 0x58fb57: jmp 0x58fb77
  goto L_0058fb77;
L_0058fb59:;
  // 0x58fb59: call 0x60d8e0
  esp-=4; W32(esp,0x58fb5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58fb5e: fsubr dword ptr [0xbc31b0]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc31b0u))); y1=v-y1; }
  // 0x58fb64: fst dword ptr [0xbc31b0]
  W32((uint32_t)(0xbc31b0u), rt_u32f((float)y1));
  // 0x58fb6a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58fb70: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58fb72: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58fb75: jp 0x58fb7c
  if (pf) goto L_0058fb7c;
L_0058fb77:;
  // 0x58fb77: call 0x5faad0
  esp-=4; W32(esp,0x58fb7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005faad0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_0058fb7c:;
  // 0x58fb7c: fld dword ptr [0xbc31b8]
  y1=((double)rt_f32(R32((uint32_t)(0xbc31b8u))));
  // 0x58fb82: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x58fb88: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x58fb8a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58fb8d: jne 0x58fba0
  if ((fr!=0)) goto L_0058fba0;
  // 0x58fb8f: call 0x60d8e0
  esp-=4; W32(esp,0x58fb94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x58fb94: fsubr dword ptr [0xbc31b8]
  { double v=(double)rt_f32(R32((uint32_t)(0xbc31b8u))); y1=v-y1; }
  // 0x58fb9a: fstp dword ptr [0xbc31b8]
  W32((uint32_t)(0xbc31b8u), rt_u32f((float)y1)); (void)0;
L_0058fba0:;
  // 0x58fba0: call 0x5f1b60
  esp-=4; W32(esp,0x58fba5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005f1b60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x58fba5: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x58fba7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x58fba8: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58fbab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0058fca0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58fca0: mov al, byte ptr [0x71065c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x71065cu)))&0xffu);
  // 0x58fca5: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58fca7: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58fca9: je 0x58fcc3
  if ((fr==0)) goto L_0058fcc3;
  // 0x58fcab: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x58fcaf: nop 
L_0058fcb0:;
  // 0x58fcb0: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x58fcb3: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58fcb5: je 0x58fcc3
  if ((fa==fb)) goto L_0058fcc3;
  // 0x58fcb7: mov al, byte ptr [ecx*2 + 0x71065e]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx*2u+0x71065eu)))&0xffu);
  // 0x58fcbe: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58fcbf: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58fcc1: jne 0x58fcb0
  if ((fr!=0)) goto L_0058fcb0;
L_0058fcc3:;
  // 0x58fcc3: movzx eax, byte ptr [ecx*2 + 0x71065d]
  eax=(uint32_t)(R8((uint32_t)(ecx*2u+0x71065du)));
  // 0x58fccb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058fcd0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58fcd0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x58fcd1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x58fcd2: mov edi, dword ptr [esp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x58fcd6: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x58fcd8: sar eax, 5
  { uint32_t n=0x5u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58fcdb: mov edx, dword ptr [eax*4 + 0x715d36c]
  edx=(uint32_t)(R32((uint32_t)(eax*4u+0x715d36cu)));
  // 0x58fce2: lea esi, [eax*4 + 0x715d36c]
  esi=(uint32_t)((uint32_t)(eax*4u+0x715d36cu));
  // 0x58fce9: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x58fceb: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58fcee: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x58fcf0: shr eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58fcf2: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58fcf4: jne 0x58fe00
  if ((fr!=0)) goto L_0058fe00;
  // 0x58fcfa: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58fcff: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x58fd01: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x58fd03: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58fd05: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x58fd07: mov edx, dword ptr [0x715d060]
  edx=(uint32_t)(R32((uint32_t)(0x715d060u)));
  // 0x58fd0d: test edx, 0x2000000
  { uint32_t r=edx&0x2000000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58fd13: je 0x58fd1f
  if ((fr==0)) goto L_0058fd1f;
  // 0x58fd15: or dword ptr [0x715d19c], 0x38000
  { uint32_t r=R32((uint32_t)(0x715d19cu))|0x38000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x715d19cu),r); }
L_0058fd1f:;
  // 0x58fd1f: mov ecx, dword ptr [0x715d19c]
  ecx=(uint32_t)(R32((uint32_t)(0x715d19cu)));
  // 0x58fd25: test ch, ch
  { uint32_t r=((ecx>>8)&0xffu)&((ecx>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58fd27: js 0x58fd47
  if ((((fr>>7)&1u))) goto L_0058fd47;
  // 0x58fd29: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58fd2b: or ecx, 0x8000
  { uint32_t r=ecx|0x8000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58fd31: cmp edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58fd34: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x58fd37: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58fd38: mov dword ptr [0x715d19c], ecx
  W32((uint32_t)(0x715d19cu),ecx);
  // 0x58fd3e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58fd3f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58fd40: and eax, 0x6e
  { uint32_t r=eax&0x6eu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58fd43: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58fd46: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058fd47:;
  // 0x58fd47: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x58fd48: mov ebx, dword ptr [0x715d19c]
  ebx=(uint32_t)(R32((uint32_t)(0x715d19cu)));
  // 0x58fd4e: shr ebx, 0x10
  { uint32_t n=0x10u, a=ebx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x58fd51: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58fd54: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x58fd55: jne 0x58fd6b
  if ((fr!=0)) goto L_0058fd6b;
  // 0x58fd57: or ecx, 0x10000
  { uint32_t r=ecx|0x10000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58fd5d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58fd5e: mov dword ptr [0x715d19c], ecx
  W32((uint32_t)(0x715d19cu),ecx);
  // 0x58fd64: mov eax, 9
  eax=(uint32_t)(0x9u);
  // 0x58fd69: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58fd6a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058fd6b:;
  // 0x58fd6b: test ecx, 0x20000
  { uint32_t r=ecx&0x20000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58fd71: jne 0x58fd87
  if ((fr!=0)) goto L_0058fd87;
  // 0x58fd73: or ecx, 0x20000
  { uint32_t r=ecx|0x20000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58fd79: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58fd7a: mov dword ptr [0x715d19c], ecx
  W32((uint32_t)(0x715d19cu),ecx);
  // 0x58fd80: mov eax, 0xa
  eax=(uint32_t)(0xau);
  // 0x58fd85: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58fd86: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058fd87:;
  // 0x58fd87: lea ecx, [edi - 6]
  ecx=(uint32_t)((uint32_t)(edi+0xfffffffau));
  // 0x58fd8a: cmp ecx, 0x17
  { uint32_t a=ecx, b=0x17u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58fd8d: ja 0x58fe00
  if ((fa>fb)) goto L_0058fe00;
  // 0x58fd8f: movzx ecx, byte ptr [ecx + 0x58fe3c]
  ecx=(uint32_t)(R8((uint32_t)(ecx+0x58fe3cu)));
  // 0x58fd96: jmp dword ptr [ecx*4 + 0x58fe10]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x58fe10u)); switch (t) { case 0x58fd9du: goto L_0058fd9d; case 0x58fda5u: goto L_0058fda5; case 0x58fdadu: goto L_0058fdad; case 0x58fdb5u: goto L_0058fdb5; case 0x58fdbdu: goto L_0058fdbd; case 0x58fdcdu: goto L_0058fdcd; case 0x58fdd5u: goto L_0058fdd5; case 0x58fdddu: goto L_0058fddd; case 0x58fde5u: goto L_0058fde5; case 0x58fe00u: goto L_0058fe00; case 0x58fe06u: goto L_0058fe06; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0058fd9d:;
  // 0x58fd9d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58fd9e: mov eax, 0x40
  eax=(uint32_t)(0x40u);
  // 0x58fda3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58fda4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058fda5:;
  // 0x58fda5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58fda6: mov eax, 0x27
  eax=(uint32_t)(0x27u);
  // 0x58fdab: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58fdac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058fdad:;
  // 0x58fdad: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58fdae: mov eax, 0x3e
  eax=(uint32_t)(0x3eu);
  // 0x58fdb3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58fdb4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058fdb5:;
  // 0x58fdb5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58fdb6: mov eax, 0x3d
  eax=(uint32_t)(0x3du);
  // 0x58fdbb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58fdbc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058fdbd:;
  // 0x58fdbd: test edx, 0x200000
  { uint32_t r=edx&0x200000u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x58fdc3: jne 0x58fe00
  if ((fr!=0)) goto L_0058fe00;
  // 0x58fdc5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58fdc6: mov eax, 0xa9
  eax=(uint32_t)(0xa9u);
  // 0x58fdcb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58fdcc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058fdcd:;
  // 0x58fdcd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58fdce: mov eax, 0x5d
  eax=(uint32_t)(0x5du);
  // 0x58fdd3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58fdd4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058fdd5:;
  // 0x58fdd5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58fdd6: mov eax, 0x28
  eax=(uint32_t)(0x28u);
  // 0x58fddb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58fddc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058fddd:;
  // 0x58fddd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58fdde: mov eax, 0xbc
  eax=(uint32_t)(0xbcu);
  // 0x58fde3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58fde4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058fde5:;
  // 0x58fde5: mov ecx, dword ptr [0x715d118]
  ecx=(uint32_t)(R32((uint32_t)(0x715d118u)));
  // 0x58fdeb: test ch, 8
  { uint32_t r=((ecx>>8)&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x58fdee: je 0x58fdf8
  if ((fr==0)) goto L_0058fdf8;
  // 0x58fdf0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58fdf1: mov eax, 0x74
  eax=(uint32_t)(0x74u);
  // 0x58fdf6: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58fdf7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058fdf8:;
  // 0x58fdf8: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x58fdfa: not eax
  eax=(uint32_t)(~eax);
  // 0x58fdfc: and ecx, eax
  { uint32_t r=ecx&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x58fdfe: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
L_0058fe00:;
  // 0x58fe00: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58fe01: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58fe04: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58fe05: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058fe06:;
  // 0x58fe06: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x58fe07: mov eax, 0xd1
  eax=(uint32_t)(0xd1u);
  // 0x58fe0c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x58fe0d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058fe60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58fe60: mov byte ptr [0xbc44e8], 0
  W8((uint32_t)(0xbc44e8u),0x0u);
  // 0x58fe67: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058fe70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58fe70: movzx eax, byte ptr [0xbc44e8]
  eax=(uint32_t)(R8((uint32_t)(0xbc44e8u)));
  // 0x58fe77: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058fe80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58fe80: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x58fe84: mov byte ptr [eax], 4
  W8((uint32_t)(eax),0x4u);
  // 0x58fe87: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58fe8a: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x58fe8e: jmp 0x60c300
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c300(c); return;
}

void F_0058fea0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58fea0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x58fea4: cmp byte ptr [eax], 4
  { uint32_t a=R8((uint32_t)(eax)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58fea7: je 0x58feac
  if ((fa==fb)) goto L_0058feac;
  // 0x58fea9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58feab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058feac:;
  // 0x58feac: add eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58feaf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x58feb0: call 0x60d7d0
  esp-=4; W32(esp,0x58feb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d7d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x58feb5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x58feb8: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x58febd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058fec0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58fec0: mov al, byte ptr [esp + 4]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x4u)))&0xffu);
  // 0x58fec4: mov byte ptr [0xbc31d0], al
  W8((uint32_t)(0xbc31d0u),(eax&0xffu));
  // 0x58fec9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058fed0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58fed0: movzx eax, byte ptr [0xbc31d0]
  eax=(uint32_t)(R8((uint32_t)(0xbc31d0u)));
  // 0x58fed7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0058fee0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x58fee0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x58fee4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x58fee5: cmp eax, 0x13
  { uint32_t a=eax, b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58fee8: ja 0x590153
  if ((fa>fb)) goto L_00590153;
  // 0x58feee: jmp dword ptr [eax*4 + 0x590158]
  { uint32_t t=R32((uint32_t)(eax*4u+0x590158u)); switch (t) { case 0x58fef5u: goto L_0058fef5; case 0x58ff23u: goto L_0058ff23; case 0x58ff4bu: goto L_0058ff4b; case 0x58ff73u: goto L_0058ff73; case 0x58ffa1u: goto L_0058ffa1; case 0x58ffc3u: goto L_0058ffc3; case 0x58fff7u: goto L_0058fff7; case 0x590025u: goto L_00590025; case 0x59002bu: goto L_0059002b; case 0x59004du: goto L_0059004d; case 0x590053u: goto L_00590053; case 0x590059u: goto L_00590059; case 0x590079u: goto L_00590079; case 0x59007fu: goto L_0059007f; case 0x5900bfu: goto L_005900bf; case 0x5900e1u: goto L_005900e1; case 0x590103u: goto L_00590103; case 0x590131u: goto L_00590131; case 0x59014du: goto L_0059014d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0058fef5:;
  // 0x58fef5: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x58fef9: add eax, -0x11
  { uint32_t a=eax, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58fefc: cmp eax, 0xee
  { uint32_t a=eax, b=0xeeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58ff01: ja 0x58ff1d
  if ((fa>fb)) goto L_0058ff1d;
  // 0x58ff03: movzx eax, byte ptr [eax + 0x5901bc]
  eax=(uint32_t)(R8((uint32_t)(eax+0x5901bcu)));
  // 0x58ff0a: jmp dword ptr [eax*4 + 0x5901a8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5901a8u)); switch (t) { case 0x58ff11u: goto L_0058ff11; case 0x58ff17u: goto L_0058ff17; case 0x58ff1du: goto L_0058ff1d; case 0x58ff3fu: goto L_0058ff3f; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0058ff11:;
  // 0x58ff11: mov eax, 0xa5
  eax=(uint32_t)(0xa5u);
  // 0x58ff16: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058ff17:;
  // 0x58ff17: mov eax, 0x86
  eax=(uint32_t)(0x86u);
  // 0x58ff1c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058ff1d:;
  // 0x58ff1d: mov eax, 0xa4
  eax=(uint32_t)(0xa4u);
  // 0x58ff22: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058ff23:;
  // 0x58ff23: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x58ff27: add eax, -0x11
  { uint32_t a=eax, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58ff2a: cmp eax, 0xee
  { uint32_t a=eax, b=0xeeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58ff2f: ja 0x58ff1d
  if ((fa>fb)) goto L_0058ff1d;
  // 0x58ff31: movzx ecx, byte ptr [eax + 0x5902c0]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x5902c0u)));
  // 0x58ff38: jmp dword ptr [ecx*4 + 0x5902ac]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x5902acu)); switch (t) { case 0x58ff17u: goto L_0058ff17; case 0x58ff1du: goto L_0058ff1d; case 0x58ff3fu: goto L_0058ff3f; case 0x58ff45u: goto L_0058ff45; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0058ff3f:;
  // 0x58ff3f: mov eax, 0x85
  eax=(uint32_t)(0x85u);
  // 0x58ff44: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058ff45:;
  // 0x58ff45: mov eax, 0x87
  eax=(uint32_t)(0x87u);
  // 0x58ff4a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058ff4b:;
  // 0x58ff4b: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x58ff4f: add eax, -0x11
  { uint32_t a=eax, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58ff52: cmp eax, 0xee
  { uint32_t a=eax, b=0xeeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58ff57: ja 0x58ff67
  if ((fa>fb)) goto L_0058ff67;
  // 0x58ff59: movzx edx, byte ptr [eax + 0x5903bc]
  edx=(uint32_t)(R8((uint32_t)(eax+0x5903bcu)));
  // 0x58ff60: jmp dword ptr [edx*4 + 0x5903b0]
  { uint32_t t=R32((uint32_t)(edx*4u+0x5903b0u)); switch (t) { case 0x58ff67u: goto L_0058ff67; case 0x58ff6du: goto L_0058ff6d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0058ff67:;
  // 0x58ff67: mov eax, 0x88
  eax=(uint32_t)(0x88u);
  // 0x58ff6c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058ff6d:;
  // 0x58ff6d: mov eax, 0x89
  eax=(uint32_t)(0x89u);
  // 0x58ff72: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058ff73:;
  // 0x58ff73: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x58ff77: add eax, -0x11
  { uint32_t a=eax, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58ff7a: cmp eax, 0xee
  { uint32_t a=eax, b=0xeeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58ff7f: ja 0x58ff9b
  if ((fa>fb)) goto L_0058ff9b;
  // 0x58ff81: movzx eax, byte ptr [eax + 0x5904bc]
  eax=(uint32_t)(R8((uint32_t)(eax+0x5904bcu)));
  // 0x58ff88: jmp dword ptr [eax*4 + 0x5904ac]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5904acu)); switch (t) { case 0x58ff8fu: goto L_0058ff8f; case 0x58ff95u: goto L_0058ff95; case 0x58ff9bu: goto L_0058ff9b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0058ff8f:;
  // 0x58ff8f: mov eax, 0x8b
  eax=(uint32_t)(0x8bu);
  // 0x58ff94: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058ff95:;
  // 0x58ff95: mov eax, 0x8c
  eax=(uint32_t)(0x8cu);
  // 0x58ff9a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058ff9b:;
  // 0x58ff9b: mov eax, 0x8a
  eax=(uint32_t)(0x8au);
  // 0x58ffa0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058ffa1:;
  // 0x58ffa1: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x58ffa5: add eax, -0x11
  { uint32_t a=eax, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58ffa8: cmp eax, 0xee
  { uint32_t a=eax, b=0xeeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58ffad: ja 0x58ffbd
  if ((fa>fb)) goto L_0058ffbd;
  // 0x58ffaf: movzx ecx, byte ptr [eax + 0x5905b4]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x5905b4u)));
  // 0x58ffb6: jmp dword ptr [ecx*4 + 0x5905ac]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x5905acu)); switch (t) { case 0x58ffbdu: goto L_0058ffbd; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0058ffbd:;
  // 0x58ffbd: mov eax, 0x8d
  eax=(uint32_t)(0x8du);
  // 0x58ffc2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058ffc3:;
  // 0x58ffc3: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x58ffc7: add eax, -0x11
  { uint32_t a=eax, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58ffca: cmp eax, 0xee
  { uint32_t a=eax, b=0xeeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x58ffcf: ja 0x58fff1
  if ((fa>fb)) goto L_0058fff1;
  // 0x58ffd1: movzx edx, byte ptr [eax + 0x5906b8]
  edx=(uint32_t)(R8((uint32_t)(eax+0x5906b8u)));
  // 0x58ffd8: jmp dword ptr [edx*4 + 0x5906a4]
  { uint32_t t=R32((uint32_t)(edx*4u+0x5906a4u)); switch (t) { case 0x58ffdfu: goto L_0058ffdf; case 0x58ffe5u: goto L_0058ffe5; case 0x58ffebu: goto L_0058ffeb; case 0x58fff1u: goto L_0058fff1; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0058ffdf:;
  // 0x58ffdf: mov eax, 0x8e
  eax=(uint32_t)(0x8eu);
  // 0x58ffe4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058ffe5:;
  // 0x58ffe5: mov eax, 0x8f
  eax=(uint32_t)(0x8fu);
  // 0x58ffea: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058ffeb:;
  // 0x58ffeb: mov eax, 0x90
  eax=(uint32_t)(0x90u);
  // 0x58fff0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058fff1:;
  // 0x58fff1: mov eax, 0xa6
  eax=(uint32_t)(0xa6u);
  // 0x58fff6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0058fff7:;
  // 0x58fff7: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x58fffb: add eax, -0x11
  { uint32_t a=eax, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x58fffe: cmp eax, 0xee
  { uint32_t a=eax, b=0xeeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x590003: ja 0x590013
  if ((fa>fb)) goto L_00590013;
  // 0x590005: movzx eax, byte ptr [eax + 0x5907c0]
  eax=(uint32_t)(R8((uint32_t)(eax+0x5907c0u)));
  // 0x59000c: jmp dword ptr [eax*4 + 0x5907a8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5907a8u)); switch (t) { case 0x58ffdfu: goto L_0058ffdf; case 0x58ffebu: goto L_0058ffeb; case 0x590013u: goto L_00590013; case 0x590019u: goto L_00590019; case 0x59001fu: goto L_0059001f; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00590013:;
  // 0x590013: mov eax, 0x91
  eax=(uint32_t)(0x91u);
  // 0x590018: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00590019:;
  // 0x590019: mov eax, 0x93
  eax=(uint32_t)(0x93u);
  // 0x59001e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059001f:;
  // 0x59001f: mov eax, 0xa7
  eax=(uint32_t)(0xa7u);
  // 0x590024: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00590025:;
  // 0x590025: mov eax, 0x94
  eax=(uint32_t)(0x94u);
  // 0x59002a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059002b:;
  // 0x59002b: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x59002f: add eax, -0x11
  { uint32_t a=eax, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x590032: cmp eax, 0xee
  { uint32_t a=eax, b=0xeeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x590037: ja 0x590047
  if ((fa>fb)) goto L_00590047;
  // 0x590039: movzx ecx, byte ptr [eax + 0x5908b8]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x5908b8u)));
  // 0x590040: jmp dword ptr [ecx*4 + 0x5908b0]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x5908b0u)); switch (t) { case 0x590047u: goto L_00590047; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00590047:;
  // 0x590047: mov eax, 0x95
  eax=(uint32_t)(0x95u);
  // 0x59004c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059004d:;
  // 0x59004d: mov eax, 0x96
  eax=(uint32_t)(0x96u);
  // 0x590052: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00590053:;
  // 0x590053: mov eax, 0x97
  eax=(uint32_t)(0x97u);
  // 0x590058: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00590059:;
  // 0x590059: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x59005d: add eax, -0x10
  { uint32_t a=eax, b=0xfffffff0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x590060: cmp eax, 0x47
  { uint32_t a=eax, b=0x47u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x590063: ja 0x590073
  if ((fa>fb)) goto L_00590073;
  // 0x590065: movzx edx, byte ptr [eax + 0x5909b0]
  edx=(uint32_t)(R8((uint32_t)(eax+0x5909b0u)));
  // 0x59006c: jmp dword ptr [edx*4 + 0x5909a8]
  { uint32_t t=R32((uint32_t)(edx*4u+0x5909a8u)); switch (t) { case 0x590073u: goto L_00590073; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_00590073:;
  // 0x590073: mov eax, 0x98
  eax=(uint32_t)(0x98u);
  // 0x590078: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00590079:;
  // 0x590079: mov eax, 0x99
  eax=(uint32_t)(0x99u);
  // 0x59007e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059007f:;
  // 0x59007f: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x590083: add eax, -0x14
  { uint32_t a=eax, b=0xffffffecu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x590086: cmp eax, 0xeb
  { uint32_t a=eax, b=0xebu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59008b: ja 0x59009b
  if ((fa>fb)) goto L_0059009b;
  // 0x59008d: movzx eax, byte ptr [eax + 0x590a18]
  eax=(uint32_t)(R8((uint32_t)(eax+0x590a18u)));
  // 0x590094: jmp dword ptr [eax*4 + 0x5909f8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x5909f8u)); switch (t) { case 0x59009bu: goto L_0059009b; case 0x5900a1u: goto L_005900a1; case 0x5900a7u: goto L_005900a7; case 0x5900adu: goto L_005900ad; case 0x5900b3u: goto L_005900b3; case 0x5900b9u: goto L_005900b9; case 0x5900fdu: goto L_005900fd; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0059009b:;
  // 0x59009b: mov eax, 0x9d
  eax=(uint32_t)(0x9du);
  // 0x5900a0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005900a1:;
  // 0x5900a1: mov eax, 0x9f
  eax=(uint32_t)(0x9fu);
  // 0x5900a6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005900a7:;
  // 0x5900a7: mov eax, 0x9a
  eax=(uint32_t)(0x9au);
  // 0x5900ac: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005900ad:;
  // 0x5900ad: mov eax, 0xa9
  eax=(uint32_t)(0xa9u);
  // 0x5900b2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005900b3:;
  // 0x5900b3: mov eax, 0xa8
  eax=(uint32_t)(0xa8u);
  // 0x5900b8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005900b9:;
  // 0x5900b9: mov eax, 0x9b
  eax=(uint32_t)(0x9bu);
  // 0x5900be: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005900bf:;
  // 0x5900bf: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5900c3: add eax, -0x11
  { uint32_t a=eax, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5900c6: cmp eax, 0xee
  { uint32_t a=eax, b=0xeeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5900cb: ja 0x5900db
  if ((fa>fb)) goto L_005900db;
  // 0x5900cd: movzx ecx, byte ptr [eax + 0x590b0c]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x590b0cu)));
  // 0x5900d4: jmp dword ptr [ecx*4 + 0x590b04]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x590b04u)); switch (t) { case 0x5900dbu: goto L_005900db; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005900db:;
  // 0x5900db: mov eax, 0x9c
  eax=(uint32_t)(0x9cu);
  // 0x5900e0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005900e1:;
  // 0x5900e1: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x5900e5: add eax, -0x11
  { uint32_t a=eax, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5900e8: cmp eax, 0xee
  { uint32_t a=eax, b=0xeeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5900ed: ja 0x59009b
  if ((fa>fb)) goto L_0059009b;
  // 0x5900ef: movzx edx, byte ptr [eax + 0x590c18]
  edx=(uint32_t)(R8((uint32_t)(eax+0x590c18u)));
  // 0x5900f6: jmp dword ptr [edx*4 + 0x590bfc]
  { uint32_t t=R32((uint32_t)(edx*4u+0x590bfcu)); switch (t) { case 0x59009bu: goto L_0059009b; case 0x5900a1u: goto L_005900a1; case 0x5900a7u: goto L_005900a7; case 0x5900b9u: goto L_005900b9; case 0x5900dbu: goto L_005900db; case 0x5900fdu: goto L_005900fd; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_005900fd:;
  // 0x5900fd: mov eax, 0x9e
  eax=(uint32_t)(0x9eu);
  // 0x590102: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00590103:;
  // 0x590103: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x590107: add eax, -0x11
  { uint32_t a=eax, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x59010a: cmp eax, 0xee
  { uint32_t a=eax, b=0xeeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59010f: ja 0x59011f
  if ((fa>fb)) goto L_0059011f;
  // 0x590111: movzx eax, byte ptr [eax + 0x590d18]
  eax=(uint32_t)(R8((uint32_t)(eax+0x590d18u)));
  // 0x590118: jmp dword ptr [eax*4 + 0x590d08]
  { uint32_t t=R32((uint32_t)(eax*4u+0x590d08u)); switch (t) { case 0x59011fu: goto L_0059011f; case 0x590125u: goto L_00590125; case 0x59012bu: goto L_0059012b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0059011f:;
  // 0x59011f: mov eax, 0xa0
  eax=(uint32_t)(0xa0u);
  // 0x590124: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00590125:;
  // 0x590125: mov eax, 0xa1
  eax=(uint32_t)(0xa1u);
  // 0x59012a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059012b:;
  // 0x59012b: mov eax, 0xa2
  eax=(uint32_t)(0xa2u);
  // 0x590130: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00590131:;
  // 0x590131: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x590135: add eax, -0x11
  { uint32_t a=eax, b=0xffffffefu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x590138: cmp eax, 0xee
  { uint32_t a=eax, b=0xeeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59013d: ja 0x59014d
  if ((fa>fb)) goto L_0059014d;
  // 0x59013f: movzx ecx, byte ptr [eax + 0x590e10]
  ecx=(uint32_t)(R8((uint32_t)(eax+0x590e10u)));
  // 0x590146: jmp dword ptr [ecx*4 + 0x590e08]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x590e08u)); switch (t) { case 0x59014du: goto L_0059014d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0059014d:;
  // 0x59014d: mov eax, 0xa3
  eax=(uint32_t)(0xa3u);
  // 0x590152: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00590153:;
  // 0x590153: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x590155: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0059000a(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x59000a: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x59000b: add bh, bh
  { uint32_t a=((ebx>>8)&0xffu), b=((ebx>>8)&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x59000d: and al, 0x85
  { uint32_t r=(eax&0xffu)&0x85u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x59000f: test al, 7
  { uint32_t r=(eax&0xffu)&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x590011: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x590012: add byte ptr [eax + 0x91], bh
  { uint32_t a=R8((uint32_t)(eax+0x91u)), b=((ebx>>8)&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax+0x91u),r); }
  // 0x590018: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00590f00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x590f00: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x590f01: mov edi, dword ptr [esp + 8]
  edi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x590f05: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x590f07: je 0x590f19
  if ((fr==0)) goto L_00590f19;
  // 0x590f09: cmp byte ptr [0xbc31d0], 5
  { uint32_t a=R8((uint32_t)(0xbc31d0u)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x590f10: mov byte ptr [0xbc44e8], 0
  W8((uint32_t)(0xbc44e8u),0x0u);
  // 0x590f17: je 0x590f20
  if ((fa==fb)) goto L_00590f20;
L_00590f19:;
  // 0x590f19: mov byte ptr [0xbc44e8], 1
  W8((uint32_t)(0xbc44e8u),0x1u);
L_00590f20:;
  // 0x590f20: push 0x1310
  { uint32_t v=0x1310u; esp-=4; W32(esp,v); }
  // 0x590f25: push 0xbc31d8
  { uint32_t v=0xbc31d8u; esp-=4; W32(esp,v); }
  // 0x590f2a: call 0x60bb20
  esp-=4; W32(esp,0x590f2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x590f2f: push 0xbc31e0
  { uint32_t v=0xbc31e0u; esp-=4; W32(esp,v); }
  // 0x590f34: mov byte ptr [0xbc31d8], 4
  W8((uint32_t)(0xbc31d8u),0x4u);
  // 0x590f3b: call 0x60c2e0
  esp-=4; W32(esp,0x590f40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x590f40: push 0xbc32a4
  { uint32_t v=0xbc32a4u; esp-=4; W32(esp,v); }
  // 0x590f45: mov byte ptr [0xbc31d9], 1
  W8((uint32_t)(0xbc31d9u),0x1u);
  // 0x590f4c: call 0x5e9260
  esp-=4; W32(esp,0x590f51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e9260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x590f51: push 0xbc3ee0
  { uint32_t v=0xbc3ee0u; esp-=4; W32(esp,v); }
  // 0x590f56: mov byte ptr [0xbc31da], 7
  W8((uint32_t)(0xbc31dau),0x7u);
  // 0x590f5d: call 0x46b220
  esp-=4; W32(esp,0x590f62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b220(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x590f62: push 0xbc4270
  { uint32_t v=0xbc4270u; esp-=4; W32(esp,v); }
  // 0x590f67: mov byte ptr [0xbc31db], 1
  W8((uint32_t)(0xbc31dbu),0x1u);
  // 0x590f6e: call 0x496ca0
  esp-=4; W32(esp,0x590f73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x590f73: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x590f76: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x590f78: je 0x590f88
  if ((fr==0)) goto L_00590f88;
  // 0x590f7a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x590f7b: mov ecx, 0x4c4
  ecx=(uint32_t)(0x4c4u);
  // 0x590f80: mov esi, 0xbc31d8
  esi=(uint32_t)(0xbc31d8u);
  // 0x590f85: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x590f87: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00590f88:;
  // 0x590f88: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x590f89: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00590f90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x590f90: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x590f91: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x590f92: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x590f96: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x590f98: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x590f9d: je 0x590fdc
  if ((fr==0)) goto L_00590fdc;
  // 0x590f9f: cmp byte ptr [esi], 4
  { uint32_t a=R8((uint32_t)(esi)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x590fa2: jne 0x591088
  if ((fa!=fb)) goto L_00591088;
  // 0x590fa8: cmp byte ptr [esi + 1], bl
  { uint32_t a=R8((uint32_t)(esi+0x1u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x590fab: jne 0x591088
  if ((fa!=fb)) goto L_00591088;
  // 0x590fb1: cmp byte ptr [esi + 2], 7
  { uint32_t a=R8((uint32_t)(esi+0x2u)), b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x590fb5: jne 0x591088
  if ((fa!=fb)) goto L_00591088;
  // 0x590fbb: cmp byte ptr [esi + 3], bl
  { uint32_t a=R8((uint32_t)(esi+0x3u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x590fbe: jne 0x591088
  if ((fa!=fb)) goto L_00591088;
  // 0x590fc4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x590fc5: mov ecx, 0x4c4
  ecx=(uint32_t)(0x4c4u);
  // 0x590fca: mov edi, 0xbc31d8
  edi=(uint32_t)(0xbc31d8u);
  // 0x590fcf: push 0xd
  { uint32_t v=0xdu; esp-=4; W32(esp,v); }
  // 0x590fd1: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x590fd3: call 0x60b300
  esp-=4; W32(esp,0x590fd8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060b300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x590fd8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x590fdb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
L_00590fdc:;
  // 0x590fdc: push 0xbc31e0
  { uint32_t v=0xbc31e0u; esp-=4; W32(esp,v); }
  // 0x590fe1: call 0x60cf90
  esp-=4; W32(esp,0x590fe6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060cf90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x590fe6: push 0xbc32a4
  { uint32_t v=0xbc32a4u; esp-=4; W32(esp,v); }
  // 0x590feb: call 0x5e9200
  esp-=4; W32(esp,0x590ff0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e9200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x590ff0: push 0xbc3ee0
  { uint32_t v=0xbc3ee0u; esp-=4; W32(esp,v); }
  // 0x590ff5: call 0x46b240
  esp-=4; W32(esp,0x590ffau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x590ffa: push 0xbc4270
  { uint32_t v=0xbc4270u; esp-=4; W32(esp,v); }
  // 0x590fff: call 0x496cc0
  esp-=4; W32(esp,0x591004u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591004: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x591007: call 0x60c440
  esp-=4; W32(esp,0x59100cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59100c: neg eax
  { uint32_t a=eax; uint32_t r=(0u-a)&0xffffffffu; cf=(a!=0); of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59100e: sbb al, al
  { uint32_t a=(eax&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x591010: inc al
  { uint32_t r=((eax&0xffu)+1u)&0xffu; of=(r==0x80u); zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x591012: mov byte ptr [0xbc44e8], al
  W8((uint32_t)(0xbc44e8u),(eax&0xffu));
  // 0x591017: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x59101b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59101d: je 0x59107e
  if ((fr==0)) goto L_0059107e;
  // 0x59101f: call 0x60d000
  esp-=4; W32(esp,0x591024u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060d000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591024: push 0x1310
  { uint32_t v=0x1310u; esp-=4; W32(esp,v); }
  // 0x591029: push 0xbc31d8
  { uint32_t v=0xbc31d8u; esp-=4; W32(esp,v); }
  // 0x59102e: mov byte ptr [0xbc44e8], bl
  W8((uint32_t)(0xbc44e8u),(ebx&0xffu));
  // 0x591034: call 0x60bb20
  esp-=4; W32(esp,0x591039u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bb20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591039: push 0xbc31e0
  { uint32_t v=0xbc31e0u; esp-=4; W32(esp,v); }
  // 0x59103e: mov byte ptr [0xbc31d8], 4
  W8((uint32_t)(0xbc31d8u),0x4u);
  // 0x591045: call 0x60c2e0
  esp-=4; W32(esp,0x59104au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060c2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59104a: push 0xbc32a4
  { uint32_t v=0xbc32a4u; esp-=4; W32(esp,v); }
  // 0x59104f: mov byte ptr [0xbc31d9], bl
  W8((uint32_t)(0xbc31d9u),(ebx&0xffu));
  // 0x591055: call 0x5e9260
  esp-=4; W32(esp,0x59105au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005e9260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59105a: push 0xbc3ee0
  { uint32_t v=0xbc3ee0u; esp-=4; W32(esp,v); }
  // 0x59105f: mov byte ptr [0xbc31da], 7
  W8((uint32_t)(0xbc31dau),0x7u);
  // 0x591066: call 0x46b220
  esp-=4; W32(esp,0x59106bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b220(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59106b: push 0xbc4270
  { uint32_t v=0xbc4270u; esp-=4; W32(esp,v); }
  // 0x591070: mov byte ptr [0xbc31db], bl
  W8((uint32_t)(0xbc31dbu),(ebx&0xffu));
  // 0x591076: call 0x496ca0
  esp-=4; W32(esp,0x59107bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59107b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0059107e:;
  // 0x59107e: call 0x465370
  esp-=4; W32(esp,0x591083u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00465370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591083: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x591084: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x591086: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x591087: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00591088:;
  // 0x591088: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x591089: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59108b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59108c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00591090(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x591090: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x591094: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x591095: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x591096: mov eax, 0x24
  eax=(uint32_t)(0x24u);
  // 0x59109b: mov dword ptr [0xbc8fa4], eax
  W32((uint32_t)(0xbc8fa4u),eax);
  // 0x5910a0: mov dword ptr [0xbc8f98], eax
  W32((uint32_t)(0xbc8f98u),eax);
  // 0x5910a5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5910a6: lea esi, [ecx + 0x20]
  esi=(uint32_t)((uint32_t)(ecx+0x20u));
  // 0x5910a9: lea eax, [esi + 0x120]
  eax=(uint32_t)((uint32_t)(esi+0x120u));
  // 0x5910af: mov dword ptr [0xbc44f0], eax
  W32((uint32_t)(0xbc44f0u),eax);
  // 0x5910b4: add eax, 0x20
  { uint32_t a=eax, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5910b7: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x5910bb: mov ax, word ptr [0x710748]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x710748u)))&0xffffu);
  // 0x5910c1: mov word ptr [ecx], ax
  W16((uint32_t)(ecx),(eax&0xffffu));
  // 0x5910c4: mov edx, 4
  edx=(uint32_t)(0x4u);
  // 0x5910c9: mov dword ptr [0xbc8fac], edx
  W32((uint32_t)(0xbc8facu),edx);
  // 0x5910cf: mov dword ptr [0xbc8fa8], edx
  W32((uint32_t)(0xbc8fa8u),edx);
  // 0x5910d5: mov dx, word ptr [0x71074a]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x71074au)))&0xffffu);
  // 0x5910dc: mov word ptr [ecx + 2], dx
  W16((uint32_t)(ecx+0x2u),(edx&0xffffu));
  // 0x5910e0: mov ax, word ptr [0x710770]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x710770u)))&0xffffu);
  // 0x5910e6: mov word ptr [ecx + 4], ax
  W16((uint32_t)(ecx+0x4u),(eax&0xffffu));
  // 0x5910ea: mov dx, word ptr [0x710772]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x710772u)))&0xffffu);
  // 0x5910f1: mov word ptr [ecx + 6], dx
  W16((uint32_t)(ecx+0x6u),(edx&0xffffu));
  // 0x5910f5: mov ax, word ptr [0x710730]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x710730u)))&0xffffu);
  // 0x5910fb: mov word ptr [ecx + 8], ax
  W16((uint32_t)(ecx+0x8u),(eax&0xffffu));
  // 0x5910ff: mov dx, word ptr [0x710732]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x710732u)))&0xffffu);
  // 0x591106: mov word ptr [ecx + 0xa], dx
  W16((uint32_t)(ecx+0xau),(edx&0xffffu));
  // 0x59110a: mov ax, word ptr [0x710798]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x710798u)))&0xffffu);
  // 0x591110: mov word ptr [ecx + 0xc], ax
  W16((uint32_t)(ecx+0xcu),(eax&0xffffu));
  // 0x591114: mov dx, word ptr [0x71079a]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x71079au)))&0xffffu);
  // 0x59111b: mov word ptr [ecx + 0xe], dx
  W16((uint32_t)(ecx+0xeu),(edx&0xffffu));
  // 0x59111f: mov ax, word ptr [0x710730]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x710730u)))&0xffffu);
  // 0x591125: mov word ptr [ecx + 0x10], ax
  W16((uint32_t)(ecx+0x10u),(eax&0xffffu));
  // 0x591129: mov dx, word ptr [0x710732]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x710732u)))&0xffffu);
  // 0x591130: mov word ptr [ecx + 0x12], dx
  W16((uint32_t)(ecx+0x12u),(edx&0xffffu));
  // 0x591134: mov ax, word ptr [0x7107a0]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x7107a0u)))&0xffffu);
  // 0x59113a: mov word ptr [ecx + 0x14], ax
  W16((uint32_t)(ecx+0x14u),(eax&0xffffu));
  // 0x59113e: mov dx, word ptr [0x7107a2]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x7107a2u)))&0xffffu);
  // 0x591145: mov word ptr [ecx + 0x16], dx
  W16((uint32_t)(ecx+0x16u),(edx&0xffffu));
  // 0x591149: mov ax, word ptr [0x7106f8]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x7106f8u)))&0xffffu);
  // 0x59114f: mov word ptr [ecx + 0x18], ax
  W16((uint32_t)(ecx+0x18u),(eax&0xffffu));
  // 0x591153: mov dx, word ptr [0x7106fa]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x7106fau)))&0xffffu);
  // 0x59115a: mov word ptr [ecx + 0x1a], dx
  W16((uint32_t)(ecx+0x1au),(edx&0xffffu));
  // 0x59115e: mov ax, word ptr [0x7106c0]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x7106c0u)))&0xffffu);
  // 0x591164: mov word ptr [ecx + 0x1c], ax
  W16((uint32_t)(ecx+0x1cu),(eax&0xffffu));
  // 0x591168: mov dx, word ptr [0x7106c2]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x7106c2u)))&0xffffu);
  // 0x59116f: mov ebx, 0x7106b8
  ebx=(uint32_t)(0x7106b8u);
  // 0x591174: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x591175: mov ebp, 0x7106ba
  ebp=(uint32_t)(0x7106bau);
  // 0x59117a: mov dword ptr [0xbc8f90], ebx
  W32((uint32_t)(0xbc8f90u),ebx);
  // 0x591180: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x591182: mov eax, 0x7106bc
  eax=(uint32_t)(0x7106bcu);
  // 0x591187: mov word ptr [ecx + 0x1e], dx
  W16((uint32_t)(ecx+0x1eu),(edx&0xffffu));
  // 0x59118b: sub ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x59118d: sub ebp, esi
  { uint32_t a=ebp, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x59118f: mov dword ptr [0xbc8f9c], ecx
  W32((uint32_t)(0xbc8f9cu),ecx);
  // 0x591195: mov dword ptr [0xbc8fa0], esi
  W32((uint32_t)(0xbc8fa0u),esi);
  // 0x59119b: lea edx, [esi + 2]
  edx=(uint32_t)((uint32_t)(esi+0x2u));
  // 0x59119e: sub eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_005911a0:;
  // 0x5911a0: mov si, word ptr [edi]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi)))&0xffffu);
  // 0x5911a3: neg si
  { uint32_t a=(esi&0xffffu); uint32_t r=(0u-a)&0xffffu; cf=(a!=0); of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5911a6: mov word ptr [edx - 2], si
  W16((uint32_t)(edx+0xfffffffeu),(esi&0xffffu));
  // 0x5911aa: mov si, word ptr [ebx + edx]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+edx)))&0xffffu);
  // 0x5911ae: mov word ptr [edx], si
  W16((uint32_t)(edx),(esi&0xffffu));
  // 0x5911b1: mov si, word ptr [edx + ebp]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(edx+ebp)))&0xffffu);
  // 0x5911b5: neg si
  { uint32_t a=(esi&0xffffu); uint32_t r=(0u-a)&0xffffu; cf=(a!=0); of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5911b8: mov word ptr [edx + 2], si
  W16((uint32_t)(edx+0x2u),(esi&0xffffu));
  // 0x5911bc: mov si, word ptr [eax + edx]
  esi=(esi&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+edx)))&0xffffu);
  // 0x5911c0: mov word ptr [edx + 4], si
  W16((uint32_t)(edx+0x4u),(esi&0xffffu));
  // 0x5911c4: add edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x5911c7: add edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x5911ca: cmp edi, 0x7107d8
  { uint32_t a=edi, b=0x7107d8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5911d0: jl 0x5911a0
  if (((int32_t)fa<(int32_t)fb)) goto L_005911a0;
  // 0x5911d2: mov eax, dword ptr [0xbc44f0]
  eax=(uint32_t)(R32((uint32_t)(0xbc44f0u)));
  // 0x5911d7: lea esi, [ecx + 6]
  esi=(uint32_t)((uint32_t)(ecx+0x6u));
  // 0x5911da: lea edx, [eax + 2]
  edx=(uint32_t)((uint32_t)(eax+0x2u));
  // 0x5911dd: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x5911df: mov eax, 4
  eax=(uint32_t)(0x4u);
L_005911e4:;
  // 0x5911e4: mov di, word ptr [esi - 6]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0xfffffffau)))&0xffffu);
  // 0x5911e8: neg di
  { uint32_t a=(edi&0xffffu); uint32_t r=(0u-a)&0xffffu; cf=(a!=0); of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5911eb: mov word ptr [edx - 2], di
  W16((uint32_t)(edx+0xfffffffeu),(edi&0xffffu));
  // 0x5911ef: mov di, word ptr [ecx + edx]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+edx)))&0xffffu);
  // 0x5911f3: mov word ptr [edx], di
  W16((uint32_t)(edx),(edi&0xffffu));
  // 0x5911f6: mov di, word ptr [esi - 2]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0xfffffffeu)))&0xffffu);
  // 0x5911fa: neg di
  { uint32_t a=(edi&0xffffu); uint32_t r=(0u-a)&0xffffu; cf=(a!=0); of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x5911fd: mov word ptr [edx + 2], di
  W16((uint32_t)(edx+0x2u),(edi&0xffffu));
  // 0x591201: mov di, word ptr [esi]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi)))&0xffffu);
  // 0x591204: mov word ptr [edx + 4], di
  W16((uint32_t)(edx+0x4u),(edi&0xffffu));
  // 0x591208: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x59120b: add edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x59120e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59120f: jne 0x5911e4
  if (!zf) goto L_005911e4;
  // 0x591211: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x591215: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x591216: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x591217: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x591218: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x591219: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00591220(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x591220: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x591224: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x591228: movsx eax, word ptr [eax]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax)));
  // 0x59122b: movsx edx, word ptr [ecx]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(ecx)));
  // 0x59122e: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x591230: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00591240(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x591240: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x591242: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x591245: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591247: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x591248: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x59124c: jne 0x591265
  if ((fr!=0)) goto L_00591265;
  // 0x59124e: push 0x591220
  { uint32_t v=0x591220u; esp-=4; W32(esp,v); }
  // 0x591253: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x591255: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x591256: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x591257: call 0x663a30
  esp-=4; W32(esp,0x59125cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59125c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x59125f: mov dword ptr [esi], 1
  W32((uint32_t)(esi),0x1u);
L_00591265:;
  // 0x591265: mov ax, word ptr [esp + 0x10]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x10u)))&0xffffu);
  // 0x59126a: push 0x591220
  { uint32_t v=0x591220u; esp-=4; W32(esp,v); }
  // 0x59126f: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x591271: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x591272: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x591276: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x591277: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x591278: mov word ptr [esp + 0x18], ax
  W16((uint32_t)(esp+0x18u),(eax&0xffffu));
  // 0x59127d: call 0x663fc5
  esp-=4; W32(esp,0x591282u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663fc5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591282: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x591285: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591287: je 0x5912a2
  if ((fr==0)) goto L_005912a2;
  // 0x591289: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59128b: je 0x591295
  if ((fr==0)) goto L_00591295;
  // 0x59128d: mov dx, word ptr [eax + 2]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x2u)))&0xffffu);
  // 0x591291: mov word ptr [ebp], dx
  W16((uint32_t)(ebp),(edx&0xffffu));
L_00591295:;
  // 0x591295: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x591299: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59129b: je 0x5912a2
  if ((fr==0)) goto L_005912a2;
  // 0x59129d: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5912a0: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
L_005912a2:;
  // 0x5912a2: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5912a4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5912a6: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x5912a9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5912aa: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x5912ac: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5912af: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005913e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5913e0: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5913e5: mov cl, byte ptr [eax + 0x7be]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7beu)))&0xffu);
  // 0x5913eb: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5913ed: jne 0x5913fc
  if ((fr!=0)) goto L_005913fc;
  // 0x5913ef: mov cl, byte ptr [eax + 0x7bf]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7bfu)))&0xffu);
  // 0x5913f5: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5913f7: jne 0x5913fc
  if ((fr!=0)) goto L_005913fc;
  // 0x5913f9: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5913fb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005913fc:;
  // 0x5913fc: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x591401: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00591410(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x591410: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x591415: mov cl, byte ptr [eax + 0x7be]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7beu)))&0xffu);
  // 0x59141b: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59141d: jne 0x591436
  if ((fr!=0)) goto L_00591436;
  // 0x59141f: mov cl, byte ptr [eax + 0x7bf]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7bfu)))&0xffu);
  // 0x591425: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x591427: je 0x591433
  if ((fr==0)) goto L_00591433;
  // 0x591429: mov cl, byte ptr [eax + 0x7c0]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7c0u)))&0xffu);
  // 0x59142f: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x591431: jne 0x591436
  if ((fr!=0)) goto L_00591436;
L_00591433:;
  // 0x591433: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x591435: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00591436:;
  // 0x591436: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x59143b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00591450(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x591450: mov eax, dword ptr [0xbc8f94]
  eax=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x591455: mov cl, byte ptr [eax + 0x7be]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7beu)))&0xffu);
  // 0x59145b: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x59145d: jne 0x59146c
  if ((fr!=0)) goto L_0059146c;
  // 0x59145f: mov cl, byte ptr [eax + 0x7c0]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x7c0u)))&0xffu);
  // 0x591465: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x591467: jne 0x59146c
  if ((fr!=0)) goto L_0059146c;
  // 0x591469: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59146b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0059146c:;
  // 0x59146c: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x591471: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005916a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5916a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5916a1: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5916a3: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5916a5: jl 0x59172d
  if ((((fr>>31)&1u))) goto L_0059172d;
  // 0x5916ab: cmp esi, 0x28
  { uint32_t a=esi, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5916ae: jg 0x59172d
  if (((int32_t)fa>(int32_t)fb)) goto L_0059172d;
  // 0x5916b0: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5916b3: jge 0x5916ba
  if (((int32_t)fa>=(int32_t)fb)) goto L_005916ba;
  // 0x5916b5: mov esi, 1
  esi=(uint32_t)(0x1u);
L_005916ba:;
  // 0x5916ba: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5916bc: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5916bd: and edx, 7
  { uint32_t r=edx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x5916c0: add eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5916c2: mov edx, dword ptr [0xbc8f94]
  edx=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5916c8: mov ecx, dword ptr [edx + 0x7f0]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x7f0u)));
  // 0x5916ce: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5916cf: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x5916d1: sar eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5916d4: cmp edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5916d6: je 0x5916da
  if ((fa==fb)) goto L_005916da;
  // 0x5916d8: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
L_005916da:;
  // 0x5916da: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5916dc: and eax, 0x80000007
  { uint32_t r=eax&0x80000007u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5916e1: jns 0x5916e8
  if ((!((fr>>31)&1u))) goto L_005916e8;
  // 0x5916e3: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5916e4: or eax, 0xfffffff8
  { uint32_t r=eax|0xfffffff8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5916e7: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_005916e8:;
  // 0x5916e8: mov ecx, dword ptr [edx + 0x7f0]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x7f0u)));
  // 0x5916ee: cmp dword ptr [ecx + 4], eax
  { uint32_t a=R32((uint32_t)(ecx+0x4u)), b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5916f1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5916f2: je 0x5916f7
  if ((fa==fb)) goto L_005916f7;
  // 0x5916f4: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
L_005916f7:;
  // 0x5916f7: mov eax, dword ptr [edx + 0x7f0]
  eax=(uint32_t)(R32((uint32_t)(edx+0x7f0u)));
  // 0x5916fd: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x591700: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x591703: cmp ecx, 1
  { uint32_t a=ecx, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x591706: jge 0x59171a
  if (((int32_t)fa>=(int32_t)fb)) goto L_0059171a;
  // 0x591708: mov dword ptr [eax], 1
  W32((uint32_t)(eax),0x1u);
  // 0x59170e: mov edx, dword ptr [edx + 0x7f0]
  edx=(uint32_t)(R32((uint32_t)(edx+0x7f0u)));
  // 0x591714: mov ecx, dword ptr [edx + 8]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x591717: lea eax, [edx + 8]
  eax=(uint32_t)((uint32_t)(edx+0x8u));
L_0059171a:;
  // 0x59171a: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59171c: jle 0x591724
  if (((int32_t)fa<=(int32_t)fb)) goto L_00591724;
  // 0x59171e: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x591720: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x591722: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x591723: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00591724:;
  // 0x591724: lea edx, [esi - 7]
  edx=(uint32_t)((uint32_t)(esi+0xfffffff9u));
  // 0x591727: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x591729: jge 0x59172d
  if (((int32_t)fa>=(int32_t)fb)) goto L_0059172d;
  // 0x59172b: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
L_0059172d:;
  // 0x59172d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59172f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x591730: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00591740(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x591740: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x591741: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x591743: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591745: setne bl
  ebx=(ebx&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x591748: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x591749: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x59174b: je 0x5917af
  if ((fr==0)) goto L_005917af;
  // 0x59174d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59174e: mov edi, dword ptr [0xbc8f94]
  edi=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x591754: mov eax, dword ptr [edi + 0x7f0]
  eax=(uint32_t)(R32((uint32_t)(edi+0x7f0u)));
  // 0x59175a: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x59175c: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x59175f: lea esi, [eax + edx*8]
  esi=(uint32_t)((uint32_t)(eax+edx*8u));
  // 0x591762: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x591764: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x591767: jge 0x591778
  if (((int32_t)fa>=(int32_t)fb)) goto L_00591778;
  // 0x591769: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00591770:;
  // 0x591770: add esi, 0x28
  { uint32_t a=esi, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x591773: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x591776: jl 0x591770
  if (((int32_t)fa<(int32_t)fb)) goto L_00591770;
L_00591778:;
  // 0x591778: cmp esi, 0x28
  { uint32_t a=esi, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59177b: jle 0x591788
  if (((int32_t)fa<=(int32_t)fb)) goto L_00591788;
  // 0x59177d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00591780:;
  // 0x591780: sub esi, 0x28
  { uint32_t a=esi, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x591783: cmp esi, 0x28
  { uint32_t a=esi, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x591786: jg 0x591780
  if (((int32_t)fa>(int32_t)fb)) goto L_00591780;
L_00591788:;
  // 0x591788: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x59178a: call 0x5916a0
  esp-=4; W32(esp,0x59178fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005916a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x59178f: mov eax, dword ptr [edi + 0x7f0]
  eax=(uint32_t)(R32((uint32_t)(edi+0x7f0u)));
  // 0x591795: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x591798: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59179a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59179b: jle 0x5917a5
  if (((int32_t)fa<=(int32_t)fb)) goto L_005917a5;
  // 0x59179d: mov dword ptr [eax + 8], esi
  W32((uint32_t)(eax+0x8u),esi);
  // 0x5917a0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5917a1: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5917a3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5917a4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005917a5:;
  // 0x5917a5: lea edx, [esi - 7]
  edx=(uint32_t)((uint32_t)(esi+0xfffffff9u));
  // 0x5917a8: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5917aa: jge 0x5917af
  if (((int32_t)fa>=(int32_t)fb)) goto L_005917af;
  // 0x5917ac: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
L_005917af:;
  // 0x5917af: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5917b0: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5917b2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5917b3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005917c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5917c0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5917c1: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x5917c3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5917c5: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5917c7: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x5917ca: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5917cb: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x5917cd: test ebp, ebp
  { uint32_t r=ebp&ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5917cf: je 0x5918b4
  if ((fr==0)) goto L_005918b4;
  // 0x5917d5: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5917d7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5917d8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5917d9: mov edi, dword ptr [0xbc8f94]
  edi=(uint32_t)(R32((uint32_t)(0xbc8f94u)));
  // 0x5917df: jle 0x591850
  if (((fr==0||((fr>>31)&1u)))) goto L_00591850;
L_005917e1:;
  // 0x5917e1: mov eax, dword ptr [edi + 0x7f0]
  eax=(uint32_t)(R32((uint32_t)(edi+0x7f0u)));
  // 0x5917e7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5917e9: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5917ec: lea esi, [edx + ecx*8]
  esi=(uint32_t)((uint32_t)(edx+ecx*8u));
  // 0x5917ef: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x5917f0: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5917f3: jge 0x5917fd
  if (((int32_t)fa>=(int32_t)fb)) goto L_005917fd;
L_005917f5:;
  // 0x5917f5: add esi, 0x28
  { uint32_t a=esi, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x5917f8: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5917fb: jl 0x5917f5
  if (((int32_t)fa<(int32_t)fb)) goto L_005917f5;
L_005917fd:;
  // 0x5917fd: cmp esi, 0x28
  { uint32_t a=esi, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x591800: jle 0x59180a
  if (((int32_t)fa<=(int32_t)fb)) goto L_0059180a;
L_00591802:;
  // 0x591802: sub esi, 0x28
  { uint32_t a=esi, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x591805: cmp esi, 0x28
  { uint32_t a=esi, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x591808: jg 0x591802
  if (((int32_t)fa>(int32_t)fb)) goto L_00591802;
L_0059180a:;
  // 0x59180a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x59180c: call 0x5916a0
  esp-=4; W32(esp,0x591811u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005916a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591811: mov ecx, dword ptr [edi + 0x7f0]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x7f0u)));
  // 0x591817: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x59181a: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59181c: jle 0x591823
  if (((int32_t)fa<=(int32_t)fb)) goto L_00591823;
  // 0x59181e: mov dword ptr [ecx + 8], esi
  W32((uint32_t)(ecx+0x8u),esi);
  // 0x591821: jmp 0x59182d
  goto L_0059182d;
L_00591823:;
  // 0x591823: lea edx, [esi - 7]
  edx=(uint32_t)((uint32_t)(esi+0xfffffff9u));
  // 0x591826: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x591828: jge 0x59182d
  if (((int32_t)fa>=(int32_t)fb)) goto L_0059182d;
  // 0x59182a: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
L_0059182d:;
  // 0x59182d: dec ebx
  { uint32_t a=ebx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x59182e: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591830: jle 0x5918b2
  if (((fr==0||((fr>>31)&1u)))) goto L_005918b2;
  // 0x591836: mov eax, dword ptr [edi + 0x7f0]
  eax=(uint32_t)(R32((uint32_t)(edi+0x7f0u)));
  // 0x59183c: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x59183e: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x591841: lea eax, [edx + ecx*8]
  eax=(uint32_t)((uint32_t)(edx+ecx*8u));
  // 0x591844: cmp eax, 0x28
  { uint32_t a=eax, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x591847: jl 0x5917e1
  if (((int32_t)fa<(int32_t)fb)) goto L_005917e1;
  // 0x591849: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x59184a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x59184b: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x59184d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x59184e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x59184f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00591850:;
  // 0x591850: mov eax, dword ptr [edi + 0x7f0]
  eax=(uint32_t)(R32((uint32_t)(edi+0x7f0u)));
  // 0x591856: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x591858: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x59185b: lea esi, [edx + ecx*8]
  esi=(uint32_t)((uint32_t)(edx+ecx*8u));
  // 0x59185e: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x59185f: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x591862: jge 0x59186c
  if (((int32_t)fa>=(int32_t)fb)) goto L_0059186c;
L_00591864:;
  // 0x591864: add esi, 0x28
  { uint32_t a=esi, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x591867: cmp esi, 1
  { uint32_t a=esi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59186a: jl 0x591864
  if (((int32_t)fa<(int32_t)fb)) goto L_00591864;
L_0059186c:;
  // 0x59186c: cmp esi, 0x28
  { uint32_t a=esi, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59186f: jle 0x591879
  if (((int32_t)fa<=(int32_t)fb)) goto L_00591879;
L_00591871:;
  // 0x591871: sub esi, 0x28
  { uint32_t a=esi, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x591874: cmp esi, 0x28
  { uint32_t a=esi, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x591877: jg 0x591871
  if (((int32_t)fa>(int32_t)fb)) goto L_00591871;
L_00591879:;
  // 0x591879: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x59187b: call 0x5916a0
  esp-=4; W32(esp,0x591880u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005916a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591880: mov ecx, dword ptr [edi + 0x7f0]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x7f0u)));
  // 0x591886: mov eax, dword ptr [ecx + 8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x591889: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59188b: jle 0x591892
  if (((int32_t)fa<=(int32_t)fb)) goto L_00591892;
  // 0x59188d: mov dword ptr [ecx + 8], esi
  W32((uint32_t)(ecx+0x8u),esi);
  // 0x591890: jmp 0x59189c
  goto L_0059189c;
L_00591892:;
  // 0x591892: lea edx, [esi - 7]
  edx=(uint32_t)((uint32_t)(esi+0xfffffff9u));
  // 0x591895: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x591897: jge 0x59189c
  if (((int32_t)fa>=(int32_t)fb)) goto L_0059189c;
  // 0x591899: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
L_0059189c:;
  // 0x59189c: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x59189d: jns 0x5918b2
  if (!sf) goto L_005918b2;
  // 0x59189f: mov eax, dword ptr [edi + 0x7f0]
  eax=(uint32_t)(R32((uint32_t)(edi+0x7f0u)));
  // 0x5918a5: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x5918a7: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x5918aa: lea eax, [edx + ecx*8]
  eax=(uint32_t)((uint32_t)(edx+ecx*8u));
  // 0x5918ad: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5918b0: jg 0x591850
  if (((int32_t)fa>(int32_t)fb)) goto L_00591850;
L_005918b2:;
  // 0x5918b2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5918b3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_005918b4:;
  // 0x5918b4: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x5918b6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x5918b7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5918b8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005918d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5918d0: call 0x60cae0
  esp-=4; W32(esp,0x5918d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060cae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5918d5: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5918d7: mov eax, 0x695244
  eax=(uint32_t)(0x695244u);
  // 0x5918dc: je 0x5918e3
  if ((fr==0)) goto L_005918e3;
  // 0x5918de: mov eax, 0x695240
  eax=(uint32_t)(0x695240u);
L_005918e3:;
  // 0x5918e3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005918f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5918f0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5918f2: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5918f4: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x5918f9: je 0x591917
  if ((fr==0)) goto L_00591917;
  // 0x5918fb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5918fc: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_00591900:;
  // 0x591900: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x591902: and esi, 0xf
  { uint32_t r=esi&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x591905: imul esi, ecx
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x591908: lea ecx, [ecx + ecx*4]
  ecx=(uint32_t)((uint32_t)(ecx+ecx*4u));
  // 0x59190b: shr edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x59190e: add eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x591910: shl ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x591912: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591914: jne 0x591900
  if ((fr!=0)) goto L_00591900;
  // 0x591916: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_00591917:;
  // 0x591917: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00591970(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x591970: movzx eax, word ptr [edx + 6]
  eax=(uint32_t)(R16((uint32_t)(edx+0x6u)));
  // 0x591974: movzx ecx, byte ptr [edx + 5]
  ecx=(uint32_t)(R8((uint32_t)(edx+0x5u)));
  // 0x591978: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x59197b: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x59197d: movzx ecx, byte ptr [edx + 4]
  ecx=(uint32_t)(R8((uint32_t)(edx+0x4u)));
  // 0x591981: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x591984: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x591986: movzx ecx, word ptr [esi + 6]
  ecx=(uint32_t)(R16((uint32_t)(esi+0x6u)));
  // 0x59198a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x59198b: movzx edi, byte ptr [esi + 5]
  edi=(uint32_t)(R8((uint32_t)(esi+0x5u)));
  // 0x59198f: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x591992: or ecx, edi
  { uint32_t r=ecx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x591994: movzx edi, byte ptr [esi + 4]
  edi=(uint32_t)(R8((uint32_t)(esi+0x4u)));
  // 0x591998: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x59199b: or ecx, edi
  { uint32_t r=ecx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x59199d: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x59199f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5919a0: jge 0x5919a6
  if (((int32_t)fa>=(int32_t)fb)) goto L_005919a6;
  // 0x5919a2: or eax, 0xffffffff
  { uint32_t r=eax|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5919a5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005919a6:;
  // 0x5919a6: jle 0x5919ae
  if ((zf||sf!=of)) goto L_005919ae;
  // 0x5919a8: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5919ad: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005919ae:;
  // 0x5919ae: movzx ecx, byte ptr [esi + 1]
  ecx=(uint32_t)(R8((uint32_t)(esi+0x1u)));
  // 0x5919b2: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5919b4: mov ah, byte ptr [esi + 3]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(esi+0x3u)))&0xffu)<<8);
  // 0x5919b7: mov al, byte ptr [esi + 2]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x2u)))&0xffu);
  // 0x5919ba: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x5919bd: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5919bf: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5919c1: mov ch, byte ptr [edx + 3]
  ecx=(ecx&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(edx+0x3u)))&0xffu)<<8);
  // 0x5919c4: mov cl, byte ptr [edx + 2]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x2u)))&0xffu);
  // 0x5919c7: movzx edx, byte ptr [edx + 1]
  edx=(uint32_t)(R8((uint32_t)(edx+0x1u)));
  // 0x5919cb: shl ecx, 8
  { uint32_t n=0x8u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x5919ce: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x5919d0: sub eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5919d2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005919e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5919e0: movzx eax, word ptr [edi + 6]
  eax=(uint32_t)(R16((uint32_t)(edi+0x6u)));
  // 0x5919e4: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x5919e5: mov ecx, 0x64
  ecx=(uint32_t)(0x64u);
  // 0x5919ea: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x5919eau); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5919ec: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5919ef: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5919f0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x5919f1: mov ebp, dword ptr [esp + 0x14]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x5919f5: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x5919f7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5919f8: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x5919fd: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x5919ff: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591a01: je 0x591a18
  if ((fr==0)) goto L_00591a18;
L_00591a03:;
  // 0x591a03: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x591a05: mov esi, 0xa
  esi=(uint32_t)(0xau);
  // 0x591a0a: div esi
  { uint32_t d=esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x591a0au); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x591a0c: imul edx, ecx
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x591a0f: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x591a11: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x591a14: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591a16: jne 0x591a03
  if ((fr!=0)) goto L_00591a03;
L_00591a18:;
  // 0x591a18: movzx eax, byte ptr [edi + 5]
  eax=(uint32_t)(R8((uint32_t)(edi+0x5u)));
  // 0x591a1c: mov byte ptr [esp + 0x13], bl
  W8((uint32_t)(esp+0x13u),(ebx&0xffu));
  // 0x591a20: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x591a22: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591a24: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x591a29: je 0x591a47
  if ((fr==0)) goto L_00591a47;
  // 0x591a2b: jmp 0x591a30
  goto L_00591a30;
L_00591a30:;
  // 0x591a30: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x591a32: mov esi, 0xa
  esi=(uint32_t)(0xau);
  // 0x591a37: div esi
  { uint32_t d=esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x591a37u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x591a39: imul edx, ecx
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x591a3c: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x591a3e: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x591a41: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591a43: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x591a45: jne 0x591a30
  if ((fr!=0)) goto L_00591a30;
L_00591a47:;
  // 0x591a47: movzx eax, byte ptr [edi + 4]
  eax=(uint32_t)(R8((uint32_t)(edi+0x4u)));
  // 0x591a4b: mov byte ptr [esp + 0x12], bl
  W8((uint32_t)(esp+0x12u),(ebx&0xffu));
  // 0x591a4f: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x591a51: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591a53: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x591a58: je 0x591a77
  if ((fr==0)) goto L_00591a77;
  // 0x591a5a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00591a60:;
  // 0x591a60: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x591a62: mov esi, 0xa
  esi=(uint32_t)(0xau);
  // 0x591a67: div esi
  { uint32_t d=esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x591a67u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x591a69: imul edx, ecx
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x591a6c: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x591a6e: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x591a71: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591a73: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x591a75: jne 0x591a60
  if ((fr!=0)) goto L_00591a60;
L_00591a77:;
  // 0x591a77: movzx eax, byte ptr [edi + 3]
  eax=(uint32_t)(R8((uint32_t)(edi+0x3u)));
  // 0x591a7b: mov byte ptr [esp + 0x11], bl
  W8((uint32_t)(esp+0x11u),(ebx&0xffu));
  // 0x591a7f: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x591a81: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591a83: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x591a88: je 0x591aa7
  if ((fr==0)) goto L_00591aa7;
  // 0x591a8a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00591a90:;
  // 0x591a90: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x591a92: mov esi, 0xa
  esi=(uint32_t)(0xau);
  // 0x591a97: div esi
  { uint32_t d=esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x591a97u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x591a99: imul edx, ecx
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x591a9c: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x591a9e: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x591aa1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591aa3: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x591aa5: jne 0x591a90
  if ((fr!=0)) goto L_00591a90;
L_00591aa7:;
  // 0x591aa7: movzx eax, byte ptr [edi + 2]
  eax=(uint32_t)(R8((uint32_t)(edi+0x2u)));
  // 0x591aab: mov byte ptr [esp + 0xf], bl
  W8((uint32_t)(esp+0xfu),(ebx&0xffu));
  // 0x591aaf: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x591ab1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591ab3: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x591ab8: je 0x591ad7
  if ((fr==0)) goto L_00591ad7;
  // 0x591aba: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00591ac0:;
  // 0x591ac0: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x591ac2: mov esi, 0xa
  esi=(uint32_t)(0xau);
  // 0x591ac7: div esi
  { uint32_t d=esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x591ac7u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x591ac9: imul edx, ecx
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x591acc: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x591ace: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x591ad1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591ad3: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x591ad5: jne 0x591ac0
  if ((fr!=0)) goto L_00591ac0;
L_00591ad7:;
  // 0x591ad7: movzx eax, byte ptr [edi + 1]
  eax=(uint32_t)(R8((uint32_t)(edi+0x1u)));
  // 0x591adb: mov byte ptr [esp + 0xe], bl
  W8((uint32_t)(esp+0xeu),(ebx&0xffu));
  // 0x591adf: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x591ae1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591ae3: mov ecx, 1
  ecx=(uint32_t)(0x1u);
  // 0x591ae8: je 0x591b05
  if ((fr==0)) goto L_00591b05;
  // 0x591aea: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00591af0:;
  // 0x591af0: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x591af2: mov esi, 0xa
  esi=(uint32_t)(0xau);
  // 0x591af7: div esi
  { uint32_t d=esi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x591af7u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x591af9: imul edx, ecx
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)ecx; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x591afc: add ebx, edx
  { uint32_t a=ebx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x591afe: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x591b01: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591b03: jne 0x591af0
  if ((fr!=0)) goto L_00591af0;
L_00591b05:;
  // 0x591b05: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x591b09: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x591b0a: mov byte ptr [esp + 0x11], bl
  W8((uint32_t)(esp+0x11u),(ebx&0xffu));
  // 0x591b0e: call 0x5f4850
  esp-=4; W32(esp,0x591b13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4850(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591b13: mov bl, byte ptr [esp + 0x17]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x17u)))&0xffu);
  // 0x591b17: movzx ecx, bl
  ecx=(uint32_t)((ebx&0xffu));
  // 0x591b1a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x591b1d: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x591b1f: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591b21: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x591b26: je 0x591b3e
  if ((fr==0)) goto L_00591b3e;
L_00591b28:;
  // 0x591b28: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x591b2a: and esi, 0xf
  { uint32_t r=esi&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x591b2d: imul esi, eax
  { int64_t p=(int64_t)(int32_t)esi*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); esi=(uint32_t)(r); }
  // 0x591b30: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x591b33: shr ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x591b36: add edx, esi
  { uint32_t a=edx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x591b38: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x591b3a: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591b3c: jne 0x591b28
  if ((fr!=0)) goto L_00591b28;
L_00591b3e:;
  // 0x591b3e: movzx ecx, byte ptr [esp + 0x12]
  ecx=(uint32_t)(R8((uint32_t)(esp+0x12u)));
  // 0x591b43: lea esi, [edx + 0x7d0]
  esi=(uint32_t)((uint32_t)(edx+0x7d0u));
  // 0x591b49: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x591b4b: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591b4d: mov word ptr [ebp + 6], si
  W16((uint32_t)(ebp+0x6u),(esi&0xffffu));
  // 0x591b51: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x591b56: je 0x591b72
  if ((fr==0)) goto L_00591b72;
L_00591b58:;
  // 0x591b58: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x591b5a: and ebp, 0xf
  { uint32_t r=ebp&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x591b5d: imul ebp, eax
  { int64_t p=(int64_t)(int32_t)ebp*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebp=(uint32_t)(r); }
  // 0x591b60: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x591b63: shr ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x591b66: add edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x591b68: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x591b6a: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591b6c: jne 0x591b58
  if ((fr!=0)) goto L_00591b58;
  // 0x591b6e: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_00591b72:;
  // 0x591b72: movzx ecx, byte ptr [esp + 0x11]
  ecx=(uint32_t)(R8((uint32_t)(esp+0x11u)));
  // 0x591b77: mov byte ptr [ebp + 5], dl
  W8((uint32_t)(ebp+0x5u),(edx&0xffu));
  // 0x591b7a: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x591b7c: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591b7e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x591b83: je 0x591b9f
  if ((fr==0)) goto L_00591b9f;
L_00591b85:;
  // 0x591b85: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x591b87: and ebp, 0xf
  { uint32_t r=ebp&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x591b8a: imul ebp, eax
  { int64_t p=(int64_t)(int32_t)ebp*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebp=(uint32_t)(r); }
  // 0x591b8d: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x591b90: shr ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x591b93: add edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x591b95: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x591b97: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591b99: jne 0x591b85
  if ((fr!=0)) goto L_00591b85;
  // 0x591b9b: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_00591b9f:;
  // 0x591b9f: movzx ecx, byte ptr [esp + 0xf]
  ecx=(uint32_t)(R8((uint32_t)(esp+0xfu)));
  // 0x591ba4: mov byte ptr [ebp + 4], dl
  W8((uint32_t)(ebp+0x4u),(edx&0xffu));
  // 0x591ba7: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x591ba9: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591bab: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x591bb0: je 0x591bcc
  if ((fr==0)) goto L_00591bcc;
L_00591bb2:;
  // 0x591bb2: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x591bb4: and ebp, 0xf
  { uint32_t r=ebp&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x591bb7: imul ebp, eax
  { int64_t p=(int64_t)(int32_t)ebp*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebp=(uint32_t)(r); }
  // 0x591bba: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x591bbd: shr ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x591bc0: add edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x591bc2: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x591bc4: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591bc6: jne 0x591bb2
  if ((fr!=0)) goto L_00591bb2;
  // 0x591bc8: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_00591bcc:;
  // 0x591bcc: movzx ecx, byte ptr [esp + 0xe]
  ecx=(uint32_t)(R8((uint32_t)(esp+0xeu)));
  // 0x591bd1: mov byte ptr [ebp + 3], dl
  W8((uint32_t)(ebp+0x3u),(edx&0xffu));
  // 0x591bd4: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x591bd6: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591bd8: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x591bdd: je 0x591bfa
  if ((fr==0)) goto L_00591bfa;
  // 0x591bdf: nop 
L_00591be0:;
  // 0x591be0: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x591be2: and ebp, 0xf
  { uint32_t r=ebp&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x591be5: imul ebp, eax
  { int64_t p=(int64_t)(int32_t)ebp*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebp=(uint32_t)(r); }
  // 0x591be8: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x591beb: shr ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x591bee: add edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x591bf0: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x591bf2: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591bf4: jne 0x591be0
  if ((fr!=0)) goto L_00591be0;
  // 0x591bf6: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_00591bfa:;
  // 0x591bfa: movzx ecx, byte ptr [esp + 0xd]
  ecx=(uint32_t)(R8((uint32_t)(esp+0xdu)));
  // 0x591bff: mov byte ptr [ebp + 2], dl
  W8((uint32_t)(ebp+0x2u),(edx&0xffu));
  // 0x591c02: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x591c04: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591c06: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x591c0b: je 0x591c2a
  if ((fr==0)) goto L_00591c2a;
  // 0x591c0d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_00591c10:;
  // 0x591c10: mov ebp, ecx
  ebp=(uint32_t)(ecx);
  // 0x591c12: and ebp, 0xf
  { uint32_t r=ebp&0xfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x591c15: imul ebp, eax
  { int64_t p=(int64_t)(int32_t)ebp*(int32_t)eax; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ebp=(uint32_t)(r); }
  // 0x591c18: lea eax, [eax + eax*4]
  eax=(uint32_t)((uint32_t)(eax+eax*4u));
  // 0x591c1b: shr ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x591c1e: add edx, ebp
  { uint32_t a=edx, b=ebp; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x591c20: shl eax, 1
  { uint32_t n=0x1u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x591c22: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591c24: jne 0x591c10
  if ((fr!=0)) goto L_00591c10;
  // 0x591c26: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_00591c2a:;
  // 0x591c2a: cmp bl, 0x99
  { uint32_t a=(ebx&0xffu), b=0x99u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x591c2d: mov byte ptr [ebp + 1], dl
  W8((uint32_t)(ebp+0x1u),(edx&0xffu));
  // 0x591c30: jne 0x591c50
  if ((fa!=fb)) goto L_00591c50;
  // 0x591c32: movzx eax, word ptr [edi + 6]
  eax=(uint32_t)(R16((uint32_t)(edi+0x6u)));
  // 0x591c36: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x591c37: mov ecx, 0x64
  ecx=(uint32_t)(0x64u);
  // 0x591c3c: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x591c3cu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x591c3e: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591c40: jne 0x591c6b
  if ((fr!=0)) goto L_00591c6b;
  // 0x591c42: add esi, -0x64
  { uint32_t a=esi, b=0xffffff9cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x591c45: mov word ptr [ebp + 6], si
  W16((uint32_t)(ebp+0x6u),(esi&0xffffu));
  // 0x591c49: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x591c4a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x591c4b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x591c4c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x591c4f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00591c50:;
  // 0x591c50: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x591c52: jne 0x591c6b
  if ((fr!=0)) goto L_00591c6b;
  // 0x591c54: movzx eax, word ptr [edi + 6]
  eax=(uint32_t)(R16((uint32_t)(edi+0x6u)));
  // 0x591c58: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x591c59: mov ecx, 0x64
  ecx=(uint32_t)(0x64u);
  // 0x591c5e: idiv ecx
  { int32_t d=(int32_t)ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x591c5eu); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x591c60: cmp edx, 0x63
  { uint32_t a=edx, b=0x63u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x591c63: jne 0x591c6b
  if ((fa!=fb)) goto L_00591c6b;
  // 0x591c65: add esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x591c67: mov word ptr [ebp + 6], si
  W16((uint32_t)(ebp+0x6u),(esi&0xffffu));
L_00591c6b:;
  // 0x591c6b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x591c6c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x591c6d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x591c6e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x591c71: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00591c80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x591c80: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591c82: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x591c83: mov ebp, dword ptr [esp + 8]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x591c87: je 0x591cc8
  if ((fr==0)) goto L_00591cc8;
  // 0x591c89: mov eax, ebp
  eax=(uint32_t)(ebp);
  // 0x591c8b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x591c8d: mov ecx, 0x64
  ecx=(uint32_t)(0x64u);
  // 0x591c92: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x591c92u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x591c94: mov ebp, edx
  ebp=(uint32_t)(edx);
  // 0x591c96: call 0x5f4830
  esp-=4; W32(esp,0x591c9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591c9b: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x591c9e: je 0x591cb0
  if ((fa==fb)) goto L_00591cb0;
  // 0x591ca0: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x591ca1: je 0x591cab
  if (zf) goto L_00591cab;
  // 0x591ca3: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x591ca4: jne 0x591cc1
  if (!zf) goto L_00591cc1;
  // 0x591ca6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x591ca7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x591ca8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x591ca9: jmp 0x591cb3
  goto L_00591cb3;
L_00591cab:;
  // 0x591cab: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x591cac: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x591cad: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x591cae: jmp 0x591cb3
  goto L_00591cb3;
L_00591cb0:;
  // 0x591cb0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x591cb1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x591cb2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
L_00591cb3:;
  // 0x591cb3: push 0x695268
  { uint32_t v=0x695268u; esp-=4; W32(esp,v); }
  // 0x591cb8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x591cb9: call 0x663cc0
  esp-=4; W32(esp,0x591cbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591cbe: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00591cc1:;
  // 0x591cc1: mov eax, 8
  eax=(uint32_t)(0x8u);
  // 0x591cc6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x591cc7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00591cc8:;
  // 0x591cc8: call 0x5f4830
  esp-=4; W32(esp,0x591ccdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591ccd: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x591cd0: je 0x591d08
  if ((fa==fb)) goto L_00591d08;
  // 0x591cd2: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x591cd3: je 0x591cf0
  if (zf) goto L_00591cf0;
  // 0x591cd5: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x591cd6: jne 0x591d19
  if (!zf) goto L_00591d19;
  // 0x591cd8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x591cd9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x591cda: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x591cdb: push 0x695258
  { uint32_t v=0x695258u; esp-=4; W32(esp,v); }
  // 0x591ce0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x591ce1: call 0x663cc0
  esp-=4; W32(esp,0x591ce6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591ce6: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x591ce9: mov eax, 0xa
  eax=(uint32_t)(0xau);
  // 0x591cee: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x591cef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00591cf0:;
  // 0x591cf0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x591cf1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x591cf2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x591cf3: push 0x695258
  { uint32_t v=0x695258u; esp-=4; W32(esp,v); }
  // 0x591cf8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x591cf9: call 0x663cc0
  esp-=4; W32(esp,0x591cfeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591cfe: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x591d01: mov eax, 0xa
  eax=(uint32_t)(0xau);
  // 0x591d06: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x591d07: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00591d08:;
  // 0x591d08: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x591d09: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x591d0a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x591d0b: push 0x695248
  { uint32_t v=0x695248u; esp-=4; W32(esp,v); }
  // 0x591d10: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x591d11: call 0x663cc0
  esp-=4; W32(esp,0x591d16u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591d16: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00591d19:;
  // 0x591d19: mov eax, 0xa
  eax=(uint32_t)(0xau);
  // 0x591d1e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x591d1f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00591d20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x591d20: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591d22: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x591d23: mov ebp, dword ptr [esp + 8]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x591d27: je 0x591d79
  if ((fr==0)) goto L_00591d79;
  // 0x591d29: call 0x5f4840
  esp-=4; W32(esp,0x591d2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4840(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591d2e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591d30: jne 0x591d49
  if ((fr!=0)) goto L_00591d49;
  // 0x591d32: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x591d33: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x591d34: push 0x6952ac
  { uint32_t v=0x6952acu; esp-=4; W32(esp,v); }
  // 0x591d39: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x591d3a: call 0x663cc0
  esp-=4; W32(esp,0x591d3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591d3f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x591d42: mov eax, 5
  eax=(uint32_t)(0x5u);
  // 0x591d47: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x591d48: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00591d49:;
  // 0x591d49: cmp esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x591d4c: sbb eax, eax
  { uint32_t a=eax, b=eax; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x591d4e: and eax, 0xfffffff1
  { uint32_t r=eax&0xfffffff1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x591d51: add eax, 0x50
  { uint32_t a=eax, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x591d54: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x591d55: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x591d57: mov ecx, 0xc
  ecx=(uint32_t)(0xcu);
  // 0x591d5c: lea eax, [esi + 0xb]
  eax=(uint32_t)((uint32_t)(esi+0xbu));
  // 0x591d5f: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x591d5fu); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x591d61: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x591d62: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x591d63: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x591d64: push 0x69529c
  { uint32_t v=0x69529cu; esp-=4; W32(esp,v); }
  // 0x591d69: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x591d6a: call 0x663cc0
  esp-=4; W32(esp,0x591d6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591d6f: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x591d72: mov eax, 9
  eax=(uint32_t)(0x9u);
  // 0x591d77: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x591d78: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00591d79:;
  // 0x591d79: call 0x5f4840
  esp-=4; W32(esp,0x591d7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005f4840(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591d7e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x591d80: jne 0x591d9a
  if ((fr!=0)) goto L_00591d9a;
  // 0x591d82: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x591d83: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x591d84: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x591d85: push 0x69528c
  { uint32_t v=0x69528cu; esp-=4; W32(esp,v); }
  // 0x591d8a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x591d8b: call 0x663cc0
  esp-=4; W32(esp,0x591d90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591d90: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x591d93: mov eax, 8
  eax=(uint32_t)(0x8u);
  // 0x591d98: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x591d99: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_00591d9a:;
  // 0x591d9a: cmp esi, 0xc
  { uint32_t a=esi, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x591d9d: sbb edx, edx
  { uint32_t a=edx, b=edx; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x591d9f: and edx, 0xfffffff1
  { uint32_t r=edx&0xfffffff1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x591da2: add edx, 0x50
  { uint32_t a=edx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x591da5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x591da6: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x591da8: mov ecx, 0xc
  ecx=(uint32_t)(0xcu);
  // 0x591dad: lea eax, [esi + 0xb]
  eax=(uint32_t)((uint32_t)(esi+0xbu));
  // 0x591db0: div ecx
  { uint32_t d=ecx; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_div0(c, 0x591db0u); } uint64_t n=((uint64_t)edx<<32)|eax; eax=(uint32_t)(n/d); edx=(uint32_t)(n%d); }
  // 0x591db2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x591db3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x591db4: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x591db5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x591db6: push 0x695278
  { uint32_t v=0x695278u; esp-=4; W32(esp,v); }
  // 0x591dbb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x591dbc: call 0x663cc0
  esp-=4; W32(esp,0x591dc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00663cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x591dc1: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x591dc4: mov eax, 0xc
  eax=(uint32_t)(0xcu);
  // 0x591dc9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x591dca: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
