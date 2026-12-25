#include "x86rt.h"
#include "x86_funcs.h"

void F_00475550(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x475550: call 0x46a940
  esp-=4; W32(esp,0x475555u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x475555: call 0x46a620
  esp-=4; W32(esp,0x47555au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47555a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47555c: je 0x47557d
  if ((fr==0)) goto L_0047557d;
  // 0x47555e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x47555f: nop 
L_00475560:;
  // 0x475560: mov ecx, dword ptr [eax + 0x94]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x94u)));
  // 0x475566: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x475568: mov esi, dword ptr [eax + 0xb0]
  esi=(uint32_t)(R32((uint32_t)(eax+0xb0u)));
  // 0x47556e: je 0x475576
  if ((fr==0)) goto L_00475576;
  // 0x475570: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x475571: call ecx
  { uint32_t t=ecx; esp-=4; W32(esp,0x475573u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x475573: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00475576:;
  // 0x475576: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x475578: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x47557a: jne 0x475560
  if ((fr!=0)) goto L_00475560;
  // 0x47557c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_0047557d:;
  // 0x47557d: jmp 0x475440
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00475440(c); return;
}

void F_00475590(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x475590: call 0x46a940
  esp-=4; W32(esp,0x475595u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x475595: call 0x46a620
  esp-=4; W32(esp,0x47559au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046a620(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x47559a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47559c: je 0x4755bd
  if ((fr==0)) goto L_004755bd;
  // 0x47559e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x47559f: nop 
L_004755a0:;
  // 0x4755a0: mov ecx, dword ptr [eax + 0x98]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x98u)));
  // 0x4755a6: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4755a8: mov esi, dword ptr [eax + 0xb0]
  esi=(uint32_t)(R32((uint32_t)(eax+0xb0u)));
  // 0x4755ae: je 0x4755b6
  if ((fr==0)) goto L_004755b6;
  // 0x4755b0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4755b1: call ecx
  { uint32_t t=ecx; esp-=4; W32(esp,0x4755b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4755b3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004755b6:;
  // 0x4755b6: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4755b8: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4755ba: jne 0x4755a0
  if ((fr!=0)) goto L_004755a0;
  // 0x4755bc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004755bd:;
  // 0x4755bd: jmp 0x475440
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00475440(c); return;
}

void F_004756a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4756a0: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4756a5: sub esp, 0x130
  { uint32_t a=esp, b=0x130u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4756ab: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4756ad: je 0x475946
  if ((fr==0)) goto L_00475946;
  // 0x4756b3: mov edx, dword ptr [eax + 0x70]
  edx=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x4756b6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4756b7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4756b8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4756b9: lea esi, [eax + 0x20]
  esi=(uint32_t)((uint32_t)(eax+0x20u));
  // 0x4756bc: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4756c1: lea edi, [esp + 0x7c]
  edi=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x4756c5: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4756c7: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4756ca: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4756cd: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4756d0: mov ebx, dword ptr [edx + 4]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4756d3: lea esi, [ebx + 8]
  esi=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x4756d6: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4756db: lea edi, [esp + 0x3c]
  edi=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4756df: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4756e1: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4756e5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4756e6: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4756ea: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4756eb: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4756ef: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4756f0: mov dword ptr [esp + 0x80], 0
  W32((uint32_t)(esp+0x80u),0x0u);
  // 0x4756fb: mov dword ptr [esp + 0x7c], 0
  W32((uint32_t)(esp+0x7cu),0x0u);
  // 0x475703: mov dword ptr [esp + 0x78], 0
  W32((uint32_t)(esp+0x78u),0x0u);
  // 0x47570b: mov dword ptr [esp + 0x84], 0x3f800000
  W32((uint32_t)(esp+0x84u),0x3f800000u);
  // 0x475716: mov dword ptr [esp + 0x28], 0x41a00000
  W32((uint32_t)(esp+0x28u),0x41a00000u);
  // 0x47571e: mov dword ptr [esp + 0x2c], 0xc22c0000
  W32((uint32_t)(esp+0x2cu),0xc22c0000u);
  // 0x475726: mov dword ptr [esp + 0x30], 0x42ac0000
  W32((uint32_t)(esp+0x30u),0x42ac0000u);
  // 0x47572e: mov dword ptr [esp + 0x34], 0
  W32((uint32_t)(esp+0x34u),0x0u);
  // 0x475736: call 0x62ade0
  esp-=4; W32(esp,0x47573bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47573b: lea ecx, [esp + 0x7c]
  ecx=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x47573f: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x475743: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x475744: fadd dword ptr [ebx + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x38u))); y1=y1+v; }
  // 0x475747: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x47574b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47574c: push 0x712c1f0
  { uint32_t v=0x712c1f0u; esp-=4; W32(esp,v); }
  // 0x475751: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x475755: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x475759: fadd dword ptr [ebx + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x3cu))); y1=y1+v; }
  // 0x47575c: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x475760: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x475764: fadd dword ptr [ebx + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x40u))); y1=y1+v; }
  // 0x475767: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x47576b: mov eax, dword ptr [ebx + 0x44]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x44u)));
  // 0x47576e: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x475772: call 0x62ade0
  esp-=4; W32(esp,0x475777u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x475777: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x47577b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47577c: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x475780: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x475781: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x475785: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x475786: mov dword ptr [esp + 0x18], 0xc3f08000
  W32((uint32_t)(esp+0x18u),0xc3f08000u);
  // 0x47578e: mov dword ptr [esp + 0x1c], 0xc1200000
  W32((uint32_t)(esp+0x1cu),0xc1200000u);
  // 0x475796: mov dword ptr [esp + 0x20], 0x44966000
  W32((uint32_t)(esp+0x20u),0x44966000u);
  // 0x47579e: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x4757a6: call 0x62ade0
  esp-=4; W32(esp,0x4757abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4757ab: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4757af: fadd dword ptr [ebx + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x38u))); y1=y1+v; }
  // 0x4757b2: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4757b6: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4757ba: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4757be: fadd dword ptr [ebx + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x3cu))); y1=y1+v; }
  // 0x4757c1: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4757c5: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4757c9: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4757cd: fadd dword ptr [ebx + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x40u))); y1=y1+v; }
  // 0x4757d0: mov dword ptr [esp + 0x18], 0x3f800000
  W32((uint32_t)(esp+0x18u),0x3f800000u);
  // 0x4757d8: mov dword ptr [0x712c200], eax
  W32((uint32_t)(0x712c200u),eax);
  // 0x4757dd: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4757e1: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4757e5: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4757e9: mov dword ptr [0x712c204], ecx
  W32((uint32_t)(0x712c204u),ecx);
  // 0x4757ef: mov dword ptr [0x712c208], edx
  W32((uint32_t)(0x712c208u),edx);
  // 0x4757f5: mov dword ptr [0x712c20c], eax
  W32((uint32_t)(0x712c20cu),eax);
  // 0x4757fa: call 0x472e40
  esp-=4; W32(esp,0x4757ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472e40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4757ff: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x475801: je 0x47582a
  if ((fr==0)) goto L_0047582a;
  // 0x475803: push 0x712c258
  { uint32_t v=0x712c258u; esp-=4; W32(esp,v); }
  // 0x475808: call 0x472f30
  esp-=4; W32(esp,0x47580du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47580d: fld dword ptr [0x712c258]
  y1=((double)rt_f32(R32((uint32_t)(0x712c258u))));
  // 0x475813: fchs 
  y1=-y1;
  // 0x475815: push 0x712c25c
  { uint32_t v=0x712c25cu; esp-=4; W32(esp,v); }
  // 0x47581a: fstp dword ptr [0x712c258]
  W32((uint32_t)(0x712c258u), rt_u32f((float)y1)); (void)0;
  // 0x475820: call 0x472f50
  esp-=4; W32(esp,0x475825u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472f50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x475825: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x475828: jmp 0x47583e
  goto L_0047583e;
L_0047582a:;
  // 0x47582a: mov dword ptr [0x712c258], 0
  W32((uint32_t)(0x712c258u),0x0u);
  // 0x475834: mov dword ptr [0x712c25c], 0
  W32((uint32_t)(0x712c25cu),0x0u);
L_0047583e:;
  // 0x47583e: mov ecx, dword ptr [0x712c258]
  ecx=(uint32_t)(R32((uint32_t)(0x712c258u)));
  // 0x475844: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x475849: push 0x40490fdb
  { uint32_t v=0x40490fdbu; esp-=4; W32(esp,v); }
  // 0x47584e: push 0xc0490fdb
  { uint32_t v=0xc0490fdbu; esp-=4; W32(esp,v); }
  // 0x475853: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x475854: push 0x712c250
  { uint32_t v=0x712c250u; esp-=4; W32(esp,v); }
  // 0x475859: call 0x4c9040
  esp-=4; W32(esp,0x47585eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c9040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47585e: mov edx, dword ptr [0x712c25c]
  edx=(uint32_t)(R32((uint32_t)(0x712c25cu)));
  // 0x475864: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x475869: push 0x40490fdb
  { uint32_t v=0x40490fdbu; esp-=4; W32(esp,v); }
  // 0x47586e: push 0xc0490fdb
  { uint32_t v=0xc0490fdbu; esp-=4; W32(esp,v); }
  // 0x475873: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x475874: push 0x712c254
  { uint32_t v=0x712c254u; esp-=4; W32(esp,v); }
  // 0x475879: call 0x4c9040
  esp-=4; W32(esp,0x47587eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c9040(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47587e: fld dword ptr [0x712c250]
  y1=((double)rt_f32(R32((uint32_t)(0x712c250u))));
  // 0x475884: mov eax, dword ptr [0x712c254]
  eax=(uint32_t)(R32((uint32_t)(0x712c254u)));
  // 0x475889: fchs 
  y1=-y1;
  // 0x47588b: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x475890: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x475894: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x475899: lea edi, [esp + 0xe4]
  edi=(uint32_t)((uint32_t)(esp+0xe4u));
  // 0x4758a0: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4758a2: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x4758a6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4758a7: lea edx, [esp + 0xe8]
  edx=(uint32_t)((uint32_t)(esp+0xe8u));
  // 0x4758ae: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x4758b2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4758b3: lea eax, [esp + 0x12c]
  eax=(uint32_t)((uint32_t)(esp+0x12cu));
  // 0x4758ba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4758bb: mov dword ptr [esp + 0x68], 0
  W32((uint32_t)(esp+0x68u),0x0u);
  // 0x4758c3: mov dword ptr [esp + 0x6c], 0x3f800000
  W32((uint32_t)(esp+0x6cu),0x3f800000u);
  // 0x4758cb: call 0x60bdc0
  esp-=4; W32(esp,0x4758d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bdc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4758d0: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4758d3: lea ecx, [esp + 0xfc]
  ecx=(uint32_t)((uint32_t)(esp+0xfcu));
  // 0x4758da: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4758db: push 0x712c200
  { uint32_t v=0x712c200u; esp-=4; W32(esp,v); }
  // 0x4758e0: push 0x712c200
  { uint32_t v=0x712c200u; esp-=4; W32(esp,v); }
  // 0x4758e5: call 0x62ade0
  esp-=4; W32(esp,0x4758eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4758ea: lea edx, [esp + 0x7c]
  edx=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x4758ee: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4758ef: push 0x712c200
  { uint32_t v=0x712c200u; esp-=4; W32(esp,v); }
  // 0x4758f4: push 0x712c200
  { uint32_t v=0x712c200u; esp-=4; W32(esp,v); }
  // 0x4758f9: call 0x62ade0
  esp-=4; W32(esp,0x4758feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4758fe: fld dword ptr [0x712c200]
  y1=((double)rt_f32(R32((uint32_t)(0x712c200u))));
  // 0x475904: fsub dword ptr [0x712c1f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c1f0u))); y1=y1-v; }
  // 0x47590a: push 0x712c200
  { uint32_t v=0x712c200u; esp-=4; W32(esp,v); }
  // 0x47590f: push 0x712c200
  { uint32_t v=0x712c200u; esp-=4; W32(esp,v); }
  // 0x475914: fstp dword ptr [0x712c200]
  W32((uint32_t)(0x712c200u), rt_u32f((float)y1)); (void)0;
  // 0x47591a: fld dword ptr [0x712c204]
  y1=((double)rt_f32(R32((uint32_t)(0x712c204u))));
  // 0x475920: fsub dword ptr [0x712c1f4]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c1f4u))); y1=y1-v; }
  // 0x475926: fstp dword ptr [0x712c204]
  W32((uint32_t)(0x712c204u), rt_u32f((float)y1)); (void)0;
  // 0x47592c: fld dword ptr [0x712c208]
  y1=((double)rt_f32(R32((uint32_t)(0x712c208u))));
  // 0x475932: fsub dword ptr [0x712c1f8]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c1f8u))); y1=y1-v; }
  // 0x475938: fstp dword ptr [0x712c208]
  W32((uint32_t)(0x712c208u), rt_u32f((float)y1)); (void)0;
  // 0x47593e: call 0x62a5f0
  esp-=4; W32(esp,0x475943u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x475943: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x475944: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x475945: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00475946:;
  // 0x475946: add esp, 0x130
  { uint32_t a=esp, b=0x130u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47594c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00475950(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x475950: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x475955: sub esp, 0xac
  { uint32_t a=esp, b=0xacu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47595b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47595d: je 0x475cab
  if ((fr==0)) goto L_00475cab;
  // 0x475963: mov edx, dword ptr [eax + 0x70]
  edx=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x475966: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x475967: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x475968: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x475969: lea esi, [eax + 0x20]
  esi=(uint32_t)((uint32_t)(eax+0x20u));
  // 0x47596c: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x475971: lea edi, [esp + 0x78]
  edi=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x475975: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x475977: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x47597a: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x47597d: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x475980: mov ebx, dword ptr [edx + 4]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x475983: lea esi, [ebx + 8]
  esi=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x475986: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x47598b: lea edi, [esp + 0x38]
  edi=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x47598f: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x475991: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x475995: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x475996: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x47599a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47599b: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x47599f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4759a0: mov dword ptr [esp + 0x7c], 0
  W32((uint32_t)(esp+0x7cu),0x0u);
  // 0x4759a8: mov dword ptr [esp + 0x78], 0
  W32((uint32_t)(esp+0x78u),0x0u);
  // 0x4759b0: mov dword ptr [esp + 0x74], 0
  W32((uint32_t)(esp+0x74u),0x0u);
  // 0x4759b8: mov dword ptr [esp + 0x80], 0x3f800000
  W32((uint32_t)(esp+0x80u),0x3f800000u);
  // 0x4759c3: mov dword ptr [esp + 0x30], 0x429c0000
  W32((uint32_t)(esp+0x30u),0x429c0000u);
  // 0x4759cb: mov dword ptr [esp + 0x34], 0
  W32((uint32_t)(esp+0x34u),0x0u);
  // 0x4759d3: mov dword ptr [esp + 0x38], 0xc31e0000
  W32((uint32_t)(esp+0x38u),0xc31e0000u);
  // 0x4759db: mov dword ptr [esp + 0x3c], 0
  W32((uint32_t)(esp+0x3cu),0x0u);
  // 0x4759e3: call 0x62ade0
  esp-=4; W32(esp,0x4759e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4759e8: lea ecx, [esp + 0x78]
  ecx=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x4759ec: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4759f0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4759f1: fadd dword ptr [ebx + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x38u))); y1=y1+v; }
  // 0x4759f4: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4759f8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4759f9: push 0x712c1d0
  { uint32_t v=0x712c1d0u; esp-=4; W32(esp,v); }
  // 0x4759fe: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x475a02: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x475a06: fadd dword ptr [ebx + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x3cu))); y1=y1+v; }
  // 0x475a09: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x475a0d: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x475a11: fadd dword ptr [ebx + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x40u))); y1=y1+v; }
  // 0x475a14: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x475a18: mov eax, dword ptr [ebx + 0x44]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x44u)));
  // 0x475a1b: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x475a1f: call 0x62ade0
  esp-=4; W32(esp,0x475a24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x475a24: mov eax, dword ptr [esp + 0xbc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xbcu)));
  // 0x475a2b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x475a2d: je 0x475a65
  if ((fr==0)) goto L_00475a65;
  // 0x475a2f: mov eax, dword ptr [0x712c200]
  eax=(uint32_t)(R32((uint32_t)(0x712c200u)));
  // 0x475a34: mov ecx, dword ptr [0x712c204]
  ecx=(uint32_t)(R32((uint32_t)(0x712c204u)));
  // 0x475a3a: mov edx, dword ptr [0x712c208]
  edx=(uint32_t)(R32((uint32_t)(0x712c208u)));
  // 0x475a40: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x475a41: mov dword ptr [0x712c1e0], eax
  W32((uint32_t)(0x712c1e0u),eax);
  // 0x475a46: mov eax, dword ptr [0x712c20c]
  eax=(uint32_t)(R32((uint32_t)(0x712c20cu)));
  // 0x475a4b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x475a4c: mov dword ptr [0x712c1e4], ecx
  W32((uint32_t)(0x712c1e4u),ecx);
  // 0x475a52: mov dword ptr [0x712c1e8], edx
  W32((uint32_t)(0x712c1e8u),edx);
  // 0x475a58: mov dword ptr [0x712c1ec], eax
  W32((uint32_t)(0x712c1ecu),eax);
  // 0x475a5d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x475a5e: add esp, 0xac
  { uint32_t a=esp, b=0xacu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x475a64: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00475a65:;
  // 0x475a65: cmp dword ptr [0x712c190], 0x28
  { uint32_t a=R32((uint32_t)(0x712c190u)), b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x475a6c: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x475a74: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x475a7c: mov dword ptr [esp + 0x14], 0x43120000
  W32((uint32_t)(esp+0x14u),0x43120000u);
  // 0x475a84: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x475a8c: je 0x475aa2
  if ((fa==fb)) goto L_00475aa2;
  // 0x475a8e: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x475a94: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x475a97: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x475a98: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x475a9c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x475a9d: jmp 0x475b79
  goto L_00475b79;
L_00475aa2:;
  // 0x475aa2: movzx eax, word ptr [0x712c64a]
  eax=(uint32_t)(R16((uint32_t)(0x712c64au)));
  // 0x475aa9: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x475aac: jl 0x475b6a
  if (((int32_t)fa<(int32_t)fb)) goto L_00475b6a;
  // 0x475ab2: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x475ab5: jg 0x475b6a
  if (((int32_t)fa>(int32_t)fb)) goto L_00475b6a;
  // 0x475abb: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x475abf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x475ac0: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x475ac4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x475ac5: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x475ac9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x475aca: call 0x62ade0
  esp-=4; W32(esp,0x475acfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x475acf: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x475ad3: fadd dword ptr [ebx + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x38u))); y1=y1+v; }
  // 0x475ad6: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x475ada: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x475ade: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x475ae2: fadd dword ptr [ebx + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x3cu))); y1=y1+v; }
  // 0x475ae5: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x475ae9: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x475aed: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x475af1: fadd dword ptr [ebx + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x40u))); y1=y1+v; }
  // 0x475af4: mov dword ptr [0x712c1e4], ecx
  W32((uint32_t)(0x712c1e4u),ecx);
  // 0x475afa: lea ecx, [esp + 0x78]
  ecx=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x475afe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x475aff: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x475b03: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x475b07: mov dword ptr [esp + 0x1c], 0x3f800000
  W32((uint32_t)(esp+0x1cu),0x3f800000u);
  // 0x475b0f: mov dword ptr [0x712c1e0], eax
  W32((uint32_t)(0x712c1e0u),eax);
  // 0x475b14: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x475b18: push 0x712c1e0
  { uint32_t v=0x712c1e0u; esp-=4; W32(esp,v); }
  // 0x475b1d: push 0x712c1e0
  { uint32_t v=0x712c1e0u; esp-=4; W32(esp,v); }
  // 0x475b22: mov dword ptr [0x712c1e8], edx
  W32((uint32_t)(0x712c1e8u),edx);
  // 0x475b28: mov dword ptr [0x712c1ec], eax
  W32((uint32_t)(0x712c1ecu),eax);
  // 0x475b2d: call 0x62ade0
  esp-=4; W32(esp,0x475b32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x475b32: fld dword ptr [0x712c1e0]
  y1=((double)rt_f32(R32((uint32_t)(0x712c1e0u))));
  // 0x475b38: fsub dword ptr [0x712c1d0]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c1d0u))); y1=y1-v; }
  // 0x475b3e: fstp dword ptr [0x712c1e0]
  W32((uint32_t)(0x712c1e0u), rt_u32f((float)y1)); (void)0;
  // 0x475b44: fld dword ptr [0x712c1e4]
  y1=((double)rt_f32(R32((uint32_t)(0x712c1e4u))));
  // 0x475b4a: fsub dword ptr [0x712c1d4]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c1d4u))); y1=y1-v; }
  // 0x475b50: fstp dword ptr [0x712c1e4]
  W32((uint32_t)(0x712c1e4u), rt_u32f((float)y1)); (void)0;
  // 0x475b56: fld dword ptr [0x712c1e8]
  y1=((double)rt_f32(R32((uint32_t)(0x712c1e8u))));
  // 0x475b5c: fsub dword ptr [0x712c1d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c1d8u))); y1=y1-v; }
  // 0x475b62: fstp dword ptr [0x712c1e8]
  W32((uint32_t)(0x712c1e8u), rt_u32f((float)y1)); (void)0;
  // 0x475b68: jmp 0x475b8d
  goto L_00475b8d;
L_00475b6a:;
  // 0x475b6a: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x475b70: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x475b73: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x475b74: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x475b78: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_00475b79:;
  // 0x475b79: push 0x712c1e0
  { uint32_t v=0x712c1e0u; esp-=4; W32(esp,v); }
  // 0x475b7e: call 0x62ade0
  esp-=4; W32(esp,0x475b83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x475b83: mov dword ptr [0x712c1ec], 0x3f800000
  W32((uint32_t)(0x712c1ecu),0x3f800000u);
L_00475b8d:;
  // 0x475b8d: push 0x712c1e0
  { uint32_t v=0x712c1e0u; esp-=4; W32(esp,v); }
  // 0x475b92: push 0x712c1e0
  { uint32_t v=0x712c1e0u; esp-=4; W32(esp,v); }
  // 0x475b97: call 0x62a5f0
  esp-=4; W32(esp,0x475b9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x475b9c: fld dword ptr [0x712c108]
  y1=((double)rt_f32(R32((uint32_t)(0x712c108u))));
  // 0x475ba2: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x475ba4: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x475ba8: call 0x46e400
  esp-=4; W32(esp,0x475badu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x475bad: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x475baf: jne 0x475bf0
  if ((fr!=0)) goto L_00475bf0;
  // 0x475bb1: call 0x46e420
  esp-=4; W32(esp,0x475bb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x475bb6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x475bb8: jne 0x475bf0
  if ((fr!=0)) goto L_00475bf0;
  // 0x475bba: mov al, byte ptr [0x712c662]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c662u)))&0xffu);
  // 0x475bbf: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x475bc1: jne 0x475bf0
  if ((fr!=0)) goto L_00475bf0;
  // 0x475bc3: mov al, byte ptr [0x712c64c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c64cu)))&0xffu);
  // 0x475bc8: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x475bca: jne 0x475bde
  if ((fr!=0)) goto L_00475bde;
  // 0x475bcc: mov dword ptr [esp + 0x1c], 0x3ecccccd
  W32((uint32_t)(esp+0x1cu),0x3ecccccdu);
  // 0x475bd4: mov dword ptr [esp + 0x20], 0x3f19999a
  W32((uint32_t)(esp+0x20u),0x3f19999au);
  // 0x475bdc: jmp 0x475c00
  goto L_00475c00;
L_00475bde:;
  // 0x475bde: mov dword ptr [esp + 0x1c], 0x3e4ccccd
  W32((uint32_t)(esp+0x1cu),0x3e4ccccdu);
  // 0x475be6: mov dword ptr [esp + 0x20], 0x3e19999a
  W32((uint32_t)(esp+0x20u),0x3e19999au);
  // 0x475bee: jmp 0x475c00
  goto L_00475c00;
L_00475bf0:;
  // 0x475bf0: mov dword ptr [esp + 0x1c], 0x3f400000
  W32((uint32_t)(esp+0x1cu),0x3f400000u);
  // 0x475bf8: mov dword ptr [esp + 0x20], 0x3f400000
  W32((uint32_t)(esp+0x20u),0x3f400000u);
L_00475c00:;
  // 0x475c00: mov esi, dword ptr [esp + 0x34]
  esi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x475c04: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x475c08: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x475c09: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x475c0a: push 0x712c1c8
  { uint32_t v=0x712c1c8u; esp-=4; W32(esp,v); }
  // 0x475c0f: call 0x4c91c0
  esp-=4; W32(esp,0x475c14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c91c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x475c14: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x475c18: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x475c19: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x475c1a: push 0x712c1cc
  { uint32_t v=0x712c1ccu; esp-=4; W32(esp,v); }
  // 0x475c1f: call 0x4c91c0
  esp-=4; W32(esp,0x475c24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c91c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x475c24: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x475c2a: fsub dword ptr [0x712c1c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c1c8u))); y1=y1-v; }
  // 0x475c30: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x475c33: fld dword ptr [0x712c1e0]
  y2=((double)rt_f32(R32((uint32_t)(0x712c1e0u))));
  // 0x475c39: push 0x712c1e0
  { uint32_t v=0x712c1e0u; esp-=4; W32(esp,v); }
  // 0x475c3e: push 0x712c1e0
  { uint32_t v=0x712c1e0u; esp-=4; W32(esp,v); }
  // 0x475c43: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x475c45: mov dword ptr [0x712c1dc], 0x3f800000
  W32((uint32_t)(0x712c1dcu),0x3f800000u);
  // 0x475c4f: fld dword ptr [0x712c200]
  y3=((double)rt_f32(R32((uint32_t)(0x712c200u))));
  // 0x475c55: fmul dword ptr [0x712c1c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c1c8u))); y3=y3*v; }
  // 0x475c5b: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x475c5d: fstp dword ptr [0x712c1e0]
  W32((uint32_t)(0x712c1e0u), rt_u32f((float)y2)); (void)0;
  // 0x475c63: fmul dword ptr [0x712c1e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c1e8u))); y1=y1*v; }
  // 0x475c69: fld dword ptr [0x712c208]
  y2=((double)rt_f32(R32((uint32_t)(0x712c208u))));
  // 0x475c6f: fmul dword ptr [0x712c1c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c1c8u))); y2=y2*v; }
  // 0x475c75: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x475c77: fstp dword ptr [0x712c1e8]
  W32((uint32_t)(0x712c1e8u), rt_u32f((float)y1)); (void)0;
  // 0x475c7d: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x475c83: fsub dword ptr [0x712c1cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c1ccu))); y1=y1-v; }
  // 0x475c89: fmul dword ptr [0x712c1e4]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c1e4u))); y1=y1*v; }
  // 0x475c8f: fld dword ptr [0x712c204]
  y2=((double)rt_f32(R32((uint32_t)(0x712c204u))));
  // 0x475c95: fmul dword ptr [0x712c1cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c1ccu))); y2=y2*v; }
  // 0x475c9b: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x475c9d: fstp dword ptr [0x712c1e4]
  W32((uint32_t)(0x712c1e4u), rt_u32f((float)y1)); (void)0;
  // 0x475ca3: call 0x62a5f0
  esp-=4; W32(esp,0x475ca8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x475ca8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x475ca9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x475caa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_00475cab:;
  // 0x475cab: add esp, 0xac
  { uint32_t a=esp, b=0xacu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x475cb1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00475a10(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0,x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x475a10: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x475a12: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x475a13: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x475a14: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)x0)); (void)0;
  // 0x475a18: mov eax, dword ptr [ebx + 0x44]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x44u)));
  // 0x475a1b: mov dword ptr [esp + 0x3c], eax
  W32((uint32_t)(esp+0x3cu),eax);
  // 0x475a1f: call 0x62ade0
  esp-=4; W32(esp,0x475a24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x475a24: mov eax, dword ptr [esp + 0xbc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xbcu)));
  // 0x475a2b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x475a2d: je 0x475a65
  if ((fr==0)) goto L_00475a65;
  // 0x475a2f: mov eax, dword ptr [0x712c200]
  eax=(uint32_t)(R32((uint32_t)(0x712c200u)));
  // 0x475a34: mov ecx, dword ptr [0x712c204]
  ecx=(uint32_t)(R32((uint32_t)(0x712c204u)));
  // 0x475a3a: mov edx, dword ptr [0x712c208]
  edx=(uint32_t)(R32((uint32_t)(0x712c208u)));
  // 0x475a40: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x475a41: mov dword ptr [0x712c1e0], eax
  W32((uint32_t)(0x712c1e0u),eax);
  // 0x475a46: mov eax, dword ptr [0x712c20c]
  eax=(uint32_t)(R32((uint32_t)(0x712c20cu)));
  // 0x475a4b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x475a4c: mov dword ptr [0x712c1e4], ecx
  W32((uint32_t)(0x712c1e4u),ecx);
  // 0x475a52: mov dword ptr [0x712c1e8], edx
  W32((uint32_t)(0x712c1e8u),edx);
  // 0x475a58: mov dword ptr [0x712c1ec], eax
  W32((uint32_t)(0x712c1ecu),eax);
  // 0x475a5d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x475a5e: add esp, 0xac
  { uint32_t a=esp, b=0xacu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x475a64: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
L_00475a65:;
  // 0x475a65: cmp dword ptr [0x712c190], 0x28
  { uint32_t a=R32((uint32_t)(0x712c190u)), b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x475a6c: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x475a74: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x475a7c: mov dword ptr [esp + 0x14], 0x43120000
  W32((uint32_t)(esp+0x14u),0x43120000u);
  // 0x475a84: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x475a8c: je 0x475aa2
  if ((fa==fb)) goto L_00475aa2;
  // 0x475a8e: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x475a94: add ecx, 0x20
  { uint32_t a=ecx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x475a97: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x475a98: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x475a9c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x475a9d: jmp 0x475b79
  goto L_00475b79;
L_00475aa2:;
  // 0x475aa2: movzx eax, word ptr [0x712c64a]
  eax=(uint32_t)(R16((uint32_t)(0x712c64au)));
  // 0x475aa9: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x475aac: jl 0x475b6a
  if (((int32_t)fa<(int32_t)fb)) goto L_00475b6a;
  // 0x475ab2: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x475ab5: jg 0x475b6a
  if (((int32_t)fa>(int32_t)fb)) goto L_00475b6a;
  // 0x475abb: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x475abf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x475ac0: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x475ac4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x475ac5: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x475ac9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x475aca: call 0x62ade0
  esp-=4; W32(esp,0x475acfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x475acf: fld dword ptr [esp + 0xc]
  x0=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x475ad3: fadd dword ptr [ebx + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x38u))); x0=x0+v; }
  // 0x475ad6: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)x0)); (void)0;
  // 0x475ada: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x475ade: fld dword ptr [esp + 0x10]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x475ae2: fadd dword ptr [ebx + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x3cu))); x0=x0+v; }
  // 0x475ae5: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)x0)); (void)0;
  // 0x475ae9: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x475aed: fld dword ptr [esp + 0x14]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x475af1: fadd dword ptr [ebx + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x40u))); x0=x0+v; }
  // 0x475af4: mov dword ptr [0x712c1e4], ecx
  W32((uint32_t)(0x712c1e4u),ecx);
  // 0x475afa: lea ecx, [esp + 0x78]
  ecx=(uint32_t)((uint32_t)(esp+0x78u));
  // 0x475afe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x475aff: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)x0)); (void)0;
  // 0x475b03: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x475b07: mov dword ptr [esp + 0x1c], 0x3f800000
  W32((uint32_t)(esp+0x1cu),0x3f800000u);
  // 0x475b0f: mov dword ptr [0x712c1e0], eax
  W32((uint32_t)(0x712c1e0u),eax);
  // 0x475b14: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x475b18: push 0x712c1e0
  { uint32_t v=0x712c1e0u; esp-=4; W32(esp,v); }
  // 0x475b1d: push 0x712c1e0
  { uint32_t v=0x712c1e0u; esp-=4; W32(esp,v); }
  // 0x475b22: mov dword ptr [0x712c1e8], edx
  W32((uint32_t)(0x712c1e8u),edx);
  // 0x475b28: mov dword ptr [0x712c1ec], eax
  W32((uint32_t)(0x712c1ecu),eax);
  // 0x475b2d: call 0x62ade0
  esp-=4; W32(esp,0x475b32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x475b32: fld dword ptr [0x712c1e0]
  x0=((double)rt_f32(R32((uint32_t)(0x712c1e0u))));
  // 0x475b38: fsub dword ptr [0x712c1d0]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c1d0u))); x0=x0-v; }
  // 0x475b3e: fstp dword ptr [0x712c1e0]
  W32((uint32_t)(0x712c1e0u), rt_u32f((float)x0)); (void)0;
  // 0x475b44: fld dword ptr [0x712c1e4]
  x0=((double)rt_f32(R32((uint32_t)(0x712c1e4u))));
  // 0x475b4a: fsub dword ptr [0x712c1d4]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c1d4u))); x0=x0-v; }
  // 0x475b50: fstp dword ptr [0x712c1e4]
  W32((uint32_t)(0x712c1e4u), rt_u32f((float)x0)); (void)0;
  // 0x475b56: fld dword ptr [0x712c1e8]
  x0=((double)rt_f32(R32((uint32_t)(0x712c1e8u))));
  // 0x475b5c: fsub dword ptr [0x712c1d8]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c1d8u))); x0=x0-v; }
  // 0x475b62: fstp dword ptr [0x712c1e8]
  W32((uint32_t)(0x712c1e8u), rt_u32f((float)x0)); (void)0;
  // 0x475b68: jmp 0x475b8d
  goto L_00475b8d;
L_00475b6a:;
  // 0x475b6a: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x475b70: add edx, 0x20
  { uint32_t a=edx, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x475b73: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x475b74: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x475b78: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
L_00475b79:;
  // 0x475b79: push 0x712c1e0
  { uint32_t v=0x712c1e0u; esp-=4; W32(esp,v); }
  // 0x475b7e: call 0x62ade0
  esp-=4; W32(esp,0x475b83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x475b83: mov dword ptr [0x712c1ec], 0x3f800000
  W32((uint32_t)(0x712c1ecu),0x3f800000u);
L_00475b8d:;
  // 0x475b8d: push 0x712c1e0
  { uint32_t v=0x712c1e0u; esp-=4; W32(esp,v); }
  // 0x475b92: push 0x712c1e0
  { uint32_t v=0x712c1e0u; esp-=4; W32(esp,v); }
  // 0x475b97: call 0x62a5f0
  esp-=4; W32(esp,0x475b9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x475b9c: fld dword ptr [0x712c108]
  x0=((double)rt_f32(R32((uint32_t)(0x712c108u))));
  // 0x475ba2: fadd st(0), st(0)
  x0=x0+x0; 
  // 0x475ba4: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)x0)); (void)0;
  // 0x475ba8: call 0x46e400
  esp-=4; W32(esp,0x475badu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0046e400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x475bad: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x475baf: jne 0x475bf0
  if ((fr!=0)) goto L_00475bf0;
  // 0x475bb1: call 0x46e420
  esp-=4; W32(esp,0x475bb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0046e420(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x475bb6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x475bb8: jne 0x475bf0
  if ((fr!=0)) goto L_00475bf0;
  // 0x475bba: mov al, byte ptr [0x712c662]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c662u)))&0xffu);
  // 0x475bbf: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x475bc1: jne 0x475bf0
  if ((fr!=0)) goto L_00475bf0;
  // 0x475bc3: mov al, byte ptr [0x712c64c]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c64cu)))&0xffu);
  // 0x475bc8: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x475bca: jne 0x475bde
  if ((fr!=0)) goto L_00475bde;
  // 0x475bcc: mov dword ptr [esp + 0x1c], 0x3ecccccd
  W32((uint32_t)(esp+0x1cu),0x3ecccccdu);
  // 0x475bd4: mov dword ptr [esp + 0x20], 0x3f19999a
  W32((uint32_t)(esp+0x20u),0x3f19999au);
  // 0x475bdc: jmp 0x475c00
  goto L_00475c00;
L_00475bde:;
  // 0x475bde: mov dword ptr [esp + 0x1c], 0x3e4ccccd
  W32((uint32_t)(esp+0x1cu),0x3e4ccccdu);
  // 0x475be6: mov dword ptr [esp + 0x20], 0x3e19999a
  W32((uint32_t)(esp+0x20u),0x3e19999au);
  // 0x475bee: jmp 0x475c00
  goto L_00475c00;
L_00475bf0:;
  // 0x475bf0: mov dword ptr [esp + 0x1c], 0x3f400000
  W32((uint32_t)(esp+0x1cu),0x3f400000u);
  // 0x475bf8: mov dword ptr [esp + 0x20], 0x3f400000
  W32((uint32_t)(esp+0x20u),0x3f400000u);
L_00475c00:;
  // 0x475c00: mov esi, dword ptr [esp + 0x34]
  esi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x475c04: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x475c08: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x475c09: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x475c0a: push 0x712c1c8
  { uint32_t v=0x712c1c8u; esp-=4; W32(esp,v); }
  // 0x475c0f: call 0x4c91c0
  esp-=4; W32(esp,0x475c14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004c91c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x475c14: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x475c18: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x475c19: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x475c1a: push 0x712c1cc
  { uint32_t v=0x712c1ccu; esp-=4; W32(esp,v); }
  // 0x475c1f: call 0x4c91c0
  esp-=4; W32(esp,0x475c24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004c91c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x475c24: fld dword ptr [0x68a754]
  x0=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x475c2a: fsub dword ptr [0x712c1c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c1c8u))); x0=x0-v; }
  // 0x475c30: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x475c33: fld dword ptr [0x712c1e0]
  y1=((double)rt_f32(R32((uint32_t)(0x712c1e0u))));
  // 0x475c39: push 0x712c1e0
  { uint32_t v=0x712c1e0u; esp-=4; W32(esp,v); }
  // 0x475c3e: push 0x712c1e0
  { uint32_t v=0x712c1e0u; esp-=4; W32(esp,v); }
  // 0x475c43: fmul st(1)
  { double v=x0; y1=y1*v; }
  // 0x475c45: mov dword ptr [0x712c1dc], 0x3f800000
  W32((uint32_t)(0x712c1dcu),0x3f800000u);
  // 0x475c4f: fld dword ptr [0x712c200]
  y2=((double)rt_f32(R32((uint32_t)(0x712c200u))));
  // 0x475c55: fmul dword ptr [0x712c1c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c1c8u))); y2=y2*v; }
  // 0x475c5b: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x475c5d: fstp dword ptr [0x712c1e0]
  W32((uint32_t)(0x712c1e0u), rt_u32f((float)y1)); (void)0;
  // 0x475c63: fmul dword ptr [0x712c1e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c1e8u))); x0=x0*v; }
  // 0x475c69: fld dword ptr [0x712c208]
  y1=((double)rt_f32(R32((uint32_t)(0x712c208u))));
  // 0x475c6f: fmul dword ptr [0x712c1c8]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c1c8u))); y1=y1*v; }
  // 0x475c75: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x475c77: fstp dword ptr [0x712c1e8]
  W32((uint32_t)(0x712c1e8u), rt_u32f((float)x0)); (void)0;
  // 0x475c7d: fld dword ptr [0x68a754]
  x0=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x475c83: fsub dword ptr [0x712c1cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c1ccu))); x0=x0-v; }
  // 0x475c89: fmul dword ptr [0x712c1e4]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c1e4u))); x0=x0*v; }
  // 0x475c8f: fld dword ptr [0x712c204]
  y1=((double)rt_f32(R32((uint32_t)(0x712c204u))));
  // 0x475c95: fmul dword ptr [0x712c1cc]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c1ccu))); y1=y1*v; }
  // 0x475c9b: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x475c9d: fstp dword ptr [0x712c1e4]
  W32((uint32_t)(0x712c1e4u), rt_u32f((float)x0)); (void)0;
  // 0x475ca3: call 0x62a5f0
  esp-=4; W32(esp,0x475ca8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x475ca8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x475ca9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x475caa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x475cab: add esp, 0xac
  { uint32_t a=esp, b=0xacu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x475cb1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_00475cc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x475cc0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x475cc4: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x475cc6: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x475cc8: mov dword ptr [0x712c1f0], edx
  W32((uint32_t)(0x712c1f0u),edx);
  // 0x475cce: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x475cd1: mov dword ptr [0x712c1f4], edx
  W32((uint32_t)(0x712c1f4u),edx);
  // 0x475cd7: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x475cda: mov dword ptr [0x712c1f8], edx
  W32((uint32_t)(0x712c1f8u),edx);
  // 0x475ce0: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x475ce3: mov dword ptr [0x712c1fc], ecx
  W32((uint32_t)(0x712c1fcu),ecx);
  // 0x475ce9: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x475ced: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x475cee: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x475cf0: mov esi, dword ptr [edx]
  esi=(uint32_t)(R32((uint32_t)(edx)));
  // 0x475cf2: mov dword ptr [0x712c200], esi
  W32((uint32_t)(0x712c200u),esi);
  // 0x475cf8: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x475cfb: mov dword ptr [0x712c204], esi
  W32((uint32_t)(0x712c204u),esi);
  // 0x475d01: mov esi, dword ptr [edx + 8]
  esi=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x475d04: mov dword ptr [0x712c208], esi
  W32((uint32_t)(0x712c208u),esi);
  // 0x475d0a: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x475d0d: mov dword ptr [0x712c20c], edx
  W32((uint32_t)(0x712c20cu),edx);
  // 0x475d13: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x475d15: mov dword ptr [0x712c1d0], edx
  W32((uint32_t)(0x712c1d0u),edx);
  // 0x475d1b: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x475d1e: mov dword ptr [0x712c1d4], edx
  W32((uint32_t)(0x712c1d4u),edx);
  // 0x475d24: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x475d27: mov dword ptr [0x712c1d8], edx
  W32((uint32_t)(0x712c1d8u),edx);
  // 0x475d2d: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x475d30: mov dword ptr [0x712c1dc], eax
  W32((uint32_t)(0x712c1dcu),eax);
  // 0x475d35: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x475d37: mov dword ptr [0x712c1e0], edx
  W32((uint32_t)(0x712c1e0u),edx);
  // 0x475d3d: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x475d40: mov dword ptr [0x712c1e4], eax
  W32((uint32_t)(0x712c1e4u),eax);
  // 0x475d45: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x475d48: mov dword ptr [0x712c1e8], edx
  W32((uint32_t)(0x712c1e8u),edx);
  // 0x475d4e: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x475d51: mov dword ptr [0x712c1ec], eax
  W32((uint32_t)(0x712c1ecu),eax);
  // 0x475d56: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x475d57: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00475d60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x475d60: mov ecx, dword ptr [0x712c1d0]
  ecx=(uint32_t)(R32((uint32_t)(0x712c1d0u)));
  // 0x475d66: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x475d6a: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x475d6c: mov edx, dword ptr [0x712c1d4]
  edx=(uint32_t)(R32((uint32_t)(0x712c1d4u)));
  // 0x475d72: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x475d75: mov ecx, dword ptr [0x712c1d8]
  ecx=(uint32_t)(R32((uint32_t)(0x712c1d8u)));
  // 0x475d7b: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x475d7e: mov edx, dword ptr [0x712c1dc]
  edx=(uint32_t)(R32((uint32_t)(0x712c1dcu)));
  // 0x475d84: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x475d87: mov ecx, dword ptr [0x712c1e0]
  ecx=(uint32_t)(R32((uint32_t)(0x712c1e0u)));
  // 0x475d8d: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x475d91: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x475d93: mov edx, dword ptr [0x712c1e4]
  edx=(uint32_t)(R32((uint32_t)(0x712c1e4u)));
  // 0x475d99: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x475d9c: mov ecx, dword ptr [0x712c1e8]
  ecx=(uint32_t)(R32((uint32_t)(0x712c1e8u)));
  // 0x475da2: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x475da5: mov edx, dword ptr [0x712c1ec]
  edx=(uint32_t)(R32((uint32_t)(0x712c1ecu)));
  // 0x475dab: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x475dae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00475db0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x475db0: mov ecx, dword ptr [0x712c1f0]
  ecx=(uint32_t)(R32((uint32_t)(0x712c1f0u)));
  // 0x475db6: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x475dba: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x475dbc: mov edx, dword ptr [0x712c1f4]
  edx=(uint32_t)(R32((uint32_t)(0x712c1f4u)));
  // 0x475dc2: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x475dc5: mov ecx, dword ptr [0x712c1f8]
  ecx=(uint32_t)(R32((uint32_t)(0x712c1f8u)));
  // 0x475dcb: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x475dce: mov edx, dword ptr [0x712c1fc]
  edx=(uint32_t)(R32((uint32_t)(0x712c1fcu)));
  // 0x475dd4: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x475dd7: mov ecx, dword ptr [0x712c200]
  ecx=(uint32_t)(R32((uint32_t)(0x712c200u)));
  // 0x475ddd: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x475de1: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x475de3: mov edx, dword ptr [0x712c204]
  edx=(uint32_t)(R32((uint32_t)(0x712c204u)));
  // 0x475de9: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x475dec: mov ecx, dword ptr [0x712c208]
  ecx=(uint32_t)(R32((uint32_t)(0x712c208u)));
  // 0x475df2: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x475df5: mov edx, dword ptr [0x712c20c]
  edx=(uint32_t)(R32((uint32_t)(0x712c20cu)));
  // 0x475dfb: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x475dfe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00475ddb(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x475ddb: adc al, byte ptr [edi]
  { uint32_t a=(eax&0xffu), b=R8((uint32_t)(edi)); uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x475ddd: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x475de1: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x475de3: mov edx, dword ptr [0x712c204]
  edx=(uint32_t)(R32((uint32_t)(0x712c204u)));
  // 0x475de9: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x475dec: mov ecx, dword ptr [0x712c208]
  ecx=(uint32_t)(R32((uint32_t)(0x712c208u)));
  // 0x475df2: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x475df5: mov edx, dword ptr [0x712c20c]
  edx=(uint32_t)(R32((uint32_t)(0x712c20cu)));
  // 0x475dfb: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x475dfe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00475dea(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x475dea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x475deb: add al, 0x8b
  { uint32_t a=(eax&0xffu), b=0x8bu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x475ded: or eax, 0x712c208
  { uint32_t r=eax|0x712c208u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x475df2: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x475df5: mov edx, dword ptr [0x712c20c]
  edx=(uint32_t)(R32((uint32_t)(0x712c20cu)));
  // 0x475dfb: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x475dfe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00475e00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x475e00: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x475e05: mov ecx, dword ptr [eax + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x78u)));
  // 0x475e08: test ch, 2
  { uint32_t r=((ecx>>8)&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x475e0b: jne 0x475e1a
  if ((fr!=0)) goto L_00475e1a;
  // 0x475e0d: call 0x4756a0
  esp-=4; W32(esp,0x475e12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004756a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x475e12: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x475e14: call 0x475950
  esp-=4; W32(esp,0x475e19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00475950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x475e19: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00475e1a:;
  // 0x475e1a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00475e20(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x475e20: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x475e25: mov ecx, dword ptr [eax + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x78u)));
  // 0x475e28: test ch, 2
  { uint32_t r=((ecx>>8)&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x475e2b: jne 0x475e3a
  if ((fr!=0)) goto L_00475e3a;
  // 0x475e2d: call 0x4756a0
  esp-=4; W32(esp,0x475e32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004756a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x475e32: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x475e34: call 0x475950
  esp-=4; W32(esp,0x475e39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00475950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x475e39: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
L_00475e3a:;
  // 0x475e3a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00475e60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x475e60: mov word ptr [0x7143f76], 0
  W16((uint32_t)(0x7143f76u),0x0u);
  // 0x475e69: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00475e70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x475e70: mov word ptr [0x7143f78], 0
  W16((uint32_t)(0x7143f78u),0x0u);
  // 0x475e79: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00475ea8(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x475ea8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x475eab: jp 0x475eb2
  if (pf) goto L_00475eb2;
  // 0x475ead: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x475eb0: jmp 0x475eb5
  goto L_00475eb5;
L_00475eb2:;
  // 0x475eb2: fld dword ptr [edx + 4]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
L_00475eb5:;
  // 0x475eb5: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x475eb8: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x475ebb: fcomp dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x475ebe: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x475ec0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x475ec3: jp 0x475eca
  if (pf) goto L_00475eca;
  // 0x475ec5: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x475ec8: jmp 0x475ecd
  goto L_00475ecd;
L_00475eca:;
  // 0x475eca: fld dword ptr [edx + 8]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
L_00475ecd:;
  // 0x475ecd: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x475ed0: fld dword ptr [ecx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x475ed3: fcomp dword ptr [edx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x475ed6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x475ed8: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x475edb: jp 0x475ee7
  if (pf) goto L_00475ee7;
  // 0x475edd: fld dword ptr [ecx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x475ee0: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x475ee2: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x475ee5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x475ee6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00475ee7:;
  // 0x475ee7: fld dword ptr [edx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edx+0xcu))));
  // 0x475eea: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x475eec: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x475eef: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x475ef0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00475f00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x475f00: movsx ecx, word ptr [0x7143f78]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x7143f78u)));
  // 0x475f07: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x475f09: mov eax, 0x7142140
  eax=(uint32_t)(0x7142140u);
  // 0x475f0e: jle 0x475f21
  if (((fr==0||((fr>>31)&1u)))) goto L_00475f21;
  // 0x475f10: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
L_00475f14:;
  // 0x475f14: cmp dword ptr [eax + 0x28], edx
  { uint32_t a=R32((uint32_t)(eax+0x28u)), b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x475f17: je 0x475f23
  if ((fa==fb)) goto L_00475f23;
  // 0x475f19: add eax, 0x2c
  { uint32_t a=eax, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x475f1c: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x475f1d: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x475f1f: jg 0x475f14
  if (((fr!=0&&!((fr>>31)&1u)))) goto L_00475f14;
L_00475f21:;
  // 0x475f21: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00475f23:;
  // 0x475f23: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00475fb0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x475fb0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x475fb1: movsx eax, word ptr [0x7143f7e]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x7143f7eu)));
  // 0x475fb8: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x475fbc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x475fbd: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x475fc1: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x475fc5: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x475fc9: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x475fcc: fcomp dword ptr [0x7143f30]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143f30u))); rt_fcom(c, y1, v); (void)0; }
  // 0x475fd2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x475fd4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x475fd7: jp 0x476012
  if (pf) goto L_00476012;
  // 0x475fd9: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x475fdc: fcomp dword ptr [0x7143f34]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143f34u))); rt_fcom(c, y1, v); (void)0; }
  // 0x475fe2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x475fe4: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x475fe7: jp 0x475ff3
  if (pf) goto L_00475ff3;
  // 0x475fe9: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x475ff1: jmp 0x476012
  goto L_00476012;
L_00475ff3:;
  // 0x475ff3: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x475ff6: fsub dword ptr [0x7143f34]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143f34u))); y1=y1-v; }
  // 0x475ffc: fld dword ptr [0x7143f30]
  y2=((double)rt_f32(R32((uint32_t)(0x7143f30u))));
  // 0x476002: fsub dword ptr [0x7143f34]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143f34u))); y2=y2-v; }
  // 0x476008: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x47600a: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x47600e: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
L_00476012:;
  // 0x476012: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x476015: fcomp dword ptr [0x7143f38]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143f38u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47601b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47601d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x476020: jne 0x47602c
  if ((fr!=0)) goto L_0047602c;
  // 0x476022: mov ecx, dword ptr [0x6b8260]
  ecx=(uint32_t)(R32((uint32_t)(0x6b8260u)));
  // 0x476028: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
L_0047602c:;
  // 0x47602c: mov edx, dword ptr [0x6b8268]
  edx=(uint32_t)(R32((uint32_t)(0x6b8268u)));
  // 0x476032: push 0x3ca3d70a
  { uint32_t v=0x3ca3d70au; esp-=4; W32(esp,v); }
  // 0x476037: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x476038: call 0x60bfa0
  esp-=4; W32(esp,0x47603du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bfa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x47603d: fadd dword ptr [esi + 0x54]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x54u))); y1=y1+v; }
  // 0x476040: fld dword ptr [esi + 0x50]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x476043: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x476046: fsub dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y2=y2-v; }
  // 0x47604a: fmul dword ptr [0x68ee94]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee94u))); y2=y2*v; }
  // 0x476050: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x476052: fmul dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1*v; }
  // 0x476058: fst dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1));
  // 0x47605b: fadd dword ptr [esi + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x50u))); y1=y1+v; }
  // 0x47605e: fst dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1));
  // 0x476061: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x476067: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x476069: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47606c: jp 0x476075
  if (pf) goto L_00476075;
  // 0x47606e: mov dword ptr [esi + 0x50], 0
  W32((uint32_t)(esi+0x50u),0x0u);
L_00476075:;
  // 0x476075: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x476078: fcomp dword ptr [0x6b8260]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b8260u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47607e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x476080: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x476083: jne 0x47608d
  if ((fr!=0)) goto L_0047608d;
  // 0x476085: mov eax, dword ptr [0x6b8260]
  eax=(uint32_t)(R32((uint32_t)(0x6b8260u)));
  // 0x47608a: mov dword ptr [esi + 0x50], eax
  W32((uint32_t)(esi+0x50u),eax);
L_0047608d:;
  // 0x47608d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47608e: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x47608f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00476090(CPU *c) {
  uint32_t ft0=c->ftop; double y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x476090: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x476093: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x476097: fld dword ptr [edx]
  y1=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x476099: mov eax, dword ptr [0x7143f58]
  eax=(uint32_t)(R32((uint32_t)(0x7143f58u)));
  // 0x47609e: fsub dword ptr [0x7143ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ed0u))); y1=y1-v; }
  // 0x4760a4: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x4760a8: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4760ac: fld dword ptr [edx + 4]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x4760af: fsub dword ptr [0x7143ed4]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ed4u))); y1=y1-v; }
  // 0x4760b5: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4760b9: fld dword ptr [edx + 8]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x4760bc: fsub dword ptr [0x7143ed8]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ed8u))); y1=y1-v; }
  // 0x4760c2: fld dword ptr [esp]
  y2=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4760c6: fchs 
  y2=-y2;
  // 0x4760c8: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x4760cc: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4760d0: fcom dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y2, v);  }
  // 0x4760d4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4760d6: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4760d9: jp 0x4760e9
  if (pf) goto L_004760e9;
  // 0x4760db: fld dword ptr [esp]
  y3=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4760df: fadd st(0), st(0)
  y3=y3+y3; 
  // 0x4760e1: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x4760e3: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4760e5: fchs 
  y2=-y2;
  // 0x4760e7: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
L_004760e9:;
  // 0x4760e9: fcom dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); rt_fcom(c, y2, v);  }
  // 0x4760ed: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4760ef: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4760f2: jne 0x476102
  if ((fr!=0)) goto L_00476102;
  // 0x4760f4: fld dword ptr [esp]
  y3=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4760f8: fadd st(0), st(0)
  y3=y3+y3; 
  // 0x4760fa: fsubp st(1)
  y2=y2-y3; (void)0;
  // 0x4760fc: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4760fe: fchs 
  y2=-y2;
  // 0x476100: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
L_00476102:;
  // 0x476102: fld st(1)
  { double v=y1; y3=(v); }
  // 0x476104: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y3, v); (void)0; }
  // 0x476108: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x47610a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47610d: jp 0x476119
  if (pf) goto L_00476119;
  // 0x47610f: fld dword ptr [esp]
  y3=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x476113: fadd st(0), st(0)
  y3=y3+y3; 
  // 0x476115: faddp st(2)
  y1=y1+y3; (void)0;
  // 0x476117: fchs 
  y2=-y2;
L_00476119:;
  // 0x476119: fld st(1)
  { double v=y1; y3=(v); }
  // 0x47611b: fcomp dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); rt_fcom(c, y3, v); (void)0; }
  // 0x47611f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x476121: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x476124: jne 0x476130
  if ((fr!=0)) goto L_00476130;
  // 0x476126: fld dword ptr [esp]
  y3=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x47612a: fadd st(0), st(0)
  y3=y3+y3; 
  // 0x47612c: fsubp st(2)
  y1=y1-y3; (void)0;
  // 0x47612e: fchs 
  y2=-y2;
L_00476130:;
  // 0x476130: mov cl, byte ptr [0x7143f82]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x7143f82u)))&0xffu);
  // 0x476136: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x476137: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x476139: cmp cl, bl
  { uint32_t a=(ecx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47613b: jne 0x476194
  if ((fa!=fb)) goto L_00476194;
  // 0x47613d: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x476141: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y3, v); (void)0; }
  // 0x476145: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x476147: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47614a: jp 0x47615a
  if (pf) goto L_0047615a;
  // 0x47614c: fld dword ptr [esp + 4]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x476150: fadd st(0), st(0)
  y3=y3+y3; 
  // 0x476152: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y3=y3+v; }
  // 0x476156: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
L_0047615a:;
  // 0x47615a: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x47615e: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y3, v); (void)0; }
  // 0x476162: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x476164: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x476167: jne 0x476254
  if ((fr!=0)) goto L_00476254;
  // 0x47616d: mov dword ptr [edx + 0x50], ebx
  W32((uint32_t)(edx+0x50u),ebx);
  // 0x476170: mov dword ptr [edx + 0x48], ebx
  W32((uint32_t)(edx+0x48u),ebx);
  // 0x476173: fld dword ptr [0x7143ed0]
  y3=((double)rt_f32(R32((uint32_t)(0x7143ed0u))));
  // 0x476179: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x47617b: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y3)); (void)0;
  // 0x47617d: fstp st(0)
  y2=y2; (void)0;
  // 0x47617f: fld dword ptr [esp + 4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x476183: fadd st(0), st(0)
  y2=y2+y2; 
  // 0x476185: fsubr dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=v-y2; }
  // 0x476189: fadd dword ptr [0x7143ed4]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ed4u))); y2=y2+v; }
  // 0x47618f: jmp 0x476370
  goto L_00476370;
L_00476194:;
  // 0x476194: cmp cl, 1
  { uint32_t a=(ecx&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x476197: jne 0x4761ee
  if ((fa!=fb)) goto L_004761ee;
  // 0x476199: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x47619d: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y3, v); (void)0; }
  // 0x4761a1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4761a3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4761a6: jp 0x4761b4
  if (pf) goto L_004761b4;
  // 0x4761a8: fld dword ptr [esp + 4]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4761ac: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y3=y3+v; }
  // 0x4761b0: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
L_004761b4:;
  // 0x4761b4: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4761b8: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y3, v); (void)0; }
  // 0x4761be: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4761c0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4761c3: jne 0x476254
  if ((fr!=0)) goto L_00476254;
  // 0x4761c9: mov dword ptr [edx + 0x50], ebx
  W32((uint32_t)(edx+0x50u),ebx);
  // 0x4761cc: mov dword ptr [edx + 0x48], ebx
  W32((uint32_t)(edx+0x48u),ebx);
  // 0x4761cf: fld dword ptr [0x7143ed0]
  y3=((double)rt_f32(R32((uint32_t)(0x7143ed0u))));
  // 0x4761d5: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x4761d7: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y3)); (void)0;
  // 0x4761d9: fstp st(0)
  y2=y2; (void)0;
  // 0x4761db: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4761df: fsub dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y2=y2-v; }
  // 0x4761e3: fadd dword ptr [0x7143ed4]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ed4u))); y2=y2+v; }
  // 0x4761e9: jmp 0x476370
  goto L_00476370;
L_004761ee:;
  // 0x4761ee: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4761f3: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4761f5: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4761f9: fild dword ptr [esp + 0xc]
  y3=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x4761fd: fld dword ptr [esp + 4]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x476201: fmul dword ptr [0x68f044]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f044u))); y4=y4*v; }
  // 0x476207: fdiv st(1)
  { double v=y3; y4=y4/v; }
  // 0x476209: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y4, v); (void)0; }
  // 0x47620d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(3)))&0xffffu);
  // 0x47620f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x476212: jne 0x476224
  if ((fr!=0)) goto L_00476224;
  // 0x476214: fld dword ptr [esp + 4]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x476218: fadd st(0), st(0)
  y4=y4+y4; 
  // 0x47621a: fdiv st(1)
  { double v=y3; y4=y4/v; }
  // 0x47621c: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y4=y4+v; }
  // 0x476220: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y4)); (void)0;
L_00476224:;
  // 0x476224: fld dword ptr [esp + 0x14]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x476228: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y4, v); (void)0; }
  // 0x47622e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(3)))&0xffffu);
  // 0x476230: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x476233: jne 0x476252
  if ((fr!=0)) goto L_00476252;
  // 0x476235: fld dword ptr [esp + 4]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x476239: mov dword ptr [edx + 0x50], ebx
  W32((uint32_t)(edx+0x50u),ebx);
  // 0x47623c: fadd st(0), st(0)
  y4=y4+y4; 
  // 0x47623e: mov dword ptr [edx + 0x48], ebx
  W32((uint32_t)(edx+0x48u),ebx);
  // 0x476241: fdiv st(1)
  { double v=y3; y4=y4/v; }
  // 0x476243: fsubr dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y4=v-y4; }
  // 0x476247: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y4)); (void)0;
  // 0x47624b: fstp st(0)
  y3=y3; (void)0;
  // 0x47624d: jmp 0x47635a
  goto L_0047635a;
L_00476252:;
  // 0x476252: fstp st(0)
  y3=y3; (void)0;
L_00476254:;
  // 0x476254: fld dword ptr [edx + 0x50]
  y3=((double)rt_f32(R32((uint32_t)(edx+0x50u))));
  // 0x476257: fld dword ptr [0x68ebc0]
  y4=((double)rt_f32(R32((uint32_t)(0x68ebc0u))));
  // 0x47625d: fsub dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y4=y4-v; }
  // 0x476261: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y4)); (void)0;
  // 0x476265: fld st(1)
  { double v=y2; y4=(v); }
  // 0x476267: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y4, v); (void)0; }
  // 0x47626b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(3)))&0xffffu);
  // 0x47626d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x476270: jp 0x476280
  if (pf) goto L_00476280;
  // 0x476272: fld dword ptr [esp + 4]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x476276: fadd st(2)
  { double v=y2; y4=y4+v; }
  // 0x476278: fmulp st(1)
  y3=y3*y4; (void)0;
  // 0x47627a: fmul dword ptr [0x690604]
  { double v=(double)rt_f32(R32((uint32_t)(0x690604u))); y3=y3*v; }
L_00476280:;
  // 0x476280: fld dword ptr [esp + 4]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x476284: fsub dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y4=y4-v; }
  // 0x47628a: fld st(2)
  { double v=y2; y5=(v); }
  // 0x47628c: fcomp st(1)
  rt_fcom(c, y5, y4); (void)0;
  // 0x47628e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(4)))&0xffffu);
  // 0x476290: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x476293: jne 0x4762a7
  if ((fr!=0)) goto L_004762a7;
  // 0x476295: fld dword ptr [esp + 4]
  y5=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x476299: fsub st(3)
  { double v=y2; y5=y5-v; }
  // 0x47629b: fmulp st(2)
  y3=y3*y5; (void)0;
  // 0x47629d: fxch st(1)
  { double v=y4; y4=y3; y3=v; }
  // 0x47629f: fmul dword ptr [0x690604]
  { double v=(double)rt_f32(R32((uint32_t)(0x690604u))); y4=y4*v; }
  // 0x4762a5: fxch st(1)
  { double v=y4; y4=y3; y3=v; }
L_004762a7:;
  // 0x4762a7: cmp cl, bl
  { uint32_t a=(ecx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4762a9: jne 0x4762c0
  if ((fa!=fb)) goto L_004762c0;
  // 0x4762ab: fld dword ptr [esp + 0x14]
  y5=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4762af: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y5, v); (void)0; }
  // 0x4762b3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(4)))&0xffffu);
  // 0x4762b5: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4762b8: jp 0x4762fc
  if (pf) goto L_004762fc;
  // 0x4762ba: fld dword ptr [esp + 4]
  y5=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4762be: jmp 0x4762e8
  goto L_004762e8;
L_004762c0:;
  // 0x4762c0: fld dword ptr [esp + 4]
  y5=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4762c4: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4762c9: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4762cb: fadd st(0), st(0)
  y5=y5+y5; 
  // 0x4762cd: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4762d1: fidiv dword ptr [esp + 0xc]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0xcu)); y5=y5/v; }
  // 0x4762d5: fld dword ptr [0x68ebc0]
  y6=((double)rt_f32(R32((uint32_t)(0x68ebc0u))));
  // 0x4762db: fsub st(1)
  { double v=y5; y6=y6-v; }
  // 0x4762dd: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y6, v); (void)0; }
  // 0x4762e1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(5)))&0xffffu);
  // 0x4762e3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4762e6: jne 0x4762fa
  if ((fr!=0)) goto L_004762fa;
L_004762e8:;
  // 0x4762e8: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y5=y5+v; }
  // 0x4762ec: fmulp st(2)
  y3=y3*y5; (void)0;
  // 0x4762ee: fxch st(1)
  { double v=y4; y4=y3; y3=v; }
  // 0x4762f0: fmul dword ptr [0x690604]
  { double v=(double)rt_f32(R32((uint32_t)(0x690604u))); y4=y4*v; }
  // 0x4762f6: fxch st(1)
  { double v=y4; y4=y3; y3=v; }
  // 0x4762f8: jmp 0x4762fc
  goto L_004762fc;
L_004762fa:;
  // 0x4762fa: fstp st(0)
  y5=y5; (void)0;
L_004762fc:;
  // 0x4762fc: fld dword ptr [esp + 0x14]
  y5=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x476300: fcomp st(1)
  rt_fcom(c, y5, y4); (void)0;
  // 0x476302: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(4)))&0xffffu);
  // 0x476304: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x476307: jne 0x47631d
  if ((fr!=0)) goto L_0047631d;
  // 0x476309: fld dword ptr [esp + 4]
  y5=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x47630d: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y5=y5-v; }
  // 0x476311: fmulp st(2)
  y3=y3*y5; (void)0;
  // 0x476313: fxch st(1)
  { double v=y4; y4=y3; y3=v; }
  // 0x476315: fmul dword ptr [0x690604]
  { double v=(double)rt_f32(R32((uint32_t)(0x690604u))); y4=y4*v; }
  // 0x47631b: fxch st(1)
  { double v=y4; y4=y3; y3=v; }
L_0047631d:;
  // 0x47631d: fld st(3)
  { double v=y1; y5=(v); }
  // 0x47631f: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y5, v); (void)0; }
  // 0x476323: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(4)))&0xffffu);
  // 0x476325: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x476328: jp 0x47633c
  if (pf) goto L_0047633c;
  // 0x47632a: fld dword ptr [esp + 4]
  y5=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x47632e: fadd st(4)
  { double v=y1; y5=y5+v; }
  // 0x476330: fmulp st(2)
  y3=y3*y5; (void)0;
  // 0x476332: fxch st(1)
  { double v=y4; y4=y3; y3=v; }
  // 0x476334: fmul dword ptr [0x690604]
  { double v=(double)rt_f32(R32((uint32_t)(0x690604u))); y4=y4*v; }
  // 0x47633a: fxch st(1)
  { double v=y4; y4=y3; y3=v; }
L_0047633c:;
  // 0x47633c: fld st(3)
  { double v=y1; y5=(v); }
  // 0x47633e: fcomp st(1)
  rt_fcom(c, y5, y4); (void)0;
  // 0x476340: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(4)))&0xffffu);
  // 0x476342: fstp st(0)
  y4=y4; (void)0;
  // 0x476344: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x476347: jne 0x476357
  if ((fr!=0)) goto L_00476357;
  // 0x476349: fld dword ptr [esp + 4]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x47634d: fsub st(3)
  { double v=y1; y4=y4-v; }
  // 0x47634f: fmulp st(1)
  y3=y3*y4; (void)0;
  // 0x476351: fmul dword ptr [0x690604]
  { double v=(double)rt_f32(R32((uint32_t)(0x690604u))); y3=y3*v; }
L_00476357:;
  // 0x476357: fstp dword ptr [edx + 0x48]
  W32((uint32_t)(edx+0x48u), rt_u32f((float)y3)); (void)0;
L_0047635a:;
  // 0x47635a: fld dword ptr [0x7143ed0]
  y3=((double)rt_f32(R32((uint32_t)(0x7143ed0u))));
  // 0x476360: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x476362: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y3)); (void)0;
  // 0x476364: fstp st(0)
  y2=y2; (void)0;
  // 0x476366: fld dword ptr [0x7143ed4]
  y2=((double)rt_f32(R32((uint32_t)(0x7143ed4u))));
  // 0x47636c: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2+v; }
L_00476370:;
  // 0x476370: fstp dword ptr [edx + 4]
  W32((uint32_t)(edx+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x476373: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x476374: fld dword ptr [0x7143ed8]
  y2=((double)rt_f32(R32((uint32_t)(0x7143ed8u))));
  // 0x47637a: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x47637c: fstp dword ptr [edx + 8]
  W32((uint32_t)(edx+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x47637f: fstp st(0)
  y1=y1; (void)0;
  // 0x476381: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x476384: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00476202(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0,x0=0.0,x1=0.0,x2=0.0,x3=0.0; x0=c->st[(ft0+0)&7u];x1=c->st[(ft0+1)&7u];x2=c->st[(ft0+2)&7u];x3=c->st[(ft0+3)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x476202: or eax, 0x68f044
  { uint32_t r=eax|0x68f044u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x476207: fdiv st(1)
  { double v=x1; x0=x0/v; }
  // 0x476209: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, x0, v); (void)0; }
  // 0x47620d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x47620f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x476212: jne 0x476224
  if ((fr!=0)) goto L_00476224;
  // 0x476214: fld dword ptr [esp + 4]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x476218: fadd st(0), st(0)
  x0=x0+x0; 
  // 0x47621a: fdiv st(1)
  { double v=x1; x0=x0/v; }
  // 0x47621c: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); x0=x0+v; }
  // 0x476220: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)x0)); (void)0;
L_00476224:;
  // 0x476224: fld dword ptr [esp + 0x14]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x476228: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, x0, v); (void)0; }
  // 0x47622e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x476230: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x476233: jne 0x476252
  if ((fr!=0)) goto L_00476252;
  // 0x476235: fld dword ptr [esp + 4]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x476239: mov dword ptr [edx + 0x50], ebx
  W32((uint32_t)(edx+0x50u),ebx);
  // 0x47623c: fadd st(0), st(0)
  x0=x0+x0; 
  // 0x47623e: mov dword ptr [edx + 0x48], ebx
  W32((uint32_t)(edx+0x48u),ebx);
  // 0x476241: fdiv st(1)
  { double v=x1; x0=x0/v; }
  // 0x476243: fsubr dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); x0=v-x0; }
  // 0x476247: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)x0)); (void)0;
  // 0x47624b: fstp st(0)
  x1=x1; (void)0;
  // 0x47624d: jmp 0x47635a
  goto L_0047635a;
L_00476252:;
  // 0x476252: fstp st(0)
  x1=x1; (void)0;
  // 0x476254: fld dword ptr [edx + 0x50]
  x1=((double)rt_f32(R32((uint32_t)(edx+0x50u))));
  // 0x476257: fld dword ptr [0x68ebc0]
  x0=((double)rt_f32(R32((uint32_t)(0x68ebc0u))));
  // 0x47625d: fsub dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); x0=x0-v; }
  // 0x476261: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)x0)); (void)0;
  // 0x476265: fld st(1)
  { double v=x2; x0=(v); }
  // 0x476267: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, x0, v); (void)0; }
  // 0x47626b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x47626d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x476270: jp 0x476280
  if (pf) goto L_00476280;
  // 0x476272: fld dword ptr [esp + 4]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x476276: fadd st(2)
  { double v=x2; x0=x0+v; }
  // 0x476278: fmulp st(1)
  x1=x1*x0; (void)0;
  // 0x47627a: fmul dword ptr [0x690604]
  { double v=(double)rt_f32(R32((uint32_t)(0x690604u))); x1=x1*v; }
L_00476280:;
  // 0x476280: fld dword ptr [esp + 4]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x476284: fsub dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); x0=x0-v; }
  // 0x47628a: fld st(2)
  { double v=x2; y1=(v); }
  // 0x47628c: fcomp st(1)
  rt_fcom(c, y1, x0); (void)0;
  // 0x47628e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x476290: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x476293: jne 0x4762a7
  if ((fr!=0)) goto L_004762a7;
  // 0x476295: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x476299: fsub st(3)
  { double v=x2; y1=y1-v; }
  // 0x47629b: fmulp st(2)
  x1=x1*y1; (void)0;
  // 0x47629d: fxch st(1)
  { double v=x0; x0=x1; x1=v; }
  // 0x47629f: fmul dword ptr [0x690604]
  { double v=(double)rt_f32(R32((uint32_t)(0x690604u))); x0=x0*v; }
  // 0x4762a5: fxch st(1)
  { double v=x0; x0=x1; x1=v; }
L_004762a7:;
  // 0x4762a7: cmp cl, bl
  { uint32_t a=(ecx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4762a9: jne 0x4762c0
  if ((fa!=fb)) goto L_004762c0;
  // 0x4762ab: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4762af: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4762b3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4762b5: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4762b8: jp 0x4762fc
  if (pf) goto L_004762fc;
  // 0x4762ba: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4762be: jmp 0x4762e8
  goto L_004762e8;
L_004762c0:;
  // 0x4762c0: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4762c4: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4762c9: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4762cb: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x4762cd: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4762d1: fidiv dword ptr [esp + 0xc]
  { double v=(double)(int32_t)R32((uint32_t)(esp+0xcu)); y1=y1/v; }
  // 0x4762d5: fld dword ptr [0x68ebc0]
  y2=((double)rt_f32(R32((uint32_t)(0x68ebc0u))));
  // 0x4762db: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x4762dd: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4762e1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4762e3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4762e6: jne 0x4762fa
  if ((fr!=0)) goto L_004762fa;
L_004762e8:;
  // 0x4762e8: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x4762ec: fmulp st(2)
  x1=x1*y1; (void)0;
  // 0x4762ee: fxch st(1)
  { double v=x0; x0=x1; x1=v; }
  // 0x4762f0: fmul dword ptr [0x690604]
  { double v=(double)rt_f32(R32((uint32_t)(0x690604u))); x0=x0*v; }
  // 0x4762f6: fxch st(1)
  { double v=x0; x0=x1; x1=v; }
  // 0x4762f8: jmp 0x4762fc
  goto L_004762fc;
L_004762fa:;
  // 0x4762fa: fstp st(0)
  y1=y1; (void)0;
L_004762fc:;
  // 0x4762fc: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x476300: fcomp st(1)
  rt_fcom(c, y1, x0); (void)0;
  // 0x476302: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x476304: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x476307: jne 0x47631d
  if ((fr!=0)) goto L_0047631d;
  // 0x476309: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x47630d: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x476311: fmulp st(2)
  x1=x1*y1; (void)0;
  // 0x476313: fxch st(1)
  { double v=x0; x0=x1; x1=v; }
  // 0x476315: fmul dword ptr [0x690604]
  { double v=(double)rt_f32(R32((uint32_t)(0x690604u))); x0=x0*v; }
  // 0x47631b: fxch st(1)
  { double v=x0; x0=x1; x1=v; }
L_0047631d:;
  // 0x47631d: fld st(3)
  { double v=x3; y1=(v); }
  // 0x47631f: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x476323: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x476325: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x476328: jp 0x47633c
  if (pf) goto L_0047633c;
  // 0x47632a: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x47632e: fadd st(4)
  { double v=x3; y1=y1+v; }
  // 0x476330: fmulp st(2)
  x1=x1*y1; (void)0;
  // 0x476332: fxch st(1)
  { double v=x0; x0=x1; x1=v; }
  // 0x476334: fmul dword ptr [0x690604]
  { double v=(double)rt_f32(R32((uint32_t)(0x690604u))); x0=x0*v; }
  // 0x47633a: fxch st(1)
  { double v=x0; x0=x1; x1=v; }
L_0047633c:;
  // 0x47633c: fld st(3)
  { double v=x3; y1=(v); }
  // 0x47633e: fcomp st(1)
  rt_fcom(c, y1, x0); (void)0;
  // 0x476340: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x476342: fstp st(0)
  x0=x0; (void)0;
  // 0x476344: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x476347: jne 0x476357
  if ((fr!=0)) goto L_00476357;
  // 0x476349: fld dword ptr [esp + 4]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x47634d: fsub st(3)
  { double v=x3; x0=x0-v; }
  // 0x47634f: fmulp st(1)
  x1=x1*x0; (void)0;
  // 0x476351: fmul dword ptr [0x690604]
  { double v=(double)rt_f32(R32((uint32_t)(0x690604u))); x1=x1*v; }
L_00476357:;
  // 0x476357: fstp dword ptr [edx + 0x48]
  W32((uint32_t)(edx+0x48u), rt_u32f((float)x1)); (void)0;
L_0047635a:;
  // 0x47635a: fld dword ptr [0x7143ed0]
  x1=((double)rt_f32(R32((uint32_t)(0x7143ed0u))));
  // 0x476360: fadd st(1)
  { double v=x2; x1=x1+v; }
  // 0x476362: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)x1)); (void)0;
  // 0x476364: fstp st(0)
  x2=x2; (void)0;
  // 0x476366: fld dword ptr [0x7143ed4]
  x2=((double)rt_f32(R32((uint32_t)(0x7143ed4u))));
  // 0x47636c: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); x2=x2+v; }
  // 0x476370: fstp dword ptr [edx + 4]
  W32((uint32_t)(edx+0x4u), rt_u32f((float)x2)); (void)0;
  // 0x476373: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x476374: fld dword ptr [0x7143ed8]
  x2=((double)rt_f32(R32((uint32_t)(0x7143ed8u))));
  // 0x47637a: fadd st(1)
  { double v=x3; x2=x2+v; }
  // 0x47637c: fstp dword ptr [edx + 8]
  W32((uint32_t)(edx+0x8u), rt_u32f((float)x2)); (void)0;
  // 0x47637f: fstp st(0)
  x3=x3; (void)0;
  // 0x476381: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x476384: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-4))&7u; return;
}

void F_00476238(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0,x1=0.0,x2=0.0,x3=0.0; x0=c->st[(ft0+0)&7u];x1=c->st[(ft0+1)&7u];x2=c->st[(ft0+2)&7u];x3=c->st[(ft0+3)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x476238: add al, 0x89
  { uint32_t a=(eax&0xffu), b=0x89u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x47623a: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x47623b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x47623c: fadd st(0), st(0)
  x0=x0+x0; 
  // 0x47623e: mov dword ptr [edx + 0x48], ebx
  W32((uint32_t)(edx+0x48u),ebx);
  // 0x476241: fdiv st(1)
  { double v=x1; x0=x0/v; }
  // 0x476243: fsubr dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); x0=v-x0; }
  // 0x476247: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)x0)); (void)0;
  // 0x47624b: fstp st(0)
  x1=x1; (void)0;
  // 0x47624d: jmp 0x47635a
  goto L_0047635a;
L_0047635a:;
  // 0x47635a: fld dword ptr [0x7143ed0]
  x1=((double)rt_f32(R32((uint32_t)(0x7143ed0u))));
  // 0x476360: fadd st(1)
  { double v=x2; x1=x1+v; }
  // 0x476362: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)x1)); (void)0;
  // 0x476364: fstp st(0)
  x2=x2; (void)0;
  // 0x476366: fld dword ptr [0x7143ed4]
  x2=((double)rt_f32(R32((uint32_t)(0x7143ed4u))));
  // 0x47636c: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); x2=x2+v; }
  // 0x476370: fstp dword ptr [edx + 4]
  W32((uint32_t)(edx+0x4u), rt_u32f((float)x2)); (void)0;
  // 0x476373: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x476374: fld dword ptr [0x7143ed8]
  x2=((double)rt_f32(R32((uint32_t)(0x7143ed8u))));
  // 0x47637a: fadd st(1)
  { double v=x3; x2=x2+v; }
  // 0x47637c: fstp dword ptr [edx + 8]
  W32((uint32_t)(edx+0x8u), rt_u32f((float)x2)); (void)0;
  // 0x47637f: fstp st(0)
  x3=x3; (void)0;
  // 0x476381: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x476384: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-4))&7u; return;
}

void F_004762ea(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0,x1=0.0,x2=0.0,x3=0.0,x4=0.0; x0=c->st[(ft0+0)&7u];x1=c->st[(ft0+1)&7u];x2=c->st[(ft0+2)&7u];x3=c->st[(ft0+3)&7u];x4=c->st[(ft0+4)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4762ea: and al, 0x14
  { uint32_t r=(eax&0xffu)&0x14u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4762ec: fmulp st(2)
  x2=x2*x0; (void)0;
  // 0x4762ee: fxch st(1)
  { double v=x1; x1=x2; x2=v; }
  // 0x4762f0: fmul dword ptr [0x690604]
  { double v=(double)rt_f32(R32((uint32_t)(0x690604u))); x1=x1*v; }
  // 0x4762f6: fxch st(1)
  { double v=x1; x1=x2; x2=v; }
  // 0x4762f8: jmp 0x4762fc
  goto L_004762fc;
L_004762fc:;
  // 0x4762fc: fld dword ptr [esp + 0x14]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x476300: fcomp st(1)
  rt_fcom(c, x0, x1); (void)0;
  // 0x476302: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x476304: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x476307: jne 0x47631d
  if ((fr!=0)) goto L_0047631d;
  // 0x476309: fld dword ptr [esp + 4]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x47630d: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); x0=x0-v; }
  // 0x476311: fmulp st(2)
  x2=x2*x0; (void)0;
  // 0x476313: fxch st(1)
  { double v=x1; x1=x2; x2=v; }
  // 0x476315: fmul dword ptr [0x690604]
  { double v=(double)rt_f32(R32((uint32_t)(0x690604u))); x1=x1*v; }
  // 0x47631b: fxch st(1)
  { double v=x1; x1=x2; x2=v; }
L_0047631d:;
  // 0x47631d: fld st(3)
  { double v=x4; x0=(v); }
  // 0x47631f: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, x0, v); (void)0; }
  // 0x476323: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x476325: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x476328: jp 0x47633c
  if (pf) goto L_0047633c;
  // 0x47632a: fld dword ptr [esp + 4]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x47632e: fadd st(4)
  { double v=x4; x0=x0+v; }
  // 0x476330: fmulp st(2)
  x2=x2*x0; (void)0;
  // 0x476332: fxch st(1)
  { double v=x1; x1=x2; x2=v; }
  // 0x476334: fmul dword ptr [0x690604]
  { double v=(double)rt_f32(R32((uint32_t)(0x690604u))); x1=x1*v; }
  // 0x47633a: fxch st(1)
  { double v=x1; x1=x2; x2=v; }
L_0047633c:;
  // 0x47633c: fld st(3)
  { double v=x4; x0=(v); }
  // 0x47633e: fcomp st(1)
  rt_fcom(c, x0, x1); (void)0;
  // 0x476340: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(-1)))&0xffffu);
  // 0x476342: fstp st(0)
  x1=x1; (void)0;
  // 0x476344: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x476347: jne 0x476357
  if ((fr!=0)) goto L_00476357;
  // 0x476349: fld dword ptr [esp + 4]
  x1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x47634d: fsub st(3)
  { double v=x4; x1=x1-v; }
  // 0x47634f: fmulp st(1)
  x2=x2*x1; (void)0;
  // 0x476351: fmul dword ptr [0x690604]
  { double v=(double)rt_f32(R32((uint32_t)(0x690604u))); x2=x2*v; }
L_00476357:;
  // 0x476357: fstp dword ptr [edx + 0x48]
  W32((uint32_t)(edx+0x48u), rt_u32f((float)x2)); (void)0;
  // 0x47635a: fld dword ptr [0x7143ed0]
  x2=((double)rt_f32(R32((uint32_t)(0x7143ed0u))));
  // 0x476360: fadd st(1)
  { double v=x3; x2=x2+v; }
  // 0x476362: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)x2)); (void)0;
  // 0x476364: fstp st(0)
  x3=x3; (void)0;
  // 0x476366: fld dword ptr [0x7143ed4]
  x3=((double)rt_f32(R32((uint32_t)(0x7143ed4u))));
  // 0x47636c: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); x3=x3+v; }
  // 0x476370: fstp dword ptr [edx + 4]
  W32((uint32_t)(edx+0x4u), rt_u32f((float)x3)); (void)0;
  // 0x476373: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x476374: fld dword ptr [0x7143ed8]
  x3=((double)rt_f32(R32((uint32_t)(0x7143ed8u))));
  // 0x47637a: fadd st(1)
  { double v=x4; x3=x3+v; }
  // 0x47637c: fstp dword ptr [edx + 8]
  W32((uint32_t)(edx+0x8u), rt_u32f((float)x3)); (void)0;
  // 0x47637f: fstp st(0)
  x4=x4; (void)0;
  // 0x476381: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x476384: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-5))&7u; return;
}

void F_004764b6(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4764b6: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x4764b9: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1+v; }
  // 0x4764bc: fstp dword ptr [edx + 4]
  W32((uint32_t)(edx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4764bf: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4764c2: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1+v; }
  // 0x4764c5: fstp dword ptr [edx + 8]
  W32((uint32_t)(edx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4764c8: fld dword ptr [ecx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x4764cb: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1+v; }
  // 0x4764ce: fstp dword ptr [edx + 0xc]
  W32((uint32_t)(edx+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4764d1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004764eb(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4764eb: add al, 0xd9
  { uint32_t a=(eax&0xffu), b=0xd9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4764ed: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x4764ee: add al, 0xd9
  { uint32_t a=(eax&0xffu), b=0xd9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4764f0: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4764f1: or al, bl
  { uint32_t r=(eax&0xffu)|(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4764f3: pushal 
  { uint32_t o=esp; esp-=32; W32(esp+28,eax);W32(esp+24,ecx);W32(esp+20,edx);W32(esp+16,ebx);W32(esp+12,o);W32(esp+8,ebp);W32(esp+4,esi);W32(esp,edi); }
  // 0x4764f4: or cl, bl
  { uint32_t r=(ecx&0xffu)|(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4764f6: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x4764f7: or cl, bl
  { uint32_t r=(ecx&0xffu)|(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4764f9: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4764fa: or al, 0xd8
  { uint32_t r=(eax&0xffu)|0xd8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4764fc: pushal 
  { uint32_t o=esp; esp-=32; W32(esp+28,eax);W32(esp+24,ecx);W32(esp+20,edx);W32(esp+16,ebx);W32(esp+12,o);W32(esp+8,ebp);W32(esp+4,esi);W32(esp,edi); }
  // 0x4764fd: or al, 0xd9
  { uint32_t r=(eax&0xffu)|0xd9u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4764ff: pop edx
  { uint32_t v=R32(esp); esp+=4; edx=(uint32_t)(v); }
  // 0x476500: or al, 0xc3
  { uint32_t r=(eax&0xffu)|0xc3u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x476502: nop 
  // 0x476503: nop 
  // 0x476504: nop 
  // 0x476505: nop 
  // 0x476506: nop 
  // 0x476507: nop 
  // 0x476508: nop 
  // 0x476509: nop 
  // 0x47650a: nop 
  // 0x47650b: nop 
  // 0x47650c: nop 
  // 0x47650d: nop 
  // 0x47650e: nop 
  // 0x47650f: nop 
  // 0x476510: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x476512: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1*v; }
  // 0x476514: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y1)); (void)0;
  // 0x476516: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x476519: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1*v; }
  // 0x47651c: fstp dword ptr [edx + 4]
  W32((uint32_t)(edx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x47651f: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x476522: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1*v; }
  // 0x476525: fstp dword ptr [edx + 8]
  W32((uint32_t)(edx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x476528: fld dword ptr [ecx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x47652b: fmul dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1*v; }
  // 0x47652e: fstp dword ptr [edx + 0xc]
  W32((uint32_t)(edx+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x476531: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004765b1(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4765b1: or byte ptr [ebx - 0x76f7dbbc], cl
  { uint32_t r=R8((uint32_t)(ebx+0x89082444u))|(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebx+0x89082444u),r); }
  // 0x4765b7: inc edx
  { uint32_t r=(edx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4765b8: or byte ptr [ebx - 0x6f3cf33c], al
  { uint32_t r=R8((uint32_t)(ebx+0x90c30cc4u))|(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebx+0x90c30cc4u),r); }
  // 0x4765be: nop 
  // 0x4765bf: nop 
  // 0x4765c0: fld dword ptr [ecx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x4765c3: fmul dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1*v; }
  // 0x4765c6: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x4765c9: fmul dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2*v; }
  // 0x4765cc: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4765ce: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4765d0: fmul dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2*v; }
  // 0x4765d2: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4765d4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004766a0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4766a0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4766a1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4766a3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4766a6: sub esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4766a9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4766aa: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4766ad: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4766ae: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4766b0: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4766b2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4766b3: jne 0x4766c4
  if ((fa!=fb)) goto L_004766c4;
  // 0x4766b5: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4766ba: lea edi, [esp + 0x20]
  edi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4766be: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4766c0: lea esi, [esp + 0x20]
  esi=(uint32_t)((uint32_t)(esp+0x20u));
L_004766c4:;
  // 0x4766c4: lea eax, [esi + 0x30]
  eax=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x4766c7: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4766c9: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4766cc: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4766d0: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4766d3: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4766d7: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4766da: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4766db: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4766dc: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4766e0: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x4766e4: call 0x62b1e5
  esp-=4; W32(esp,0x4766e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4766e9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4766ea: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4766ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4766ef: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4766f3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4766f4: call 0x62a89d
  esp-=4; W32(esp,0x4766f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a89d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4766f9: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4766fd: fchs 
  y1=-y1;
  // 0x4766ff: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x476701: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x476705: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x476706: fchs 
  y2=-y2;
  // 0x476708: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x476709: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x47670d: mov dword ptr [ebx + 0x3c], 0x3f800000
  W32((uint32_t)(ebx+0x3cu),0x3f800000u);
  // 0x476714: fchs 
  y3=-y3;
  // 0x476716: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x476719: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y3)); (void)0;
  // 0x47671d: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x476721: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x476723: mov dword ptr [ebx + 0x38], edx
  W32((uint32_t)(ebx+0x38u),edx);
  // 0x476726: fstp dword ptr [ebx + 0x30]
  W32((uint32_t)(ebx+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x476729: mov dword ptr [ebx + 0x1c], eax
  W32((uint32_t)(ebx+0x1cu),eax);
  // 0x47672c: mov dword ptr [ebx + 0x2c], eax
  W32((uint32_t)(ebx+0x2cu),eax);
  // 0x47672f: fstp dword ptr [ebx + 0x34]
  W32((uint32_t)(ebx+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x476732: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x476733: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x476735: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x476736: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004766ca(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4766ca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4766cb: add al, 0x89
  { uint32_t a=(eax&0xffu), b=0x89u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4766cd: dec esp
  { uint32_t a=esp; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4766ce: and al, 0x10
  { uint32_t r=(eax&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4766d0: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4766d3: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4766d7: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4766da: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4766db: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4766dc: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4766e0: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x4766e4: call 0x62b1e5
  esp-=4; W32(esp,0x4766e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4766e9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4766ea: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4766ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4766ef: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4766f3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4766f4: call 0x62a89d
  esp-=4; W32(esp,0x4766f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a89d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4766f9: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4766fd: fchs 
  y1=-y1;
  // 0x4766ff: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x476701: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x476705: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x476706: fchs 
  y2=-y2;
  // 0x476708: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x476709: fld dword ptr [esp + 0x10]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x47670d: mov dword ptr [ebx + 0x3c], 0x3f800000
  W32((uint32_t)(ebx+0x3cu),0x3f800000u);
  // 0x476714: fchs 
  y3=-y3;
  // 0x476716: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x476719: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y3)); (void)0;
  // 0x47671d: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x476721: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x476723: mov dword ptr [ebx + 0x38], edx
  W32((uint32_t)(ebx+0x38u),edx);
  // 0x476726: fstp dword ptr [ebx + 0x30]
  W32((uint32_t)(ebx+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x476729: mov dword ptr [ebx + 0x1c], eax
  W32((uint32_t)(ebx+0x1cu),eax);
  // 0x47672c: mov dword ptr [ebx + 0x2c], eax
  W32((uint32_t)(ebx+0x2cu),eax);
  // 0x47672f: fstp dword ptr [ebx + 0x34]
  W32((uint32_t)(ebx+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x476732: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x476733: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x476735: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x476736: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00476770(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x476770: movzx ecx, byte ptr [esp + 8]
  ecx=(uint32_t)(R8((uint32_t)(esp+0x8u)));
  // 0x476775: movzx edx, byte ptr [esp + 4]
  edx=(uint32_t)(R8((uint32_t)(esp+0x4u)));
  // 0x47677a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47677c: mov ah, byte ptr [esp + 0x10]
  eax=(eax&0xffff00ffu)|(((uint32_t)(R8((uint32_t)(esp+0x10u)))&0xffu)<<8);
  // 0x476780: mov al, byte ptr [esp + 0xc]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0xcu)))&0xffu);
  // 0x476784: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x476787: or eax, ecx
  { uint32_t r=eax|ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x476789: shl eax, 8
  { uint32_t n=0x8u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x47678c: or eax, edx
  { uint32_t r=eax|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47678e: mov dword ptr [0x7143f8c], eax
  W32((uint32_t)(0x7143f8cu),eax);
  // 0x476793: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004767d6(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0,x1=0.0; x0=c->st[(ft0+0)&7u];x1=c->st[(ft0+1)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_004767d6;
L_00476410:;
  // 0x476410: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x476411: movsx eax, byte ptr [0x7143f82]
  eax=(uint32_t)((uint32_t)(int32_t)(int8_t)R8((uint32_t)(0x7143f82u)));
  // 0x476418: fld dword ptr [0x7143f58]
  x1=((double)rt_f32(R32((uint32_t)(0x7143f58u))));
  // 0x47641e: lea ecx, [eax - 1]
  ecx=(uint32_t)((uint32_t)(eax+0xffffffffu));
  // 0x476421: mov edx, 1
  edx=(uint32_t)(0x1u);
  // 0x476426: shl edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x476428: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47642b: mov dword ptr [esp], edx
  W32((uint32_t)(esp),edx);
  // 0x47642f: fild dword ptr [esp]
  x0=((double)(int32_t)R32((uint32_t)(esp)));
  // 0x476433: fdivr st(1)
  { double v=x1; x0=v/x0; }
  // 0x476435: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)x0)); (void)0;
  // 0x476439: jge 0x476443
  if (((int32_t)fa>=(int32_t)fb)) goto L_00476443;
  // 0x47643b: fst dword ptr [0x6b82a8]
  W32((uint32_t)(0x6b82a8u), rt_u32f((float)x1));
  // 0x476441: jmp 0x47644d
  goto L_0047644d;
L_00476443:;
  // 0x476443: mov ecx, dword ptr [esp]
  ecx=(uint32_t)(R32((uint32_t)(esp)));
  // 0x476447: mov dword ptr [0x6b82a8], ecx
  W32((uint32_t)(0x6b82a8u),ecx);
L_0047644d:;
  // 0x47644d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47644f: jne 0x47646b
  if ((fr!=0)) goto L_0047646b;
  // 0x476451: fst dword ptr [0x6b82ac]
  W32((uint32_t)(0x6b82acu), rt_u32f((float)x1));
  // 0x476457: fld st(0)
  { double v=x1; x0=(v); }
  // 0x476459: fadd st(1)
  { double v=x1; x0=x0+v; }
  // 0x47645b: fstp dword ptr [0x6b82b0]
  W32((uint32_t)(0x6b82b0u), rt_u32f((float)x0)); (void)0;
  // 0x476461: fadd st(0), st(0)
  x1=x1+x1; 
  // 0x476463: fstp dword ptr [0x6b82b4]
  W32((uint32_t)(0x6b82b4u), rt_u32f((float)x1)); (void)0;
  // 0x476469: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x47646a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; return;
L_0047646b:;
  // 0x47646b: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47646e: mov edx, dword ptr [esp]
  edx=(uint32_t)(R32((uint32_t)(esp)));
  // 0x476472: mov dword ptr [0x6b82ac], 0
  W32((uint32_t)(0x6b82acu),0x0u);
  // 0x47647c: mov dword ptr [0x6b82b0], edx
  W32((uint32_t)(0x6b82b0u),edx);
  // 0x476482: jl 0x47648a
  if (((int32_t)fa<(int32_t)fb)) goto L_0047648a;
  // 0x476484: fstp st(0)
  x1=x1; (void)0;
  // 0x476486: fld dword ptr [esp]
  x1=((double)rt_f32(R32((uint32_t)(esp))));
L_0047648a:;
  // 0x47648a: fadd st(0), st(0)
  x1=x1+x1; 
  // 0x47648c: fstp dword ptr [0x6b82b4]
  W32((uint32_t)(0x6b82b4u), rt_u32f((float)x1)); (void)0;
  // 0x476492: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x476493: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; return;
L_004767d6:;
  // 0x4767d6: add al, 0xd9
  { uint32_t a=(eax&0xffu), b=0xd9u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4767d8: add eax, 0x68efa0
  { uint32_t a=eax, b=0x68efa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4767dd: fmul st(1)
  { double v=x1; x0=x0*v; }
  // 0x4767df: fstp dword ptr [0x6b8290]
  W32((uint32_t)(0x6b8290u), rt_u32f((float)x0)); (void)0;
  // 0x4767e5: fadd st(0), st(0)
  x1=x1+x1; 
  // 0x4767e7: fstp dword ptr [0x6b8294]
  W32((uint32_t)(0x6b8294u), rt_u32f((float)x1)); (void)0;
  // 0x4767ed: jmp 0x476410
  goto L_00476410;
}

void F_00476800(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x476800: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x476801: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x476803: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x476806: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x476809: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x47680b: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x47680e: mov dword ptr [esp], ecx
  W32((uint32_t)(esp),ecx);
  // 0x476812: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x476815: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x476819: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x47681c: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x47681f: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x476823: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x476824: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x476828: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x476829: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x47682d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x47682e: mov dword ptr [esp + 0x18], 0x3f800000
  W32((uint32_t)(esp+0x18u),0x3f800000u);
  // 0x476836: call 0x62ade0
  esp-=4; W32(esp,0x47683bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47683b: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x47683e: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x476844: fdiv dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y2=y2/v; }
  // 0x476847: fst dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y2));
  // 0x47684a: fld st(0)
  { double v=y2; y3=(v); }
  // 0x47684c: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y3=y3*v; }
  // 0x47684e: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y3)); (void)0;
  // 0x476850: fld st(0)
  { double v=y2; y3=(v); }
  // 0x476852: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y3=y3*v; }
  // 0x476855: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x476858: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2*v; }
  // 0x47685b: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x47685e: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x476860: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x476861: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004768d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4768d0: fld dword ptr [0x7143f60]
  y1=((double)rt_f32(R32((uint32_t)(0x7143f60u))));
  // 0x4768d6: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4768da: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x4768de: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4768e0: mov dword ptr [0x7143f64], eax
  W32((uint32_t)(0x7143f64u),eax);
  // 0x4768e5: mov dword ptr [0x6b8324], ecx
  W32((uint32_t)(0x6b8324u),ecx);
  // 0x4768eb: fst dword ptr [0x6b82e0]
  W32((uint32_t)(0x6b82e0u), rt_u32f((float)y1));
  // 0x4768f1: fstp dword ptr [0x6b82c0]
  W32((uint32_t)(0x6b82c0u), rt_u32f((float)y1)); (void)0;
  // 0x4768f7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004768e9(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4768e9: imul eax, dword ptr [eax], -0x27
  { int64_t p=(int64_t)(int32_t)R32((uint32_t)(eax))*(int32_t)0xffffffd9u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4768ec: adc eax, 0x6b82e0
  { uint32_t a=eax, b=0x6b82e0u; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4768f1: fstp dword ptr [0x6b82c0]
  W32((uint32_t)(0x6b82c0u), rt_u32f((float)x0)); (void)0;
  // 0x4768f7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_00476900(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x476900: fld dword ptr [0x7143f64]
  y1=((double)rt_f32(R32((uint32_t)(0x7143f64u))));
  // 0x476906: fmul dword ptr [0x7143f60]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143f60u))); y1=y1*v; }
  // 0x47690c: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x476910: fst dword ptr [0x6b82e0]
  W32((uint32_t)(0x6b82e0u), rt_u32f((float)y1));
  // 0x476916: fstp dword ptr [0x6b82c0]
  W32((uint32_t)(0x6b82c0u), rt_u32f((float)y1)); (void)0;
  // 0x47691c: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x476920: fdiv dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1/v; }
  // 0x476924: fstp dword ptr [0x6b82dc]
  W32((uint32_t)(0x6b82dcu), rt_u32f((float)y1)); (void)0;
  // 0x47692a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00476be0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x476be0: or byte ptr [0x7143f88], 4
  { uint32_t r=R8((uint32_t)(0x7143f88u))|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(0x7143f88u),r); }
  // 0x476be7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00476bf0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x476bf0: and byte ptr [0x7143f88], 0xfb
  { uint32_t r=R8((uint32_t)(0x7143f88u))&0xfbu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(0x7143f88u),r); }
  // 0x476bf7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00476c40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x476c40: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x476c44: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x476c46: jl 0x476c4d
  if ((((fr>>31)&1u))) goto L_00476c4d;
  // 0x476c48: cmp eax, 0x13
  { uint32_t a=eax, b=0x13u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x476c4b: jl 0x476c4f
  if (((int32_t)fa<(int32_t)fb)) goto L_00476c4f;
L_00476c4d:;
  // 0x476c4d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
L_00476c4f:;
  // 0x476c4f: mov word ptr [0x7143f80], ax
  W16((uint32_t)(0x7143f80u),(eax&0xffffu));
  // 0x476c55: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00476c70(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x476c70: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x476c71: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x476c75: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x476c76: call 0x4cb500
  esp-=4; W32(esp,0x476c7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004cb500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x476c7b: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x476c7f: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x476c83: fdivr dword ptr [0x69060c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69060cu))); y1=v/y1; }
  // 0x476c89: fstp dword ptr [0x6b82e8]
  W32((uint32_t)(0x6b82e8u), rt_u32f((float)y1)); (void)0;
  // 0x476c8f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x476c92: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00476cb7(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x476cb7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00476cc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x476cc0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x476cc4: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x476cc8: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x476ccc: mov dword ptr [0x6b8308], eax
  W32((uint32_t)(0x6b8308u),eax);
  // 0x476cd1: mov dword ptr [0x6b830c], ecx
  W32((uint32_t)(0x6b830cu),ecx);
  // 0x476cd7: mov dword ptr [0x6b8310], edx
  W32((uint32_t)(0x6b8310u),edx);
  // 0x476cdd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00476ce0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x476ce0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x476ce4: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x476ce8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x476cea: jge 0x476cf2
  if ((!((fr>>31)&1u))) goto L_00476cf2;
  // 0x476cec: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_00476cf2:;
  // 0x476cf2: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x476cf6: fstp dword ptr [0x6b82b8]
  W32((uint32_t)(0x6b82b8u), rt_u32f((float)y1)); (void)0;
  // 0x476cfc: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x476cfe: fild dword ptr [esp + 8]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x476d02: jge 0x476d0a
  if ((!((fr>>31)&1u))) goto L_00476d0a;
  // 0x476d04: fadd dword ptr [0x68a850]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a850u))); y1=y1+v; }
L_00476d0a:;
  // 0x476d0a: fstp dword ptr [0x6b82bc]
  W32((uint32_t)(0x6b82bcu), rt_u32f((float)y1)); (void)0;
  // 0x476d10: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00476d1c(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x476d1c: nop 
  // 0x476d1d: nop 
  // 0x476d1e: nop 
  // 0x476d1f: nop 
  // 0x476d20: mov eax, dword ptr [0x715cfc8]
  eax=(uint32_t)(R32((uint32_t)(0x715cfc8u)));
  // 0x476d25: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00476d30(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x476d30: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x476d31: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x476d33: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x476d36: sub esp, 0xa8
  { uint32_t a=esp, b=0xa8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x476d3c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x476d3d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x476d3e: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x476d43: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x476d48: lea edi, [esp + 0x30]
  edi=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x476d4c: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x476d4e: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x476d53: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x476d58: lea edi, [esp + 0x70]
  edi=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x476d5c: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x476d5e: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x476d61: mov edi, dword ptr [ebp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x476d64: fld dword ptr [edi + 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x476d67: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1*v; }
  // 0x476d6a: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x476d6d: fmul dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2*v; }
  // 0x476d70: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x476d72: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x476d76: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x476d7a: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x476d7c: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x476d80: fmul dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1*v; }
  // 0x476d83: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x476d85: fld dword ptr [edi]
  y2=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x476d87: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2*v; }
  // 0x476d8a: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x476d8c: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x476d90: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x476d94: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x476d97: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x476d9b: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1*v; }
  // 0x476d9d: fld dword ptr [esi]
  y2=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x476d9f: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2*v; }
  // 0x476da2: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x476da4: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x476da8: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x476dac: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x476db0: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x476db4: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1*v; }
  // 0x476db7: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x476dbb: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2*v; }
  // 0x476dbe: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x476dc0: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x476dc4: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x476dc8: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x476dcc: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1*v; }
  // 0x476dce: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x476dd2: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2*v; }
  // 0x476dd5: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x476dd7: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x476ddb: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x476ddf: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x476de3: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1*v; }
  // 0x476de6: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x476dea: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2*v; }
  // 0x476dec: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x476dee: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x476df1: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x476df5: fsubp st(1)
  y1=y1-y2; (void)0;
  // 0x476df7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x476df8: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x476dfc: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x476e00: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x476e03: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x476e07: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x476e08: call 0x62a5f0
  esp-=4; W32(esp,0x476e0du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x476e0d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x476e0e: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x476e12: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x476e13: mov dword ptr [esp + 0x44], 0
  W32((uint32_t)(esp+0x44u),0x0u);
  // 0x476e1b: call 0x62a5f0
  esp-=4; W32(esp,0x476e20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x476e20: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x476e21: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x476e25: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x476e26: mov dword ptr [esp + 0x54], 0
  W32((uint32_t)(esp+0x54u),0x0u);
  // 0x476e2e: call 0x62a5f0
  esp-=4; W32(esp,0x476e33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x476e33: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x476e36: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x476e37: lea ecx, [esp + 0x64]
  ecx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x476e3b: mov dword ptr [esp + 0x60], 0
  W32((uint32_t)(esp+0x60u),0x0u);
  // 0x476e43: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x476e44: call 0x678050
  esp-=4; W32(esp,0x476e49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x476e49: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x476e4d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x476e4e: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x476e52: mov dword ptr [esp + 0x78], 0x3f800000
  W32((uint32_t)(esp+0x78u),0x3f800000u);
  // 0x476e5a: call 0x4766a0
  esp-=4; W32(esp,0x476e5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004766a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x476e5f: fld dword ptr [ebp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x14u))));
  // 0x476e62: fchs 
  y1=-y1;
  // 0x476e64: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x476e67: fsubr dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=v-y1; }
  // 0x476e6a: lea eax, [esp + 0x70]
  eax=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x476e6e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x476e6f: fdivr dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y1=v/y1; }
  // 0x476e75: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x476e79: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x476e7a: push 0x89eb10
  { uint32_t v=0x89eb10u; esp-=4; W32(esp,v); }
  // 0x476e7f: mov dword ptr [esp + 0xa8], 0x3f800000
  W32((uint32_t)(esp+0xa8u),0x3f800000u);
  // 0x476e8a: mov dword ptr [esp + 0xb8], 0
  W32((uint32_t)(esp+0xb8u),0x0u);
  // 0x476e95: fstp dword ptr [esp + 0x7c]
  W32((uint32_t)(esp+0x7cu), rt_u32f((float)y1)); (void)0;
  // 0x476e99: fld dword ptr [ebp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x18u))));
  // 0x476e9c: fchs 
  y1=-y1;
  // 0x476e9e: fsubr dword ptr [ebp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x18u))); y1=v-y1; }
  // 0x476ea1: fdivr dword ptr [0x69004c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69004cu))); y1=v/y1; }
  // 0x476ea7: fstp dword ptr [esp + 0x90]
  W32((uint32_t)(esp+0x90u), rt_u32f((float)y1)); (void)0;
  // 0x476eae: fld dword ptr [ebp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x476eb1: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x476eb7: fld dword ptr [ebp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x476eba: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y2=y2+v; }
  // 0x476ec0: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x476ec2: fstp dword ptr [esp + 0xa4]
  W32((uint32_t)(esp+0xa4u), rt_u32f((float)y2)); (void)0;
  // 0x476ec9: fld dword ptr [ebp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x1cu))));
  // 0x476ecc: fmul dword ptr [0x68f044]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f044u))); y2=y2*v; }
  // 0x476ed2: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x476ed4: fstp dword ptr [esp + 0xb4]
  W32((uint32_t)(esp+0xb4u), rt_u32f((float)y2)); (void)0;
  // 0x476edb: fstp st(0)
  y1=y1; (void)0;
  // 0x476edd: call 0x62af9c
  esp-=4; W32(esp,0x476ee2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062af9c(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x476ee2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x476ee3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x476ee4: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x476ee6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x476ee7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00476f0f(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x476f0f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_00477060(CPU *c) {
  uint32_t ft0=c->ftop; double y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x477060: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x477061: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x477063: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x477066: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x477069: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x47706b: fsub dword ptr [edx]
  { double v=(double)rt_f32(R32((uint32_t)(edx))); y1=y1-v; }
  // 0x47706d: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x477070: fsub dword ptr [edx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x4u))); y2=y2-v; }
  // 0x477073: fld dword ptr [eax + 8]
  y3=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x477076: fsub dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y3=y3-v; }
  // 0x477079: fld dword ptr [ecx]
  y4=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x47707b: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y4=y4-v; }
  // 0x47707d: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y4)); (void)0;
  // 0x477081: fld dword ptr [ecx + 4]
  y4=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x477084: fsub dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y4=y4-v; }
  // 0x477087: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y4)); (void)0;
  // 0x47708b: fld dword ptr [ecx + 8]
  y4=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x47708e: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y4=y4-v; }
  // 0x477091: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x477093: mov dword ptr [esi + 0xc], 0
  W32((uint32_t)(esi+0xcu),0x0u);
  // 0x47709a: fld st(0)
  { double v=y4; y5=(v); }
  // 0x47709c: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x47709e: fld dword ptr [esp + 0x14]
  y6=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4770a2: fmul st(3)
  { double v=y3; y6=y6*v; }
  // 0x4770a4: fsubp st(1)
  y5=y5-y6; (void)0;
  // 0x4770a6: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y5)); (void)0;
  // 0x4770aa: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4770ae: fld dword ptr [esp + 0x10]
  y5=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4770b2: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4770b4: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4770b6: fxch st(1)
  { double v=y5; y5=y4; y4=v; }
  // 0x4770b8: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4770ba: fsubp st(1)
  y4=y4-y5; (void)0;
  // 0x4770bc: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y4)); (void)0;
  // 0x4770c0: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4770c4: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4770c7: fstp st(0)
  y3=y3; (void)0;
  // 0x4770c9: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4770cd: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4770cf: fld dword ptr [esp + 0x10]
  y4=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4770d3: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x4770d5: fsubp st(1)
  y3=y3-y4; (void)0;
  // 0x4770d7: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y3)); (void)0;
  // 0x4770db: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4770df: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4770e2: fstp st(0)
  y2=y2; (void)0;
  // 0x4770e4: fstp st(0)
  y1=y1; (void)0;
  // 0x4770e6: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4770e8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4770e9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004770f0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4770f0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4770f1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4770f2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4770f3: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x4770f5: cmp edi, 1
  { uint32_t a=edi, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4770f8: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4770fa: mov ebp, dword ptr [ecx]
  ebp=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4770fc: mov ebx, esi
  ebx=(uint32_t)(esi);
  // 0x4770fe: mov dword ptr [ebx], ebp
  W32((uint32_t)(ebx),ebp);
  // 0x477100: mov ebp, dword ptr [ecx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x477103: mov dword ptr [ebx + 4], ebp
  W32((uint32_t)(ebx+0x4u),ebp);
  // 0x477106: mov ebp, dword ptr [ecx + 8]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x477109: mov dword ptr [ebx + 8], ebp
  W32((uint32_t)(ebx+0x8u),ebp);
  // 0x47710c: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x47710f: mov dword ptr [ebx + 0xc], ecx
  W32((uint32_t)(ebx+0xcu),ecx);
  // 0x477112: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x477114: mov ebp, dword ptr [ecx]
  ebp=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x477116: mov ebx, edx
  ebx=(uint32_t)(edx);
  // 0x477118: mov dword ptr [ebx], ebp
  W32((uint32_t)(ebx),ebp);
  // 0x47711a: mov ebp, dword ptr [ecx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x47711d: mov dword ptr [ebx + 4], ebp
  W32((uint32_t)(ebx+0x4u),ebp);
  // 0x477120: mov ebp, dword ptr [ecx + 8]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x477123: mov dword ptr [ebx + 8], ebp
  W32((uint32_t)(ebx+0x8u),ebp);
  // 0x477126: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x477129: mov dword ptr [ebx + 0xc], ecx
  W32((uint32_t)(ebx+0xcu),ecx);
  // 0x47712c: jle 0x4771f6
  if (((int32_t)fa<=(int32_t)fb)) goto L_004771f6;
  // 0x477132: lea ecx, [eax + 0x18]
  ecx=(uint32_t)((uint32_t)(eax+0x18u));
  // 0x477135: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
L_00477136:;
  // 0x477136: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x477138: fcomp dword ptr [ecx - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47713b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47713d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x477140: jp 0x477146
  if (pf) goto L_00477146;
  // 0x477142: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x477144: jmp 0x477149
  goto L_00477149;
L_00477146:;
  // 0x477146: fld dword ptr [ecx - 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xfffffff8u))));
L_00477149:;
  // 0x477149: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x47714b: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x47714e: fcomp dword ptr [ecx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x477151: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x477153: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x477156: jp 0x47715d
  if (pf) goto L_0047715d;
  // 0x477158: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x47715b: jmp 0x477160
  goto L_00477160;
L_0047715d:;
  // 0x47715d: fld dword ptr [ecx - 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))));
L_00477160:;
  // 0x477160: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x477163: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x477166: fcomp dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y1, v); (void)0; }
  // 0x477168: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47716a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47716d: jp 0x477174
  if (pf) goto L_00477174;
  // 0x47716f: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x477172: jmp 0x477176
  goto L_00477176;
L_00477174:;
  // 0x477174: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
L_00477176:;
  // 0x477176: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x477179: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x47717c: fcomp dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47717f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x477181: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x477184: jp 0x47718b
  if (pf) goto L_0047718b;
  // 0x477186: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x477189: jmp 0x47718e
  goto L_0047718e;
L_0047718b:;
  // 0x47718b: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
L_0047718e:;
  // 0x47718e: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x477191: fld dword ptr [edx]
  y1=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x477193: fcomp dword ptr [ecx - 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffff8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x477196: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x477198: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47719b: jne 0x4771a1
  if ((fr!=0)) goto L_004771a1;
  // 0x47719d: fld dword ptr [edx]
  y1=((double)rt_f32(R32((uint32_t)(edx))));
  // 0x47719f: jmp 0x4771a4
  goto L_004771a4;
L_004771a1:;
  // 0x4771a1: fld dword ptr [ecx - 8]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xfffffff8u))));
L_004771a4:;
  // 0x4771a4: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y1)); (void)0;
  // 0x4771a6: fld dword ptr [edx + 4]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x4771a9: fcomp dword ptr [ecx - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4771ac: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4771ae: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4771b1: jne 0x4771b8
  if ((fr!=0)) goto L_004771b8;
  // 0x4771b3: fld dword ptr [edx + 4]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x4u))));
  // 0x4771b6: jmp 0x4771bb
  goto L_004771bb;
L_004771b8:;
  // 0x4771b8: fld dword ptr [ecx - 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xfffffffcu))));
L_004771bb:;
  // 0x4771bb: fstp dword ptr [edx + 4]
  W32((uint32_t)(edx+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4771be: fld dword ptr [edx + 8]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x4771c1: fcomp dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); rt_fcom(c, y1, v); (void)0; }
  // 0x4771c3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4771c5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4771c8: jne 0x4771cf
  if ((fr!=0)) goto L_004771cf;
  // 0x4771ca: fld dword ptr [edx + 8]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x8u))));
  // 0x4771cd: jmp 0x4771d1
  goto L_004771d1;
L_004771cf:;
  // 0x4771cf: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
L_004771d1:;
  // 0x4771d1: fstp dword ptr [edx + 8]
  W32((uint32_t)(edx+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4771d4: fld dword ptr [edx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edx+0xcu))));
  // 0x4771d7: fcomp dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4771da: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4771dc: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4771df: jne 0x4771e6
  if ((fr!=0)) goto L_004771e6;
  // 0x4771e1: fld dword ptr [edx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edx+0xcu))));
  // 0x4771e4: jmp 0x4771e9
  goto L_004771e9;
L_004771e6:;
  // 0x4771e6: fld dword ptr [ecx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
L_004771e9:;
  // 0x4771e9: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4771ec: fstp dword ptr [edx + 0xc]
  W32((uint32_t)(edx+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4771ef: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4771f0: jne 0x477136
  if (!zf) goto L_00477136;
L_004771f6:;
  // 0x4771f6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4771f7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4771f8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4771f9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00477210(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x477210: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x477214: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x477217: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x47721a: call 0x6634a0
  esp-=4; W32(esp,0x47721fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x47721f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x477222: jmp 0x662c40
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); return;
}

void F_00477244(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x477244: fmul dword ptr [0x68ecf4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf4u))); x0=x0*v; }
  // 0x47724a: jmp 0x662c40
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00662c40(c); return;
}

void F_00477260(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x477260: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x477264: fabs 
  y1=fabs(y1);
  // 0x477266: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004773f2(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4773f2: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); x0=x0+v; }
  // 0x4773f4: fstp dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)x0)); (void)0;
  // 0x4773f6: fld dword ptr [ecx + 4]
  x0=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x4773f9: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); x0=x0+v; }
  // 0x4773fc: fstp dword ptr [edx + 4]
  W32((uint32_t)(edx+0x4u), rt_u32f((float)x0)); (void)0;
  // 0x4773ff: fld dword ptr [ecx + 8]
  x0=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x477402: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); x0=x0+v; }
  // 0x477405: fstp dword ptr [edx + 8]
  W32((uint32_t)(edx+0x8u), rt_u32f((float)x0)); (void)0;
  // 0x477408: fld dword ptr [ecx + 0xc]
  x0=((double)rt_f32(R32((uint32_t)(ecx+0xcu))));
  // 0x47740b: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); x0=x0+v; }
  // 0x47740e: fstp dword ptr [edx + 0xc]
  W32((uint32_t)(edx+0xcu), rt_u32f((float)x0)); (void)0;
  // 0x477411: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_00477570(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x477570: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x477571: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x477573: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x477576: sub esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x477579: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x47757c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47757d: cmp eax, 0x11
  { uint32_t a=eax, b=0x11u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x477580: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x477581: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x477582: mov dword ptr [esp + 8], 0x3ecccccd
  W32((uint32_t)(esp+0x8u),0x3ecccccdu);
  // 0x47758a: mov dword ptr [esp + 0xc], 0x3dcccccd
  W32((uint32_t)(esp+0xcu),0x3dcccccdu);
  // 0x477592: ja 0x47789c
  if ((fa>fb)) goto L_0047789c;
  // 0x477598: jmp dword ptr [eax*4 + 0x477b34]
  { uint32_t t=R32((uint32_t)(eax*4u+0x477b34u)); switch (t) { case 0x47759fu: goto L_0047759f; case 0x4775bbu: goto L_004775bb; case 0x4775e0u: goto L_004775e0; case 0x477611u: goto L_00477611; case 0x477636u: goto L_00477636; case 0x47764cu: goto L_0047764c; case 0x477671u: goto L_00477671; case 0x477693u: goto L_00477693; case 0x4776acu: goto L_004776ac; case 0x4776ceu: goto L_004776ce; case 0x4776f0u: goto L_004776f0; case 0x47772cu: goto L_0047772c; case 0x47777fu: goto L_0047777f; case 0x4777a4u: goto L_004777a4; case 0x4777f0u: goto L_004777f0; case 0x477835u: goto L_00477835; case 0x477863u: goto L_00477863; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0047759f:;
  // 0x47759f: call 0x60bc10
  esp-=4; W32(esp,0x4775a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4775a4: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4775aa: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x4775b2: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4775b6: jmp 0x4778ba
  goto L_004778ba;
L_004775bb:;
  // 0x4775bb: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
  // 0x4775c3: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x4775cb: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x4775d3: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x4775db: jmp 0x4778c9
  goto L_004778c9;
L_004775e0:;
  // 0x4775e0: call 0x60bc10
  esp-=4; W32(esp,0x4775e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4775e5: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4775eb: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x4775f3: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4775f7: call 0x60bc10
  esp-=4; W32(esp,0x4775fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4775fc: mov dword ptr [esp + 8], 0x3e4ccccd
  W32((uint32_t)(esp+0x8u),0x3e4ccccdu);
  // 0x477604: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x47760c: jmp 0x4778bf
  goto L_004778bf;
L_00477611:;
  // 0x477611: call 0x60bc10
  esp-=4; W32(esp,0x477616u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x477616: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x47761c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47761d: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x477621: fmul dword ptr [0x690628]
  { double v=(double)rt_f32(R32((uint32_t)(0x690628u))); y1=y1*v; }
  // 0x477627: fadd dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1+v; }
  // 0x47762d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x477630: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x477631: jmp 0x477710
  goto L_00477710;
L_00477636:;
  // 0x477636: call 0x60bc10
  esp-=4; W32(esp,0x47763bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x47763b: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x477641: fmul dword ptr [0x690628]
  { double v=(double)rt_f32(R32((uint32_t)(0x690628u))); y1=y1*v; }
  // 0x477647: jmp 0x477707
  goto L_00477707;
L_0047764c:;
  // 0x47764c: call 0x60bc10
  esp-=4; W32(esp,0x477651u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x477651: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x477657: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x477658: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x47765c: fmul dword ptr [0x690628]
  { double v=(double)rt_f32(R32((uint32_t)(0x690628u))); y1=y1*v; }
  // 0x477662: fsub dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); y1=y1-v; }
  // 0x477668: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x47766b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x47766c: jmp 0x477710
  goto L_00477710;
L_00477671:;
  // 0x477671: call 0x60bc10
  esp-=4; W32(esp,0x477676u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x477676: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x47767c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47767d: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x477681: fmul dword ptr [0x690628]
  { double v=(double)rt_f32(R32((uint32_t)(0x690628u))); y1=y1*v; }
  // 0x477687: fadd dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); y1=y1+v; }
  // 0x47768d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x477690: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x477691: jmp 0x477710
  goto L_00477710;
L_00477693:;
  // 0x477693: call 0x60bc10
  esp-=4; W32(esp,0x477698u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x477698: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x47769e: fmul dword ptr [0x690628]
  { double v=(double)rt_f32(R32((uint32_t)(0x690628u))); y1=y1*v; }
  // 0x4776a4: fadd dword ptr [0x690620]
  { double v=(double)rt_f32(R32((uint32_t)(0x690620u))); y1=y1+v; }
  // 0x4776aa: jmp 0x477707
  goto L_00477707;
L_004776ac:;
  // 0x4776ac: call 0x60bc10
  esp-=4; W32(esp,0x4776b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4776b1: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4776b7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4776b8: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4776bc: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x4776c2: fmul dword ptr [0x690628]
  { double v=(double)rt_f32(R32((uint32_t)(0x690628u))); y1=y1*v; }
  // 0x4776c8: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4776cb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4776cc: jmp 0x477710
  goto L_00477710;
L_004776ce:;
  // 0x4776ce: call 0x60bc10
  esp-=4; W32(esp,0x4776d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4776d3: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4776d9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4776da: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4776de: fmul dword ptr [0x690628]
  { double v=(double)rt_f32(R32((uint32_t)(0x690628u))); y1=y1*v; }
  // 0x4776e4: fsub dword ptr [0x690628]
  { double v=(double)rt_f32(R32((uint32_t)(0x690628u))); y1=y1-v; }
  // 0x4776ea: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4776ed: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4776ee: jmp 0x477710
  goto L_00477710;
L_004776f0:;
  // 0x4776f0: call 0x60bc10
  esp-=4; W32(esp,0x4776f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4776f5: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4776fb: fmul dword ptr [0x690628]
  { double v=(double)rt_f32(R32((uint32_t)(0x690628u))); y1=y1*v; }
  // 0x477701: fsub dword ptr [0x690620]
  { double v=(double)rt_f32(R32((uint32_t)(0x690620u))); y1=y1-v; }
L_00477707:;
  // 0x477707: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x477708: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x47770c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x47770f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
L_00477710:;
  // 0x477710: call 0x60bb80
  esp-=4; W32(esp,0x477715u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x477715: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x477718: call 0x60bc10
  esp-=4; W32(esp,0x47771du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x47771d: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x477723: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x477727: jmp 0x4778c9
  goto L_004778c9;
L_0047772c:;
  // 0x47772c: call 0x60bc10
  esp-=4; W32(esp,0x477731u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x477731: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x477737: fmul dword ptr [0x6b8360]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b8360u))); y1=y1*v; }
  // 0x47773d: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x477741: call 0x60bc10
  esp-=4; W32(esp,0x477746u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x477746: fadd dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1+v; }
  // 0x47774c: fmul dword ptr [0x89eb50]
  { double v=(double)rt_f32(R32((uint32_t)(0x89eb50u))); y1=y1*v; }
  // 0x477752: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x477756: call 0x60bc10
  esp-=4; W32(esp,0x47775bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x47775b: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x477761: fmul dword ptr [0x6b8360]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b8360u))); y1=y1*v; }
  // 0x477767: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x47776b: call 0x60bc10
  esp-=4; W32(esp,0x477770u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x477770: fmul dword ptr [0x6b835c]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b835cu))); y1=y1*v; }
  // 0x477776: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x47777a: jmp 0x4778c9
  goto L_004778c9;
L_0047777f:;
  // 0x47777f: mov dword ptr [esp + 0x10], 0x3f000000
  W32((uint32_t)(esp+0x10u),0x3f000000u);
  // 0x477787: mov dword ptr [esp + 0x14], 0x3dcccccd
  W32((uint32_t)(esp+0x14u),0x3dcccccdu);
  // 0x47778f: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x477797: mov dword ptr [esp + 8], 0x3e4ccccd
  W32((uint32_t)(esp+0x8u),0x3e4ccccdu);
  // 0x47779f: jmp 0x4778c9
  goto L_004778c9;
L_004777a4:;
  // 0x4777a4: call 0x60bc10
  esp-=4; W32(esp,0x4777a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4777a9: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x4777af: fchs 
  y1=-y1;
  // 0x4777b1: fsub dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1-v; }
  // 0x4777b7: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4777bb: call 0x60bc10
  esp-=4; W32(esp,0x4777c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4777c0: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x4777c6: fadd dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1+v; }
  // 0x4777cc: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4777d0: call 0x60bc10
  esp-=4; W32(esp,0x4777d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4777d5: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4777db: mov dword ptr [esp + 8], 0x3f800000
  W32((uint32_t)(esp+0x8u),0x3f800000u);
  // 0x4777e3: fchs 
  y1=-y1;
  // 0x4777e5: fsub dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1-v; }
  // 0x4777eb: jmp 0x4778c5
  goto L_004778c5;
L_004777f0:;
  // 0x4777f0: call 0x60bc10
  esp-=4; W32(esp,0x4777f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4777f5: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4777fb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4777fc: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x477800: fmul dword ptr [0x69061c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69061cu))); y1=y1*v; }
  // 0x477806: fadd dword ptr [0x690618]
  { double v=(double)rt_f32(R32((uint32_t)(0x690618u))); y1=y1+v; }
  // 0x47780c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x47780f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x477810: call 0x60bb80
  esp-=4; W32(esp,0x477815u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x477815: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x477818: mov dword ptr [esp + 0x14], 0xbdcccccd
  W32((uint32_t)(esp+0x14u),0xbdcccccdu);
  // 0x477820: mov dword ptr [esp + 8], 0x3e99999a
  W32((uint32_t)(esp+0x8u),0x3e99999au);
  // 0x477828: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x477830: jmp 0x4778c9
  goto L_004778c9;
L_00477835:;
  // 0x477835: call 0x60bc10
  esp-=4; W32(esp,0x47783au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x47783a: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x477840: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x477848: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x47784c: call 0x60bc10
  esp-=4; W32(esp,0x477851u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x477851: mov dword ptr [esp + 8], 0x3dcccccd
  W32((uint32_t)(esp+0x8u),0x3dcccccdu);
  // 0x477859: mov dword ptr [esp + 0xc], 0
  W32((uint32_t)(esp+0xcu),0x0u);
  // 0x477861: jmp 0x4778bf
  goto L_004778bf;
L_00477863:;
  // 0x477863: call 0x60bc10
  esp-=4; W32(esp,0x477868u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x477868: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x47786e: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x477872: call 0x60bc10
  esp-=4; W32(esp,0x477877u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x477877: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x47787d: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x477881: call 0x60bc10
  esp-=4; W32(esp,0x477886u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x477886: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1+v; }
  // 0x47788c: mov dword ptr [esp + 8], 0x3f333333
  W32((uint32_t)(esp+0x8u),0x3f333333u);
  // 0x477894: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x47789a: jmp 0x4778c5
  goto L_004778c5;
L_0047789c:;
  // 0x47789c: call 0x60bc10
  esp-=4; W32(esp,0x4778a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4778a1: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4778a7: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4778ab: call 0x60bc10
  esp-=4; W32(esp,0x4778b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4778b0: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x4778b6: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
L_004778ba:;
  // 0x4778ba: call 0x60bc10
  esp-=4; W32(esp,0x4778bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
L_004778bf:;
  // 0x4778bf: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
L_004778c5:;
  // 0x4778c5: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
L_004778c9:;
  // 0x4778c9: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4778cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4778ce: lea ecx, [esp + 0x14]
  ecx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4778d2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4778d3: mov dword ptr [esp + 0x24], 0
  W32((uint32_t)(esp+0x24u),0x0u);
  // 0x4778db: call 0x62a5f0
  esp-=4; W32(esp,0x4778e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4778e0: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4778e4: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1*v; }
  // 0x4778e8: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4778ec: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x4778f1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4778f2: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4778f6: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4778fa: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x4778fe: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x477902: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x477906: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x47790a: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x47790e: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x477912: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x477916: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x47791a: call 0x60bb40
  esp-=4; W32(esp,0x47791fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47791f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x477922: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x477926: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x477927: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x47792b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47792c: call 0x62a5f0
  esp-=4; W32(esp,0x477931u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x477931: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x477935: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x477939: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x47793d: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x477941: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x477945: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x477949: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x47794d: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x477951: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x477955: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x477959: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x47795d: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x477961: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x477965: fadd dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1+v; }
  // 0x477969: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x47796d: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x477971: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x477975: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x477979: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x47797d: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1+v; }
  // 0x477981: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x477985: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x477989: fadd dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1+v; }
  // 0x47798d: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x477991: fld dword ptr [0x7143f00]
  y1=((double)rt_f32(R32((uint32_t)(0x7143f00u))));
  // 0x477997: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47799d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47799f: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4779a2: jp 0x4779ce
  if (pf) goto L_004779ce;
  // 0x4779a4: fld dword ptr [0x7143f04]
  y1=((double)rt_f32(R32((uint32_t)(0x7143f04u))));
  // 0x4779aa: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4779b0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4779b2: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4779b5: jp 0x4779ce
  if (pf) goto L_004779ce;
  // 0x4779b7: fld dword ptr [0x7143f08]
  y1=((double)rt_f32(R32((uint32_t)(0x7143f08u))));
  // 0x4779bd: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4779c3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4779c5: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4779c8: jnp 0x477a88
  if (!pf) goto L_00477a88;
L_004779ce:;
  // 0x4779ce: push 0x7143f00
  { uint32_t v=0x7143f00u; esp-=4; W32(esp,v); }
  // 0x4779d3: call 0x60bae0
  esp-=4; W32(esp,0x4779d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4779d8: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4779dc: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4779e0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4779e1: call 0x60bae0
  esp-=4; W32(esp,0x4779e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4779e6: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4779ea: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x4779ec: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4779ef: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x4779f2: fstp st(0)
  y1=y1; (void)0;
  // 0x4779f4: call 0x60baa0
  esp-=4; W32(esp,0x4779f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4779f9: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4779fb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4779fe: fabs 
  y2=fabs(y2);
  // 0x477a00: fcomp dword ptr [0x690614]
  { double v=(double)rt_f32(R32((uint32_t)(0x690614u))); rt_fcom(c, y2, v); (void)0; }
  // 0x477a06: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x477a08: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x477a0b: jne 0x477a86
  if ((fr!=0)) goto L_00477a86;
  // 0x477a0d: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x477a13: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x477a15: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x477a18: jne 0x477a24
  if ((fr!=0)) goto L_00477a24;
  // 0x477a1a: fstp st(0)
  y1=y1; (void)0;
  // 0x477a1c: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x477a22: jmp 0x477a3f
  goto L_00477a3f;
L_00477a24:;
  // 0x477a24: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x477a2a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x477a2c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x477a2f: jp 0x477a39
  if (pf) goto L_00477a39;
  // 0x477a31: fld dword ptr [0x68e858]
  y1=((double)rt_f32(R32((uint32_t)(0x68e858u))));
  // 0x477a37: jmp 0x477a3f
  goto L_00477a3f;
L_00477a39:;
  // 0x477a39: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_00477a3f:;
  // 0x477a3f: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x477a43: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x477a46: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y2=y2*v; }
  // 0x477a4a: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x477a4e: fld dword ptr [esp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x477a52: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3*v; }
  // 0x477a56: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x477a58: fsqrt 
  y2=sqrt(y2);
  // 0x477a5a: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x477a5e: fmul dword ptr [0x690614]
  { double v=(double)rt_f32(R32((uint32_t)(0x690614u))); y1=y1*v; }
  // 0x477a64: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x477a68: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x477a6b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x477a6c: call 0x60bba0
  esp-=4; W32(esp,0x477a71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x477a71: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x477a75: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x477a79: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x477a7c: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x477a80: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x477a84: jmp 0x477a88
  goto L_00477a88;
L_00477a86:;
  // 0x477a86: fstp st(0)
  y1=y1; (void)0;
L_00477a88:;
  // 0x477a88: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x477a8c: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x477a90: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x477a94: mov dword ptr [0x7143f00], eax
  W32((uint32_t)(0x7143f00u),eax);
  // 0x477a99: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x477a9d: push 0x3dcccccd
  { uint32_t v=0x3dcccccdu; esp-=4; W32(esp,v); }
  // 0x477aa2: push 0xc3960000
  { uint32_t v=0xc3960000u; esp-=4; W32(esp,v); }
  // 0x477aa7: mov dword ptr [0x7143f04], ecx
  W32((uint32_t)(0x7143f04u),ecx);
  // 0x477aad: mov dword ptr [0x7143f08], edx
  W32((uint32_t)(0x7143f08u),edx);
  // 0x477ab3: mov dword ptr [0x7143f0c], eax
  W32((uint32_t)(0x7143f0cu),eax);
  // 0x477ab8: call 0x60bfa0
  esp-=4; W32(esp,0x477abdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bfa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x477abd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x477ac0: call 0x662c40
  esp-=4; W32(esp,0x477ac5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x477ac5: mov ecx, dword ptr [0x7143f98]
  ecx=(uint32_t)(R32((uint32_t)(0x7143f98u)));
  // 0x477acb: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x477acd: mov dword ptr [0x7143f98], ecx
  W32((uint32_t)(0x7143f98u),ecx);
  // 0x477ad3: fild dword ptr [0x7143f98]
  y1=((double)(int32_t)R32((uint32_t)(0x7143f98u)));
  // 0x477ad9: fcom dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); rt_fcom(c, y1, v);  }
  // 0x477adf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x477ae1: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x477ae4: jnp 0x477af5
  if (!pf) goto L_00477af5;
  // 0x477ae6: fcomp dword ptr [0x68f040]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f040u))); rt_fcom(c, y1, v); (void)0; }
  // 0x477aec: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x477aee: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x477af1: jne 0x477b01
  if ((fr!=0)) goto L_00477b01;
  // 0x477af3: jmp 0x477af7
  goto L_00477af7;
L_00477af5:;
  // 0x477af5: fstp st(0)
  y1=y1; (void)0;
L_00477af7:;
  // 0x477af7: mov dword ptr [0x7143f98], 0x258
  W32((uint32_t)(0x7143f98u),0x258u);
L_00477b01:;
  // 0x477b01: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x477b03: cmp word ptr [0x7143f74], si
  { uint32_t a=R16((uint32_t)(0x7143f74u)), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x477b0a: jle 0x477b2e
  if (((int16_t)fa<=(int16_t)fb)) goto L_00477b2e;
  // 0x477b0c: mov edi, 0x712e3e0
  edi=(uint32_t)(0x712e3e0u);
L_00477b11:;
  // 0x477b11: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x477b16: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x477b17: call 0x60bb40
  esp-=4; W32(esp,0x477b1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x477b1c: movsx ecx, word ptr [0x7143f74]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x7143f74u)));
  // 0x477b23: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x477b26: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x477b27: add edi, 0x60
  { uint32_t a=edi, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x477b2a: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x477b2c: jl 0x477b11
  if (((int32_t)fa<(int32_t)fb)) goto L_00477b11;
L_00477b2e:;
  // 0x477b2e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x477b2f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x477b30: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x477b32: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x477b33: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00477929(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x477929: and al, 0x24
  { uint32_t r=(eax&0xffu)&0x24u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x47792b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x47792c: call 0x62a5f0
  esp-=4; W32(esp,0x477931u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x477931: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x477935: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x477939: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x47793d: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x477941: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x477945: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x477949: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x47794d: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x477951: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x477955: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x477959: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x47795d: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x477961: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x477965: fadd dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1+v; }
  // 0x477969: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x47796d: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x477971: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x477975: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x477979: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x47797d: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1+v; }
  // 0x477981: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x477985: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x477989: fadd dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1+v; }
  // 0x47798d: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x477991: fld dword ptr [0x7143f00]
  y1=((double)rt_f32(R32((uint32_t)(0x7143f00u))));
  // 0x477997: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47799d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x47799f: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4779a2: jp 0x4779ce
  if (pf) goto L_004779ce;
  // 0x4779a4: fld dword ptr [0x7143f04]
  y1=((double)rt_f32(R32((uint32_t)(0x7143f04u))));
  // 0x4779aa: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4779b0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4779b2: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4779b5: jp 0x4779ce
  if (pf) goto L_004779ce;
  // 0x4779b7: fld dword ptr [0x7143f08]
  y1=((double)rt_f32(R32((uint32_t)(0x7143f08u))));
  // 0x4779bd: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4779c3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4779c5: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4779c8: jnp 0x477a88
  if (!pf) goto L_00477a88;
L_004779ce:;
  // 0x4779ce: push 0x7143f00
  { uint32_t v=0x7143f00u; esp-=4; W32(esp,v); }
  // 0x4779d3: call 0x60bae0
  esp-=4; W32(esp,0x4779d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4779d8: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4779dc: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4779e0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4779e1: call 0x60bae0
  esp-=4; W32(esp,0x4779e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4779e6: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4779ea: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x4779ec: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4779ef: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x4779f2: fstp st(0)
  y1=y1; (void)0;
  // 0x4779f4: call 0x60baa0
  esp-=4; W32(esp,0x4779f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4779f9: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4779fb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4779fe: fabs 
  y2=fabs(y2);
  // 0x477a00: fcomp dword ptr [0x690614]
  { double v=(double)rt_f32(R32((uint32_t)(0x690614u))); rt_fcom(c, y2, v); (void)0; }
  // 0x477a06: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x477a08: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x477a0b: jne 0x477a86
  if ((fr!=0)) goto L_00477a86;
  // 0x477a0d: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x477a13: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x477a15: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x477a18: jne 0x477a24
  if ((fr!=0)) goto L_00477a24;
  // 0x477a1a: fstp st(0)
  y1=y1; (void)0;
  // 0x477a1c: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x477a22: jmp 0x477a3f
  goto L_00477a3f;
L_00477a24:;
  // 0x477a24: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x477a2a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x477a2c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x477a2f: jp 0x477a39
  if (pf) goto L_00477a39;
  // 0x477a31: fld dword ptr [0x68e858]
  y1=((double)rt_f32(R32((uint32_t)(0x68e858u))));
  // 0x477a37: jmp 0x477a3f
  goto L_00477a3f;
L_00477a39:;
  // 0x477a39: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_00477a3f:;
  // 0x477a3f: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x477a43: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x477a46: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y2=y2*v; }
  // 0x477a4a: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x477a4e: fld dword ptr [esp + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x477a52: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3*v; }
  // 0x477a56: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x477a58: fsqrt 
  y2=sqrt(y2);
  // 0x477a5a: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x477a5e: fmul dword ptr [0x690614]
  { double v=(double)rt_f32(R32((uint32_t)(0x690614u))); y1=y1*v; }
  // 0x477a64: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x477a68: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x477a6b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x477a6c: call 0x60bba0
  esp-=4; W32(esp,0x477a71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x477a71: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x477a75: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x477a79: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x477a7c: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x477a80: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x477a84: jmp 0x477a88
  goto L_00477a88;
L_00477a86:;
  // 0x477a86: fstp st(0)
  y1=y1; (void)0;
L_00477a88:;
  // 0x477a88: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x477a8c: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x477a90: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x477a94: mov dword ptr [0x7143f00], eax
  W32((uint32_t)(0x7143f00u),eax);
  // 0x477a99: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x477a9d: push 0x3dcccccd
  { uint32_t v=0x3dcccccdu; esp-=4; W32(esp,v); }
  // 0x477aa2: push 0xc3960000
  { uint32_t v=0xc3960000u; esp-=4; W32(esp,v); }
  // 0x477aa7: mov dword ptr [0x7143f04], ecx
  W32((uint32_t)(0x7143f04u),ecx);
  // 0x477aad: mov dword ptr [0x7143f08], edx
  W32((uint32_t)(0x7143f08u),edx);
  // 0x477ab3: mov dword ptr [0x7143f0c], eax
  W32((uint32_t)(0x7143f0cu),eax);
  // 0x477ab8: call 0x60bfa0
  esp-=4; W32(esp,0x477abdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bfa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x477abd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x477ac0: call 0x662c40
  esp-=4; W32(esp,0x477ac5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x477ac5: mov ecx, dword ptr [0x7143f98]
  ecx=(uint32_t)(R32((uint32_t)(0x7143f98u)));
  // 0x477acb: add ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x477acd: mov dword ptr [0x7143f98], ecx
  W32((uint32_t)(0x7143f98u),ecx);
  // 0x477ad3: fild dword ptr [0x7143f98]
  y1=((double)(int32_t)R32((uint32_t)(0x7143f98u)));
  // 0x477ad9: fcom dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); rt_fcom(c, y1, v);  }
  // 0x477adf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x477ae1: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x477ae4: jnp 0x477af5
  if (!pf) goto L_00477af5;
  // 0x477ae6: fcomp dword ptr [0x68f040]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f040u))); rt_fcom(c, y1, v); (void)0; }
  // 0x477aec: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x477aee: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x477af1: jne 0x477b01
  if ((fr!=0)) goto L_00477b01;
  // 0x477af3: jmp 0x477af7
  goto L_00477af7;
L_00477af5:;
  // 0x477af5: fstp st(0)
  y1=y1; (void)0;
L_00477af7:;
  // 0x477af7: mov dword ptr [0x7143f98], 0x258
  W32((uint32_t)(0x7143f98u),0x258u);
L_00477b01:;
  // 0x477b01: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x477b03: cmp word ptr [0x7143f74], si
  { uint32_t a=R16((uint32_t)(0x7143f74u)), b=(esi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x477b0a: jle 0x477b2e
  if (((int16_t)fa<=(int16_t)fb)) goto L_00477b2e;
  // 0x477b0c: mov edi, 0x712e3e0
  edi=(uint32_t)(0x712e3e0u);
L_00477b11:;
  // 0x477b11: push 0x3f000000
  { uint32_t v=0x3f000000u; esp-=4; W32(esp,v); }
  // 0x477b16: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x477b17: call 0x60bb40
  esp-=4; W32(esp,0x477b1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x477b1c: movsx ecx, word ptr [0x7143f74]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x7143f74u)));
  // 0x477b23: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x477b26: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x477b27: add edi, 0x60
  { uint32_t a=edi, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x477b2a: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x477b2c: jl 0x477b11
  if (((int32_t)fa<(int32_t)fb)) goto L_00477b11;
L_00477b2e:;
  // 0x477b2e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x477b2f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x477b30: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x477b32: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x477b33: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00477b80(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x477b80: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x477b83: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x477b84: call 0x60b3b0
  esp-=4; W32(esp,0x477b89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x477b89: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x477b8d: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x477b91: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x477b97: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x477b99: call 0x60b3b0
  esp-=4; W32(esp,0x477b9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x477b9e: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x477ba2: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x477ba6: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x477ba8: mov dword ptr [esi + 0xc], ebx
  W32((uint32_t)(esi+0xcu),ebx);
  // 0x477bab: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x477bb1: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x477bb4: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x477bb6: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x477bb8: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x477bbe: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x477bc2: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x477bc4: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x477bc7: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x477bc9: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x477bcf: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x477bd3: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x477bd6: call 0x60b3b0
  esp-=4; W32(esp,0x477bdbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x477bdb: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x477bdf: fild dword ptr [esp + 4]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x4u)));
  // 0x477be3: fmul dword ptr [0x69062c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69062cu))); y1=y1*v; }
  // 0x477be9: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x477bef: fst dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1));
  // 0x477bf2: fld dword ptr [0x7143f58]
  y2=((double)rt_f32(R32((uint32_t)(0x7143f58u))));
  // 0x477bf8: fld dword ptr [esp + 8]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x477bfc: fmul dword ptr [0x7143f58]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143f58u))); y3=y3*v; }
  // 0x477c02: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y3)); (void)0;
  // 0x477c04: fld dword ptr [esp + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x477c08: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x477c0a: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y3));
  // 0x477c0e: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x477c11: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x477c13: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x477c15: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y2));
  // 0x477c19: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x477c1c: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y1=y1*v; }
  // 0x477c22: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x477c25: fld dword ptr [0x7143ed0]
  y1=((double)rt_f32(R32((uint32_t)(0x7143ed0u))));
  // 0x477c2b: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x477c2d: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x477c2f: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x477c33: fadd dword ptr [0x7143ed4]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ed4u))); y1=y1+v; }
  // 0x477c39: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x477c3c: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x477c40: fadd dword ptr [0x7143ed8]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ed8u))); y1=y1+v; }
  // 0x477c46: mov dword ptr [esi + 0xc], 0x3f800000
  W32((uint32_t)(esi+0xcu),0x3f800000u);
  // 0x477c4d: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x477c50: mov al, byte ptr [0x7143f82]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x7143f82u)))&0xffu);
  // 0x477c55: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x477c57: je 0x477c69
  if ((fa==fb)) goto L_00477c69;
  // 0x477c59: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x477c5c: fabs 
  y1=fabs(y1);
  // 0x477c5e: fmul dword ptr [0x6b8358]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b8358u))); y1=y1*v; }
  // 0x477c64: fchs 
  y1=-y1;
  // 0x477c66: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
L_00477c69:;
  // 0x477c69: call 0x60b3b0
  esp-=4; W32(esp,0x477c6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x477c6e: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x477c72: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x477c76: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x477c7c: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x477c7f: call 0x60b3b0
  esp-=4; W32(esp,0x477c84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x477c84: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x477c88: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x477c8c: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x477c92: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x477c95: call 0x60b3b0
  esp-=4; W32(esp,0x477c9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x477c9a: mov dword ptr [esi + 0x1c], ebx
  W32((uint32_t)(esi+0x1cu),ebx);
  // 0x477c9d: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x477ca1: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x477ca5: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x477cab: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x477cae: fld dword ptr [esi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x477cb1: fadd dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y1=y1+v; }
  // 0x477cb4: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x477cb7: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x477cba: fadd dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1+v; }
  // 0x477cbd: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x477cc0: fld dword ptr [esi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x477cc3: fadd dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); y1=y1+v; }
  // 0x477cc6: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x477cc9: fld dword ptr [esi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x477ccc: fadd dword ptr [esi + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x1cu))); y1=y1+v; }
  // 0x477ccf: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x477cd2: fld dword ptr [esi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x477cd5: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x477cdb: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x477cde: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x477ce1: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x477ce7: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x477cea: fld dword ptr [esi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x477ced: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x477cf3: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x477cf6: fld dword ptr [0x6b8354]
  y1=((double)rt_f32(R32((uint32_t)(0x6b8354u))));
  // 0x477cfc: fld dword ptr [0x6b8354]
  y2=((double)rt_f32(R32((uint32_t)(0x6b8354u))));
  // 0x477d02: fmul dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y2=y2*v; }
  // 0x477d05: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x477d08: fld st(0)
  { double v=y1; y2=(v); }
  // 0x477d0a: fmul dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y2=y2*v; }
  // 0x477d0d: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x477d10: fld st(0)
  { double v=y1; y2=(v); }
  // 0x477d12: fmul dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); y2=y2*v; }
  // 0x477d15: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x477d18: fmul dword ptr [esi + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x1cu))); y1=y1*v; }
  // 0x477d1b: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x477d1e: mov dword ptr [esi + 0x1c], ebx
  W32((uint32_t)(esi+0x1cu),ebx);
  // 0x477d21: call 0x60b3b0
  esp-=4; W32(esp,0x477d26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x477d26: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x477d2a: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x477d2e: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x477d34: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x477d37: call 0x60b3b0
  esp-=4; W32(esp,0x477d3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x477d3c: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x477d40: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x477d44: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x477d4a: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x477d4d: call 0x60b3b0
  esp-=4; W32(esp,0x477d52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x477d52: mov dword ptr [esi + 0x2c], ebx
  W32((uint32_t)(esi+0x2cu),ebx);
  // 0x477d55: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x477d59: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x477d5d: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x477d63: fstp dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x477d66: mov dword ptr [esi + 0x2c], ebx
  W32((uint32_t)(esi+0x2cu),ebx);
  // 0x477d69: fld dword ptr [esi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x20u))));
  // 0x477d6c: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x477d72: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x477d75: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x477d78: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x477d7e: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x477d81: fld dword ptr [esi + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x28u))));
  // 0x477d84: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x477d8a: fstp dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x477d8d: mov dword ptr [esi + 0x30], ebx
  W32((uint32_t)(esi+0x30u),ebx);
  // 0x477d90: mov dword ptr [esi + 0x34], ebx
  W32((uint32_t)(esi+0x34u),ebx);
  // 0x477d93: mov dword ptr [esi + 0x38], ebx
  W32((uint32_t)(esi+0x38u),ebx);
  // 0x477d96: mov dword ptr [esi + 0x3c], ebx
  W32((uint32_t)(esi+0x3cu),ebx);
  // 0x477d99: mov dword ptr [esi + 0x38], 0xbf800000
  W32((uint32_t)(esi+0x38u),0xbf800000u);
  // 0x477da0: call 0x60bc10
  esp-=4; W32(esp,0x477da5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x477da5: fstp dword ptr [esi + 0x40]
  W32((uint32_t)(esi+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x477da8: call 0x60bc10
  esp-=4; W32(esp,0x477dadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x477dad: fstp dword ptr [esi + 0x44]
  W32((uint32_t)(esi+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x477db0: movsx eax, word ptr [0x7143f7e]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x7143f7eu)));
  // 0x477db7: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x477dbb: mov dword ptr [esi + 0x54], ebx
  W32((uint32_t)(esi+0x54u),ebx);
  // 0x477dbe: mov dword ptr [esi + 0x5c], ebx
  W32((uint32_t)(esi+0x5cu),ebx);
  // 0x477dc1: fild dword ptr [esp + 0xc]
  y1=((double)(int32_t)R32((uint32_t)(esp+0xcu)));
  // 0x477dc5: mov dword ptr [esi + 0x58], ebx
  W32((uint32_t)(esi+0x58u),ebx);
  // 0x477dc8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x477dc9: fst dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1));
  // 0x477dcc: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x477dcf: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x477dd2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00477de0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x477de0: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x477de3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x477de4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x477de5: call 0x60b3b0
  esp-=4; W32(esp,0x477deau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x477dea: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x477dee: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x477df2: fild dword ptr [esp + 8]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x477df6: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x477dfc: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x477dfe: call 0x60b3b0
  esp-=4; W32(esp,0x477e03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x477e03: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x477e07: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x477e0b: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x477e0d: mov dword ptr [esi + 0xc], edi
  W32((uint32_t)(esi+0xcu),edi);
  // 0x477e10: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x477e16: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x477e19: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x477e1b: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x477e1d: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x477e23: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x477e27: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x477e29: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x477e2c: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x477e2e: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x477e34: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x477e38: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x477e3b: call 0x60b3b0
  esp-=4; W32(esp,0x477e40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x477e40: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x477e44: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x477e48: fmul dword ptr [0x69062c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69062cu))); y1=y1*v; }
  // 0x477e4e: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x477e54: fst dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1));
  // 0x477e57: fld dword ptr [0x6b8350]
  y2=((double)rt_f32(R32((uint32_t)(0x6b8350u))));
  // 0x477e5d: fld dword ptr [esp + 8]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x477e61: fmul dword ptr [0x6b8350]
  { double v=(double)rt_f32(R32((uint32_t)(0x6b8350u))); y3=y3*v; }
  // 0x477e67: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y3)); (void)0;
  // 0x477e69: fld dword ptr [esp + 0xc]
  y3=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x477e6d: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x477e6f: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3));
  // 0x477e73: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x477e76: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x477e78: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x477e7a: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2));
  // 0x477e7e: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x477e81: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y1=y1*v; }
  // 0x477e87: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x477e8a: fld dword ptr [0x7143f10]
  y1=((double)rt_f32(R32((uint32_t)(0x7143f10u))));
  // 0x477e90: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x477e92: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x477e94: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x477e98: fadd dword ptr [0x7143f14]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143f14u))); y1=y1+v; }
  // 0x477e9e: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x477ea1: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x477ea5: fadd dword ptr [0x7143f18]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143f18u))); y1=y1+v; }
  // 0x477eab: mov dword ptr [esi + 0xc], 0x3f800000
  W32((uint32_t)(esi+0xcu),0x3f800000u);
  // 0x477eb2: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x477eb5: fld dword ptr [0x6b8358]
  y1=((double)rt_f32(R32((uint32_t)(0x6b8358u))));
  // 0x477ebb: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1*v; }
  // 0x477ebe: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x477ec1: call 0x60b3b0
  esp-=4; W32(esp,0x477ec6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x477ec6: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x477eca: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x477ece: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x477ed4: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x477ed7: call 0x60b3b0
  esp-=4; W32(esp,0x477edcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x477edc: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x477ee0: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x477ee4: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x477eea: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x477eed: call 0x60b3b0
  esp-=4; W32(esp,0x477ef2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x477ef2: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x477ef6: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x477efa: mov dword ptr [esi + 0x1c], edi
  W32((uint32_t)(esi+0x1cu),edi);
  // 0x477efd: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x477f03: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x477f06: fld dword ptr [esi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x477f09: fadd dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y1=y1+v; }
  // 0x477f0c: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x477f0f: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x477f12: fadd dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1+v; }
  // 0x477f15: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x477f18: fld dword ptr [esi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x477f1b: fadd dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); y1=y1+v; }
  // 0x477f1e: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x477f21: fld dword ptr [esi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x477f24: fadd dword ptr [esi + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x1cu))); y1=y1+v; }
  // 0x477f27: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x477f2a: fld dword ptr [esi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x477f2d: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x477f33: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x477f36: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x477f39: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x477f3f: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x477f42: fld dword ptr [esi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x477f45: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x477f4b: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x477f4e: fld dword ptr [0x6b8354]
  y1=((double)rt_f32(R32((uint32_t)(0x6b8354u))));
  // 0x477f54: fld dword ptr [0x6b8354]
  y2=((double)rt_f32(R32((uint32_t)(0x6b8354u))));
  // 0x477f5a: fmul dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y2=y2*v; }
  // 0x477f5d: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x477f60: fld st(0)
  { double v=y1; y2=(v); }
  // 0x477f62: fmul dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y2=y2*v; }
  // 0x477f65: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x477f68: fld st(0)
  { double v=y1; y2=(v); }
  // 0x477f6a: fmul dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); y2=y2*v; }
  // 0x477f6d: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x477f70: fmul dword ptr [esi + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x1cu))); y1=y1*v; }
  // 0x477f73: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x477f76: mov dword ptr [esi + 0x1c], edi
  W32((uint32_t)(esi+0x1cu),edi);
  // 0x477f79: call 0x60b3b0
  esp-=4; W32(esp,0x477f7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x477f7e: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x477f82: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x477f86: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x477f8c: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x477f8f: call 0x60b3b0
  esp-=4; W32(esp,0x477f94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x477f94: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x477f98: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x477f9c: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x477fa2: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x477fa5: call 0x60b3b0
  esp-=4; W32(esp,0x477faau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060b3b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x477faa: mov dword ptr [esi + 0x2c], edi
  W32((uint32_t)(esi+0x2cu),edi);
  // 0x477fad: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x477fb1: fild dword ptr [esp + 0x14]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x14u)));
  // 0x477fb5: fmul dword ptr [0x690610]
  { double v=(double)rt_f32(R32((uint32_t)(0x690610u))); y1=y1*v; }
  // 0x477fbb: fstp dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x477fbe: mov dword ptr [esi + 0x2c], edi
  W32((uint32_t)(esi+0x2cu),edi);
  // 0x477fc1: fld dword ptr [esi + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x20u))));
  // 0x477fc4: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x477fca: fstp dword ptr [esi + 0x20]
  W32((uint32_t)(esi+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x477fcd: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x477fd0: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x477fd6: fstp dword ptr [esi + 0x24]
  W32((uint32_t)(esi+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x477fd9: fld dword ptr [esi + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x28u))));
  // 0x477fdc: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x477fe2: fstp dword ptr [esi + 0x28]
  W32((uint32_t)(esi+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x477fe5: mov dword ptr [esi + 0x30], edi
  W32((uint32_t)(esi+0x30u),edi);
  // 0x477fe8: mov dword ptr [esi + 0x34], edi
  W32((uint32_t)(esi+0x34u),edi);
  // 0x477feb: mov dword ptr [esi + 0x38], edi
  W32((uint32_t)(esi+0x38u),edi);
  // 0x477fee: mov dword ptr [esi + 0x3c], edi
  W32((uint32_t)(esi+0x3cu),edi);
  // 0x477ff1: mov dword ptr [esi + 0x38], 0xbf800000
  W32((uint32_t)(esi+0x38u),0xbf800000u);
  // 0x477ff8: call 0x60bc10
  esp-=4; W32(esp,0x477ffdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x477ffd: fstp dword ptr [esi + 0x40]
  W32((uint32_t)(esi+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x478000: call 0x60bc10
  esp-=4; W32(esp,0x478005u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x478005: fstp dword ptr [esi + 0x44]
  W32((uint32_t)(esi+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x478008: mov dword ptr [esi + 0x50], edi
  W32((uint32_t)(esi+0x50u),edi);
  // 0x47800b: mov dword ptr [esi + 0x48], edi
  W32((uint32_t)(esi+0x48u),edi);
  // 0x47800e: mov dword ptr [esi + 0x54], edi
  W32((uint32_t)(esi+0x54u),edi);
  // 0x478011: mov dword ptr [esi + 0x5c], edi
  W32((uint32_t)(esi+0x5cu),edi);
  // 0x478014: mov dword ptr [esi + 0x58], edi
  W32((uint32_t)(esi+0x58u),edi);
  // 0x478017: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x478018: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x478019: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47801c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00478020(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x478020: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x478021: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x478023: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x478026: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x478029: mov ax, word ptr [0x7143f76]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x7143f76u)))&0xffffu);
  // 0x47802f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x478030: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x478033: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x478034: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x478035: movsx edi, ax
  edi=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x478038: shl edi, 6
  { uint32_t n=0x6u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x47803b: add edi, 0x713f240
  { uint32_t a=edi, b=0x713f240u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x478041: inc ax
  { uint32_t r=((eax&0xffffu)+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x478043: mov word ptr [0x7143f76], ax
  W16((uint32_t)(0x7143f76u),(eax&0xffffu));
  // 0x478049: lea edx, [edi + 0x30]
  edx=(uint32_t)((uint32_t)(edi+0x30u));
  // 0x47804c: lea esi, [edi + 0x20]
  esi=(uint32_t)((uint32_t)(edi+0x20u));
  // 0x47804f: mov ecx, 4
  ecx=(uint32_t)(0x4u);
  // 0x478054: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x478056: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x47805a: mov dword ptr [esp + 0x18], esi
  W32((uint32_t)(esp+0x18u),esi);
  // 0x47805e: call 0x4770f0
  esp-=4; W32(esp,0x478063u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004770f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x478063: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x478065: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x478067: fsub dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y1=y1-v; }
  // 0x47806d: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x47806f: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x478071: fld dword ptr [edi + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x28u))));
  // 0x478074: fsub dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y1=y1-v; }
  // 0x47807a: fstp dword ptr [edi + 0x28]
  W32((uint32_t)(edi+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x47807d: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x47807f: fadd dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y1=y1+v; }
  // 0x478085: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x478087: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478089: fld dword ptr [edi + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x38u))));
  // 0x47808c: mov dword ptr [edi + 0x3c], eax
  W32((uint32_t)(edi+0x3cu),eax);
  // 0x47808f: fadd dword ptr [0x69005c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69005cu))); y1=y1+v; }
  // 0x478095: mov dword ptr [edi + 0x2c], eax
  W32((uint32_t)(edi+0x2cu),eax);
  // 0x478098: fstp dword ptr [edi + 0x38]
  W32((uint32_t)(edi+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x47809b: mov eax, dword ptr [ebx + 8]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x47809e: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4780a0: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x4780a3: fld dword ptr [ebx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x4780a6: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4780aa: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x4780ad: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4780af: fadd dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y2=y2+v; }
  // 0x4780b1: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x4780b5: lea ecx, [ebx + 0x20]
  ecx=(uint32_t)((uint32_t)(ebx+0x20u));
  // 0x4780b8: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y2)); (void)0;
  // 0x4780bc: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y1=y1+v; }
  // 0x4780bf: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4780c3: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y2=y2+v; }
  // 0x4780c6: fld dword ptr [esp + 0x2c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4780ca: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y3=y3+v; }
  // 0x4780cd: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y3)); (void)0;
  // 0x4780d1: fld dword ptr [esp + 0x20]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4780d5: fadd dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y3=y3+v; }
  // 0x4780d7: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y3)); (void)0;
  // 0x4780db: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4780dd: fadd dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y2=y2+v; }
  // 0x4780e0: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y2)); (void)0;
  // 0x4780e4: fadd dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y1=y1+v; }
  // 0x4780e7: fld dword ptr [esp + 0x2c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4780eb: fadd dword ptr [ecx + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xcu))); y2=y2+v; }
  // 0x4780ee: fld dword ptr [esp + 0x20]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4780f2: fadd dword ptr [ebx + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x30u))); y3=y3+v; }
  // 0x4780f5: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y3)); (void)0;
  // 0x4780f9: fld dword ptr [esp + 0x24]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4780fd: fadd dword ptr [ebx + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x34u))); y3=y3+v; }
  // 0x478100: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y3)); (void)0;
  // 0x478104: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x478106: fadd dword ptr [ebx + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x38u))); y2=y2+v; }
  // 0x478109: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y2)); (void)0;
  // 0x47810d: fadd dword ptr [ebx + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x3cu))); y1=y1+v; }
  // 0x478110: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x478114: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y2=y2*v; }
  // 0x47811a: fstp dword ptr [edi + 0x10]
  W32((uint32_t)(edi+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x47811d: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x478121: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y2=y2*v; }
  // 0x478127: fstp dword ptr [edi + 0x14]
  W32((uint32_t)(edi+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x47812a: fld dword ptr [esp + 0x28]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x47812e: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y2=y2*v; }
  // 0x478134: fstp dword ptr [edi + 0x18]
  W32((uint32_t)(edi+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x478137: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x47813d: fstp dword ptr [edi + 0x1c]
  W32((uint32_t)(edi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x478140: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x478142: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x478144: call 0x477060
  esp-=4; W32(esp,0x478149u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00477060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x478149: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x47814a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47814b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x47814c: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x47814e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x47814f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0047810a(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0,x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x47810a: pop esp
  { uint32_t v=R32(esp); esp+=4; esp=(uint32_t)(v); }
  // 0x47810b: and al, 0x28
  { uint32_t r=(eax&0xffu)&0x28u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x47810d: fadd dword ptr [ebx + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x3cu))); x0=x0+v; }
  // 0x478110: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x478114: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x47811a: fstp dword ptr [edi + 0x10]
  W32((uint32_t)(edi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x47811d: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x478121: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x478127: fstp dword ptr [edi + 0x14]
  W32((uint32_t)(edi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x47812a: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x47812e: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
  // 0x478134: fstp dword ptr [edi + 0x18]
  W32((uint32_t)(edi+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x478137: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); x0=x0*v; }
  // 0x47813d: fstp dword ptr [edi + 0x1c]
  W32((uint32_t)(edi+0x1cu), rt_u32f((float)x0)); (void)0;
  // 0x478140: mov edx, ebx
  edx=(uint32_t)(ebx);
  // 0x478142: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x478144: call 0x477060
  esp-=4; W32(esp,0x478149u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00477060(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x478149: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x47814a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47814b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x47814c: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x47814e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x47814f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_00478150(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x478150: movsx eax, word ptr [0x7143f78]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x7143f78u)));
  // 0x478157: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x478158: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x478159: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x47815b: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47815d: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47815f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x478160: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x478164: mov edx, 0x7142140
  edx=(uint32_t)(0x7142140u);
  // 0x478169: jle 0x47817d
  if (((int32_t)fa<=(int32_t)fb)) goto L_0047817d;
  // 0x47816b: jmp 0x478170
  goto L_00478170;
L_00478170:;
  // 0x478170: cmp dword ptr [edx + 0x28], edi
  { uint32_t a=R32((uint32_t)(edx+0x28u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x478173: je 0x4781dd
  if ((fa==fb)) goto L_004781dd;
  // 0x478175: add edx, 0x2c
  { uint32_t a=edx, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x478178: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x478179: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x47817b: jg 0x478170
  if (((int32_t)fa>(int32_t)fb)) goto L_00478170;
L_0047817d:;
  // 0x47817d: imul eax, eax, 0x2c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x478180: add eax, 0x7142140
  { uint32_t a=eax, b=0x7142140u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x478185: inc word ptr [0x7143f78]
  { uint32_t r=(R16((uint32_t)(0x7143f78u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x7143f78u),r); }
L_0047818c:;
  // 0x47818c: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x478190: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x478196: mov ebx, dword ptr [ecx]
  ebx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x478198: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x47819a: mov dword ptr [edx], ebx
  W32((uint32_t)(edx),ebx);
  // 0x47819c: mov ebx, dword ptr [ecx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x47819f: mov dword ptr [edx + 4], ebx
  W32((uint32_t)(edx+0x4u),ebx);
  // 0x4781a2: mov ebx, dword ptr [ecx + 8]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4781a5: mov dword ptr [edx + 8], ebx
  W32((uint32_t)(edx+0x8u),ebx);
  // 0x4781a8: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4781ab: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4781ae: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4781b2: mov dword ptr [eax + 0x10], esi
  W32((uint32_t)(eax+0x10u),esi);
  // 0x4781b5: mov dword ptr [eax + 0x14], esi
  W32((uint32_t)(eax+0x14u),esi);
  // 0x4781b8: mov dword ptr [eax + 0x18], esi
  W32((uint32_t)(eax+0x18u),esi);
  // 0x4781bb: mov dword ptr [eax + 0x1c], esi
  W32((uint32_t)(eax+0x1cu),esi);
  // 0x4781be: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4781c1: mov ecx, dword ptr [0x7143f68]
  ecx=(uint32_t)(R32((uint32_t)(0x7143f68u)));
  // 0x4781c7: mov dword ptr [eax + 0x1c], ecx
  W32((uint32_t)(eax+0x1cu),ecx);
  // 0x4781ca: fdiv dword ptr [0x7143f68]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143f68u))); y1=y1/v; }
  // 0x4781d0: mov dword ptr [eax + 0x28], edi
  W32((uint32_t)(eax+0x28u),edi);
  // 0x4781d3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4781d4: mov dword ptr [eax + 0x20], esi
  W32((uint32_t)(eax+0x20u),esi);
  // 0x4781d7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4781d8: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4781d9: fstp dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4781dc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004781dd:;
  // 0x4781dd: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4781df: jmp 0x47818c
  goto L_0047818c;
}

void F_004782b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4782b0: movsx eax, word ptr [0x7143f78]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x7143f78u)));
  // 0x4782b7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4782b8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4782b9: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4782bb: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4782bd: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4782bf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4782c0: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4782c4: mov edx, 0x7142140
  edx=(uint32_t)(0x7142140u);
  // 0x4782c9: jle 0x4782dd
  if (((int32_t)fa<=(int32_t)fb)) goto L_004782dd;
  // 0x4782cb: jmp 0x4782d0
  goto L_004782d0;
L_004782d0:;
  // 0x4782d0: cmp dword ptr [edx + 0x28], edi
  { uint32_t a=R32((uint32_t)(edx+0x28u)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4782d3: je 0x478341
  if ((fa==fb)) goto L_00478341;
  // 0x4782d5: add edx, 0x2c
  { uint32_t a=edx, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4782d8: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4782d9: cmp ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4782db: jg 0x4782d0
  if (((int32_t)fa>(int32_t)fb)) goto L_004782d0;
L_004782dd:;
  // 0x4782dd: imul eax, eax, 0x2c
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x2cu; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4782e0: add eax, 0x7142140
  { uint32_t a=eax, b=0x7142140u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4782e5: inc word ptr [0x7143f78]
  { uint32_t r=(R16((uint32_t)(0x7143f78u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x7143f78u),r); }
L_004782ec:;
  // 0x4782ec: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4782f0: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4782f6: mov ebx, dword ptr [ecx]
  ebx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4782f8: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4782fa: mov dword ptr [edx], ebx
  W32((uint32_t)(edx),ebx);
  // 0x4782fc: mov ebx, dword ptr [ecx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4782ff: mov dword ptr [edx + 4], ebx
  W32((uint32_t)(edx+0x4u),ebx);
  // 0x478302: mov ebx, dword ptr [ecx + 8]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x478305: mov dword ptr [edx + 8], ebx
  W32((uint32_t)(edx+0x8u),ebx);
  // 0x478308: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x47830b: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x47830e: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x478312: mov dword ptr [eax + 0x10], esi
  W32((uint32_t)(eax+0x10u),esi);
  // 0x478315: mov dword ptr [eax + 0x14], esi
  W32((uint32_t)(eax+0x14u),esi);
  // 0x478318: mov dword ptr [eax + 0x18], esi
  W32((uint32_t)(eax+0x18u),esi);
  // 0x47831b: mov dword ptr [eax + 0x1c], esi
  W32((uint32_t)(eax+0x1cu),esi);
  // 0x47831e: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x478321: mov ecx, dword ptr [0x7143f68]
  ecx=(uint32_t)(R32((uint32_t)(0x7143f68u)));
  // 0x478327: mov dword ptr [eax + 0x1c], ecx
  W32((uint32_t)(eax+0x1cu),ecx);
  // 0x47832a: fdiv dword ptr [0x7143f68]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143f68u))); y1=y1/v; }
  // 0x478330: mov dword ptr [eax + 0x28], edi
  W32((uint32_t)(eax+0x28u),edi);
  // 0x478333: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x478334: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x478335: mov dword ptr [eax + 0x20], 1
  W32((uint32_t)(eax+0x20u),0x1u);
  // 0x47833c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x47833d: fstp dword ptr [eax + 0x24]
  W32((uint32_t)(eax+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x478340: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00478341:;
  // 0x478341: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x478343: jmp 0x4782ec
  goto L_004782ec;
}

void F_00478420(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x478420: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x478421: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x478423: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x478426: sub esp, 0x54
  { uint32_t a=esp, b=0x54u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x478429: movsx eax, word ptr [0x7143f78]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x7143f78u)));
  // 0x478430: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x478431: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x478433: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x478435: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x478437: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x478438: mov ebx, 0x7142140
  ebx=(uint32_t)(0x7142140u);
  // 0x47843d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x47843e: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x478442: mov dword ptr [esp + 0x1c], 0xbcc7a0
  W32((uint32_t)(esp+0x1cu),0xbcc7a0u);
  // 0x47844a: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x47844e: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x478452: jle 0x4786c9
  if (((fr==0||((fr>>31)&1u)))) goto L_004786c9;
  // 0x478458: mov dword ptr [esp + 0x20], 0xbce734
  W32((uint32_t)(esp+0x20u),0xbce734u);
  // 0x478460: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
L_00478464:;
  // 0x478464: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x478466: fsub dword ptr [0x7143ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ed0u))); y1=y1-v; }
  // 0x47846c: fld dword ptr [ebx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x47846f: fsub dword ptr [0x7143ed4]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ed4u))); y2=y2-v; }
  // 0x478475: fld dword ptr [ebx + 8]
  y3=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x478478: fsub dword ptr [0x7143ed8]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ed8u))); y3=y3-v; }
  // 0x47847e: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y3)); (void)0;
  // 0x478482: fld dword ptr [0x6b8294]
  y3=((double)rt_f32(R32((uint32_t)(0x6b8294u))));
  // 0x478488: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x47848a: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y3)); (void)0;
  // 0x47848e: fld dword ptr [0x6b8294]
  y3=((double)rt_f32(R32((uint32_t)(0x6b8294u))));
  // 0x478494: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x478496: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y3)); (void)0;
  // 0x47849a: fstp st(0)
  y2=y2; (void)0;
  // 0x47849c: fstp st(0)
  y1=y1; (void)0;
  // 0x47849e: fld dword ptr [0x6b8294]
  y1=((double)rt_f32(R32((uint32_t)(0x6b8294u))));
  // 0x4784a4: fmul dword ptr [esp + 0x58]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x58u))); y1=y1*v; }
  // 0x4784a8: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x4784ac: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x4784b0: fabs 
  y1=fabs(y1);
  // 0x4784b2: fld dword ptr [esp + 0x44]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x4784b6: fabs 
  y2=fabs(y2);
  // 0x4784b8: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y2)); (void)0;
  // 0x4784bc: fld dword ptr [esp + 0x48]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4784c0: fabs 
  y2=fabs(y2);
  // 0x4784c2: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y2)); (void)0;
  // 0x4784c6: fcomp dword ptr [0x690630]
  { double v=(double)rt_f32(R32((uint32_t)(0x690630u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4784cc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4784ce: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4784d1: je 0x478695
  if ((fr==0)) goto L_00478695;
  // 0x4784d7: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x4784db: fcomp dword ptr [0x690630]
  { double v=(double)rt_f32(R32((uint32_t)(0x690630u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4784e1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4784e3: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4784e6: je 0x478695
  if ((fr==0)) goto L_00478695;
  // 0x4784ec: fld dword ptr [esp + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x4784f0: fcomp dword ptr [0x690630]
  { double v=(double)rt_f32(R32((uint32_t)(0x690630u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4784f6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4784f8: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4784fb: je 0x478695
  if ((fr==0)) goto L_00478695;
  // 0x478501: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x478505: fadd dword ptr [0x690630]
  { double v=(double)rt_f32(R32((uint32_t)(0x690630u))); y1=y1+v; }
  // 0x47850b: call 0x662c40
  esp-=4; W32(esp,0x478510u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x478510: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x478514: fadd dword ptr [0x690630]
  { double v=(double)rt_f32(R32((uint32_t)(0x690630u))); y1=y1+v; }
  // 0x47851a: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x47851c: mov dword ptr [esp + 0x2c], esi
  W32((uint32_t)(esp+0x2cu),esi);
  // 0x478520: call 0x662c40
  esp-=4; W32(esp,0x478525u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x478525: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x478529: fadd dword ptr [0x690630]
  { double v=(double)rt_f32(R32((uint32_t)(0x690630u))); y1=y1+v; }
  // 0x47852f: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x478531: call 0x662c40
  esp-=4; W32(esp,0x478536u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x478536: or ecx, 0xffffffff
  { uint32_t r=ecx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x478539: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
  // 0x47853d: mov dword ptr [esp + 0x3c], ecx
  W32((uint32_t)(esp+0x3cu),ecx);
  // 0x478541: mov ecx, dword ptr [ebx + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x20u)));
  // 0x478544: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x478546: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x47854a: jne 0x4785ec
  if ((fr!=0)) goto L_004785ec;
  // 0x478550: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_00478552:;
  // 0x478552: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x478555: je 0x47855e
  if ((fr==0)) goto L_0047855e;
  // 0x478557: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x478559: jle 0x4785b5
  if (((fr==0||((fr>>31)&1u)))) goto L_004785b5;
  // 0x47855b: dec esi
  { uint32_t a=esi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x47855c: jmp 0x478563
  goto L_00478563;
L_0047855e:;
  // 0x47855e: cmp esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x478561: jge 0x4785b5
  if (((int32_t)fa>=(int32_t)fb)) goto L_004785b5;
L_00478563:;
  // 0x478563: test bl, 2
  { uint32_t r=(ebx&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x478566: je 0x478571
  if ((fr==0)) goto L_00478571;
  // 0x478568: test edi, edi
  { uint32_t r=edi&edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47856a: jle 0x4785b1
  if (((fr==0||((fr>>31)&1u)))) goto L_004785b1;
  // 0x47856c: lea edx, [edi - 1]
  edx=(uint32_t)((uint32_t)(edi+0xffffffffu));
  // 0x47856f: jmp 0x478578
  goto L_00478578;
L_00478571:;
  // 0x478571: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x478574: jge 0x4785b1
  if (((int32_t)fa>=(int32_t)fb)) goto L_004785b1;
  // 0x478576: mov edx, edi
  edx=(uint32_t)(edi);
L_00478578:;
  // 0x478578: test bl, 4
  { uint32_t r=(ebx&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47857b: je 0x478584
  if ((fr==0)) goto L_00478584;
  // 0x47857d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47857f: jle 0x4785b1
  if (((fr==0||((fr>>31)&1u)))) goto L_004785b1;
  // 0x478581: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478582: jmp 0x478589
  goto L_00478589;
L_00478584:;
  // 0x478584: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x478587: jge 0x4785b1
  if (((int32_t)fa>=(int32_t)fb)) goto L_004785b1;
L_00478589:;
  // 0x478589: lea ecx, [eax*4]
  ecx=(uint32_t)((uint32_t)(eax*4u));
  // 0x478590: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x478592: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x478595: or ecx, esi
  { uint32_t r=ecx|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x478597: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x47859c: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x47859e: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4785a2: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x4785a3: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4785a5: or dword ptr [esp + 0x3c], edx
  { uint32_t r=R32((uint32_t)(esp+0x3cu))|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x3cu),r); }
  // 0x4785a9: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4785ad: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
L_004785b1:;
  // 0x4785b1: mov esi, dword ptr [esp + 0x2c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
L_004785b5:;
  // 0x4785b5: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4785b6: cmp ebx, 8
  { uint32_t a=ebx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4785b9: jl 0x478552
  if (((int32_t)fa<(int32_t)fb)) goto L_00478552;
  // 0x4785bb: mov edi, dword ptr [esp + 0x1c]
  edi=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4785bf: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4785c3: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4785c7: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4785cb: mov ecx, 0xa
  ecx=(uint32_t)(0xau);
  // 0x4785d0: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4785d2: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4785d6: mov dword ptr [eax + 0x28], ecx
  W32((uint32_t)(eax+0x28u),ecx);
  // 0x4785d9: mov dword ptr [eax + 0x2c], edx
  W32((uint32_t)(eax+0x2cu),edx);
  // 0x4785dc: add eax, 0x2c
  { uint32_t a=eax, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4785df: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4785e3: inc dword ptr [esp + 0x24]
  { uint32_t r=(R32((uint32_t)(esp+0x24u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x24u),r); }
  // 0x4785e7: jmp 0x478691
  goto L_00478691;
L_004785ec:;
  // 0x4785ec: dec edi
  { uint32_t a=edi; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4785ed: jns 0x4785f3
  if (!sf) goto L_004785f3;
  // 0x4785ef: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4785f1: jmp 0x4785f8
  goto L_004785f8;
L_004785f3:;
  // 0x4785f3: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4785f6: jge 0x47865e
  if (((int32_t)fa>=(int32_t)fb)) goto L_0047865e;
L_004785f8:;
  // 0x4785f8: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4785fa: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_00478600:;
  // 0x478600: test bl, 1
  { uint32_t r=(ebx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x478603: je 0x47860e
  if ((fr==0)) goto L_0047860e;
  // 0x478605: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x478607: jle 0x47864e
  if (((fr==0||((fr>>31)&1u)))) goto L_0047864e;
  // 0x478609: lea edx, [esi - 1]
  edx=(uint32_t)((uint32_t)(esi+0xffffffffu));
  // 0x47860c: jmp 0x478615
  goto L_00478615;
L_0047860e:;
  // 0x47860e: cmp esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x478611: jge 0x47864e
  if (((int32_t)fa>=(int32_t)fb)) goto L_0047864e;
  // 0x478613: mov edx, esi
  edx=(uint32_t)(esi);
L_00478615:;
  // 0x478615: test bl, 2
  { uint32_t r=(ebx&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x478618: je 0x478621
  if ((fr==0)) goto L_00478621;
  // 0x47861a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47861c: jle 0x47864e
  if (((fr==0||((fr>>31)&1u)))) goto L_0047864e;
  // 0x47861e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47861f: jmp 0x478626
  goto L_00478626;
L_00478621:;
  // 0x478621: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x478624: jge 0x47864e
  if (((int32_t)fa>=(int32_t)fb)) goto L_0047864e;
L_00478626:;
  // 0x478626: lea ecx, [eax*4]
  ecx=(uint32_t)((uint32_t)(eax*4u));
  // 0x47862d: or ecx, edi
  { uint32_t r=ecx|edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x47862f: shl ecx, 2
  { uint32_t n=0x2u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x478632: or ecx, edx
  { uint32_t r=ecx|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x478634: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x478639: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x47863b: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x47863f: cdq 
  edx=(uint32_t)((int32_t)eax>>31);
  // 0x478640: or ecx, eax
  { uint32_t r=ecx|eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x478642: or dword ptr [esp + 0x3c], edx
  { uint32_t r=R32((uint32_t)(esp+0x3cu))|edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x3cu),r); }
  // 0x478646: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x47864a: mov dword ptr [esp + 0x38], ecx
  W32((uint32_t)(esp+0x38u),ecx);
L_0047864e:;
  // 0x47864e: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x47864f: cmp ebx, 4
  { uint32_t a=ebx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x478652: jl 0x478600
  if (((int32_t)fa<(int32_t)fb)) goto L_00478600;
  // 0x478654: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x478655: cmp edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x478658: jl 0x4785f8
  if (((int32_t)fa<(int32_t)fb)) goto L_004785f8;
  // 0x47865a: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_0047865e:;
  // 0x47865e: mov edi, dword ptr [esp + 0x20]
  edi=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x478662: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x478666: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x47866a: add edi, -0x14
  { uint32_t a=edi, b=0xffffffecu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x47866d: mov ecx, 0xa
  ecx=(uint32_t)(0xau);
  // 0x478672: mov esi, ebx
  esi=(uint32_t)(ebx);
  // 0x478674: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x478676: mov ecx, dword ptr [esp + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x47867a: mov dword ptr [eax + 0x14], ecx
  W32((uint32_t)(eax+0x14u),ecx);
  // 0x47867d: mov dword ptr [eax + 0x18], edx
  W32((uint32_t)(eax+0x18u),edx);
  // 0x478680: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x478686: add eax, 0x2c
  { uint32_t a=eax, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x478689: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x47868d: inc dword ptr [esp + 0x28]
  { uint32_t r=(R32((uint32_t)(esp+0x28u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esp+0x28u),r); }
L_00478691:;
  // 0x478691: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
L_00478695:;
  // 0x478695: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x478699: add ebx, 0x2c
  { uint32_t a=ebx, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x47869c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47869d: mov dword ptr [esp + 0x18], ebx
  W32((uint32_t)(esp+0x18u),ebx);
  // 0x4786a1: mov dword ptr [esp + 0x34], eax
  W32((uint32_t)(esp+0x34u),eax);
  // 0x4786a5: jne 0x478464
  if (!zf) goto L_00478464;
  // 0x4786ab: mov ax, word ptr [esp + 0x24]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x24u)))&0xffffu);
  // 0x4786b0: mov cx, word ptr [esp + 0x28]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x28u)))&0xffffu);
  // 0x4786b5: mov word ptr [0x7143f7a], ax
  W16((uint32_t)(0x7143f7au),(eax&0xffffu));
  // 0x4786bb: mov word ptr [0x7143f7c], cx
  W16((uint32_t)(0x7143f7cu),(ecx&0xffffu));
  // 0x4786c2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4786c3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4786c4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4786c5: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4786c7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4786c8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004786c9:;
  // 0x4786c9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4786ca: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4786cb: mov word ptr [0x7143f7a], dx
  W16((uint32_t)(0x7143f7au),(edx&0xffffu));
  // 0x4786d2: mov word ptr [0x7143f7c], cx
  W16((uint32_t)(0x7143f7cu),(ecx&0xffffu));
  // 0x4786d9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4786da: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4786dc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4786dd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004786e0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4786e0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4786e1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4786e3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4786e6: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4786e9: fld dword ptr [0x7143f20]
  y1=((double)rt_f32(R32((uint32_t)(0x7143f20u))));
  // 0x4786ef: mov cl, byte ptr [0x7143f82]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x7143f82u)))&0xffu);
  // 0x4786f5: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4786f7: fsub dword ptr [0x7143ed0]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ed0u))); y1=y1-v; }
  // 0x4786fd: fld dword ptr [0x7143f24]
  y2=((double)rt_f32(R32((uint32_t)(0x7143f24u))));
  // 0x478703: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x478704: fsub dword ptr [0x7143ed4]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ed4u))); y2=y2-v; }
  // 0x47870a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x47870b: fld dword ptr [0x7143f28]
  y3=((double)rt_f32(R32((uint32_t)(0x7143f28u))));
  // 0x478711: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x478712: fsub dword ptr [0x7143ed8]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143ed8u))); y3=y3-v; }
  // 0x478718: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y3)); (void)0;
  // 0x47871c: fld dword ptr [0x68efa0]
  y3=((double)rt_f32(R32((uint32_t)(0x68efa0u))));
  // 0x478722: fdiv dword ptr [0x7143f58]
  { double v=(double)rt_f32(R32((uint32_t)(0x7143f58u))); y3=y3/v; }
  // 0x478728: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3));
  // 0x47872c: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x47872e: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y3)); (void)0;
  // 0x478732: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x478736: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x478738: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y3)); (void)0;
  // 0x47873c: fstp st(0)
  y2=y2; (void)0;
  // 0x47873e: fstp st(0)
  y1=y1; (void)0;
  // 0x478740: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x478744: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x478748: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x47874c: je 0x478765
  if ((fr==0)) goto L_00478765;
  // 0x47874e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x478753: shl eax, cl
  { uint32_t n=((ecx&0xffu)&31u), a=eax, r; if (n) { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x478755: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x478759: fild dword ptr [esp + 0x18]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x18u)));
  // 0x47875d: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x478761: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
L_00478765:;
  // 0x478765: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x478769: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47876c: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x478772: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x478775: call 0x6634a0
  esp-=4; W32(esp,0x47877au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x47877a: call 0x662c40
  esp-=4; W32(esp,0x47877fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47877f: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x478783: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x478789: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x47878b: and ebx, 7
  { uint32_t r=ebx&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x47878e: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x478791: call 0x6634a0
  esp-=4; W32(esp,0x478796u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x478796: call 0x662c40
  esp-=4; W32(esp,0x47879bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x47879b: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x47879f: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4787a5: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4787a7: and esi, 7
  { uint32_t r=esi&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4787aa: mov dword ptr [esp + 0x20], esi
  W32((uint32_t)(esp+0x20u),esi);
  // 0x4787ae: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x4787b1: call 0x6634a0
  esp-=4; W32(esp,0x4787b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4787b6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4787b9: call 0x662c40
  esp-=4; W32(esp,0x4787beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4787be: and eax, 7
  { uint32_t r=eax&0x7u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4787c1: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4787c5: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4787c7: jmp 0x4787d0
  goto L_004787d0;
L_004787c9:;
  // 0x4787c9: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4787cd: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004787d0:;
  // 0x4787d0: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4787d4: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4787d6: sar ecx, 1
  { uint32_t n=0x1u, a=ecx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4787d8: and ecx, 1
  { uint32_t r=ecx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4787db: add ecx, esi
  { uint32_t a=ecx, b=esi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4787dd: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x4787df: and edx, 1
  { uint32_t r=edx&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4787e2: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4787e4: sar esi, 2
  { uint32_t n=0x2u, a=esi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4787e7: add edx, ebx
  { uint32_t a=edx, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4787e9: add esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4787eb: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4787ed: jl 0x478834
  if ((((fr>>31)&1u))) goto L_00478834;
  // 0x4787ef: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4787f1: jl 0x478834
  if ((((fr>>31)&1u))) goto L_00478834;
  // 0x4787f3: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4787f5: jl 0x478834
  if ((((fr>>31)&1u))) goto L_00478834;
  // 0x4787f7: cmp edx, 8
  { uint32_t a=edx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4787fa: jge 0x478834
  if (((int32_t)fa>=(int32_t)fb)) goto L_00478834;
  // 0x4787fc: cmp ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4787ff: jge 0x478834
  if (((int32_t)fa>=(int32_t)fb)) goto L_00478834;
  // 0x478801: cmp esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x478804: jge 0x478834
  if (((int32_t)fa>=(int32_t)fb)) goto L_00478834;
  // 0x478806: movsx edx, word ptr [0x7143f74]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x7143f74u)));
  // 0x47880d: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x478811: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x478813: lea eax, [ecx*8]
  eax=(uint32_t)((uint32_t)(ecx*8u));
  // 0x47881a: or eax, esi
  { uint32_t r=eax|esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x47881c: shl eax, 3
  { uint32_t n=0x3u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x47881f: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x478823: or eax, ebx
  { uint32_t r=eax|ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478825: lea eax, [eax*4 + 0xbccfa0]
  eax=(uint32_t)((uint32_t)(eax*4u+0xbccfa0u));
  // 0x47882c: fild dword ptr [esp + 0x1c]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x1cu)));
  // 0x478830: fsubr dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=v-y1; }
  // 0x478832: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
L_00478834:;
  // 0x478834: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x478835: cmp edi, 8
  { uint32_t a=edi, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x478838: jl 0x4787c9
  if (((int32_t)fa<(int32_t)fb)) goto L_004787c9;
  // 0x47883a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x47883b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x47883c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x47883d: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x47883f: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x478840: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00478850(CPU *c) {
  uint32_t ft0=c->ftop; double y7=0.0,y6=0.0,y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x478850: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x478851: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x478853: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x478856: sub esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x478859: mov eax, dword ptr [0x7143f68]
  eax=(uint32_t)(R32((uint32_t)(0x7143f68u)));
  // 0x47885e: mov ecx, dword ptr [0x6b824c]
  ecx=(uint32_t)(R32((uint32_t)(0x6b824cu)));
  // 0x478864: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x478865: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x478869: movsx eax, word ptr [0x7143f76]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(0x7143f76u)));
  // 0x478870: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x478871: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x478874: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x478876: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x478878: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x478879: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x47887d: jle 0x478a73
  if (((fr==0||((fr>>31)&1u)))) goto L_00478a73;
  // 0x478883: fld dword ptr [0x6b824c]
  y1=((double)rt_f32(R32((uint32_t)(0x6b824cu))));
  // 0x478889: mov edi, 0xbcd7a4
  edi=(uint32_t)(0xbcd7a4u);
  // 0x47888e: fadd dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1+v; }
  // 0x478892: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x478896: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x47889a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004788a0:;
  // 0x4788a0: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4788a2: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1-v; }
  // 0x4788a5: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4788a8: fsub dword ptr [edi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x10u))); y2=y2-v; }
  // 0x4788ab: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4788ae: fsub dword ptr [edi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x14u))); y3=y3-v; }
  // 0x4788b1: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y3=y3*v; }
  // 0x4788b4: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x4788b6: fmul dword ptr [edi - 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xfffffffcu))); y3=y3*v; }
  // 0x4788b9: faddp st(2)
  y1=y1+y3; (void)0;
  // 0x4788bb: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2*v; }
  // 0x4788bd: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4788bf: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1));
  // 0x4788c3: fabs 
  y1=fabs(y1);
  // 0x4788c5: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x4788c9: fcomp dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4788cd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4788cf: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4788d2: jp 0x478a61
  if (pf) goto L_00478a61;
  // 0x4788d8: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4788dc: mov edx, dword ptr [esi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4788df: fmul dword ptr [edi - 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xfffffffcu))); y1=y1*v; }
  // 0x4788e2: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4788e6: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4788ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4788eb: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2*v; }
  // 0x4788ed: lea ecx, [edi + 0x2c]
  ecx=(uint32_t)((uint32_t)(edi+0x2cu));
  // 0x4788f0: fld dword ptr [esp + 0x1c]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4788f4: mov dword ptr [esp + 0x40], edx
  W32((uint32_t)(esp+0x40u),edx);
  // 0x4788f8: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y3=y3*v; }
  // 0x4788fb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4788fc: lea edx, [edi + 0x1c]
  edx=(uint32_t)((uint32_t)(edi+0x1cu));
  // 0x4788ff: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x478900: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y3)); (void)0;
  // 0x478904: fld dword ptr [esi]
  y3=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x478906: fsub st(2)
  { double v=y1; y3=y3-v; }
  // 0x478908: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y3)); (void)0;
  // 0x47890c: fld dword ptr [esi + 4]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x47890f: fsub st(1)
  { double v=y2; y3=y3-v; }
  // 0x478911: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y3)); (void)0;
  // 0x478915: fstp st(0)
  y2=y2; (void)0;
  // 0x478917: fstp st(0)
  y1=y1; (void)0;
  // 0x478919: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x47891c: fsub dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); y1=y1-v; }
  // 0x478920: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x478924: call 0x60c0a0
  esp-=4; W32(esp,0x478929u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c0a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x478929: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x47892c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x47892e: jne 0x478a61
  if ((fr!=0)) goto L_00478a61;
  // 0x478934: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x478938: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x47893e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x478940: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x478943: jp 0x478948
  if (pf) goto L_00478948;
  // 0x478945: add ebx, 0x64
  { uint32_t a=ebx, b=0x64u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
L_00478948:;
  // 0x478948: fld dword ptr [esi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x47894b: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1*v; }
  // 0x47894e: fld dword ptr [esi + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x478951: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2*v; }
  // 0x478953: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x478955: fld dword ptr [edi - 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0xfffffffcu))));
  // 0x478958: fmul dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y2=y2*v; }
  // 0x47895b: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x47895d: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x478961: fcomp dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); rt_fcom(c, y2, v); (void)0; }
  // 0x478965: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x478967: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x47896a: jp 0x4789a5
  if (pf) goto L_004789a5;
  // 0x47896c: fld dword ptr [esp + 0x20]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x478970: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x478971: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2-v; }
  // 0x478975: fld st(0)
  { double v=y2; y3=(v); }
  // 0x478977: fmul dword ptr [edi - 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xfffffffcu))); y3=y3*v; }
  // 0x47897a: fld st(1)
  { double v=y2; y4=(v); }
  // 0x47897c: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y4=y4*v; }
  // 0x47897e: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y4)); (void)0;
  // 0x478982: fxch st(1)
  { double v=y3; y3=y2; y2=v; }
  // 0x478984: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y3=y3*v; }
  // 0x478987: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y3)); (void)0;
  // 0x47898b: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x47898d: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x47898f: fld dword ptr [esp + 0x34]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x478993: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2+v; }
  // 0x478996: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x478999: fld dword ptr [esp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x47899d: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x4789a0: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4789a3: jmp 0x4789b3
  goto L_004789b3;
L_004789a5:;
  // 0x4789a5: fld dword ptr [esp + 0x24]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4789a9: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2-v; }
  // 0x4789ad: fdiv dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y2=y2/v; }
  // 0x4789b1: fmulp st(1)
  y1=y1*y2; (void)0;
L_004789b3:;
  // 0x4789b3: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4789b5: fmul dword ptr [edi - 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xfffffffcu))); y2=y2*v; }
  // 0x4789b8: fld st(1)
  { double v=y1; y3=(v); }
  // 0x4789ba: fmul dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y3=y3*v; }
  // 0x4789bc: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y3)); (void)0;
  // 0x4789c0: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4789c2: fmul dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2*v; }
  // 0x4789c5: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y2)); (void)0;
  // 0x4789c9: fld dword ptr [esi + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x4789cc: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x4789ce: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x4789d2: fstp st(0)
  y1=y1; (void)0;
  // 0x4789d4: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x4789d7: fsub dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1-v; }
  // 0x4789db: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4789df: fld dword ptr [esi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x4789e2: fsub dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1-v; }
  // 0x4789e6: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4789ea: fld dword ptr [esi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x4789ed: fld dword ptr [esp + 0x38]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x4789f1: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y2=y2*v; }
  // 0x4789f5: fld dword ptr [esp + 0x34]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x4789f9: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y3=y3*v; }
  // 0x4789fd: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x4789ff: fld dword ptr [esp + 0x30]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x478a03: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y3=y3*v; }
  // 0x478a07: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x478a09: fsqrt 
  y2=sqrt(y2);
  // 0x478a0b: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v);  }
  // 0x478a11: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x478a13: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x478a16: jnp 0x478a5d
  if (!pf) goto L_00478a5d;
  // 0x478a18: fld dword ptr [esi + 0x18]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x478a1b: fld dword ptr [esi + 0x14]
  y4=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x478a1e: fld dword ptr [esi + 0x10]
  y5=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x478a21: fld st(0)
  { double v=y5; y6=(v); }
  // 0x478a23: fmul st(1)
  { double v=y5; y6=y6*v; }
  // 0x478a25: fld st(2)
  { double v=y4; y7=(v); }
  // 0x478a27: fmul st(3)
  { double v=y4; y7=y7*v; }
  // 0x478a29: faddp st(1)
  y6=y6+y7; (void)0;
  // 0x478a2b: fld st(3)
  { double v=y3; y7=(v); }
  // 0x478a2d: fmul st(4)
  { double v=y3; y7=y7*v; }
  // 0x478a2f: faddp st(1)
  y6=y6+y7; (void)0;
  // 0x478a31: fsqrt 
  y6=sqrt(y6);
  // 0x478a33: fstp st(3)
  y3=y6; (void)0;
  // 0x478a35: fstp st(0)
  y5=y5; (void)0;
  // 0x478a37: fstp st(0)
  y4=y4; (void)0;
  // 0x478a39: fdivrp st(1)
  y2=y3/y2; (void)0;
  // 0x478a3b: fld dword ptr [esp + 0x30]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x478a3f: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x478a41: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y3)); (void)0;
  // 0x478a44: fld dword ptr [esp + 0x34]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x478a48: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x478a4a: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x478a4d: fld dword ptr [esp + 0x38]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x478a51: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x478a53: fstp dword ptr [esi + 0x18]
  W32((uint32_t)(esi+0x18u), rt_u32f((float)y3)); (void)0;
  // 0x478a56: fstp st(0)
  y2=y2; (void)0;
  // 0x478a58: fstp dword ptr [esi + 0x1c]
  W32((uint32_t)(esi+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x478a5b: jmp 0x478a61
  goto L_00478a61;
L_00478a5d:;
  // 0x478a5d: fstp st(0)
  y2=y2; (void)0;
  // 0x478a5f: fstp st(0)
  y1=y1; (void)0;
L_00478a61:;
  // 0x478a61: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x478a65: add edi, 0x40
  { uint32_t a=edi, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x478a68: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x478a69: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x478a6d: jne 0x4788a0
  if (!zf) goto L_004788a0;
L_00478a73:;
  // 0x478a73: fld dword ptr [0x7143f3c]
  y1=((double)rt_f32(R32((uint32_t)(0x7143f3cu))));
  // 0x478a79: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x478a7a: fmul dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y1=y1*v; }
  // 0x478a7d: fld dword ptr [0x7143f3c]
  y2=((double)rt_f32(R32((uint32_t)(0x7143f3cu))));
  // 0x478a83: fmul dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y2=y2*v; }
  // 0x478a86: fld dword ptr [0x7143f3c]
  y3=((double)rt_f32(R32((uint32_t)(0x7143f3cu))));
  // 0x478a8c: fmul dword ptr [esi + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x18u))); y3=y3*v; }
  // 0x478a8f: mov dword ptr [esi + 0x58], ebx
  W32((uint32_t)(esi+0x58u),ebx);
  // 0x478a92: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y3)); (void)0;
  // 0x478a96: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x478a98: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x478a9a: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x478a9c: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1+v; }
  // 0x478a9f: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x478aa2: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x478aa6: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1+v; }
  // 0x478aa9: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x478aac: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x478aad: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x478aae: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x478ab0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x478ab1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
