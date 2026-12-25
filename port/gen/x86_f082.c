#include "x86rt.h"
#include "x86_funcs.h"

void F_004fe2e0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_004fe2e0;
L_004f6340:;
  // 0x4f6340: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f6341: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f6342: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4f6344: cmp word ptr [edi + 0x154], 0
  { uint32_t a=R16((uint32_t)(edi+0x154u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f634c: jne 0x4f6388
  if ((fa!=fb)) goto L_004f6388;
  // 0x4f634e: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f6351: mov dword ptr [eax + 0x118], 0
  W32((uint32_t)(eax+0x118u),0x0u);
  // 0x4f635b: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f635e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f635f: call 0x473b20
  esp-=4; W32(esp,0x4f6364u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6364: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f6367: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f6368: push 0x71cdb8
  { uint32_t v=0x71cdb8u; esp-=4; W32(esp,v); }
  // 0x4f636d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f636f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f6371: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f6372: call 0x474260
  esp-=4; W32(esp,0x4f6377u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6377: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f637a: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x4f6381: mov dword ptr [edi + 0x58], 0x144c
  W32((uint32_t)(edi+0x58u),0x144cu);
L_004f6388:;
  // 0x4f6388: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f638a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f638b: call 0x5d2550
  esp-=4; W32(esp,0x4f6390u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6390: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f6393: call 0x60d8e0
  esp-=4; W32(esp,0x4f6398u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f6398: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x4f639e: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x4f63a4: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4f63a9: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x4f63ab: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f63ad: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f63b2: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4f63b7: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f63b9: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x4f63bb: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x4f63bd: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x4f63c3: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x4f63c5: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f63c7: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x4f63ca: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4f63cd: mov dword ptr [edi + 0x50], 0x43480000
  W32((uint32_t)(edi+0x50u),0x43480000u);
  // 0x4f63d4: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f63d7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f63d8: fstp st(0)
  y1=y1; (void)0;
  // 0x4f63da: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f63dc: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f63e1: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4f63e6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f63e7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f63e8: call 0x5d2310
  esp-=4; W32(esp,0x4f63edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f63ed: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f63f0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f63f1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f63f2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f6ee0:;
  // 0x4f6ee0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6ee3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f6ee4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f6ee6: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x4f6eed: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f6ef0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f6ef1: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f6ef4: ja 0x4f709d
  if ((fa>fb)) goto L_004f709d;
  // 0x4f6efa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f6efb: jmp dword ptr [eax*4 + 0x4f710c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4f710cu)); switch (t) { case 0x4f6f02u: goto L_004f6f02; case 0x4f6f97u: goto L_004f6f97; case 0x4f7001u: goto L_004f7001; case 0x4f702cu: goto L_004f702c; case 0x4f7053u: goto L_004f7053; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004f6f02:;
  // 0x4f6f02: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4f6f05: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4f6f09: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4f6f0b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f6f0c: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4f6f10: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x4f6f13: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x4f6f16: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4f6f1a: fld dword ptr [esi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x4f6f1d: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x4f6f20: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4f6f24: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x4f6f27: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1-v; }
  // 0x4f6f2a: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4f6f2e: call 0x60bae0
  esp-=4; W32(esp,0x4f6f33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f6f33: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x4f6f37: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4f6f3b: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4f6f3e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f6f3f: call 0x4f5860
  esp-=4; W32(esp,0x4f6f44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6f44: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6f47: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f6f49: je 0x4f6f58
  if ((fr==0)) goto L_004f6f58;
  // 0x4f6f4b: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f6f4c: mov word ptr [esi + 0x154], ax
  W16((uint32_t)(esi+0x154u),(eax&0xffffu));
  // 0x4f6f53: jmp 0x4f709c
  goto L_004f709c;
L_004f6f58:;
  // 0x4f6f58: mov eax, dword ptr [esi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esi+0x58u)));
  // 0x4f6f5b: mov ebx, 0x144e
  ebx=(uint32_t)(0x144eu);
  // 0x4f6f60: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f6f62: je 0x4f6f86
  if ((fa==fb)) goto L_004f6f86;
  // 0x4f6f64: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f6f67: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f6f68: call 0x473b20
  esp-=4; W32(esp,0x4f6f6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6f6d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f6f6e: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f6f71: push 0x71cdd0
  { uint32_t v=0x71cdd0u; esp-=4; W32(esp,v); }
  // 0x4f6f76: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f6f78: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f6f7a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f6f7b: call 0x474260
  esp-=4; W32(esp,0x4f6f80u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6f80: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6f83: mov dword ptr [esi + 0x58], ebx
  W32((uint32_t)(esi+0x58u),ebx);
L_004f6f86:;
  // 0x4f6f86: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
  // 0x4f6f90: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f6f97:;
  // 0x4f6f97: lea ebx, [edi + 0x14]
  ebx=(uint32_t)((uint32_t)(edi+0x14u));
  // 0x4f6f9a: call 0x60d8e0
  esp-=4; W32(esp,0x4f6f9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f6f9f: fmul dword ptr [0x690c20]
  { double v=(double)rt_f32(R32((uint32_t)(0x690c20u))); y1=y1*v; }
  // 0x4f6fa5: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f6fa7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f6fa8: mov ecx, dword ptr [esi + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x4f6fab: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f6fae: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f6faf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f6fb0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f6fb1: call 0x5d2260
  esp-=4; W32(esp,0x4f6fb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6fb6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6fb9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f6fbb: je 0x4f709c
  if ((fr==0)) goto L_004f709c;
  // 0x4f6fc1: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f6fc4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f6fc5: call 0x473b20
  esp-=4; W32(esp,0x4f6fcau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6fca: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f6fcd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f6fce: push 0x71cdc4
  { uint32_t v=0x71cdc4u; esp-=4; W32(esp,v); }
  // 0x4f6fd3: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f6fd5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f6fd7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
L_004f6fd8:;
  // 0x4f6fd8: call 0x474260
  esp-=4; W32(esp,0x4f6fddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6fdd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f6fde: mov dword ptr [esi + 0x58], 0x144d
  W32((uint32_t)(esi+0x58u),0x144du);
  // 0x4f6fe5: call 0x4b5eb0
  esp-=4; W32(esp,0x4f6feau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f6fea: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f6fed: mov word ptr [esi + 0x64], 0
  W16((uint32_t)(esi+0x64u),0x0u);
  // 0x4f6ff3: mov word ptr [esi + 0x154], 4
  W16((uint32_t)(esi+0x154u),0x4u);
  // 0x4f6ffc: jmp 0x4f709c
  goto L_004f709c;
L_004f7001:;
  // 0x4f7001: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f7003: call 0x4f5920
  esp-=4; W32(esp,0x4f7008u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7008: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f700b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f700d: je 0x4f709c
  if ((fr==0)) goto L_004f709c;
  // 0x4f7013: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f7016: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f7017: call 0x473b20
  esp-=4; W32(esp,0x4f701cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f701c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f701d: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f7020: push 0x71cdc4
  { uint32_t v=0x71cdc4u; esp-=4; W32(esp,v); }
  // 0x4f7025: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f7027: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f7029: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f702a: jmp 0x4f6fd8
  goto L_004f6fd8;
L_004f702c:;
  // 0x4f702c: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f702e: call 0x4f5920
  esp-=4; W32(esp,0x4f7033u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7033: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7036: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f7038: je 0x4f709c
  if ((fr==0)) goto L_004f709c;
  // 0x4f703a: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f703d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f703e: call 0x473b20
  esp-=4; W32(esp,0x4f7043u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7043: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f7046: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f7047: push 0x71cdc4
  { uint32_t v=0x71cdc4u; esp-=4; W32(esp,v); }
  // 0x4f704c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f704e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f7050: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f7051: jmp 0x4f6fd8
  goto L_004f6fd8;
L_004f7053:;
  // 0x4f7053: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f7055: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7056: call 0x4b5ef0
  esp-=4; W32(esp,0x4f705bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f705b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f705d: push 0xca
  { uint32_t v=0xcau; esp-=4; W32(esp,v); }
  // 0x4f7062: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f7064: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7065: call 0x4b5f10
  esp-=4; W32(esp,0x4f706au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f706a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f706b: call 0x4752b0
  esp-=4; W32(esp,0x4f7070u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7070: movzx ecx, word ptr [esi + 0x64]
  ecx=(uint32_t)(R16((uint32_t)(esi+0x64u)));
  // 0x4f7074: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x4f7077: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f707a: cmp eax, ecx
  { uint32_t a=eax, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f707c: jg 0x4f7098
  if (((int32_t)fa>(int32_t)fb)) goto L_004f7098;
  // 0x4f707e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f7080: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f7081: call 0x5d2550
  esp-=4; W32(esp,0x4f7086u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7086: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f7087: call 0x4a3250
  esp-=4; W32(esp,0x4f708cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f708c: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f708f: mov dword ptr [esi + 0x6c], 0x40000000
  W32((uint32_t)(esi+0x6cu),0x40000000u);
  // 0x4f7096: jmp 0x4f709c
  goto L_004f709c;
L_004f7098:;
  // 0x4f7098: mov word ptr [esi + 0x64], ax
  W16((uint32_t)(esi+0x64u),(eax&0xffffu));
L_004f709c:;
  // 0x4f709c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004f709d:;
  // 0x4f709d: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x4f70a0: mov dword ptr [edi + 0x124], edx
  W32((uint32_t)(edi+0x124u),edx);
  // 0x4f70a6: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f70a9: call 0x60d8e0
  esp-=4; W32(esp,0x4f70aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f70ae: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x4f70b4: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x4f70ba: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4f70bf: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x4f70c1: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f70c3: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f70c8: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4f70cd: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f70cf: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x4f70d1: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x4f70d3: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x4f70d9: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x4f70db: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f70dd: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x4f70e0: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4f70e3: mov dword ptr [esi + 0x50], 0x43480000
  W32((uint32_t)(esi+0x50u),0x43480000u);
  // 0x4f70ea: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f70ed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f70ee: fstp st(0)
  y1=y1; (void)0;
  // 0x4f70f0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f70f2: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f70f7: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4f70fc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f70fd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f70fe: call 0x5d2310
  esp-=4; W32(esp,0x4f7103u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7103: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7106: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f7107: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f7108: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f710b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f7710:;
  // 0x4f7710: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7713: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f7714: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f7715: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7716: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4f7718: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x4f771f: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f7722: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f7725: ja 0x4f78e2
  if ((fa>fb)) goto L_004f78e2;
  // 0x4f772b: jmp dword ptr [eax*4 + 0x4f7954]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4f7954u)); switch (t) { case 0x4f7732u: goto L_004f7732; case 0x4f77a3u: goto L_004f77a3; case 0x4f7880u: goto L_004f7880; case 0x4f78bdu: goto L_004f78bd; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004f7732:;
  // 0x4f7732: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f7733: call 0x4b5eb0
  esp-=4; W32(esp,0x4f7738u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7738: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f773b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f773c: call 0x473b20
  esp-=4; W32(esp,0x4f7741u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7741: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f7744: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f7745: push 0x71ce0c
  { uint32_t v=0x71ce0cu; esp-=4; W32(esp,v); }
  // 0x4f774a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f774c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f774e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f774f: call 0x474260
  esp-=4; W32(esp,0x4f7754u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7754: mov dword ptr [edi + 0x58], 0x1453
  W32((uint32_t)(edi+0x58u),0x1453u);
  // 0x4f775b: fld dword ptr [edi + 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4f775e: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4f7760: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4f7764: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f7765: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4f7769: fld dword ptr [edi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xcu))));
  // 0x4f776c: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1-v; }
  // 0x4f776f: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4f7773: fld dword ptr [edi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x10u))));
  // 0x4f7776: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1-v; }
  // 0x4f7779: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4f777d: fld dword ptr [edi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x14u))));
  // 0x4f7780: fsub dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1-v; }
  // 0x4f7783: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4f7787: call 0x60bae0
  esp-=4; W32(esp,0x4f778cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f778c: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4f778f: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7792: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x4f779c: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_004f77a3:;
  // 0x4f77a3: lea ebx, [esi + 0x14]
  ebx=(uint32_t)((uint32_t)(esi+0x14u));
  // 0x4f77a6: call 0x60d8e0
  esp-=4; W32(esp,0x4f77abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f77ab: mov eax, dword ptr [edi + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4cu)));
  // 0x4f77ae: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f77af: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f77b1: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f77b4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f77b5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f77b6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f77b7: call 0x5d2260
  esp-=4; W32(esp,0x4f77bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f77bc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f77be: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f77bf: call 0x4b5ef0
  esp-=4; W32(esp,0x4f77c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f77c4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f77c6: push 0xcd
  { uint32_t v=0xcdu; esp-=4; W32(esp,v); }
  // 0x4f77cb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f77cd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f77ce: call 0x4b5f10
  esp-=4; W32(esp,0x4f77d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f77d3: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x4f77d8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f77d9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f77da: call 0x4b5ef0
  esp-=4; W32(esp,0x4f77dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f77df: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f77e0: push 0xce
  { uint32_t v=0xceu; esp-=4; W32(esp,v); }
  // 0x4f77e5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f77e7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f77e8: call 0x4b5f10
  esp-=4; W32(esp,0x4f77edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f77ed: mov al, byte ptr [esi + 0x168]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x168u)))&0xffu);
  // 0x4f77f3: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f77f6: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f77f8: je 0x4f7847
  if ((fa==fb)) goto L_004f7847;
  // 0x4f77fa: cmp byte ptr [esi + 0x169], bl
  { uint32_t a=R8((uint32_t)(esi+0x169u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f7800: je 0x4f7847
  if ((fa==fb)) goto L_004f7847;
  // 0x4f7802: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f7803: call 0x475250
  esp-=4; W32(esp,0x4f7808u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7808: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f780b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f780d: je 0x4f78e2
  if ((fr==0)) goto L_004f78e2;
  // 0x4f7813: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f7816: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f7817: call 0x473b20
  esp-=4; W32(esp,0x4f781cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f781c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f781d: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f7820: push 0x71ce24
  { uint32_t v=0x71ce24u; esp-=4; W32(esp,v); }
  // 0x4f7825: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f7827: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f7829: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f782a: call 0x474260
  esp-=4; W32(esp,0x4f782fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f782f: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7832: mov dword ptr [edi + 0x58], 0x1455
  W32((uint32_t)(edi+0x58u),0x1455u);
  // 0x4f7839: mov word ptr [edi + 0x154], 3
  W16((uint32_t)(edi+0x154u),0x3u);
  // 0x4f7842: jmp 0x4f78e2
  goto L_004f78e2;
L_004f7847:;
  // 0x4f7847: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f784a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f784b: call 0x473b20
  esp-=4; W32(esp,0x4f7850u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7850: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f7853: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f7854: push 0x71ce18
  { uint32_t v=0x71ce18u; esp-=4; W32(esp,v); }
  // 0x4f7859: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f785b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f785d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f785e: call 0x474260
  esp-=4; W32(esp,0x4f7863u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7863: mov dword ptr [edi + 0x58], 0x1454
  W32((uint32_t)(edi+0x58u),0x1454u);
  // 0x4f786a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f786d: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x4f7877: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x4f787e: jmp 0x4f78e2
  goto L_004f78e2;
L_004f7880:;
  // 0x4f7880: call 0x4f55f0
  esp-=4; W32(esp,0x4f7885u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f55f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7885: call 0x46f2e0
  esp-=4; W32(esp,0x4f788au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046f2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f788a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f788c: jne 0x4f78e2
  if ((fr!=0)) goto L_004f78e2;
  // 0x4f788e: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f7891: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f7892: call 0x473b20
  esp-=4; W32(esp,0x4f7897u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7897: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f789a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f789b: push 0x71ce24
  { uint32_t v=0x71ce24u; esp-=4; W32(esp,v); }
  // 0x4f78a0: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f78a2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f78a4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f78a5: call 0x474260
  esp-=4; W32(esp,0x4f78aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f78aa: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f78ad: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x4f78b4: mov dword ptr [edi + 0x58], 0x1455
  W32((uint32_t)(edi+0x58u),0x1455u);
  // 0x4f78bb: jmp 0x4f78e2
  goto L_004f78e2;
L_004f78bd:;
  // 0x4f78bd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f78be: call 0x475250
  esp-=4; W32(esp,0x4f78c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f78c3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f78c6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f78c8: je 0x4f78e2
  if ((fr==0)) goto L_004f78e2;
  // 0x4f78ca: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f78cc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f78cd: call 0x5d2550
  esp-=4; W32(esp,0x4f78d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f78d2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f78d3: call 0x4a3270
  esp-=4; W32(esp,0x4f78d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f78d8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f78db: mov dword ptr [edi + 0x6c], 0x40000000
  W32((uint32_t)(edi+0x6cu),0x40000000u);
L_004f78e2:;
  // 0x4f78e2: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4f78e5: mov dword ptr [esi + 0x124], edx
  W32((uint32_t)(esi+0x124u),edx);
  // 0x4f78eb: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f78ee: call 0x60d8e0
  esp-=4; W32(esp,0x4f78f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f78f3: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x4f78f9: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x4f78ff: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4f7904: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x4f7906: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f7908: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f790d: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4f7912: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f7914: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x4f7916: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x4f7918: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x4f791e: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x4f7920: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f7922: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x4f7925: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4f7928: mov dword ptr [edi + 0x50], 0x43480000
  W32((uint32_t)(edi+0x50u),0x43480000u);
  // 0x4f792f: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f7932: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7933: fstp st(0)
  y1=y1; (void)0;
  // 0x4f7935: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f7937: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f793c: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4f7941: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7942: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7943: call 0x5d2310
  esp-=4; W32(esp,0x4f7948u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7948: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f794b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f794c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f794d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f794e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7951: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f7970:;
  // 0x4f7970: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7973: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f7974: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f7975: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7976: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4f7978: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x4f797f: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f7982: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f7985: je 0x4f7a0d
  if ((fa==fb)) goto L_004f7a0d;
  // 0x4f798b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f798c: je 0x4f7a97
  if (zf) goto L_004f7a97;
  // 0x4f7992: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f7993: jne 0x4f7ae8
  if (!zf) goto L_004f7ae8;
  // 0x4f7999: lea ebx, [esi + 0x14]
  ebx=(uint32_t)((uint32_t)(esi+0x14u));
  // 0x4f799c: call 0x60d8e0
  esp-=4; W32(esp,0x4f79a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f79a1: mov eax, dword ptr [edi + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4cu)));
  // 0x4f79a4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f79a5: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f79a7: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f79aa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f79ab: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f79ac: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f79ad: call 0x5d2260
  esp-=4; W32(esp,0x4f79b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f79b2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f79b4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f79b5: call 0x4b5ef0
  esp-=4; W32(esp,0x4f79bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f79ba: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f79bc: push 0xd1
  { uint32_t v=0xd1u; esp-=4; W32(esp,v); }
  // 0x4f79c1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f79c3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f79c4: call 0x4b5f10
  esp-=4; W32(esp,0x4f79c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f79c9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f79cb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f79cc: call 0x4b5ef0
  esp-=4; W32(esp,0x4f79d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f79d1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f79d3: push 0xd2
  { uint32_t v=0xd2u; esp-=4; W32(esp,v); }
  // 0x4f79d8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f79da: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f79db: call 0x4b5f10
  esp-=4; W32(esp,0x4f79e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f79e0: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f79e3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f79e4: call 0x475250
  esp-=4; W32(esp,0x4f79e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f79e9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f79ec: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f79ee: je 0x4f7ae8
  if ((fr==0)) goto L_004f7ae8;
  // 0x4f79f4: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4f79f6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f79f7: call 0x5d2550
  esp-=4; W32(esp,0x4f79fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f79fc: lea edx, [edi + 8]
  edx=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4f79ff: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f7a00: call 0x472fe0
  esp-=4; W32(esp,0x4f7a05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7a05: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7a08: jmp 0x4f7ae8
  goto L_004f7ae8;
L_004f7a0d:;
  // 0x4f7a0d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f7a0e: call 0x4b5eb0
  esp-=4; W32(esp,0x4f7a13u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7a13: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f7a16: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f7a17: call 0x473b20
  esp-=4; W32(esp,0x4f7a1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7a1c: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f7a1f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f7a20: push 0x71ce30
  { uint32_t v=0x71ce30u; esp-=4; W32(esp,v); }
  // 0x4f7a25: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f7a27: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f7a29: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f7a2a: call 0x474260
  esp-=4; W32(esp,0x4f7a2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7a2f: mov dword ptr [edi + 0x58], 0x1456
  W32((uint32_t)(edi+0x58u),0x1456u);
  // 0x4f7a36: fld dword ptr [edi + 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4f7a39: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4f7a3b: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4f7a3f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f7a40: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4f7a44: fld dword ptr [edi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xcu))));
  // 0x4f7a47: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1-v; }
  // 0x4f7a4a: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4f7a4e: fld dword ptr [edi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x10u))));
  // 0x4f7a51: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1-v; }
  // 0x4f7a54: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4f7a58: fld dword ptr [edi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x14u))));
  // 0x4f7a5b: fsub dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1-v; }
  // 0x4f7a5e: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4f7a62: call 0x60bae0
  esp-=4; W32(esp,0x4f7a67u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f7a67: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f7a69: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4f7a6c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f7a6e: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4f7a73: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f7a74: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4f7a79: push 0x115
  { uint32_t v=0x115u; esp-=4; W32(esp,v); }
  // 0x4f7a7e: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x4f7a88: call 0x46cdf0
  esp-=4; W32(esp,0x4f7a8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7a8d: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7a90: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_004f7a97:;
  // 0x4f7a97: lea ebx, [esi + 0x14]
  ebx=(uint32_t)((uint32_t)(esi+0x14u));
  // 0x4f7a9a: call 0x60d8e0
  esp-=4; W32(esp,0x4f7a9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f7a9f: mov eax, dword ptr [edi + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4cu)));
  // 0x4f7aa2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f7aa3: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f7aa5: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f7aa8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f7aa9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f7aaa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f7aab: call 0x5d2260
  esp-=4; W32(esp,0x4f7ab0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7ab0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f7ab2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f7ab3: call 0x4b5ef0
  esp-=4; W32(esp,0x4f7ab8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7ab8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f7aba: push 0xd1
  { uint32_t v=0xd1u; esp-=4; W32(esp,v); }
  // 0x4f7abf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f7ac1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f7ac2: call 0x4b5f10
  esp-=4; W32(esp,0x4f7ac7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7ac7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f7ac9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f7aca: call 0x4b5ef0
  esp-=4; W32(esp,0x4f7acfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7acf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4f7ad1: push 0xd2
  { uint32_t v=0xd2u; esp-=4; W32(esp,v); }
  // 0x4f7ad6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f7ad8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f7ad9: call 0x4b5f10
  esp-=4; W32(esp,0x4f7adeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7ade: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7ae1: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_004f7ae8:;
  // 0x4f7ae8: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4f7aeb: mov dword ptr [esi + 0x124], edx
  W32((uint32_t)(esi+0x124u),edx);
  // 0x4f7af1: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f7af4: call 0x60d8e0
  esp-=4; W32(esp,0x4f7af9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f7af9: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x4f7aff: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x4f7b05: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4f7b0a: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x4f7b0c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f7b0e: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f7b13: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4f7b18: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f7b1a: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x4f7b1c: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x4f7b1e: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x4f7b24: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x4f7b26: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f7b28: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x4f7b2b: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4f7b2e: mov dword ptr [edi + 0x50], 0x43480000
  W32((uint32_t)(edi+0x50u),0x43480000u);
  // 0x4f7b35: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f7b38: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7b39: fstp st(0)
  y1=y1; (void)0;
  // 0x4f7b3b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f7b3d: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f7b42: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4f7b47: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7b48: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7b49: call 0x5d2310
  esp-=4; W32(esp,0x4f7b4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7b4e: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7b51: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f7b52: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f7b53: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f7b54: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7b57: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f7b60:;
  // 0x4f7b60: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f7b61: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7b62: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4f7b64: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x4f7b6b: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f7b6e: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f7b71: je 0x4f7bbe
  if ((fa==fb)) goto L_004f7bbe;
  // 0x4f7b73: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f7b74: je 0x4f7bfb
  if (zf) goto L_004f7bfb;
  // 0x4f7b7a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f7b7b: jne 0x4f7c07
  if (!zf) goto L_004f7c07;
  // 0x4f7b81: call 0x4f56b0
  esp-=4; W32(esp,0x4f7b86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f56b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7b86: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f7b87: call 0x475250
  esp-=4; W32(esp,0x4f7b8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7b8c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7b8f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f7b91: je 0x4f7c07
  if ((fr==0)) goto L_004f7c07;
  // 0x4f7b93: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x4f7b95: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7b96: call 0x5d2550
  esp-=4; W32(esp,0x4f7b9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7b9b: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4f7b9d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7b9e: call 0x5d2530
  esp-=4; W32(esp,0x4f7ba3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7ba3: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4f7ba5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f7ba6: mov dword ptr [edi + 0x70], 0
  W32((uint32_t)(edi+0x70u),0x0u);
  // 0x4f7bad: call 0x5d2230
  esp-=4; W32(esp,0x4f7bb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7bb2: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7bb5: mov dword ptr [edi + 0x6c], 0x40000000
  W32((uint32_t)(edi+0x6cu),0x40000000u);
  // 0x4f7bbc: jmp 0x4f7c07
  goto L_004f7c07;
L_004f7bbe:;
  // 0x4f7bbe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f7bbf: call 0x4b5eb0
  esp-=4; W32(esp,0x4f7bc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7bc4: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f7bc7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f7bc8: call 0x473b20
  esp-=4; W32(esp,0x4f7bcdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7bcd: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f7bd0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f7bd1: push 0x71ce3c
  { uint32_t v=0x71ce3cu; esp-=4; W32(esp,v); }
  // 0x4f7bd6: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f7bd8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f7bda: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f7bdb: call 0x474260
  esp-=4; W32(esp,0x4f7be0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7be0: mov dword ptr [edi + 0x58], 0x1457
  W32((uint32_t)(edi+0x58u),0x1457u);
  // 0x4f7be7: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7bea: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x4f7bf4: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_004f7bfb:;
  // 0x4f7bfb: call 0x4f56b0
  esp-=4; W32(esp,0x4f7c00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f56b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7c00: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_004f7c07:;
  // 0x4f7c07: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4f7c0a: mov dword ptr [esi + 0x124], edx
  W32((uint32_t)(esi+0x124u),edx);
  // 0x4f7c10: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f7c13: call 0x60d8e0
  esp-=4; W32(esp,0x4f7c18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f7c18: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x4f7c1e: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x4f7c24: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4f7c29: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x4f7c2b: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f7c2d: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f7c32: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4f7c37: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f7c39: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x4f7c3b: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x4f7c3d: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x4f7c43: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x4f7c45: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f7c47: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x4f7c4a: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4f7c4d: mov dword ptr [edi + 0x50], 0x43480000
  W32((uint32_t)(edi+0x50u),0x43480000u);
  // 0x4f7c54: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f7c57: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7c58: fstp st(0)
  y1=y1; (void)0;
  // 0x4f7c5a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f7c5c: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f7c61: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4f7c66: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7c67: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7c68: call 0x5d2310
  esp-=4; W32(esp,0x4f7c6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7c6d: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7c70: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f7c71: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f7c72: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f7c80:;
  // 0x4f7c80: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7c83: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f7c84: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f7c85: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7c86: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4f7c88: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x4f7c8f: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f7c92: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f7c95: ja 0x4f7e78
  if ((fa>fb)) goto L_004f7e78;
  // 0x4f7c9b: jmp dword ptr [eax*4 + 0x4f7ee8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4f7ee8u)); switch (t) { case 0x4f7ca2u: goto L_004f7ca2; case 0x4f7d13u: goto L_004f7d13; case 0x4f7e16u: goto L_004f7e16; case 0x4f7e53u: goto L_004f7e53; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004f7ca2:;
  // 0x4f7ca2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f7ca3: call 0x4b5eb0
  esp-=4; W32(esp,0x4f7ca8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7ca8: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f7cab: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f7cac: call 0x473b20
  esp-=4; W32(esp,0x4f7cb1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7cb1: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f7cb4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f7cb5: push 0x71cf14
  { uint32_t v=0x71cf14u; esp-=4; W32(esp,v); }
  // 0x4f7cba: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f7cbc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f7cbe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f7cbf: call 0x474260
  esp-=4; W32(esp,0x4f7cc4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7cc4: mov dword ptr [edi + 0x58], 0x1469
  W32((uint32_t)(edi+0x58u),0x1469u);
  // 0x4f7ccb: fld dword ptr [edi + 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4f7cce: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4f7cd0: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4f7cd4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f7cd5: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4f7cd9: fld dword ptr [edi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xcu))));
  // 0x4f7cdc: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1-v; }
  // 0x4f7cdf: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4f7ce3: fld dword ptr [edi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x10u))));
  // 0x4f7ce6: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1-v; }
  // 0x4f7ce9: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4f7ced: fld dword ptr [edi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x14u))));
  // 0x4f7cf0: fsub dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1-v; }
  // 0x4f7cf3: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4f7cf7: call 0x60bae0
  esp-=4; W32(esp,0x4f7cfcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f7cfc: fstp dword ptr [edi + 0x4c]
  W32((uint32_t)(edi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4f7cff: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7d02: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x4f7d0c: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_004f7d13:;
  // 0x4f7d13: lea ebx, [esi + 0x14]
  ebx=(uint32_t)((uint32_t)(esi+0x14u));
  // 0x4f7d16: call 0x60d8e0
  esp-=4; W32(esp,0x4f7d1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f7d1b: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x4f7d21: mov eax, dword ptr [edi + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4cu)));
  // 0x4f7d24: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f7d25: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f7d27: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f7d2a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f7d2b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f7d2c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f7d2d: call 0x5d2260
  esp-=4; W32(esp,0x4f7d32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7d32: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f7d34: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f7d35: call 0x4b5ef0
  esp-=4; W32(esp,0x4f7d3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7d3a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f7d3c: push 0xd7
  { uint32_t v=0xd7u; esp-=4; W32(esp,v); }
  // 0x4f7d41: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f7d43: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f7d44: call 0x4b5f10
  esp-=4; W32(esp,0x4f7d49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7d49: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x4f7d4e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f7d4f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f7d50: call 0x4b5ef0
  esp-=4; W32(esp,0x4f7d55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7d55: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f7d56: push 0xd8
  { uint32_t v=0xd8u; esp-=4; W32(esp,v); }
  // 0x4f7d5b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f7d5d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f7d5e: call 0x4b5f10
  esp-=4; W32(esp,0x4f7d63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7d63: mov al, byte ptr [esi + 0x168]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x168u)))&0xffu);
  // 0x4f7d69: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7d6c: cmp al, bl
  { uint32_t a=(eax&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f7d6e: je 0x4f7dcd
  if ((fa==fb)) goto L_004f7dcd;
  // 0x4f7d70: cmp byte ptr [esi + 0x169], bl
  { uint32_t a=R8((uint32_t)(esi+0x169u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4f7d76: je 0x4f7dcd
  if ((fa==fb)) goto L_004f7dcd;
  // 0x4f7d78: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f7d79: call 0x475250
  esp-=4; W32(esp,0x4f7d7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7d7e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7d81: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f7d83: je 0x4f7e78
  if ((fr==0)) goto L_004f7e78;
  // 0x4f7d89: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f7d8c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f7d8d: call 0x473b20
  esp-=4; W32(esp,0x4f7d92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7d92: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f7d93: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f7d96: push 0x71ce24
  { uint32_t v=0x71ce24u; esp-=4; W32(esp,v); }
  // 0x4f7d9b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f7d9d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f7d9f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f7da0: call 0x474260
  esp-=4; W32(esp,0x4f7da5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7da5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f7da7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7da8: mov dword ptr [edi + 0x58], 0x1455
  W32((uint32_t)(edi+0x58u),0x1455u);
  // 0x4f7daf: call 0x5d2530
  esp-=4; W32(esp,0x4f7db4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7db4: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4f7db6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f7db7: call 0x5d2210
  esp-=4; W32(esp,0x4f7dbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7dbc: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7dbf: mov word ptr [edi + 0x154], 3
  W16((uint32_t)(edi+0x154u),0x3u);
  // 0x4f7dc8: jmp 0x4f7e78
  goto L_004f7e78;
L_004f7dcd:;
  // 0x4f7dcd: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f7dd0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f7dd1: call 0x473b20
  esp-=4; W32(esp,0x4f7dd6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7dd6: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f7dd9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f7dda: push 0x71ce18
  { uint32_t v=0x71ce18u; esp-=4; W32(esp,v); }
  // 0x4f7ddf: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f7de1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f7de3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f7de4: call 0x474260
  esp-=4; W32(esp,0x4f7de9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7de9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f7deb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7dec: mov dword ptr [edi + 0x58], 0x1454
  W32((uint32_t)(edi+0x58u),0x1454u);
  // 0x4f7df3: call 0x5d2530
  esp-=4; W32(esp,0x4f7df8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7df8: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4f7dfa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f7dfb: call 0x5d2210
  esp-=4; W32(esp,0x4f7e00u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7e00: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7e03: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x4f7e0d: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x4f7e14: jmp 0x4f7e78
  goto L_004f7e78;
L_004f7e16:;
  // 0x4f7e16: call 0x4f55f0
  esp-=4; W32(esp,0x4f7e1bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f55f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7e1b: call 0x46f2e0
  esp-=4; W32(esp,0x4f7e20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046f2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7e20: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f7e22: jne 0x4f7e78
  if ((fr!=0)) goto L_004f7e78;
  // 0x4f7e24: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f7e27: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f7e28: call 0x473b20
  esp-=4; W32(esp,0x4f7e2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7e2d: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f7e30: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f7e31: push 0x71ce24
  { uint32_t v=0x71ce24u; esp-=4; W32(esp,v); }
  // 0x4f7e36: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f7e38: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f7e3a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f7e3b: call 0x474260
  esp-=4; W32(esp,0x4f7e40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7e40: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7e43: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x4f7e4a: mov dword ptr [edi + 0x58], 0x1455
  W32((uint32_t)(edi+0x58u),0x1455u);
  // 0x4f7e51: jmp 0x4f7e78
  goto L_004f7e78;
L_004f7e53:;
  // 0x4f7e53: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f7e54: call 0x475250
  esp-=4; W32(esp,0x4f7e59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7e59: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7e5c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f7e5e: je 0x4f7e78
  if ((fr==0)) goto L_004f7e78;
  // 0x4f7e60: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f7e62: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7e63: call 0x5d2550
  esp-=4; W32(esp,0x4f7e68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7e68: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7e69: call 0x4a3270
  esp-=4; W32(esp,0x4f7e6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7e6e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7e71: mov dword ptr [edi + 0x6c], 0x40000000
  W32((uint32_t)(edi+0x6cu),0x40000000u);
L_004f7e78:;
  // 0x4f7e78: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4f7e7b: mov dword ptr [esi + 0x124], edx
  W32((uint32_t)(esi+0x124u),edx);
  // 0x4f7e81: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f7e84: call 0x60d8e0
  esp-=4; W32(esp,0x4f7e89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f7e89: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x4f7e8f: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x4f7e95: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4f7e9a: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x4f7e9c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f7e9e: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f7ea3: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4f7ea8: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f7eaa: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x4f7eac: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x4f7eae: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x4f7eb4: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x4f7eb6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f7eb8: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x4f7ebb: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4f7ebe: mov dword ptr [edi + 0x50], 0x43480000
  W32((uint32_t)(edi+0x50u),0x43480000u);
  // 0x4f7ec5: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4f7ec8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7ec9: fstp st(0)
  y1=y1; (void)0;
  // 0x4f7ecb: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f7ecd: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f7ed2: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4f7ed7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7ed8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7ed9: call 0x5d2310
  esp-=4; W32(esp,0x4f7edeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7ede: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7ee1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f7ee2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f7ee3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f7ee4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7ee7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f7f00:;
  // 0x4f7f00: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7f03: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f7f04: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f7f05: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f7f07: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x4f7f0e: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f7f11: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7f12: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f7f15: je 0x4f7f6d
  if ((fa==fb)) goto L_004f7f6d;
  // 0x4f7f17: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f7f18: je 0x4f7fd5
  if (zf) goto L_004f7fd5;
  // 0x4f7f1e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f7f1f: jne 0x4f7ffe
  if (!zf) goto L_004f7ffe;
  // 0x4f7f25: lea ebx, [edi + 0x14]
  ebx=(uint32_t)((uint32_t)(edi+0x14u));
  // 0x4f7f28: call 0x60d8e0
  esp-=4; W32(esp,0x4f7f2du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f7f2d: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x4f7f33: mov eax, dword ptr [esi + 0x4c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x4f7f36: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f7f37: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f7f39: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f7f3c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f7f3d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f7f3e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f7f3f: call 0x5d2260
  esp-=4; W32(esp,0x4f7f44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7f44: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7f45: call 0x475250
  esp-=4; W32(esp,0x4f7f4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7f4a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7f4d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f7f4f: je 0x4f7ffe
  if ((fr==0)) goto L_004f7ffe;
  // 0x4f7f55: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4f7f57: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f7f58: call 0x5d2550
  esp-=4; W32(esp,0x4f7f5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7f5d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f7f5f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f7f60: call 0x5d2530
  esp-=4; W32(esp,0x4f7f65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7f65: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7f68: jmp 0x4f7ffe
  goto L_004f7ffe;
L_004f7f6d:;
  // 0x4f7f6d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f7f6e: call 0x473b20
  esp-=4; W32(esp,0x4f7f73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7f73: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f7f76: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f7f77: push 0x71cf20
  { uint32_t v=0x71cf20u; esp-=4; W32(esp,v); }
  // 0x4f7f7c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f7f7e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f7f80: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f7f81: call 0x474260
  esp-=4; W32(esp,0x4f7f86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7f86: mov dword ptr [esi + 0x58], 0x146a
  W32((uint32_t)(esi+0x58u),0x146au);
  // 0x4f7f8d: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4f7f90: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4f7f92: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4f7f96: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f7f97: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4f7f9b: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x4f7f9e: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x4f7fa1: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4f7fa5: fld dword ptr [esi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x4f7fa8: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x4f7fab: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4f7faf: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x4f7fb2: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1-v; }
  // 0x4f7fb5: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4f7fb9: call 0x60bae0
  esp-=4; W32(esp,0x4f7fbeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f7fbe: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4f7fc1: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7fc4: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
  // 0x4f7fce: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f7fd5:;
  // 0x4f7fd5: lea ebx, [edi + 0x14]
  ebx=(uint32_t)((uint32_t)(edi+0x14u));
  // 0x4f7fd8: call 0x60d8e0
  esp-=4; W32(esp,0x4f7fddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f7fdd: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x4f7fe3: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4f7fe5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f7fe6: mov ecx, dword ptr [esi + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x4f7fe9: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4f7fec: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f7fed: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4f7fee: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4f7fef: call 0x5d2260
  esp-=4; W32(esp,0x4f7ff4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f7ff4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f7ff7: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f7ffe:;
  // 0x4f7ffe: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x4f8001: mov dword ptr [edi + 0x124], eax
  W32((uint32_t)(edi+0x124u),eax);
  // 0x4f8007: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f800a: call 0x60d8e0
  esp-=4; W32(esp,0x4f800fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f800f: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x4f8015: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x4f801b: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4f8020: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x4f8022: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f8024: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f8029: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4f802e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f8030: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x4f8032: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x4f8034: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x4f803a: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x4f803c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f803e: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x4f8041: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4f8044: mov dword ptr [esi + 0x50], 0x43480000
  W32((uint32_t)(esi+0x50u),0x43480000u);
  // 0x4f804b: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f804e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f804f: fstp st(0)
  y1=y1; (void)0;
  // 0x4f8051: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f8053: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f8058: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4f805d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f805e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f805f: call 0x5d2310
  esp-=4; W32(esp,0x4f8064u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8064: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8067: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f8068: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f8069: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4f806a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f806d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f8070:;
  // 0x4f8070: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8071: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f8073: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x4f807a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f807d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f807e: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f8081: je 0x4f811f
  if ((fa==fb)) goto L_004f811f;
  // 0x4f8087: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f8088: je 0x4f8151
  if (zf) goto L_004f8151;
  // 0x4f808e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f808f: jne 0x4f8158
  if (!zf) goto L_004f8158;
  // 0x4f8095: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8096: call 0x475250
  esp-=4; W32(esp,0x4f809bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f809b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f809e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f80a0: je 0x4f8158
  if ((fr==0)) goto L_004f8158;
  // 0x4f80a6: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x4f80ac: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f80b2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f80b4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f80b7: jp 0x4f80dc
  if (pf) goto L_004f80dc;
  // 0x4f80b9: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4f80bb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f80bc: call 0x5d2550
  esp-=4; W32(esp,0x4f80c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f80c1: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4f80c3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f80c4: call 0x5d2530
  esp-=4; W32(esp,0x4f80c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f80c9: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4f80ce: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f80cf: call 0x4a3300
  esp-=4; W32(esp,0x4f80d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f80d4: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4f80d7: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f80da: jmp 0x4f8158
  goto L_004f8158;
L_004f80dc:;
  // 0x4f80dc: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4f80de: call 0x4f51d0
  esp-=4; W32(esp,0x4f80e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f51d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f80e3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f80e5: je 0x4f8102
  if ((fr==0)) goto L_004f8102;
  // 0x4f80e7: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4f80e9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f80ea: call 0x5d2550
  esp-=4; W32(esp,0x4f80efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f80ef: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4f80f4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f80f5: call 0x4a3300
  esp-=4; W32(esp,0x4f80fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f80fa: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4f80fd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8100: jmp 0x4f8158
  goto L_004f8158;
L_004f8102:;
  // 0x4f8102: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4f8104: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8105: call 0x5d2550
  esp-=4; W32(esp,0x4f810au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f810a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f810c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f810d: call 0x5d2530
  esp-=4; W32(esp,0x4f8112u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8112: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4f8114: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8115: call 0x5d2210
  esp-=4; W32(esp,0x4f811au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f811a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f811d: jmp 0x4f8158
  goto L_004f8158;
L_004f811f:;
  // 0x4f811f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8120: call 0x473b20
  esp-=4; W32(esp,0x4f8125u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8125: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f8126: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f8129: push 0x71ce48
  { uint32_t v=0x71ce48u; esp-=4; W32(esp,v); }
  // 0x4f812e: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f8130: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f8132: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f8133: call 0x474260
  esp-=4; W32(esp,0x4f8138u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8138: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4f813a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f813b: mov dword ptr [esi + 0x58], 0x1458
  W32((uint32_t)(esi+0x58u),0x1458u);
  // 0x4f8142: call 0x5d2230
  esp-=4; W32(esp,0x4f8147u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8147: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f814a: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f8151:;
  // 0x4f8151: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f8158:;
  // 0x4f8158: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f815b: call 0x60d8e0
  esp-=4; W32(esp,0x4f8160u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f8160: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x4f8166: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x4f816c: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4f8171: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x4f8173: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f8175: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f817a: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4f817f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f8181: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x4f8183: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x4f8185: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x4f818b: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x4f818d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f818f: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x4f8192: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4f8195: mov dword ptr [esi + 0x50], 0x43480000
  W32((uint32_t)(esi+0x50u),0x43480000u);
  // 0x4f819c: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f819f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f81a0: fstp st(0)
  y1=y1; (void)0;
  // 0x4f81a2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f81a4: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f81a9: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4f81ae: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f81af: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f81b0: call 0x5d2310
  esp-=4; W32(esp,0x4f81b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f81b5: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f81b8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f81b9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f81ba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f81c0:;
  // 0x4f81c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f81c1: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f81c3: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x4f81ca: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f81cd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f81ce: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f81d1: je 0x4f826f
  if ((fa==fb)) goto L_004f826f;
  // 0x4f81d7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f81d8: je 0x4f82a1
  if (zf) goto L_004f82a1;
  // 0x4f81de: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f81df: jne 0x4f82a8
  if (!zf) goto L_004f82a8;
  // 0x4f81e5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f81e6: call 0x475250
  esp-=4; W32(esp,0x4f81ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f81eb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f81ee: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f81f0: je 0x4f82a8
  if ((fr==0)) goto L_004f82a8;
  // 0x4f81f6: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x4f81fc: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f8202: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f8204: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f8207: jp 0x4f822c
  if (pf) goto L_004f822c;
  // 0x4f8209: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4f820b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f820c: call 0x5d2550
  esp-=4; W32(esp,0x4f8211u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8211: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4f8213: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8214: call 0x5d2530
  esp-=4; W32(esp,0x4f8219u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8219: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4f821e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f821f: call 0x4a3300
  esp-=4; W32(esp,0x4f8224u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f8224: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4f8227: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f822a: jmp 0x4f82a8
  goto L_004f82a8;
L_004f822c:;
  // 0x4f822c: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4f822e: call 0x4f51d0
  esp-=4; W32(esp,0x4f8233u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f51d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8233: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f8235: je 0x4f8252
  if ((fr==0)) goto L_004f8252;
  // 0x4f8237: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4f8239: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f823a: call 0x5d2550
  esp-=4; W32(esp,0x4f823fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f823f: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4f8244: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8245: call 0x4a3300
  esp-=4; W32(esp,0x4f824au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f824a: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4f824d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8250: jmp 0x4f82a8
  goto L_004f82a8;
L_004f8252:;
  // 0x4f8252: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4f8254: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8255: call 0x5d2550
  esp-=4; W32(esp,0x4f825au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f825a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f825c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f825d: call 0x5d2530
  esp-=4; W32(esp,0x4f8262u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8262: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4f8264: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8265: call 0x5d2210
  esp-=4; W32(esp,0x4f826au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f826a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f826d: jmp 0x4f82a8
  goto L_004f82a8;
L_004f826f:;
  // 0x4f826f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8270: call 0x473b20
  esp-=4; W32(esp,0x4f8275u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8275: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f8276: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f8279: push 0x71ce54
  { uint32_t v=0x71ce54u; esp-=4; W32(esp,v); }
  // 0x4f827e: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f8280: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f8282: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f8283: call 0x474260
  esp-=4; W32(esp,0x4f8288u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8288: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4f828a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f828b: mov dword ptr [esi + 0x58], 0x1459
  W32((uint32_t)(esi+0x58u),0x1459u);
  // 0x4f8292: call 0x5d2230
  esp-=4; W32(esp,0x4f8297u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8297: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f829a: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f82a1:;
  // 0x4f82a1: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f82a8:;
  // 0x4f82a8: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f82ab: call 0x60d8e0
  esp-=4; W32(esp,0x4f82b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f82b0: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x4f82b6: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x4f82bc: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4f82c1: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x4f82c3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f82c5: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f82ca: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4f82cf: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f82d1: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x4f82d3: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x4f82d5: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x4f82db: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x4f82dd: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f82df: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x4f82e2: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4f82e5: mov dword ptr [esi + 0x50], 0x43480000
  W32((uint32_t)(esi+0x50u),0x43480000u);
  // 0x4f82ec: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f82ef: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f82f0: fstp st(0)
  y1=y1; (void)0;
  // 0x4f82f2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f82f4: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f82f9: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4f82fe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f82ff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8300: call 0x5d2310
  esp-=4; W32(esp,0x4f8305u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8305: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8308: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f8309: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f830a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f8310:;
  // 0x4f8310: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8311: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f8313: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x4f831a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f831d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f831e: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f8321: je 0x4f83cd
  if ((fa==fb)) goto L_004f83cd;
  // 0x4f8327: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f8328: je 0x4f83ff
  if (zf) goto L_004f83ff;
  // 0x4f832e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f832f: jne 0x4f8414
  if (!zf) goto L_004f8414;
  // 0x4f8335: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x4f833a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f833b: call 0x4751c0
  esp-=4; W32(esp,0x4f8340u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8340: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8341: call 0x475250
  esp-=4; W32(esp,0x4f8346u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8346: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8349: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f834b: je 0x4f8414
  if ((fr==0)) goto L_004f8414;
  // 0x4f8351: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x4f8357: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f835d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f835f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f8362: jp 0x4f838a
  if (pf) goto L_004f838a;
  // 0x4f8364: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4f8366: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8367: call 0x5d2550
  esp-=4; W32(esp,0x4f836cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f836c: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x4f836e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f836f: call 0x5d2530
  esp-=4; W32(esp,0x4f8374u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8374: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4f8379: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f837a: call 0x4a3300
  esp-=4; W32(esp,0x4f837fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f837f: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4f8382: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8385: jmp 0x4f8414
  goto L_004f8414;
L_004f838a:;
  // 0x4f838a: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4f838c: call 0x4f51d0
  esp-=4; W32(esp,0x4f8391u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f51d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8391: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f8393: je 0x4f83b0
  if ((fr==0)) goto L_004f83b0;
  // 0x4f8395: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4f8397: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8398: call 0x5d2550
  esp-=4; W32(esp,0x4f839du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f839d: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4f83a2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f83a3: call 0x4a3300
  esp-=4; W32(esp,0x4f83a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f83a8: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4f83ab: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f83ae: jmp 0x4f8414
  goto L_004f8414;
L_004f83b0:;
  // 0x4f83b0: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4f83b2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f83b3: call 0x5d2550
  esp-=4; W32(esp,0x4f83b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f83b8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f83ba: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f83bb: call 0x5d2530
  esp-=4; W32(esp,0x4f83c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f83c0: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4f83c2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f83c3: call 0x5d2210
  esp-=4; W32(esp,0x4f83c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f83c8: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f83cb: jmp 0x4f8414
  goto L_004f8414;
L_004f83cd:;
  // 0x4f83cd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f83ce: call 0x473b20
  esp-=4; W32(esp,0x4f83d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f83d3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f83d4: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f83d7: push 0x71ce48
  { uint32_t v=0x71ce48u; esp-=4; W32(esp,v); }
  // 0x4f83dc: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f83de: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f83e0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f83e1: call 0x474260
  esp-=4; W32(esp,0x4f83e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f83e6: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4f83e8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f83e9: mov dword ptr [esi + 0x58], 0x1458
  W32((uint32_t)(esi+0x58u),0x1458u);
  // 0x4f83f0: call 0x5d2230
  esp-=4; W32(esp,0x4f83f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f83f5: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f83f8: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f83ff:;
  // 0x4f83ff: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x4f8404: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8405: call 0x4751c0
  esp-=4; W32(esp,0x4f840au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f840a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f840d: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f8414:;
  // 0x4f8414: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f8417: call 0x60d8e0
  esp-=4; W32(esp,0x4f841cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f841c: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x4f8422: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x4f8428: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4f842d: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x4f842f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f8431: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f8436: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4f843b: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f843d: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x4f843f: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x4f8441: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x4f8447: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x4f8449: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f844b: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x4f844e: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4f8451: mov dword ptr [esi + 0x50], 0x43480000
  W32((uint32_t)(esi+0x50u),0x43480000u);
  // 0x4f8458: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f845b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f845c: fstp st(0)
  y1=y1; (void)0;
  // 0x4f845e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f8460: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f8465: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4f846a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f846b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f846c: call 0x5d2310
  esp-=4; W32(esp,0x4f8471u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8471: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8474: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f8475: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f8476: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f8480:;
  // 0x4f8480: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8481: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f8483: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x4f848a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f848d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f848e: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f8491: je 0x4f853d
  if ((fa==fb)) goto L_004f853d;
  // 0x4f8497: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f8498: je 0x4f856f
  if (zf) goto L_004f856f;
  // 0x4f849e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f849f: jne 0x4f8584
  if (!zf) goto L_004f8584;
  // 0x4f84a5: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x4f84aa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f84ab: call 0x4751c0
  esp-=4; W32(esp,0x4f84b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f84b0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f84b1: call 0x475250
  esp-=4; W32(esp,0x4f84b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f84b6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f84b9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f84bb: je 0x4f8584
  if ((fr==0)) goto L_004f8584;
  // 0x4f84c1: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x4f84c7: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f84cd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f84cf: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f84d2: jp 0x4f84fa
  if (pf) goto L_004f84fa;
  // 0x4f84d4: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4f84d6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f84d7: call 0x5d2550
  esp-=4; W32(esp,0x4f84dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f84dc: push 0x11
  { uint32_t v=0x11u; esp-=4; W32(esp,v); }
  // 0x4f84de: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f84df: call 0x5d2530
  esp-=4; W32(esp,0x4f84e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f84e4: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4f84e9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f84ea: call 0x4a3300
  esp-=4; W32(esp,0x4f84efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f84ef: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4f84f2: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f84f5: jmp 0x4f8584
  goto L_004f8584;
L_004f84fa:;
  // 0x4f84fa: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4f84fc: call 0x4f51d0
  esp-=4; W32(esp,0x4f8501u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f51d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8501: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f8503: je 0x4f8520
  if ((fr==0)) goto L_004f8520;
  // 0x4f8505: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4f8507: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8508: call 0x5d2550
  esp-=4; W32(esp,0x4f850du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f850d: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4f8512: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8513: call 0x4a3300
  esp-=4; W32(esp,0x4f8518u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f8518: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4f851b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f851e: jmp 0x4f8584
  goto L_004f8584;
L_004f8520:;
  // 0x4f8520: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4f8522: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8523: call 0x5d2550
  esp-=4; W32(esp,0x4f8528u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8528: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f852a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f852b: call 0x5d2530
  esp-=4; W32(esp,0x4f8530u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8530: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4f8532: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8533: call 0x5d2210
  esp-=4; W32(esp,0x4f8538u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8538: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f853b: jmp 0x4f8584
  goto L_004f8584;
L_004f853d:;
  // 0x4f853d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f853e: call 0x473b20
  esp-=4; W32(esp,0x4f8543u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8543: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f8544: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f8547: push 0x71ce54
  { uint32_t v=0x71ce54u; esp-=4; W32(esp,v); }
  // 0x4f854c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f854e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f8550: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f8551: call 0x474260
  esp-=4; W32(esp,0x4f8556u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8556: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4f8558: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8559: mov dword ptr [esi + 0x58], 0x1459
  W32((uint32_t)(esi+0x58u),0x1459u);
  // 0x4f8560: call 0x5d2230
  esp-=4; W32(esp,0x4f8565u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8565: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8568: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f856f:;
  // 0x4f856f: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x4f8574: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8575: call 0x4751c0
  esp-=4; W32(esp,0x4f857au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f857a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f857d: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f8584:;
  // 0x4f8584: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f8587: call 0x60d8e0
  esp-=4; W32(esp,0x4f858cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f858c: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x4f8592: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x4f8598: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4f859d: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x4f859f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f85a1: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f85a6: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4f85ab: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f85ad: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x4f85af: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x4f85b1: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x4f85b7: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x4f85b9: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f85bb: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x4f85be: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4f85c1: mov dword ptr [esi + 0x50], 0x43480000
  W32((uint32_t)(esi+0x50u),0x43480000u);
  // 0x4f85c8: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f85cb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f85cc: fstp st(0)
  y1=y1; (void)0;
  // 0x4f85ce: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f85d0: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f85d5: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4f85da: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f85db: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f85dc: call 0x5d2310
  esp-=4; W32(esp,0x4f85e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f85e1: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f85e4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f85e5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f85e6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f85f0:;
  // 0x4f85f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f85f1: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f85f3: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x4f85fa: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f85fd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f85fe: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f8601: je 0x4f869f
  if ((fa==fb)) goto L_004f869f;
  // 0x4f8607: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f8608: je 0x4f86d1
  if (zf) goto L_004f86d1;
  // 0x4f860e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f860f: jne 0x4f86d8
  if (!zf) goto L_004f86d8;
  // 0x4f8615: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8616: call 0x475250
  esp-=4; W32(esp,0x4f861bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f861b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f861e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f8620: je 0x4f86d8
  if ((fr==0)) goto L_004f86d8;
  // 0x4f8626: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x4f862c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f8632: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f8634: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f8637: jp 0x4f865c
  if (pf) goto L_004f865c;
  // 0x4f8639: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4f863b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f863c: call 0x5d2550
  esp-=4; W32(esp,0x4f8641u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8641: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4f8643: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8644: call 0x5d2530
  esp-=4; W32(esp,0x4f8649u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8649: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4f864e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f864f: call 0x4a3300
  esp-=4; W32(esp,0x4f8654u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f8654: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4f8657: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f865a: jmp 0x4f86d8
  goto L_004f86d8;
L_004f865c:;
  // 0x4f865c: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4f865e: call 0x4f51d0
  esp-=4; W32(esp,0x4f8663u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f51d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8663: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f8665: je 0x4f8682
  if ((fr==0)) goto L_004f8682;
  // 0x4f8667: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4f8669: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f866a: call 0x5d2550
  esp-=4; W32(esp,0x4f866fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f866f: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4f8674: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8675: call 0x4a3300
  esp-=4; W32(esp,0x4f867au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f867a: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4f867d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8680: jmp 0x4f86d8
  goto L_004f86d8;
L_004f8682:;
  // 0x4f8682: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4f8684: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8685: call 0x5d2550
  esp-=4; W32(esp,0x4f868au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f868a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f868c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f868d: call 0x5d2530
  esp-=4; W32(esp,0x4f8692u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8692: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4f8694: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8695: call 0x5d2210
  esp-=4; W32(esp,0x4f869au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f869a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f869d: jmp 0x4f86d8
  goto L_004f86d8;
L_004f869f:;
  // 0x4f869f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f86a0: call 0x473b20
  esp-=4; W32(esp,0x4f86a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f86a5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f86a6: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f86a9: push 0x71ce60
  { uint32_t v=0x71ce60u; esp-=4; W32(esp,v); }
  // 0x4f86ae: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f86b0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f86b2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f86b3: call 0x474260
  esp-=4; W32(esp,0x4f86b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f86b8: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4f86ba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f86bb: mov dword ptr [esi + 0x58], 0x145a
  W32((uint32_t)(esi+0x58u),0x145au);
  // 0x4f86c2: call 0x5d2230
  esp-=4; W32(esp,0x4f86c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f86c7: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f86ca: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f86d1:;
  // 0x4f86d1: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f86d8:;
  // 0x4f86d8: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f86db: call 0x60d8e0
  esp-=4; W32(esp,0x4f86e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f86e0: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x4f86e6: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x4f86ec: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4f86f1: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x4f86f3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f86f5: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f86fa: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4f86ff: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f8701: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x4f8703: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x4f8705: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x4f870b: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x4f870d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f870f: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x4f8712: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4f8715: mov dword ptr [esi + 0x50], 0x43480000
  W32((uint32_t)(esi+0x50u),0x43480000u);
  // 0x4f871c: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f871f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8720: fstp st(0)
  y1=y1; (void)0;
  // 0x4f8722: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f8724: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f8729: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4f872e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f872f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8730: call 0x5d2310
  esp-=4; W32(esp,0x4f8735u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8735: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8738: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f8739: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f873a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f8740:;
  // 0x4f8740: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8741: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f8743: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x4f874a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f874d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f874e: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f8751: je 0x4f87ef
  if ((fa==fb)) goto L_004f87ef;
  // 0x4f8757: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f8758: je 0x4f8821
  if (zf) goto L_004f8821;
  // 0x4f875e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f875f: jne 0x4f8828
  if (!zf) goto L_004f8828;
  // 0x4f8765: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8766: call 0x475250
  esp-=4; W32(esp,0x4f876bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f876b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f876e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f8770: je 0x4f8828
  if ((fr==0)) goto L_004f8828;
  // 0x4f8776: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x4f877c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f8782: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f8784: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f8787: jp 0x4f87ac
  if (pf) goto L_004f87ac;
  // 0x4f8789: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4f878b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f878c: call 0x5d2550
  esp-=4; W32(esp,0x4f8791u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8791: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4f8793: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8794: call 0x5d2530
  esp-=4; W32(esp,0x4f8799u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8799: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4f879e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f879f: call 0x4a3300
  esp-=4; W32(esp,0x4f87a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f87a4: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4f87a7: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f87aa: jmp 0x4f8828
  goto L_004f8828;
L_004f87ac:;
  // 0x4f87ac: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4f87ae: call 0x4f51d0
  esp-=4; W32(esp,0x4f87b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f51d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f87b3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f87b5: je 0x4f87d2
  if ((fr==0)) goto L_004f87d2;
  // 0x4f87b7: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4f87b9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f87ba: call 0x5d2550
  esp-=4; W32(esp,0x4f87bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f87bf: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4f87c4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f87c5: call 0x4a3300
  esp-=4; W32(esp,0x4f87cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f87ca: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4f87cd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f87d0: jmp 0x4f8828
  goto L_004f8828;
L_004f87d2:;
  // 0x4f87d2: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4f87d4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f87d5: call 0x5d2550
  esp-=4; W32(esp,0x4f87dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f87da: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f87dc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f87dd: call 0x5d2530
  esp-=4; W32(esp,0x4f87e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f87e2: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4f87e4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f87e5: call 0x5d2210
  esp-=4; W32(esp,0x4f87eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f87ea: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f87ed: jmp 0x4f8828
  goto L_004f8828;
L_004f87ef:;
  // 0x4f87ef: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f87f0: call 0x473b20
  esp-=4; W32(esp,0x4f87f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f87f5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f87f6: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f87f9: push 0x71ce6c
  { uint32_t v=0x71ce6cu; esp-=4; W32(esp,v); }
  // 0x4f87fe: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f8800: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f8802: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f8803: call 0x474260
  esp-=4; W32(esp,0x4f8808u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8808: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4f880a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f880b: mov dword ptr [esi + 0x58], 0x145b
  W32((uint32_t)(esi+0x58u),0x145bu);
  // 0x4f8812: call 0x5d2230
  esp-=4; W32(esp,0x4f8817u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8817: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f881a: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f8821:;
  // 0x4f8821: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f8828:;
  // 0x4f8828: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f882b: call 0x60d8e0
  esp-=4; W32(esp,0x4f8830u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f8830: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x4f8836: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x4f883c: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4f8841: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x4f8843: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f8845: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f884a: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4f884f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f8851: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x4f8853: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x4f8855: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x4f885b: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x4f885d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f885f: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x4f8862: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4f8865: mov dword ptr [esi + 0x50], 0x43480000
  W32((uint32_t)(esi+0x50u),0x43480000u);
  // 0x4f886c: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f886f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8870: fstp st(0)
  y1=y1; (void)0;
  // 0x4f8872: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f8874: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f8879: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4f887e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f887f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8880: call 0x5d2310
  esp-=4; W32(esp,0x4f8885u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8885: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8888: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f8889: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f888a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f8890:;
  // 0x4f8890: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8891: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f8893: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x4f889a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f889d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f889e: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f88a1: je 0x4f893f
  if ((fa==fb)) goto L_004f893f;
  // 0x4f88a7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f88a8: je 0x4f8971
  if (zf) goto L_004f8971;
  // 0x4f88ae: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f88af: jne 0x4f8978
  if (!zf) goto L_004f8978;
  // 0x4f88b5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f88b6: call 0x475250
  esp-=4; W32(esp,0x4f88bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f88bb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f88be: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f88c0: je 0x4f8978
  if ((fr==0)) goto L_004f8978;
  // 0x4f88c6: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x4f88cc: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f88d2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f88d4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f88d7: jp 0x4f88fc
  if (pf) goto L_004f88fc;
  // 0x4f88d9: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4f88db: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f88dc: call 0x5d2550
  esp-=4; W32(esp,0x4f88e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f88e1: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4f88e3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f88e4: call 0x5d2530
  esp-=4; W32(esp,0x4f88e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f88e9: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4f88ee: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f88ef: call 0x4a3300
  esp-=4; W32(esp,0x4f88f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f88f4: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4f88f7: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f88fa: jmp 0x4f8978
  goto L_004f8978;
L_004f88fc:;
  // 0x4f88fc: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4f88fe: call 0x4f51d0
  esp-=4; W32(esp,0x4f8903u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f51d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8903: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f8905: je 0x4f8922
  if ((fr==0)) goto L_004f8922;
  // 0x4f8907: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4f8909: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f890a: call 0x5d2550
  esp-=4; W32(esp,0x4f890fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f890f: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4f8914: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8915: call 0x4a3300
  esp-=4; W32(esp,0x4f891au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f891a: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4f891d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8920: jmp 0x4f8978
  goto L_004f8978;
L_004f8922:;
  // 0x4f8922: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4f8924: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8925: call 0x5d2550
  esp-=4; W32(esp,0x4f892au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f892a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f892c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f892d: call 0x5d2530
  esp-=4; W32(esp,0x4f8932u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8932: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4f8934: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8935: call 0x5d2210
  esp-=4; W32(esp,0x4f893au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f893a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f893d: jmp 0x4f8978
  goto L_004f8978;
L_004f893f:;
  // 0x4f893f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8940: call 0x473b20
  esp-=4; W32(esp,0x4f8945u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8945: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f8946: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f8949: push 0x71ce78
  { uint32_t v=0x71ce78u; esp-=4; W32(esp,v); }
  // 0x4f894e: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f8950: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f8952: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f8953: call 0x474260
  esp-=4; W32(esp,0x4f8958u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8958: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4f895a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f895b: mov dword ptr [esi + 0x58], 0x145c
  W32((uint32_t)(esi+0x58u),0x145cu);
  // 0x4f8962: call 0x5d2230
  esp-=4; W32(esp,0x4f8967u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8967: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f896a: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f8971:;
  // 0x4f8971: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f8978:;
  // 0x4f8978: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f897b: call 0x60d8e0
  esp-=4; W32(esp,0x4f8980u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f8980: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x4f8986: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x4f898c: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4f8991: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x4f8993: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f8995: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f899a: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4f899f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f89a1: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x4f89a3: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x4f89a5: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x4f89ab: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x4f89ad: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f89af: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x4f89b2: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4f89b5: mov dword ptr [esi + 0x50], 0x43480000
  W32((uint32_t)(esi+0x50u),0x43480000u);
  // 0x4f89bc: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f89bf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f89c0: fstp st(0)
  y1=y1; (void)0;
  // 0x4f89c2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f89c4: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f89c9: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4f89ce: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f89cf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f89d0: call 0x5d2310
  esp-=4; W32(esp,0x4f89d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f89d5: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f89d8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f89d9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f89da: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f89e0:;
  // 0x4f89e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f89e1: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f89e3: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x4f89ea: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f89ed: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f89ee: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f89f1: je 0x4f8a8f
  if ((fa==fb)) goto L_004f8a8f;
  // 0x4f89f7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f89f8: je 0x4f8ac1
  if (zf) goto L_004f8ac1;
  // 0x4f89fe: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f89ff: jne 0x4f8ac8
  if (!zf) goto L_004f8ac8;
  // 0x4f8a05: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8a06: call 0x475250
  esp-=4; W32(esp,0x4f8a0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8a0b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8a0e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f8a10: je 0x4f8ac8
  if ((fr==0)) goto L_004f8ac8;
  // 0x4f8a16: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x4f8a1c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4f8a22: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4f8a24: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4f8a27: jp 0x4f8a4c
  if (pf) goto L_004f8a4c;
  // 0x4f8a29: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4f8a2b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8a2c: call 0x5d2550
  esp-=4; W32(esp,0x4f8a31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8a31: push 0x10
  { uint32_t v=0x10u; esp-=4; W32(esp,v); }
  // 0x4f8a33: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8a34: call 0x5d2530
  esp-=4; W32(esp,0x4f8a39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8a39: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4f8a3e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8a3f: call 0x4a3300
  esp-=4; W32(esp,0x4f8a44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f8a44: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4f8a47: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8a4a: jmp 0x4f8ac8
  goto L_004f8ac8;
L_004f8a4c:;
  // 0x4f8a4c: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4f8a4e: call 0x4f51d0
  esp-=4; W32(esp,0x4f8a53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f51d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8a53: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f8a55: je 0x4f8a72
  if ((fr==0)) goto L_004f8a72;
  // 0x4f8a57: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4f8a59: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8a5a: call 0x5d2550
  esp-=4; W32(esp,0x4f8a5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8a5f: push 0x41f00000
  { uint32_t v=0x41f00000u; esp-=4; W32(esp,v); }
  // 0x4f8a64: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8a65: call 0x4a3300
  esp-=4; W32(esp,0x4f8a6au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f8a6a: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4f8a6d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8a70: jmp 0x4f8ac8
  goto L_004f8ac8;
L_004f8a72:;
  // 0x4f8a72: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4f8a74: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8a75: call 0x5d2550
  esp-=4; W32(esp,0x4f8a7au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8a7a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f8a7c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8a7d: call 0x5d2530
  esp-=4; W32(esp,0x4f8a82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8a82: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4f8a84: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8a85: call 0x5d2210
  esp-=4; W32(esp,0x4f8a8au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8a8a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8a8d: jmp 0x4f8ac8
  goto L_004f8ac8;
L_004f8a8f:;
  // 0x4f8a8f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8a90: call 0x473b20
  esp-=4; W32(esp,0x4f8a95u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8a95: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f8a96: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f8a99: push 0x71ce84
  { uint32_t v=0x71ce84u; esp-=4; W32(esp,v); }
  // 0x4f8a9e: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f8aa0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f8aa2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f8aa3: call 0x474260
  esp-=4; W32(esp,0x4f8aa8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8aa8: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4f8aaa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8aab: mov dword ptr [esi + 0x58], 0x145d
  W32((uint32_t)(esi+0x58u),0x145du);
  // 0x4f8ab2: call 0x5d2230
  esp-=4; W32(esp,0x4f8ab7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8ab7: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8aba: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f8ac1:;
  // 0x4f8ac1: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f8ac8:;
  // 0x4f8ac8: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f8acb: call 0x60d8e0
  esp-=4; W32(esp,0x4f8ad0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4f8ad0: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x4f8ad6: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x4f8adc: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4f8ae1: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x4f8ae3: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f8ae5: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f8aea: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4f8aef: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f8af1: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x4f8af3: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x4f8af5: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x4f8afb: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x4f8afd: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4f8aff: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x4f8b02: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4f8b05: mov dword ptr [esi + 0x50], 0x43480000
  W32((uint32_t)(esi+0x50u),0x43480000u);
  // 0x4f8b0c: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f8b0f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8b10: fstp st(0)
  y1=y1; (void)0;
  // 0x4f8b12: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f8b14: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f8b19: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4f8b1e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8b1f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8b20: call 0x5d2310
  esp-=4; W32(esp,0x4f8b25u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8b25: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8b28: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f8b29: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f8b2a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f8b30:;
  // 0x4f8b30: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8b31: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f8b33: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x4f8b3a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f8b3d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8b3e: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f8b41: je 0x4f8b73
  if ((fa==fb)) goto L_004f8b73;
  // 0x4f8b43: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f8b44: je 0x4f8bb2
  if (zf) goto L_004f8bb2;
  // 0x4f8b46: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f8b47: jne 0x4f8bb9
  if (!zf) goto L_004f8bb9;
  // 0x4f8b49: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8b4a: call 0x475250
  esp-=4; W32(esp,0x4f8b4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8b4f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8b52: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f8b54: je 0x4f8bb9
  if ((fr==0)) goto L_004f8bb9;
  // 0x4f8b56: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4f8b58: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8b59: call 0x5d2550
  esp-=4; W32(esp,0x4f8b5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8b5e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f8b60: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8b61: call 0x5d2530
  esp-=4; W32(esp,0x4f8b66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8b66: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4f8b68: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8b69: call 0x5d2210
  esp-=4; W32(esp,0x4f8b6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8b6e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8b71: jmp 0x4f8bb9
  goto L_004f8bb9;
L_004f8b73:;
  // 0x4f8b73: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
  // 0x4f8b7d: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f8b80: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f8b81: call 0x473b20
  esp-=4; W32(esp,0x4f8b86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8b86: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f8b89: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f8b8a: push 0x71cefc
  { uint32_t v=0x71cefcu; esp-=4; W32(esp,v); }
  // 0x4f8b8f: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f8b91: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f8b93: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f8b94: call 0x474260
  esp-=4; W32(esp,0x4f8b99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8b99: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4f8b9b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8b9c: mov dword ptr [esi + 0x58], 0x1467
  W32((uint32_t)(esi+0x58u),0x1467u);
  // 0x4f8ba3: call 0x5d2210
  esp-=4; W32(esp,0x4f8ba8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8ba8: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8bab: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f8bb2:;
  // 0x4f8bb2: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f8bb9:;
  // 0x4f8bb9: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4f8bbe: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f8bc0: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f8bc5: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4f8bca: mov dword ptr [esi + 0x50], 0x43480000
  W32((uint32_t)(esi+0x50u),0x43480000u);
  // 0x4f8bd1: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f8bd4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8bd5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f8bd7: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f8bdc: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4f8be1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8be2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8be3: call 0x5d2310
  esp-=4; W32(esp,0x4f8be8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8be8: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8beb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f8bec: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f8bed: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f8bf0:;
  // 0x4f8bf0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8bf1: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f8bf3: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x4f8bfa: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f8bfd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8bfe: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f8c01: je 0x4f8c33
  if ((fa==fb)) goto L_004f8c33;
  // 0x4f8c03: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f8c04: je 0x4f8c72
  if (zf) goto L_004f8c72;
  // 0x4f8c06: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f8c07: jne 0x4f8c79
  if (!zf) goto L_004f8c79;
  // 0x4f8c09: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8c0a: call 0x475250
  esp-=4; W32(esp,0x4f8c0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8c0f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8c12: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f8c14: je 0x4f8c79
  if ((fr==0)) goto L_004f8c79;
  // 0x4f8c16: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4f8c18: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8c19: call 0x5d2550
  esp-=4; W32(esp,0x4f8c1eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8c1e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f8c20: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8c21: call 0x5d2530
  esp-=4; W32(esp,0x4f8c26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8c26: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4f8c28: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8c29: call 0x5d2210
  esp-=4; W32(esp,0x4f8c2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8c2e: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8c31: jmp 0x4f8c79
  goto L_004f8c79;
L_004f8c33:;
  // 0x4f8c33: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
  // 0x4f8c3d: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f8c40: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f8c41: call 0x473b20
  esp-=4; W32(esp,0x4f8c46u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8c46: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f8c49: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f8c4a: push 0x71cf08
  { uint32_t v=0x71cf08u; esp-=4; W32(esp,v); }
  // 0x4f8c4f: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f8c51: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f8c53: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4f8c54: call 0x474260
  esp-=4; W32(esp,0x4f8c59u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8c59: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4f8c5b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8c5c: mov dword ptr [esi + 0x58], 0x1468
  W32((uint32_t)(esi+0x58u),0x1468u);
  // 0x4f8c63: call 0x5d2210
  esp-=4; W32(esp,0x4f8c68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8c68: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8c6b: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f8c72:;
  // 0x4f8c72: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f8c79:;
  // 0x4f8c79: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4f8c7e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f8c80: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f8c85: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4f8c8a: mov dword ptr [esi + 0x50], 0x43480000
  W32((uint32_t)(esi+0x50u),0x43480000u);
  // 0x4f8c91: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f8c94: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8c95: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f8c97: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f8c9c: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4f8ca1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8ca2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8ca3: call 0x5d2310
  esp-=4; W32(esp,0x4f8ca8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8ca8: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8cab: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f8cac: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f8cad: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f8d80:;
  // 0x4f8d80: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8d81: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f8d83: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x4f8d8a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f8d8d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8d8e: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f8d91: je 0x4f8dbb
  if ((fa==fb)) goto L_004f8dbb;
  // 0x4f8d93: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f8d94: je 0x4f8ded
  if (zf) goto L_004f8ded;
  // 0x4f8d96: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f8d97: jne 0x4f8df4
  if (!zf) goto L_004f8df4;
  // 0x4f8d99: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8d9a: call 0x475250
  esp-=4; W32(esp,0x4f8d9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8d9f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8da2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f8da4: je 0x4f8df4
  if ((fr==0)) goto L_004f8df4;
  // 0x4f8da6: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x4f8da8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8da9: call 0x5d2550
  esp-=4; W32(esp,0x4f8daeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8dae: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x4f8db0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8db1: call 0x5d2530
  esp-=4; W32(esp,0x4f8db6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8db6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8db9: jmp 0x4f8df4
  goto L_004f8df4;
L_004f8dbb:;
  // 0x4f8dbb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8dbc: call 0x473b20
  esp-=4; W32(esp,0x4f8dc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8dc1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f8dc2: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f8dc5: push 0x71cf44
  { uint32_t v=0x71cf44u; esp-=4; W32(esp,v); }
  // 0x4f8dca: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f8dcc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f8dce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f8dcf: call 0x474260
  esp-=4; W32(esp,0x4f8dd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8dd4: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4f8dd6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8dd7: mov dword ptr [esi + 0x58], 0x146d
  W32((uint32_t)(esi+0x58u),0x146du);
  // 0x4f8dde: call 0x5d2230
  esp-=4; W32(esp,0x4f8de3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8de3: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8de6: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f8ded:;
  // 0x4f8ded: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f8df4:;
  // 0x4f8df4: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4f8df9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f8dfb: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f8e00: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4f8e05: mov dword ptr [esi + 0x50], 0x43480000
  W32((uint32_t)(esi+0x50u),0x43480000u);
  // 0x4f8e0c: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f8e0f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8e10: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f8e12: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f8e17: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4f8e1c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8e1d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8e1e: call 0x5d2310
  esp-=4; W32(esp,0x4f8e23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8e23: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8e26: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f8e27: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f8e28: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f8e30:;
  // 0x4f8e30: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8e31: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f8e33: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x4f8e3a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f8e3d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8e3e: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f8e41: je 0x4f8e76
  if ((fa==fb)) goto L_004f8e76;
  // 0x4f8e43: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f8e44: je 0x4f8ea8
  if (zf) goto L_004f8ea8;
  // 0x4f8e46: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f8e47: jne 0x4f8ebd
  if (!zf) goto L_004f8ebd;
  // 0x4f8e49: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x4f8e4e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8e4f: call 0x4751c0
  esp-=4; W32(esp,0x4f8e54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8e54: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8e55: call 0x475250
  esp-=4; W32(esp,0x4f8e5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8e5a: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8e5d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f8e5f: je 0x4f8ebd
  if ((fr==0)) goto L_004f8ebd;
  // 0x4f8e61: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x4f8e63: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8e64: call 0x5d2550
  esp-=4; W32(esp,0x4f8e69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8e69: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x4f8e6b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8e6c: call 0x5d2530
  esp-=4; W32(esp,0x4f8e71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8e71: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8e74: jmp 0x4f8ebd
  goto L_004f8ebd;
L_004f8e76:;
  // 0x4f8e76: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8e77: call 0x473b20
  esp-=4; W32(esp,0x4f8e7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8e7c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f8e7d: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f8e80: push 0x71cf44
  { uint32_t v=0x71cf44u; esp-=4; W32(esp,v); }
  // 0x4f8e85: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f8e87: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f8e89: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f8e8a: call 0x474260
  esp-=4; W32(esp,0x4f8e8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8e8f: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4f8e91: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8e92: mov dword ptr [esi + 0x58], 0x146d
  W32((uint32_t)(esi+0x58u),0x146du);
  // 0x4f8e99: call 0x5d2230
  esp-=4; W32(esp,0x4f8e9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8e9e: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8ea1: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f8ea8:;
  // 0x4f8ea8: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x4f8ead: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8eae: call 0x4751c0
  esp-=4; W32(esp,0x4f8eb3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8eb3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8eb6: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f8ebd:;
  // 0x4f8ebd: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4f8ec2: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f8ec4: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f8ec9: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4f8ece: mov dword ptr [esi + 0x50], 0x43480000
  W32((uint32_t)(esi+0x50u),0x43480000u);
  // 0x4f8ed5: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f8ed8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8ed9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f8edb: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f8ee0: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4f8ee5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8ee6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8ee7: call 0x5d2310
  esp-=4; W32(esp,0x4f8eecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8eec: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8eef: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f8ef0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f8ef1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f8f00:;
  // 0x4f8f00: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8f01: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f8f03: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x4f8f0a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f8f0d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8f0e: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f8f11: je 0x4f8f3b
  if ((fa==fb)) goto L_004f8f3b;
  // 0x4f8f13: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f8f14: je 0x4f8f6d
  if (zf) goto L_004f8f6d;
  // 0x4f8f16: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f8f17: jne 0x4f8f74
  if (!zf) goto L_004f8f74;
  // 0x4f8f19: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8f1a: call 0x475250
  esp-=4; W32(esp,0x4f8f1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8f1f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8f22: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f8f24: je 0x4f8f74
  if ((fr==0)) goto L_004f8f74;
  // 0x4f8f26: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x4f8f28: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8f29: call 0x5d2550
  esp-=4; W32(esp,0x4f8f2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8f2e: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4f8f30: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8f31: call 0x5d2530
  esp-=4; W32(esp,0x4f8f36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8f36: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8f39: jmp 0x4f8f74
  goto L_004f8f74;
L_004f8f3b:;
  // 0x4f8f3b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8f3c: call 0x473b20
  esp-=4; W32(esp,0x4f8f41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8f41: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f8f42: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f8f45: push 0x71cf50
  { uint32_t v=0x71cf50u; esp-=4; W32(esp,v); }
  // 0x4f8f4a: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4f8f4c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f8f4e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f8f4f: call 0x474260
  esp-=4; W32(esp,0x4f8f54u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8f54: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4f8f56: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8f57: mov dword ptr [esi + 0x58], 0x146e
  W32((uint32_t)(esi+0x58u),0x146eu);
  // 0x4f8f5e: call 0x5d2230
  esp-=4; W32(esp,0x4f8f63u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8f63: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8f66: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f8f6d:;
  // 0x4f8f6d: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f8f74:;
  // 0x4f8f74: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4f8f79: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f8f7b: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f8f80: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4f8f85: mov dword ptr [esi + 0x50], 0x43480000
  W32((uint32_t)(esi+0x50u),0x43480000u);
  // 0x4f8f8c: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f8f8f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8f90: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f8f92: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f8f97: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4f8f9c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8f9d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8f9e: call 0x5d2310
  esp-=4; W32(esp,0x4f8fa3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8fa3: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8fa6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f8fa7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f8fa8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004f8fb0:;
  // 0x4f8fb0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8fb1: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4f8fb3: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x4f8fba: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4f8fbd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8fbe: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f8fc1: je 0x4f8ff6
  if ((fa==fb)) goto L_004f8ff6;
  // 0x4f8fc3: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f8fc4: je 0x4f9028
  if (zf) goto L_004f9028;
  // 0x4f8fc6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4f8fc7: jne 0x4f903d
  if (!zf) goto L_004f903d;
  // 0x4f8fc9: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x4f8fce: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8fcf: call 0x4751c0
  esp-=4; W32(esp,0x4f8fd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8fd4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8fd5: call 0x475250
  esp-=4; W32(esp,0x4f8fdau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8fda: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8fdd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4f8fdf: je 0x4f903d
  if ((fr==0)) goto L_004f903d;
  // 0x4f8fe1: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x4f8fe3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8fe4: call 0x5d2550
  esp-=4; W32(esp,0x4f8fe9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8fe9: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4f8feb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f8fec: call 0x5d2530
  esp-=4; W32(esp,0x4f8ff1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8ff1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f8ff4: jmp 0x4f903d
  goto L_004f903d;
L_004f8ff6:;
  // 0x4f8ff6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f8ff7: call 0x473b20
  esp-=4; W32(esp,0x4f8ffcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f8ffc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f8ffd: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f9000: push 0x71cf50
  { uint32_t v=0x71cf50u; esp-=4; W32(esp,v); }
  // 0x4f9005: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f9007: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4f9009: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4f900a: call 0x474260
  esp-=4; W32(esp,0x4f900fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f900f: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4f9011: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f9012: mov dword ptr [esi + 0x58], 0x146e
  W32((uint32_t)(esi+0x58u),0x146eu);
  // 0x4f9019: call 0x5d2230
  esp-=4; W32(esp,0x4f901eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f901e: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9021: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f9028:;
  // 0x4f9028: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x4f902d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4f902e: call 0x4751c0
  esp-=4; W32(esp,0x4f9033u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f9033: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f9036: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004f903d:;
  // 0x4f903d: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4f9042: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f9044: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f9049: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4f904e: mov dword ptr [esi + 0x50], 0x43480000
  W32((uint32_t)(esi+0x50u),0x43480000u);
  // 0x4f9055: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4f9058: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f9059: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4f905b: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4f9060: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4f9065: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f9066: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4f9067: call 0x5d2310
  esp-=4; W32(esp,0x4f906cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4f906c: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4f906f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4f9070: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4f9071: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004fc0f0:;
  // 0x4fc0f0: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc0f3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fc0f4: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4fc0f6: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x4fc0fd: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fc100: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fc101: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fc104: ja 0x4fc2bb
  if ((fa>fb)) goto L_004fc2bb;
  // 0x4fc10a: jmp dword ptr [eax*4 + 0x4fc324]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4fc324u)); switch (t) { case 0x4fc111u: goto L_004fc111; case 0x4fc14eu: goto L_004fc14e; case 0x4fc272u: goto L_004fc272; case 0x4fc296u: goto L_004fc296; case 0x4fc29au: goto L_004fc29a; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004fc111:;
  // 0x4fc111: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
  // 0x4fc11b: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fc11e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fc11f: call 0x473b20
  esp-=4; W32(esp,0x4fc124u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc124: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fc127: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fc128: push 0x71cdb8
  { uint32_t v=0x71cdb8u; esp-=4; W32(esp,v); }
  // 0x4fc12d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4fc12f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fc131: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fc132: call 0x474260
  esp-=4; W32(esp,0x4fc137u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc137: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fc138: mov dword ptr [esi + 0x58], 0x144c
  W32((uint32_t)(esi+0x58u),0x144cu);
  // 0x4fc13f: call 0x475200
  esp-=4; W32(esp,0x4fc144u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475200(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc144: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc147: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004fc14e:;
  // 0x4fc14e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4fc150: call 0x4f6400
  esp-=4; W32(esp,0x4fc155u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f6400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc155: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fc157: je 0x4fc1ed
  if ((fr==0)) goto L_004fc1ed;
  // 0x4fc15d: mov edx, dword ptr [edi + 0x184]
  edx=(uint32_t)(R32((uint32_t)(edi+0x184u)));
  // 0x4fc163: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fc165: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fc166: mov dword ptr [edi + 0x180], edx
  W32((uint32_t)(edi+0x180u),edx);
  // 0x4fc16c: call 0x5d2230
  esp-=4; W32(esp,0x4fc171u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc171: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fc173: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fc174: call 0x5d2210
  esp-=4; W32(esp,0x4fc179u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc179: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc17c: cmp word ptr [esi + 0x88], 2
  { uint32_t a=R16((uint32_t)(esi+0x88u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fc184: je 0x4fc194
  if ((fa==fb)) goto L_004fc194;
  // 0x4fc186: call 0x4f5b80
  esp-=4; W32(esp,0x4fc18bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc18b: mov word ptr [esi + 0x88], 1
  W16((uint32_t)(esi+0x88u),0x1u);
L_004fc194:;
  // 0x4fc194: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fc195: lea ebx, [esi + 8]
  ebx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x4fc198: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fc199: call 0x472fe0
  esp-=4; W32(esp,0x4fc19eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc19e: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4fc1a0: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4fc1a2: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4fc1a6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fc1a7: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4fc1ab: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x4fc1ae: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x4fc1b1: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4fc1b5: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4fc1b8: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x4fc1bb: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4fc1bf: fld dword ptr [ebx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xcu))));
  // 0x4fc1c2: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1-v; }
  // 0x4fc1c5: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4fc1c9: call 0x60bae0
  esp-=4; W32(esp,0x4fc1ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fc1ce: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1));
  // 0x4fc1d2: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4fc1d6: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4fc1d9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fc1da: call 0x4f5860
  esp-=4; W32(esp,0x4fc1dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc1df: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc1e2: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4fc1e5: mov word ptr [esi + 0x154], ax
  W16((uint32_t)(esi+0x154u),(eax&0xffffu));
  // 0x4fc1ec: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004fc1ed:;
  // 0x4fc1ed: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fc1f0: mov edx, dword ptr [eax + 0x14]
  edx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x4fc1f3: push 0x457a0000
  { uint32_t v=0x457a0000u; esp-=4; W32(esp,v); }
  // 0x4fc1f8: push 0x44480000
  { uint32_t v=0x44480000u; esp-=4; W32(esp,v); }
  // 0x4fc1fd: push 0x4034f4ab
  { uint32_t v=0x4034f4abu; esp-=4; W32(esp,v); }
  // 0x4fc202: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fc203: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fc204: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fc205: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4fc209: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fc20a: lea ecx, [esi + 0x5c]
  ecx=(uint32_t)((uint32_t)(esi+0x5cu));
  // 0x4fc20d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fc20e: call 0x4a4740
  esp-=4; W32(esp,0x4fc213u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a4740(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc213: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc216: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4fc219: mov word ptr [esi + 0x62], ax
  W16((uint32_t)(esi+0x62u),(eax&0xffffu));
  // 0x4fc21d: je 0x4fc2bb
  if ((fr==0)) goto L_004fc2bb;
  // 0x4fc223: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4fc225: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fc226: call 0x5d2550
  esp-=4; W32(esp,0x4fc22bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc22b: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4fc22f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fc230: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x4fc233: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fc234: call 0x60bf30
  esp-=4; W32(esp,0x4fc239u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc239: mov ecx, dword ptr [edi + 0x184]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x184u)));
  // 0x4fc23f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fc241: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fc242: mov dword ptr [edi + 0x180], ecx
  W32((uint32_t)(edi+0x180u),ecx);
  // 0x4fc248: call 0x5d2230
  esp-=4; W32(esp,0x4fc24du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc24d: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fc24f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fc250: call 0x5d2210
  esp-=4; W32(esp,0x4fc255u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc255: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc258: cmp word ptr [esi + 0x88], 2
  { uint32_t a=R16((uint32_t)(esi+0x88u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fc260: je 0x4fc2bb
  if ((fa==fb)) goto L_004fc2bb;
  // 0x4fc262: call 0x4f5b80
  esp-=4; W32(esp,0x4fc267u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc267: mov word ptr [esi + 0x88], 1
  W16((uint32_t)(esi+0x88u),0x1u);
  // 0x4fc270: jmp 0x4fc2bb
  goto L_004fc2bb;
L_004fc272:;
  // 0x4fc272: add edi, 0x14
  { uint32_t a=edi, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4fc275: call 0x60d8e0
  esp-=4; W32(esp,0x4fc27au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fc27a: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x4fc280: mov edx, dword ptr [esi + 0x4c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x4fc283: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4fc285: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fc286: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4fc289: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fc28a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fc28b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fc28c: call 0x5d2260
  esp-=4; W32(esp,0x4fc291u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc291: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc294: jmp 0x4fc2a4
  goto L_004fc2a4;
L_004fc296:;
  // 0x4fc296: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fc298: jmp 0x4fc29c
  goto L_004fc29c;
L_004fc29a:;
  // 0x4fc29a: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
L_004fc29c:;
  // 0x4fc29c: call 0x4f5920
  esp-=4; W32(esp,0x4fc2a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc2a1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fc2a4:;
  // 0x4fc2a4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fc2a6: je 0x4fc2bb
  if ((fr==0)) goto L_004fc2bb;
  // 0x4fc2a8: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x4fc2aa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fc2ab: call 0x5d2550
  esp-=4; W32(esp,0x4fc2b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc2b0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fc2b2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fc2b3: call 0x5d2530
  esp-=4; W32(esp,0x4fc2b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc2b8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fc2bb:;
  // 0x4fc2bb: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fc2be: call 0x60d8e0
  esp-=4; W32(esp,0x4fc2c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fc2c3: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x4fc2c9: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x4fc2cf: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4fc2d4: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x4fc2d6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fc2d8: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4fc2dd: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4fc2e2: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4fc2e4: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x4fc2e6: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x4fc2e8: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x4fc2ee: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x4fc2f0: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4fc2f2: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x4fc2f5: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4fc2f8: mov dword ptr [esi + 0x50], 0x43480000
  W32((uint32_t)(esi+0x50u),0x43480000u);
  // 0x4fc2ff: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fc302: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fc303: fstp st(0)
  y1=y1; (void)0;
  // 0x4fc305: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fc307: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4fc30c: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4fc311: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fc312: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fc313: call 0x5d2310
  esp-=4; W32(esp,0x4fc318u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc318: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc31b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4fc31c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4fc31d: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc320: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004fc340:;
  // 0x4fc340: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc343: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fc344: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4fc346: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x4fc34d: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fc350: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fc351: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fc354: ja 0x4fc5b0
  if ((fa>fb)) goto L_004fc5b0;
  // 0x4fc35a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fc35b: jmp dword ptr [eax*4 + 0x4fc654]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4fc654u)); switch (t) { case 0x4fc362u: goto L_004fc362; case 0x4fc3f7u: goto L_004fc3f7; case 0x4fc433u: goto L_004fc433; case 0x4fc46du: goto L_004fc46d; case 0x4fc4aau: goto L_004fc4aa; case 0x4fc577u: goto L_004fc577; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004fc362:;
  // 0x4fc362: fld dword ptr [esi + 8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4fc365: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4fc369: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4fc36b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fc36c: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4fc370: fld dword ptr [esi + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x4fc373: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x4fc376: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4fc37a: fld dword ptr [esi + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x10u))));
  // 0x4fc37d: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x4fc380: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4fc384: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x4fc387: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1-v; }
  // 0x4fc38a: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4fc38e: call 0x60bae0
  esp-=4; W32(esp,0x4fc393u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fc393: fst dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1));
  // 0x4fc397: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4fc39b: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4fc39e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fc39f: call 0x4f5860
  esp-=4; W32(esp,0x4fc3a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5860(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc3a4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc3a7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fc3a9: je 0x4fc3b8
  if ((fr==0)) goto L_004fc3b8;
  // 0x4fc3ab: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4fc3ac: mov word ptr [esi + 0x154], ax
  W16((uint32_t)(esi+0x154u),(eax&0xffffu));
  // 0x4fc3b3: jmp 0x4fc5af
  goto L_004fc5af;
L_004fc3b8:;
  // 0x4fc3b8: mov eax, dword ptr [esi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esi+0x58u)));
  // 0x4fc3bb: mov ebx, 0x144e
  ebx=(uint32_t)(0x144eu);
  // 0x4fc3c0: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fc3c2: je 0x4fc3e6
  if ((fa==fb)) goto L_004fc3e6;
  // 0x4fc3c4: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fc3c7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fc3c8: call 0x473b20
  esp-=4; W32(esp,0x4fc3cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc3cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fc3ce: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fc3d1: push 0x71cdd0
  { uint32_t v=0x71cdd0u; esp-=4; W32(esp,v); }
  // 0x4fc3d6: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4fc3d8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fc3da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fc3db: call 0x474260
  esp-=4; W32(esp,0x4fc3e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc3e0: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc3e3: mov dword ptr [esi + 0x58], ebx
  W32((uint32_t)(esi+0x58u),ebx);
L_004fc3e6:;
  // 0x4fc3e6: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
  // 0x4fc3f0: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004fc3f7:;
  // 0x4fc3f7: lea ebx, [edi + 0x14]
  ebx=(uint32_t)((uint32_t)(edi+0x14u));
  // 0x4fc3fa: call 0x60d8e0
  esp-=4; W32(esp,0x4fc3ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fc3ff: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4fc401: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fc402: mov ecx, dword ptr [esi + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x4fc405: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4fc408: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fc409: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fc40a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fc40b: call 0x5d2260
  esp-=4; W32(esp,0x4fc410u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc410: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc413: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fc415: je 0x4fc5af
  if ((fr==0)) goto L_004fc5af;
L_004fc41b:;
  // 0x4fc41b: mov dword ptr [edi + 0x118], 0x43e10000
  W32((uint32_t)(edi+0x118u),0x43e10000u);
  // 0x4fc425: mov word ptr [esi + 0x154], 4
  W16((uint32_t)(esi+0x154u),0x4u);
  // 0x4fc42e: jmp 0x4fc5af
  goto L_004fc5af;
L_004fc433:;
  // 0x4fc433: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fc435: call 0x4f5920
  esp-=4; W32(esp,0x4fc43au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc43a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc43d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fc43f: je 0x4fc5af
  if ((fr==0)) goto L_004fc5af;
  // 0x4fc445: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fc448: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fc449: call 0x473b20
  esp-=4; W32(esp,0x4fc44eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc44e: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fc451: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fc452: push 0x71cdd0
  { uint32_t v=0x71cdd0u; esp-=4; W32(esp,v); }
  // 0x4fc457: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4fc459: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fc45b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fc45c: call 0x474260
  esp-=4; W32(esp,0x4fc461u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc461: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc464: mov dword ptr [esi + 0x58], 0x144e
  W32((uint32_t)(esi+0x58u),0x144eu);
  // 0x4fc46b: jmp 0x4fc41b
  goto L_004fc41b;
L_004fc46d:;
  // 0x4fc46d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4fc46f: call 0x4f5920
  esp-=4; W32(esp,0x4fc474u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc474: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc477: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fc479: je 0x4fc5af
  if ((fr==0)) goto L_004fc5af;
  // 0x4fc47f: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fc482: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fc483: call 0x473b20
  esp-=4; W32(esp,0x4fc488u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc488: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fc489: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fc48c: push 0x71cdd0
  { uint32_t v=0x71cdd0u; esp-=4; W32(esp,v); }
  // 0x4fc491: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4fc493: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fc495: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fc496: call 0x474260
  esp-=4; W32(esp,0x4fc49bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc49b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc49e: mov dword ptr [esi + 0x58], 0x144e
  W32((uint32_t)(esi+0x58u),0x144eu);
  // 0x4fc4a5: jmp 0x4fc41b
  goto L_004fc41b;
L_004fc4aa:;
  // 0x4fc4aa: lea ebx, [esi + 8]
  ebx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x4fc4ad: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fc4ae: call 0x4f5400
  esp-=4; W32(esp,0x4fc4b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc4b3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc4b6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fc4b8: je 0x4fc56a
  if ((fr==0)) goto L_004fc56a;
  // 0x4fc4be: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4fc4c0: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4fc4c2: call 0x4f5e20
  esp-=4; W32(esp,0x4fc4c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5e20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fc4c7: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4fc4cb: call 0x60d8e0
  esp-=4; W32(esp,0x4fc4d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fc4d0: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x4fc4d6: fadd dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1+v; }
  // 0x4fc4dc: fcomp dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fc4e0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fc4e2: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fc4e5: jne 0x4fc5af
  if ((fr!=0)) goto L_004fc5af;
  // 0x4fc4eb: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4fc4ef: fsub dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y1=y1-v; }
  // 0x4fc4f5: fstp dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1)); (void)0;
  // 0x4fc4fb: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fc4fe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fc4ff: call 0x473b20
  esp-=4; W32(esp,0x4fc504u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc504: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fc507: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fc508: push 0x71cdc4
  { uint32_t v=0x71cdc4u; esp-=4; W32(esp,v); }
  // 0x4fc50d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4fc50f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fc511: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fc512: call 0x474260
  esp-=4; W32(esp,0x4fc517u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc517: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc51a: cmp word ptr [esi + 0x62], 1
  { uint32_t a=R16((uint32_t)(esi+0x62u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fc51f: mov dword ptr [esi + 0x58], 0x144d
  W32((uint32_t)(esi+0x58u),0x144du);
  // 0x4fc526: jne 0x4fc549
  if ((fa!=fb)) goto L_004fc549;
  // 0x4fc528: cmp word ptr [esi + 0x88], 8
  { uint32_t a=R16((uint32_t)(esi+0x88u)), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fc530: je 0x4fc561
  if ((fa==fb)) goto L_004fc561;
  // 0x4fc532: call 0x4f5b80
  esp-=4; W32(esp,0x4fc537u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc537: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x4fc53e: mov word ptr [esi + 0x88], 7
  W16((uint32_t)(esi+0x88u),0x7u);
  // 0x4fc547: jmp 0x4fc5af
  goto L_004fc5af;
L_004fc549:;
  // 0x4fc549: cmp word ptr [esi + 0x88], 6
  { uint32_t a=R16((uint32_t)(esi+0x88u)), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fc551: je 0x4fc561
  if ((fa==fb)) goto L_004fc561;
  // 0x4fc553: call 0x4f5b80
  esp-=4; W32(esp,0x4fc558u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc558: mov word ptr [esi + 0x88], 5
  W16((uint32_t)(esi+0x88u),0x5u);
L_004fc561:;
  // 0x4fc561: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x4fc568: jmp 0x4fc5af
  goto L_004fc5af;
L_004fc56a:;
  // 0x4fc56a: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fc56c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fc56d: call 0x5d2550
  esp-=4; W32(esp,0x4fc572u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc572: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc575: jmp 0x4fc5af
  goto L_004fc5af;
L_004fc577:;
  // 0x4fc577: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
  // 0x4fc581: cmp word ptr [esi + 0x62], 2
  { uint32_t a=R16((uint32_t)(esi+0x62u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fc586: jne 0x4fc5af
  if ((fa!=fb)) goto L_004fc5af;
  // 0x4fc588: mov eax, dword ptr [esi + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x5cu)));
  // 0x4fc58b: push 0x40800000
  { uint32_t v=0x40800000u; esp-=4; W32(esp,v); }
  // 0x4fc590: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fc591: call 0x4a3560
  esp-=4; W32(esp,0x4fc596u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3560(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc596: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc599: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fc59b: jne 0x4fc5af
  if ((fr!=0)) goto L_004fc5af;
  // 0x4fc59d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fc59f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fc5a0: call 0x5d2550
  esp-=4; W32(esp,0x4fc5a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc5a5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc5a8: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4fc5aa: call 0x4f9080
  esp-=4; W32(esp,0x4fc5afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f9080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004fc5af:;
  // 0x4fc5af: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004fc5b0:;
  // 0x4fc5b0: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x4fc5b3: mov dword ptr [edi + 0x124], ecx
  W32((uint32_t)(edi+0x124u),ecx);
  // 0x4fc5b9: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fc5bc: call 0x60d8e0
  esp-=4; W32(esp,0x4fc5c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fc5c1: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x4fc5c7: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x4fc5cd: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4fc5d1: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x4fc5d3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fc5d4: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4fc5d6: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x4fc5d8: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x4fc5da: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x4fc5e0: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x4fc5e2: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4fc5e4: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x4fc5e7: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4fc5ea: fstp st(0)
  y1=y1; (void)0;
  // 0x4fc5ec: call 0x4f62b0
  esp-=4; W32(esp,0x4fc5f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f62b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc5f1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc5f4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fc5f6: je 0x4fc63d
  if ((fr==0)) goto L_004fc63d;
  // 0x4fc5f8: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4fc5fa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fc5fb: call 0x5d2550
  esp-=4; W32(esp,0x4fc600u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc600: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4fc604: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fc605: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x4fc608: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fc609: call 0x60bf30
  esp-=4; W32(esp,0x4fc60eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc60e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc611: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4fc613: mov dword ptr [esi + 0x50], 0x43480000
  W32((uint32_t)(esi+0x50u),0x43480000u);
  // 0x4fc61a: call 0x4f6260
  esp-=4; W32(esp,0x4fc61fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f6260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc61f: cmp word ptr [esi + 0x88], 2
  { uint32_t a=R16((uint32_t)(esi+0x88u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fc627: je 0x4fc64b
  if ((fa==fb)) goto L_004fc64b;
  // 0x4fc629: call 0x4f5b80
  esp-=4; W32(esp,0x4fc62eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc62e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4fc62f: mov word ptr [esi + 0x88], 1
  W16((uint32_t)(esi+0x88u),0x1u);
  // 0x4fc638: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4fc639: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc63c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004fc63d:;
  // 0x4fc63d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4fc63f: mov dword ptr [esi + 0x50], 0x43480000
  W32((uint32_t)(esi+0x50u),0x43480000u);
  // 0x4fc646: call 0x4f6260
  esp-=4; W32(esp,0x4fc64bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f6260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004fc64b:;
  // 0x4fc64b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4fc64c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4fc64d: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc650: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004fc760:;
  // 0x4fc760: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fc761: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fc762: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4fc764: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x4fc76b: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4fc76e: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4fc771: je 0x4fc809
  if ((fa==fb)) goto L_004fc809;
  // 0x4fc777: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4fc778: je 0x4fc83b
  if (zf) goto L_004fc83b;
  // 0x4fc77e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4fc77f: jne 0x4fc842
  if (!zf) goto L_004fc842;
  // 0x4fc785: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fc786: call 0x475250
  esp-=4; W32(esp,0x4fc78bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc78b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc78e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fc790: je 0x4fc842
  if ((fr==0)) goto L_004fc842;
  // 0x4fc796: fld dword ptr [esi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x180u))));
  // 0x4fc79c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fc7a2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fc7a4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fc7a7: jp 0x4fc7c9
  if (pf) goto L_004fc7c9;
  // 0x4fc7a9: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x4fc7ab: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fc7ac: call 0x5d2550
  esp-=4; W32(esp,0x4fc7b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc7b1: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4fc7b3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fc7b4: call 0x5d2530
  esp-=4; W32(esp,0x4fc7b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc7b9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc7bc: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fc7be: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fc7bf: call 0x5d2210
  esp-=4; W32(esp,0x4fc7c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc7c4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc7c7: jmp 0x4fc842
  goto L_004fc842;
L_004fc7c9:;
  // 0x4fc7c9: call 0x60bc10
  esp-=4; W32(esp,0x4fc7ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fc7ce: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fc7d4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fc7d6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fc7d9: jp 0x4fc7df
  if (pf) goto L_004fc7df;
  // 0x4fc7db: push 0x1d
  { uint32_t v=0x1du; esp-=4; W32(esp,v); }
  // 0x4fc7dd: jmp 0x4fc7e1
  goto L_004fc7e1;
L_004fc7df:;
  // 0x4fc7df: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
L_004fc7e1:;
  // 0x4fc7e1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fc7e2: call 0x5d2550
  esp-=4; W32(esp,0x4fc7e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc7e7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc7ea: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x4fc7ec: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fc7ed: call 0x5d2530
  esp-=4; W32(esp,0x4fc7f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc7f2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc7f5: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fc7f7: call 0x4f90a0
  esp-=4; W32(esp,0x4fc7fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f90a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc7fc: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fc7fe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fc7ff: call 0x5d2210
  esp-=4; W32(esp,0x4fc804u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc804: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc807: jmp 0x4fc842
  goto L_004fc842;
L_004fc809:;
  // 0x4fc809: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fc80a: call 0x473b20
  esp-=4; W32(esp,0x4fc80fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc80f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fc810: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4fc813: push 0x71ce90
  { uint32_t v=0x71ce90u; esp-=4; W32(esp,v); }
  // 0x4fc818: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4fc81a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fc81c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fc81d: call 0x474260
  esp-=4; W32(esp,0x4fc822u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc822: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fc824: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fc825: mov dword ptr [edi + 0x58], 0x145e
  W32((uint32_t)(edi+0x58u),0x145eu);
  // 0x4fc82c: call 0x5d2230
  esp-=4; W32(esp,0x4fc831u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc831: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc834: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_004fc83b:;
  // 0x4fc83b: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_004fc842:;
  // 0x4fc842: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4fc845: call 0x60d8e0
  esp-=4; W32(esp,0x4fc84au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fc84a: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x4fc850: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x4fc856: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4fc85b: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x4fc85d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fc85f: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4fc864: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4fc869: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4fc86b: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x4fc86d: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x4fc86f: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x4fc875: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x4fc877: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4fc879: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x4fc87c: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4fc87f: mov dword ptr [edi + 0x50], 0x43480000
  W32((uint32_t)(edi+0x50u),0x43480000u);
  // 0x4fc886: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4fc889: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fc88a: fstp st(0)
  y1=y1; (void)0;
  // 0x4fc88c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fc88e: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4fc893: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4fc898: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fc899: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fc89a: call 0x5d2310
  esp-=4; W32(esp,0x4fc89fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc89f: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc8a2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4fc8a3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4fc8a4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004fc8b0:;
  // 0x4fc8b0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fc8b1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fc8b2: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4fc8b4: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x4fc8bb: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4fc8be: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4fc8c1: je 0x4fc967
  if ((fa==fb)) goto L_004fc967;
  // 0x4fc8c7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4fc8c8: je 0x4fc999
  if (zf) goto L_004fc999;
  // 0x4fc8ce: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4fc8cf: jne 0x4fc9ae
  if (!zf) goto L_004fc9ae;
  // 0x4fc8d5: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x4fc8da: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fc8db: call 0x4751c0
  esp-=4; W32(esp,0x4fc8e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc8e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fc8e1: call 0x475250
  esp-=4; W32(esp,0x4fc8e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc8e6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc8e9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fc8eb: je 0x4fc9ae
  if ((fr==0)) goto L_004fc9ae;
  // 0x4fc8f1: fld dword ptr [esi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x180u))));
  // 0x4fc8f7: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fc8fd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fc8ff: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fc902: jp 0x4fc927
  if (pf) goto L_004fc927;
  // 0x4fc904: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x4fc906: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fc907: call 0x5d2550
  esp-=4; W32(esp,0x4fc90cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc90c: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4fc90e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fc90f: call 0x5d2530
  esp-=4; W32(esp,0x4fc914u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc914: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc917: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fc919: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fc91a: call 0x5d2210
  esp-=4; W32(esp,0x4fc91fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc91f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc922: jmp 0x4fc9ae
  goto L_004fc9ae;
L_004fc927:;
  // 0x4fc927: call 0x60bc10
  esp-=4; W32(esp,0x4fc92cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fc92c: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fc932: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fc934: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fc937: jp 0x4fc93d
  if (pf) goto L_004fc93d;
  // 0x4fc939: push 0x1d
  { uint32_t v=0x1du; esp-=4; W32(esp,v); }
  // 0x4fc93b: jmp 0x4fc93f
  goto L_004fc93f;
L_004fc93d:;
  // 0x4fc93d: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
L_004fc93f:;
  // 0x4fc93f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fc940: call 0x5d2550
  esp-=4; W32(esp,0x4fc945u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc945: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc948: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x4fc94a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fc94b: call 0x5d2530
  esp-=4; W32(esp,0x4fc950u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc950: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc953: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fc955: call 0x4f90a0
  esp-=4; W32(esp,0x4fc95au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f90a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc95a: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fc95c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fc95d: call 0x5d2210
  esp-=4; W32(esp,0x4fc962u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc962: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc965: jmp 0x4fc9ae
  goto L_004fc9ae;
L_004fc967:;
  // 0x4fc967: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fc968: call 0x473b20
  esp-=4; W32(esp,0x4fc96du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc96d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fc96e: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4fc971: push 0x71ce90
  { uint32_t v=0x71ce90u; esp-=4; W32(esp,v); }
  // 0x4fc976: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4fc978: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fc97a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fc97b: call 0x474260
  esp-=4; W32(esp,0x4fc980u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc980: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fc982: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fc983: mov dword ptr [edi + 0x58], 0x145e
  W32((uint32_t)(edi+0x58u),0x145eu);
  // 0x4fc98a: call 0x5d2230
  esp-=4; W32(esp,0x4fc98fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc98f: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc992: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_004fc999:;
  // 0x4fc999: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x4fc99e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fc99f: call 0x4751c0
  esp-=4; W32(esp,0x4fc9a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fc9a4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fc9a7: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_004fc9ae:;
  // 0x4fc9ae: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4fc9b1: call 0x60d8e0
  esp-=4; W32(esp,0x4fc9b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fc9b6: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x4fc9bc: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x4fc9c2: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4fc9c7: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x4fc9c9: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fc9cb: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4fc9d0: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4fc9d5: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4fc9d7: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x4fc9d9: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x4fc9db: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x4fc9e1: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x4fc9e3: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4fc9e5: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x4fc9e8: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4fc9eb: mov dword ptr [edi + 0x50], 0x43480000
  W32((uint32_t)(edi+0x50u),0x43480000u);
  // 0x4fc9f2: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4fc9f5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fc9f6: fstp st(0)
  y1=y1; (void)0;
  // 0x4fc9f8: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fc9fa: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4fc9ff: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4fca04: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fca05: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fca06: call 0x5d2310
  esp-=4; W32(esp,0x4fca0bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fca0b: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fca0e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4fca0f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4fca10: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004fca20:;
  // 0x4fca20: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fca21: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fca22: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4fca24: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x4fca2b: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4fca2e: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4fca31: je 0x4fcac9
  if ((fa==fb)) goto L_004fcac9;
  // 0x4fca37: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4fca38: je 0x4fcafb
  if (zf) goto L_004fcafb;
  // 0x4fca3e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4fca3f: jne 0x4fcb02
  if (!zf) goto L_004fcb02;
  // 0x4fca45: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fca46: call 0x475250
  esp-=4; W32(esp,0x4fca4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fca4b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fca4e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fca50: je 0x4fcb02
  if ((fr==0)) goto L_004fcb02;
  // 0x4fca56: fld dword ptr [esi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x180u))));
  // 0x4fca5c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fca62: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fca64: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fca67: jp 0x4fca89
  if (pf) goto L_004fca89;
  // 0x4fca69: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x4fca6b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fca6c: call 0x5d2550
  esp-=4; W32(esp,0x4fca71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fca71: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4fca73: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fca74: call 0x5d2530
  esp-=4; W32(esp,0x4fca79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fca79: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fca7c: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fca7e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fca7f: call 0x5d2210
  esp-=4; W32(esp,0x4fca84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fca84: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fca87: jmp 0x4fcb02
  goto L_004fcb02;
L_004fca89:;
  // 0x4fca89: call 0x60bc10
  esp-=4; W32(esp,0x4fca8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fca8e: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fca94: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fca96: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fca99: jp 0x4fca9f
  if (pf) goto L_004fca9f;
  // 0x4fca9b: push 0x1d
  { uint32_t v=0x1du; esp-=4; W32(esp,v); }
  // 0x4fca9d: jmp 0x4fcaa1
  goto L_004fcaa1;
L_004fca9f:;
  // 0x4fca9f: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
L_004fcaa1:;
  // 0x4fcaa1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fcaa2: call 0x5d2550
  esp-=4; W32(esp,0x4fcaa7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcaa7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fcaaa: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x4fcaac: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fcaad: call 0x5d2530
  esp-=4; W32(esp,0x4fcab2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcab2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fcab5: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fcab7: call 0x4f90a0
  esp-=4; W32(esp,0x4fcabcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f90a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcabc: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fcabe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fcabf: call 0x5d2210
  esp-=4; W32(esp,0x4fcac4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcac4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fcac7: jmp 0x4fcb02
  goto L_004fcb02;
L_004fcac9:;
  // 0x4fcac9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fcaca: call 0x473b20
  esp-=4; W32(esp,0x4fcacfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcacf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fcad0: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4fcad3: push 0x71ceb4
  { uint32_t v=0x71ceb4u; esp-=4; W32(esp,v); }
  // 0x4fcad8: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4fcada: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fcadc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fcadd: call 0x474260
  esp-=4; W32(esp,0x4fcae2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcae2: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fcae4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fcae5: mov dword ptr [edi + 0x58], 0x1461
  W32((uint32_t)(edi+0x58u),0x1461u);
  // 0x4fcaec: call 0x5d2230
  esp-=4; W32(esp,0x4fcaf1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcaf1: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fcaf4: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_004fcafb:;
  // 0x4fcafb: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_004fcb02:;
  // 0x4fcb02: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4fcb05: call 0x60d8e0
  esp-=4; W32(esp,0x4fcb0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fcb0a: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x4fcb10: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x4fcb16: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4fcb1b: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x4fcb1d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fcb1f: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4fcb24: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4fcb29: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4fcb2b: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x4fcb2d: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x4fcb2f: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x4fcb35: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x4fcb37: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4fcb39: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x4fcb3c: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4fcb3f: mov dword ptr [edi + 0x50], 0x43480000
  W32((uint32_t)(edi+0x50u),0x43480000u);
  // 0x4fcb46: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4fcb49: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fcb4a: fstp st(0)
  y1=y1; (void)0;
  // 0x4fcb4c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fcb4e: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4fcb53: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4fcb58: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fcb59: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fcb5a: call 0x5d2310
  esp-=4; W32(esp,0x4fcb5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcb5f: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fcb62: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4fcb63: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4fcb64: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004fcb70:;
  // 0x4fcb70: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fcb71: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fcb72: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4fcb74: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x4fcb7b: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4fcb7e: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4fcb81: je 0x4fcc19
  if ((fa==fb)) goto L_004fcc19;
  // 0x4fcb87: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4fcb88: je 0x4fcc4b
  if (zf) goto L_004fcc4b;
  // 0x4fcb8e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4fcb8f: jne 0x4fcc52
  if (!zf) goto L_004fcc52;
  // 0x4fcb95: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fcb96: call 0x475250
  esp-=4; W32(esp,0x4fcb9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcb9b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fcb9e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fcba0: je 0x4fcc52
  if ((fr==0)) goto L_004fcc52;
  // 0x4fcba6: fld dword ptr [esi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x180u))));
  // 0x4fcbac: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fcbb2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fcbb4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fcbb7: jp 0x4fcbd9
  if (pf) goto L_004fcbd9;
  // 0x4fcbb9: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x4fcbbb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fcbbc: call 0x5d2550
  esp-=4; W32(esp,0x4fcbc1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcbc1: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x4fcbc3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fcbc4: call 0x5d2530
  esp-=4; W32(esp,0x4fcbc9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcbc9: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fcbcc: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fcbce: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fcbcf: call 0x5d2210
  esp-=4; W32(esp,0x4fcbd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcbd4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fcbd7: jmp 0x4fcc52
  goto L_004fcc52;
L_004fcbd9:;
  // 0x4fcbd9: call 0x60bc10
  esp-=4; W32(esp,0x4fcbdeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fcbde: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fcbe4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fcbe6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fcbe9: jp 0x4fcbef
  if (pf) goto L_004fcbef;
  // 0x4fcbeb: push 0x1c
  { uint32_t v=0x1cu; esp-=4; W32(esp,v); }
  // 0x4fcbed: jmp 0x4fcbf1
  goto L_004fcbf1;
L_004fcbef:;
  // 0x4fcbef: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
L_004fcbf1:;
  // 0x4fcbf1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fcbf2: call 0x5d2550
  esp-=4; W32(esp,0x4fcbf7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcbf7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fcbfa: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x4fcbfc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fcbfd: call 0x5d2530
  esp-=4; W32(esp,0x4fcc02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcc02: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fcc05: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fcc07: call 0x4f90a0
  esp-=4; W32(esp,0x4fcc0cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f90a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcc0c: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fcc0e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fcc0f: call 0x5d2210
  esp-=4; W32(esp,0x4fcc14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcc14: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fcc17: jmp 0x4fcc52
  goto L_004fcc52;
L_004fcc19:;
  // 0x4fcc19: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fcc1a: call 0x473b20
  esp-=4; W32(esp,0x4fcc1fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcc1f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fcc20: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4fcc23: push 0x71ce9c
  { uint32_t v=0x71ce9cu; esp-=4; W32(esp,v); }
  // 0x4fcc28: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4fcc2a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fcc2c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fcc2d: call 0x474260
  esp-=4; W32(esp,0x4fcc32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcc32: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fcc34: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fcc35: mov dword ptr [edi + 0x58], 0x145f
  W32((uint32_t)(edi+0x58u),0x145fu);
  // 0x4fcc3c: call 0x5d2230
  esp-=4; W32(esp,0x4fcc41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcc41: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fcc44: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_004fcc4b:;
  // 0x4fcc4b: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_004fcc52:;
  // 0x4fcc52: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4fcc55: call 0x60d8e0
  esp-=4; W32(esp,0x4fcc5au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fcc5a: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x4fcc60: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x4fcc66: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4fcc6b: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x4fcc6d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fcc6f: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4fcc74: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4fcc79: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4fcc7b: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x4fcc7d: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x4fcc7f: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x4fcc85: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x4fcc87: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4fcc89: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x4fcc8c: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4fcc8f: mov dword ptr [edi + 0x50], 0x43480000
  W32((uint32_t)(edi+0x50u),0x43480000u);
  // 0x4fcc96: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4fcc99: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fcc9a: fstp st(0)
  y1=y1; (void)0;
  // 0x4fcc9c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fcc9e: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4fcca3: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4fcca8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fcca9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fccaa: call 0x5d2310
  esp-=4; W32(esp,0x4fccafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fccaf: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fccb2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4fccb3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4fccb4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004fccc0:;
  // 0x4fccc0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fccc1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fccc2: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4fccc4: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x4fcccb: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4fccce: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4fccd1: je 0x4fcd69
  if ((fa==fb)) goto L_004fcd69;
  // 0x4fccd7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4fccd8: je 0x4fcd9b
  if (zf) goto L_004fcd9b;
  // 0x4fccde: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4fccdf: jne 0x4fcda2
  if (!zf) goto L_004fcda2;
  // 0x4fcce5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fcce6: call 0x475250
  esp-=4; W32(esp,0x4fccebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcceb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fccee: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fccf0: je 0x4fcda2
  if ((fr==0)) goto L_004fcda2;
  // 0x4fccf6: fld dword ptr [esi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x180u))));
  // 0x4fccfc: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fcd02: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fcd04: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fcd07: jp 0x4fcd29
  if (pf) goto L_004fcd29;
  // 0x4fcd09: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x4fcd0b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fcd0c: call 0x5d2550
  esp-=4; W32(esp,0x4fcd11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcd11: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4fcd13: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fcd14: call 0x5d2530
  esp-=4; W32(esp,0x4fcd19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcd19: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fcd1c: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fcd1e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fcd1f: call 0x5d2210
  esp-=4; W32(esp,0x4fcd24u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcd24: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fcd27: jmp 0x4fcda2
  goto L_004fcda2;
L_004fcd29:;
  // 0x4fcd29: call 0x60bc10
  esp-=4; W32(esp,0x4fcd2eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fcd2e: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fcd34: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fcd36: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fcd39: jp 0x4fcd3f
  if (pf) goto L_004fcd3f;
  // 0x4fcd3b: push 0x1d
  { uint32_t v=0x1du; esp-=4; W32(esp,v); }
  // 0x4fcd3d: jmp 0x4fcd41
  goto L_004fcd41;
L_004fcd3f:;
  // 0x4fcd3f: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
L_004fcd41:;
  // 0x4fcd41: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fcd42: call 0x5d2550
  esp-=4; W32(esp,0x4fcd47u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcd47: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fcd4a: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x4fcd4c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fcd4d: call 0x5d2530
  esp-=4; W32(esp,0x4fcd52u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcd52: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fcd55: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fcd57: call 0x4f90a0
  esp-=4; W32(esp,0x4fcd5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f90a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcd5c: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fcd5e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fcd5f: call 0x5d2210
  esp-=4; W32(esp,0x4fcd64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcd64: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fcd67: jmp 0x4fcda2
  goto L_004fcda2;
L_004fcd69:;
  // 0x4fcd69: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fcd6a: call 0x473b20
  esp-=4; W32(esp,0x4fcd6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcd6f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fcd70: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4fcd73: push 0x71cea8
  { uint32_t v=0x71cea8u; esp-=4; W32(esp,v); }
  // 0x4fcd78: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4fcd7a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fcd7c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fcd7d: call 0x474260
  esp-=4; W32(esp,0x4fcd82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcd82: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fcd84: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fcd85: mov dword ptr [edi + 0x58], 0x1460
  W32((uint32_t)(edi+0x58u),0x1460u);
  // 0x4fcd8c: call 0x5d2230
  esp-=4; W32(esp,0x4fcd91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcd91: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fcd94: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_004fcd9b:;
  // 0x4fcd9b: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_004fcda2:;
  // 0x4fcda2: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4fcda5: call 0x60d8e0
  esp-=4; W32(esp,0x4fcdaau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fcdaa: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x4fcdb0: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x4fcdb6: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4fcdbb: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x4fcdbd: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fcdbf: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4fcdc4: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4fcdc9: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4fcdcb: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x4fcdcd: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x4fcdcf: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x4fcdd5: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x4fcdd7: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4fcdd9: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x4fcddc: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4fcddf: mov dword ptr [edi + 0x50], 0x43480000
  W32((uint32_t)(edi+0x50u),0x43480000u);
  // 0x4fcde6: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4fcde9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fcdea: fstp st(0)
  y1=y1; (void)0;
  // 0x4fcdec: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fcdee: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4fcdf3: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4fcdf8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fcdf9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fcdfa: call 0x5d2310
  esp-=4; W32(esp,0x4fcdffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcdff: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fce02: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4fce03: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4fce04: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004fce10:;
  // 0x4fce10: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fce11: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fce12: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4fce14: movzx eax, word ptr [edi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(edi+0x154u)));
  // 0x4fce1b: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4fce1e: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4fce21: je 0x4fceb9
  if ((fa==fb)) goto L_004fceb9;
  // 0x4fce27: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4fce28: je 0x4fceeb
  if (zf) goto L_004fceeb;
  // 0x4fce2e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4fce2f: jne 0x4fcef2
  if (!zf) goto L_004fcef2;
  // 0x4fce35: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fce36: call 0x475250
  esp-=4; W32(esp,0x4fce3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fce3b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fce3e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fce40: je 0x4fcef2
  if ((fr==0)) goto L_004fcef2;
  // 0x4fce46: fld dword ptr [esi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x180u))));
  // 0x4fce4c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fce52: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fce54: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fce57: jp 0x4fce79
  if (pf) goto L_004fce79;
  // 0x4fce59: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x4fce5b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fce5c: call 0x5d2550
  esp-=4; W32(esp,0x4fce61u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fce61: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4fce63: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fce64: call 0x5d2530
  esp-=4; W32(esp,0x4fce69u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fce69: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fce6c: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fce6e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fce6f: call 0x5d2210
  esp-=4; W32(esp,0x4fce74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fce74: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fce77: jmp 0x4fcef2
  goto L_004fcef2;
L_004fce79:;
  // 0x4fce79: call 0x60bc10
  esp-=4; W32(esp,0x4fce7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fce7e: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fce84: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fce86: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fce89: jp 0x4fce8f
  if (pf) goto L_004fce8f;
  // 0x4fce8b: push 0x1d
  { uint32_t v=0x1du; esp-=4; W32(esp,v); }
  // 0x4fce8d: jmp 0x4fce91
  goto L_004fce91;
L_004fce8f:;
  // 0x4fce8f: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
L_004fce91:;
  // 0x4fce91: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fce92: call 0x5d2550
  esp-=4; W32(esp,0x4fce97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fce97: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fce9a: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x4fce9c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fce9d: call 0x5d2530
  esp-=4; W32(esp,0x4fcea2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcea2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fcea5: mov eax, edi
  eax=(uint32_t)(edi);
  // 0x4fcea7: call 0x4f90a0
  esp-=4; W32(esp,0x4fceacu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f90a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fceac: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fceae: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fceaf: call 0x5d2210
  esp-=4; W32(esp,0x4fceb4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fceb4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fceb7: jmp 0x4fcef2
  goto L_004fcef2;
L_004fceb9:;
  // 0x4fceb9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fceba: call 0x473b20
  esp-=4; W32(esp,0x4fcebfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcebf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fcec0: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4fcec3: push 0x71cec0
  { uint32_t v=0x71cec0u; esp-=4; W32(esp,v); }
  // 0x4fcec8: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4fceca: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fcecc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fcecd: call 0x474260
  esp-=4; W32(esp,0x4fced2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fced2: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fced4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fced5: mov dword ptr [edi + 0x58], 0x1462
  W32((uint32_t)(edi+0x58u),0x1462u);
  // 0x4fcedc: call 0x5d2230
  esp-=4; W32(esp,0x4fcee1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcee1: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fcee4: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_004fceeb:;
  // 0x4fceeb: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
L_004fcef2:;
  // 0x4fcef2: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4fcef5: call 0x60d8e0
  esp-=4; W32(esp,0x4fcefau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fcefa: fmul dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1*v; }
  // 0x4fcf00: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x4fcf06: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4fcf0b: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x4fcf0d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fcf0f: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4fcf14: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4fcf19: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4fcf1b: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2+v; }
  // 0x4fcf1d: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y2)); (void)0;
  // 0x4fcf1f: fld dword ptr [esi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x124u))));
  // 0x4fcf25: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x4fcf27: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4fcf29: fadd dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2+v; }
  // 0x4fcf2c: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4fcf2f: mov dword ptr [edi + 0x50], 0x43480000
  W32((uint32_t)(edi+0x50u),0x43480000u);
  // 0x4fcf36: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4fcf39: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fcf3a: fstp st(0)
  y1=y1; (void)0;
  // 0x4fcf3c: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fcf3e: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4fcf43: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4fcf48: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fcf49: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fcf4a: call 0x5d2310
  esp-=4; W32(esp,0x4fcf4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcf4f: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fcf52: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4fcf53: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4fcf54: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004fcf60:;
  // 0x4fcf60: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fcf61: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4fcf63: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x4fcf6a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4fcf6d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fcf6e: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fcf71: je 0x4fcf7b
  if ((fa==fb)) goto L_004fcf7b;
  // 0x4fcf73: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4fcf74: je 0x4fcfba
  if (zf) goto L_004fcfba;
  // 0x4fcf76: jmp 0x4fd00c
  goto L_004fd00c;
L_004fcf7b:;
  // 0x4fcf7b: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
  // 0x4fcf85: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fcf88: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fcf89: call 0x473b20
  esp-=4; W32(esp,0x4fcf8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcf8e: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fcf91: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fcf92: push 0x71cecc
  { uint32_t v=0x71ceccu; esp-=4; W32(esp,v); }
  // 0x4fcf97: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4fcf99: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fcf9b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fcf9c: call 0x474260
  esp-=4; W32(esp,0x4fcfa1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcfa1: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fcfa3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fcfa4: mov dword ptr [esi + 0x58], 0x1463
  W32((uint32_t)(esi+0x58u),0x1463u);
  // 0x4fcfab: call 0x5d2210
  esp-=4; W32(esp,0x4fcfb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcfb0: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fcfb3: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004fcfba:;
  // 0x4fcfba: call 0x60d8e0
  esp-=4; W32(esp,0x4fcfbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fcfbf: fsubr dword ptr [esi + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x70u))); y1=v-y1; }
  // 0x4fcfc2: fst dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1));
  // 0x4fcfc5: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fcfcb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fcfcd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fcfd0: jp 0x4fd00c
  if (pf) goto L_004fd00c;
  // 0x4fcfd2: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x4fcfd4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fcfd5: call 0x5d2550
  esp-=4; W32(esp,0x4fcfdau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcfda: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4fcfdc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fcfdd: call 0x5d2530
  esp-=4; W32(esp,0x4fcfe2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcfe2: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fcfe4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fcfe5: mov dword ptr [esi + 0x70], 0
  W32((uint32_t)(esi+0x70u),0x0u);
  // 0x4fcfec: call 0x5d2230
  esp-=4; W32(esp,0x4fcff1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fcff1: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fcff4: cmp word ptr [esi + 0x88], 2
  { uint32_t a=R16((uint32_t)(esi+0x88u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fcffc: je 0x4fd00c
  if ((fa==fb)) goto L_004fd00c;
  // 0x4fcffe: call 0x4f5b80
  esp-=4; W32(esp,0x4fd003u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd003: mov word ptr [esi + 0x88], 1
  W16((uint32_t)(esi+0x88u),0x1u);
L_004fd00c:;
  // 0x4fd00c: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4fd011: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fd013: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4fd018: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4fd01d: mov dword ptr [esi + 0x50], 0x43480000
  W32((uint32_t)(esi+0x50u),0x43480000u);
  // 0x4fd024: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fd027: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd028: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fd02a: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4fd02f: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4fd034: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd035: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd036: call 0x5d2310
  esp-=4; W32(esp,0x4fd03bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd03b: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd03e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4fd03f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4fd040: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004fd050:;
  // 0x4fd050: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd051: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4fd053: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x4fd05a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4fd05d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd05e: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fd061: je 0x4fd06b
  if ((fa==fb)) goto L_004fd06b;
  // 0x4fd063: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4fd064: je 0x4fd0aa
  if (zf) goto L_004fd0aa;
  // 0x4fd066: jmp 0x4fd0fc
  goto L_004fd0fc;
L_004fd06b:;
  // 0x4fd06b: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
  // 0x4fd075: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fd078: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fd079: call 0x473b20
  esp-=4; W32(esp,0x4fd07eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd07e: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fd081: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fd082: push 0x71ced8
  { uint32_t v=0x71ced8u; esp-=4; W32(esp,v); }
  // 0x4fd087: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4fd089: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fd08b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fd08c: call 0x474260
  esp-=4; W32(esp,0x4fd091u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd091: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fd093: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd094: mov dword ptr [esi + 0x58], 0x1464
  W32((uint32_t)(esi+0x58u),0x1464u);
  // 0x4fd09b: call 0x5d2210
  esp-=4; W32(esp,0x4fd0a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd0a0: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd0a3: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004fd0aa:;
  // 0x4fd0aa: call 0x60d8e0
  esp-=4; W32(esp,0x4fd0afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fd0af: fsubr dword ptr [esi + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x70u))); y1=v-y1; }
  // 0x4fd0b2: fst dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1));
  // 0x4fd0b5: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fd0bb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fd0bd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fd0c0: jp 0x4fd0fc
  if (pf) goto L_004fd0fc;
  // 0x4fd0c2: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x4fd0c4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd0c5: call 0x5d2550
  esp-=4; W32(esp,0x4fd0cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd0ca: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4fd0cc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd0cd: call 0x5d2530
  esp-=4; W32(esp,0x4fd0d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd0d2: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fd0d4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd0d5: mov dword ptr [esi + 0x70], 0
  W32((uint32_t)(esi+0x70u),0x0u);
  // 0x4fd0dc: call 0x5d2230
  esp-=4; W32(esp,0x4fd0e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd0e1: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd0e4: cmp word ptr [esi + 0x88], 2
  { uint32_t a=R16((uint32_t)(esi+0x88u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fd0ec: je 0x4fd0fc
  if ((fa==fb)) goto L_004fd0fc;
  // 0x4fd0ee: call 0x4f5b80
  esp-=4; W32(esp,0x4fd0f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd0f3: mov word ptr [esi + 0x88], 1
  W16((uint32_t)(esi+0x88u),0x1u);
L_004fd0fc:;
  // 0x4fd0fc: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4fd101: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fd103: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4fd108: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4fd10d: mov dword ptr [esi + 0x50], 0x43480000
  W32((uint32_t)(esi+0x50u),0x43480000u);
  // 0x4fd114: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fd117: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd118: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fd11a: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4fd11f: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4fd124: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd125: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd126: call 0x5d2310
  esp-=4; W32(esp,0x4fd12bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd12b: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd12e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4fd12f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4fd130: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004fd140:;
  // 0x4fd140: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd141: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4fd143: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x4fd14a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4fd14d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd14e: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fd151: je 0x4fd158
  if ((fa==fb)) goto L_004fd158;
  // 0x4fd153: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4fd154: je 0x4fd19c
  if (zf) goto L_004fd19c;
  // 0x4fd156: jmp 0x4fd1d5
  goto L_004fd1d5;
L_004fd158:;
  // 0x4fd158: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
  // 0x4fd162: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fd165: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fd166: call 0x473b20
  esp-=4; W32(esp,0x4fd16bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd16b: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fd16e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fd16f: push 0x71cee4
  { uint32_t v=0x71cee4u; esp-=4; W32(esp,v); }
  // 0x4fd174: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4fd176: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fd178: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fd179: call 0x474260
  esp-=4; W32(esp,0x4fd17eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd17e: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fd180: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd181: mov dword ptr [esi + 0x58], 0x1465
  W32((uint32_t)(esi+0x58u),0x1465u);
  // 0x4fd188: call 0x5d2210
  esp-=4; W32(esp,0x4fd18du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd18d: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd190: call 0x4f5b80
  esp-=4; W32(esp,0x4fd195u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd195: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004fd19c:;
  // 0x4fd19c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd19d: call 0x46e3d0
  esp-=4; W32(esp,0x4fd1a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e3d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd1a2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd1a5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fd1a7: je 0x4fd1d5
  if ((fr==0)) goto L_004fd1d5;
  // 0x4fd1a9: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x4fd1ab: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd1ac: call 0x5d2550
  esp-=4; W32(esp,0x4fd1b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd1b1: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x4fd1b4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fd1b5: call 0x472fe0
  esp-=4; W32(esp,0x4fd1bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd1ba: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd1bd: cmp word ptr [esi + 0x88], 2
  { uint32_t a=R16((uint32_t)(esi+0x88u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fd1c5: je 0x4fd1d5
  if ((fa==fb)) goto L_004fd1d5;
  // 0x4fd1c7: call 0x4f5b80
  esp-=4; W32(esp,0x4fd1ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd1cc: mov word ptr [esi + 0x88], 1
  W16((uint32_t)(esi+0x88u),0x1u);
L_004fd1d5:;
  // 0x4fd1d5: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4fd1da: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fd1dc: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4fd1e1: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4fd1e6: mov dword ptr [esi + 0x50], 0x43480000
  W32((uint32_t)(esi+0x50u),0x43480000u);
  // 0x4fd1ed: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fd1f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd1f1: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fd1f3: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4fd1f8: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4fd1fd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd1fe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd1ff: call 0x5d2310
  esp-=4; W32(esp,0x4fd204u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd204: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd207: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4fd208: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4fd209: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004fd210:;
  // 0x4fd210: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd211: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4fd213: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x4fd21a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4fd21d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd21e: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fd221: je 0x4fd2fd
  if ((fa==fb)) goto L_004fd2fd;
  // 0x4fd227: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4fd228: je 0x4fd299
  if (zf) goto L_004fd299;
  // 0x4fd22a: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4fd22b: jne 0x4fd364
  if (!zf) goto L_004fd364;
  // 0x4fd231: call 0x60d8e0
  esp-=4; W32(esp,0x4fd236u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fd236: fsubr dword ptr [esi + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x70u))); y1=v-y1; }
  // 0x4fd239: fst dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1));
  // 0x4fd23c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fd242: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fd244: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fd247: jp 0x4fd364
  if (pf) goto L_004fd364;
  // 0x4fd24d: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x4fd24f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd250: call 0x5d2550
  esp-=4; W32(esp,0x4fd255u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd255: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4fd257: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd258: call 0x5d2530
  esp-=4; W32(esp,0x4fd25du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd25d: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x4fd260: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fd261: call 0x472fe0
  esp-=4; W32(esp,0x4fd266u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd266: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fd268: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd269: mov dword ptr [esi + 0x70], 0
  W32((uint32_t)(esi+0x70u),0x0u);
  // 0x4fd270: call 0x5d2230
  esp-=4; W32(esp,0x4fd275u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd275: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fd278:;
  // 0x4fd278: cmp word ptr [esi + 0x88], 2
  { uint32_t a=R16((uint32_t)(esi+0x88u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fd280: je 0x4fd364
  if ((fa==fb)) goto L_004fd364;
  // 0x4fd286: call 0x4f5b80
  esp-=4; W32(esp,0x4fd28bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd28b: mov word ptr [esi + 0x88], 1
  W16((uint32_t)(esi+0x88u),0x1u);
  // 0x4fd294: jmp 0x4fd364
  goto L_004fd364;
L_004fd299:;
  // 0x4fd299: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd29a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd29b: call 0x5d2f90
  esp-=4; W32(esp,0x4fd2a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fd2a0: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4fd2a6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd2a9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4fd2ab: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fd2ae: jp 0x4fd362
  if (pf) goto L_004fd362;
  // 0x4fd2b4: fchs 
  y1=-y1;
  // 0x4fd2b6: fcomp dword ptr [0x691f0c]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f0cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fd2bc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fd2be: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fd2c1: jp 0x4fd364
  if (pf) goto L_004fd364;
  // 0x4fd2c7: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x4fd2c9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd2ca: call 0x5d2550
  esp-=4; W32(esp,0x4fd2cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd2cf: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4fd2d1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd2d2: call 0x5d2530
  esp-=4; W32(esp,0x4fd2d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd2d7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd2d8: call 0x4a3260
  esp-=4; W32(esp,0x4fd2ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd2dd: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x4fd2e0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fd2e1: call 0x472fe0
  esp-=4; W32(esp,0x4fd2e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd2e6: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fd2e8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd2e9: mov dword ptr [esi + 0x70], 0
  W32((uint32_t)(esi+0x70u),0x0u);
  // 0x4fd2f0: call 0x5d2230
  esp-=4; W32(esp,0x4fd2f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd2f5: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd2f8: jmp 0x4fd278
  goto L_004fd278;
L_004fd2fd:;
  // 0x4fd2fd: mov dword ptr [edi + 0x118], 0
  W32((uint32_t)(edi+0x118u),0x0u);
  // 0x4fd307: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fd30a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fd30b: call 0x473b20
  esp-=4; W32(esp,0x4fd310u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd310: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fd311: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fd314: push 0x71cef0
  { uint32_t v=0x71cef0u; esp-=4; W32(esp,v); }
  // 0x4fd319: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4fd31b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fd31d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fd31e: call 0x474260
  esp-=4; W32(esp,0x4fd323u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd323: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fd325: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd326: mov dword ptr [esi + 0x58], 0x1466
  W32((uint32_t)(esi+0x58u),0x1466u);
  // 0x4fd32d: call 0x5d2210
  esp-=4; W32(esp,0x4fd332u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd332: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd335: call 0x4f5b80
  esp-=4; W32(esp,0x4fd33au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd33a: call 0x60bc10
  esp-=4; W32(esp,0x4fd33fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fd33f: fcomp dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fd345: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fd347: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fd34a: jp 0x4fd357
  if (pf) goto L_004fd357;
  // 0x4fd34c: mov word ptr [esi + 0x154], 2
  W16((uint32_t)(esi+0x154u),0x2u);
  // 0x4fd355: jmp 0x4fd364
  goto L_004fd364;
L_004fd357:;
  // 0x4fd357: mov word ptr [esi + 0x154], 1
  W16((uint32_t)(esi+0x154u),0x1u);
  // 0x4fd360: jmp 0x4fd364
  goto L_004fd364;
L_004fd362:;
  // 0x4fd362: fstp st(0)
  y1=y1; (void)0;
L_004fd364:;
  // 0x4fd364: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4fd369: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fd36b: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4fd370: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4fd375: mov dword ptr [esi + 0x50], 0x43480000
  W32((uint32_t)(esi+0x50u),0x43480000u);
  // 0x4fd37c: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fd37f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd380: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fd382: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4fd387: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4fd38c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd38d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd38e: call 0x5d2310
  esp-=4; W32(esp,0x4fd393u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd393: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd396: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4fd397: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4fd398: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004fd3a0:;
  // 0x4fd3a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd3a1: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4fd3a3: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x4fd3aa: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4fd3ad: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd3ae: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fd3b1: je 0x4fd46d
  if ((fa==fb)) goto L_004fd46d;
  // 0x4fd3b7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4fd3b8: je 0x4fd49f
  if (zf) goto L_004fd49f;
  // 0x4fd3be: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4fd3bf: jne 0x4fd4b1
  if (!zf) goto L_004fd4b1;
  // 0x4fd3c5: call 0x60d8e0
  esp-=4; W32(esp,0x4fd3cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fd3ca: fsubr dword ptr [esi + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x70u))); y1=v-y1; }
  // 0x4fd3cd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd3ce: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4fd3d1: call 0x475250
  esp-=4; W32(esp,0x4fd3d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd3d6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd3d9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fd3db: je 0x4fd4b1
  if ((fr==0)) goto L_004fd4b1;
  // 0x4fd3e1: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x4fd3e7: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fd3ed: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fd3ef: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fd3f2: jp 0x4fd40c
  if (pf) goto L_004fd40c;
  // 0x4fd3f4: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x4fd3f6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd3f7: call 0x5d2550
  esp-=4; W32(esp,0x4fd3fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd3fc: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x4fd3fe: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd3ff: call 0x5d2530
  esp-=4; W32(esp,0x4fd404u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd404: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd407: jmp 0x4fd4b1
  goto L_004fd4b1;
L_004fd40c:;
  // 0x4fd40c: fld dword ptr [esi + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x70u))));
  // 0x4fd40f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fd415: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fd417: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fd41a: jp 0x4fd447
  if (pf) goto L_004fd447;
  // 0x4fd41c: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x4fd41e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd41f: call 0x5d2550
  esp-=4; W32(esp,0x4fd424u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd424: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4fd426: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd427: call 0x5d2530
  esp-=4; W32(esp,0x4fd42cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd42c: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fd42e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd42f: mov dword ptr [esi + 0x70], 0
  W32((uint32_t)(esi+0x70u),0x0u);
  // 0x4fd436: call 0x5d2230
  esp-=4; W32(esp,0x4fd43bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd43b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd43e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4fd440: call 0x4f9080
  esp-=4; W32(esp,0x4fd445u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f9080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd445: jmp 0x4fd4b1
  goto L_004fd4b1;
L_004fd447:;
  // 0x4fd447: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x4fd449: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd44a: call 0x5d2550
  esp-=4; W32(esp,0x4fd44fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd44f: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x4fd451: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd452: call 0x5d2530
  esp-=4; W32(esp,0x4fd457u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd457: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fd459: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd45a: call 0x5d2210
  esp-=4; W32(esp,0x4fd45fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd45f: fld dword ptr [esi + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x70u))));
  // 0x4fd462: fadd dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1+v; }
  // 0x4fd468: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd46b: jmp 0x4fd4ae
  goto L_004fd4ae;
L_004fd46d:;
  // 0x4fd46d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd46e: call 0x473b20
  esp-=4; W32(esp,0x4fd473u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd473: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fd474: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fd477: push 0x71cf2c
  { uint32_t v=0x71cf2cu; esp-=4; W32(esp,v); }
  // 0x4fd47c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4fd47e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fd480: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fd481: call 0x474260
  esp-=4; W32(esp,0x4fd486u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd486: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fd488: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd489: mov dword ptr [esi + 0x58], 0x146b
  W32((uint32_t)(esi+0x58u),0x146bu);
  // 0x4fd490: call 0x5d2230
  esp-=4; W32(esp,0x4fd495u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd495: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd498: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004fd49f:;
  // 0x4fd49f: call 0x60d8e0
  esp-=4; W32(esp,0x4fd4a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fd4a4: fsubr dword ptr [esi + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x70u))); y1=v-y1; }
  // 0x4fd4a7: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004fd4ae:;
  // 0x4fd4ae: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
L_004fd4b1:;
  // 0x4fd4b1: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4fd4b6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fd4b8: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4fd4bd: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4fd4c2: mov dword ptr [esi + 0x50], 0x43480000
  W32((uint32_t)(esi+0x50u),0x43480000u);
  // 0x4fd4c9: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fd4cc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd4cd: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fd4cf: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4fd4d4: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4fd4d9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd4da: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd4db: call 0x5d2310
  esp-=4; W32(esp,0x4fd4e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd4e0: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd4e3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4fd4e4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4fd4e5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004fd4f0:;
  // 0x4fd4f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd4f1: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4fd4f3: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x4fd4fa: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4fd4fd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd4fe: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fd501: je 0x4fd5c8
  if ((fa==fb)) goto L_004fd5c8;
  // 0x4fd507: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4fd508: je 0x4fd5fa
  if (zf) goto L_004fd5fa;
  // 0x4fd50e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4fd50f: jne 0x4fd61a
  if (!zf) goto L_004fd61a;
  // 0x4fd515: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x4fd51a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd51b: call 0x4751c0
  esp-=4; W32(esp,0x4fd520u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd520: call 0x60d8e0
  esp-=4; W32(esp,0x4fd525u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fd525: fsubr dword ptr [esi + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x70u))); y1=v-y1; }
  // 0x4fd528: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd529: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4fd52c: call 0x475250
  esp-=4; W32(esp,0x4fd531u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd531: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd534: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fd536: je 0x4fd61a
  if ((fr==0)) goto L_004fd61a;
  // 0x4fd53c: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x4fd542: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fd548: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fd54a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fd54d: jp 0x4fd567
  if (pf) goto L_004fd567;
  // 0x4fd54f: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x4fd551: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd552: call 0x5d2550
  esp-=4; W32(esp,0x4fd557u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd557: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x4fd559: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd55a: call 0x5d2530
  esp-=4; W32(esp,0x4fd55fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd55f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd562: jmp 0x4fd61a
  goto L_004fd61a;
L_004fd567:;
  // 0x4fd567: fld dword ptr [esi + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x70u))));
  // 0x4fd56a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fd570: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fd572: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fd575: jp 0x4fd5a2
  if (pf) goto L_004fd5a2;
  // 0x4fd577: push 0x1e
  { uint32_t v=0x1eu; esp-=4; W32(esp,v); }
  // 0x4fd579: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd57a: call 0x5d2550
  esp-=4; W32(esp,0x4fd57fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd57f: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4fd581: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd582: call 0x5d2530
  esp-=4; W32(esp,0x4fd587u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd587: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fd589: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd58a: mov dword ptr [esi + 0x70], 0
  W32((uint32_t)(esi+0x70u),0x0u);
  // 0x4fd591: call 0x5d2230
  esp-=4; W32(esp,0x4fd596u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd596: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd599: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4fd59b: call 0x4f9080
  esp-=4; W32(esp,0x4fd5a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f9080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd5a0: jmp 0x4fd61a
  goto L_004fd61a;
L_004fd5a2:;
  // 0x4fd5a2: push 0x1a
  { uint32_t v=0x1au; esp-=4; W32(esp,v); }
  // 0x4fd5a4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd5a5: call 0x5d2550
  esp-=4; W32(esp,0x4fd5aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd5aa: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x4fd5ac: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd5ad: call 0x5d2530
  esp-=4; W32(esp,0x4fd5b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd5b2: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fd5b4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd5b5: call 0x5d2210
  esp-=4; W32(esp,0x4fd5bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd5ba: fld dword ptr [esi + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x70u))));
  // 0x4fd5bd: fadd dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1+v; }
  // 0x4fd5c3: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd5c6: jmp 0x4fd617
  goto L_004fd617;
L_004fd5c8:;
  // 0x4fd5c8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd5c9: call 0x473b20
  esp-=4; W32(esp,0x4fd5ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd5ce: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fd5cf: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fd5d2: push 0x71cf2c
  { uint32_t v=0x71cf2cu; esp-=4; W32(esp,v); }
  // 0x4fd5d7: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fd5d9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fd5db: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fd5dc: call 0x474260
  esp-=4; W32(esp,0x4fd5e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd5e1: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fd5e3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd5e4: mov dword ptr [esi + 0x58], 0x146b
  W32((uint32_t)(esi+0x58u),0x146bu);
  // 0x4fd5eb: call 0x5d2230
  esp-=4; W32(esp,0x4fd5f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd5f0: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd5f3: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004fd5fa:;
  // 0x4fd5fa: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x4fd5ff: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd600: call 0x4751c0
  esp-=4; W32(esp,0x4fd605u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd605: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd608: call 0x60d8e0
  esp-=4; W32(esp,0x4fd60du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fd60d: fsubr dword ptr [esi + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x70u))); y1=v-y1; }
  // 0x4fd610: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004fd617:;
  // 0x4fd617: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
L_004fd61a:;
  // 0x4fd61a: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4fd61f: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fd621: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4fd626: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4fd62b: mov dword ptr [esi + 0x50], 0x43480000
  W32((uint32_t)(esi+0x50u),0x43480000u);
  // 0x4fd632: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fd635: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd636: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fd638: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4fd63d: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4fd642: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd643: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd644: call 0x5d2310
  esp-=4; W32(esp,0x4fd649u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd649: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd64c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4fd64d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4fd64e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004fd650:;
  // 0x4fd650: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd651: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4fd653: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x4fd65a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4fd65d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd65e: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fd661: je 0x4fd71d
  if ((fa==fb)) goto L_004fd71d;
  // 0x4fd667: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4fd668: je 0x4fd74f
  if (zf) goto L_004fd74f;
  // 0x4fd66e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4fd66f: jne 0x4fd761
  if (!zf) goto L_004fd761;
  // 0x4fd675: call 0x60d8e0
  esp-=4; W32(esp,0x4fd67au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fd67a: fsubr dword ptr [esi + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x70u))); y1=v-y1; }
  // 0x4fd67d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd67e: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4fd681: call 0x475250
  esp-=4; W32(esp,0x4fd686u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd686: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd689: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fd68b: je 0x4fd761
  if ((fr==0)) goto L_004fd761;
  // 0x4fd691: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x4fd697: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fd69d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fd69f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fd6a2: jp 0x4fd6bc
  if (pf) goto L_004fd6bc;
  // 0x4fd6a4: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x4fd6a6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd6a7: call 0x5d2550
  esp-=4; W32(esp,0x4fd6acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd6ac: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4fd6ae: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd6af: call 0x5d2530
  esp-=4; W32(esp,0x4fd6b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd6b4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd6b7: jmp 0x4fd761
  goto L_004fd761;
L_004fd6bc:;
  // 0x4fd6bc: fld dword ptr [esi + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x70u))));
  // 0x4fd6bf: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fd6c5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fd6c7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fd6ca: jp 0x4fd6f7
  if (pf) goto L_004fd6f7;
  // 0x4fd6cc: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x4fd6ce: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd6cf: call 0x5d2550
  esp-=4; W32(esp,0x4fd6d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd6d4: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4fd6d6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd6d7: call 0x5d2530
  esp-=4; W32(esp,0x4fd6dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd6dc: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fd6de: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd6df: mov dword ptr [esi + 0x70], 0
  W32((uint32_t)(esi+0x70u),0x0u);
  // 0x4fd6e6: call 0x5d2230
  esp-=4; W32(esp,0x4fd6ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd6eb: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd6ee: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4fd6f0: call 0x4f9080
  esp-=4; W32(esp,0x4fd6f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f9080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd6f5: jmp 0x4fd761
  goto L_004fd761;
L_004fd6f7:;
  // 0x4fd6f7: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x4fd6f9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd6fa: call 0x5d2550
  esp-=4; W32(esp,0x4fd6ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd6ff: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x4fd701: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd702: call 0x5d2530
  esp-=4; W32(esp,0x4fd707u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd707: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fd709: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd70a: call 0x5d2210
  esp-=4; W32(esp,0x4fd70fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd70f: fld dword ptr [esi + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x70u))));
  // 0x4fd712: fadd dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1+v; }
  // 0x4fd718: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd71b: jmp 0x4fd75e
  goto L_004fd75e;
L_004fd71d:;
  // 0x4fd71d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd71e: call 0x473b20
  esp-=4; W32(esp,0x4fd723u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd723: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fd724: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fd727: push 0x71cf38
  { uint32_t v=0x71cf38u; esp-=4; W32(esp,v); }
  // 0x4fd72c: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x4fd72e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fd730: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fd731: call 0x474260
  esp-=4; W32(esp,0x4fd736u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd736: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fd738: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd739: mov dword ptr [esi + 0x58], 0x146c
  W32((uint32_t)(esi+0x58u),0x146cu);
  // 0x4fd740: call 0x5d2230
  esp-=4; W32(esp,0x4fd745u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd745: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd748: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004fd74f:;
  // 0x4fd74f: call 0x60d8e0
  esp-=4; W32(esp,0x4fd754u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fd754: fsubr dword ptr [esi + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x70u))); y1=v-y1; }
  // 0x4fd757: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004fd75e:;
  // 0x4fd75e: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
L_004fd761:;
  // 0x4fd761: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4fd766: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fd768: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4fd76d: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4fd772: mov dword ptr [esi + 0x50], 0x43480000
  W32((uint32_t)(esi+0x50u),0x43480000u);
  // 0x4fd779: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fd77c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd77d: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fd77f: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4fd784: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4fd789: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd78a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd78b: call 0x5d2310
  esp-=4; W32(esp,0x4fd790u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd790: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd793: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4fd794: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4fd795: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004fd7a0:;
  // 0x4fd7a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd7a1: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4fd7a3: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x4fd7aa: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4fd7ad: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd7ae: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fd7b1: je 0x4fd878
  if ((fa==fb)) goto L_004fd878;
  // 0x4fd7b7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4fd7b8: je 0x4fd8aa
  if (zf) goto L_004fd8aa;
  // 0x4fd7be: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4fd7bf: jne 0x4fd8ca
  if (!zf) goto L_004fd8ca;
  // 0x4fd7c5: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x4fd7ca: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd7cb: call 0x4751c0
  esp-=4; W32(esp,0x4fd7d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd7d0: call 0x60d8e0
  esp-=4; W32(esp,0x4fd7d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fd7d5: fsubr dword ptr [esi + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x70u))); y1=v-y1; }
  // 0x4fd7d8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd7d9: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4fd7dc: call 0x475250
  esp-=4; W32(esp,0x4fd7e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd7e1: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd7e4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fd7e6: je 0x4fd8ca
  if ((fr==0)) goto L_004fd8ca;
  // 0x4fd7ec: fld dword ptr [edi + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x180u))));
  // 0x4fd7f2: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fd7f8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fd7fa: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fd7fd: jp 0x4fd817
  if (pf) goto L_004fd817;
  // 0x4fd7ff: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x4fd801: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd802: call 0x5d2550
  esp-=4; W32(esp,0x4fd807u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd807: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x4fd809: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd80a: call 0x5d2530
  esp-=4; W32(esp,0x4fd80fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd80f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd812: jmp 0x4fd8ca
  goto L_004fd8ca;
L_004fd817:;
  // 0x4fd817: fld dword ptr [esi + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x70u))));
  // 0x4fd81a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fd820: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fd822: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fd825: jp 0x4fd852
  if (pf) goto L_004fd852;
  // 0x4fd827: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x4fd829: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd82a: call 0x5d2550
  esp-=4; W32(esp,0x4fd82fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd82f: push 0xe
  { uint32_t v=0xeu; esp-=4; W32(esp,v); }
  // 0x4fd831: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd832: call 0x5d2530
  esp-=4; W32(esp,0x4fd837u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd837: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fd839: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd83a: mov dword ptr [esi + 0x70], 0
  W32((uint32_t)(esi+0x70u),0x0u);
  // 0x4fd841: call 0x5d2230
  esp-=4; W32(esp,0x4fd846u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd846: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd849: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4fd84b: call 0x4f9080
  esp-=4; W32(esp,0x4fd850u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f9080(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd850: jmp 0x4fd8ca
  goto L_004fd8ca;
L_004fd852:;
  // 0x4fd852: push 0x1b
  { uint32_t v=0x1bu; esp-=4; W32(esp,v); }
  // 0x4fd854: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd855: call 0x5d2550
  esp-=4; W32(esp,0x4fd85au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd85a: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x4fd85c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd85d: call 0x5d2530
  esp-=4; W32(esp,0x4fd862u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd862: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fd864: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd865: call 0x5d2210
  esp-=4; W32(esp,0x4fd86au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd86a: fld dword ptr [esi + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x70u))));
  // 0x4fd86d: fadd dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1+v; }
  // 0x4fd873: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd876: jmp 0x4fd8c7
  goto L_004fd8c7;
L_004fd878:;
  // 0x4fd878: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd879: call 0x473b20
  esp-=4; W32(esp,0x4fd87eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd87e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fd87f: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fd882: push 0x71cf38
  { uint32_t v=0x71cf38u; esp-=4; W32(esp,v); }
  // 0x4fd887: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fd889: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fd88b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fd88c: call 0x474260
  esp-=4; W32(esp,0x4fd891u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd891: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fd893: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd894: mov dword ptr [esi + 0x58], 0x146c
  W32((uint32_t)(esi+0x58u),0x146cu);
  // 0x4fd89b: call 0x5d2230
  esp-=4; W32(esp,0x4fd8a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd8a0: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd8a3: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004fd8aa:;
  // 0x4fd8aa: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x4fd8af: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fd8b0: call 0x4751c0
  esp-=4; W32(esp,0x4fd8b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd8b5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd8b8: call 0x60d8e0
  esp-=4; W32(esp,0x4fd8bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fd8bd: fsubr dword ptr [esi + 0x70]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x70u))); y1=v-y1; }
  // 0x4fd8c0: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_004fd8c7:;
  // 0x4fd8c7: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
L_004fd8ca:;
  // 0x4fd8ca: push 0x4f5360
  { uint32_t v=0x4f5360u; esp-=4; W32(esp,v); }
  // 0x4fd8cf: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fd8d1: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4fd8d6: push 0x43480000
  { uint32_t v=0x43480000u; esp-=4; W32(esp,v); }
  // 0x4fd8db: mov dword ptr [esi + 0x50], 0x43480000
  W32((uint32_t)(esi+0x50u),0x43480000u);
  // 0x4fd8e2: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fd8e5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd8e6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fd8e8: push 0x432a0000
  { uint32_t v=0x432a0000u; esp-=4; W32(esp,v); }
  // 0x4fd8ed: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4fd8f2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd8f3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fd8f4: call 0x5d2310
  esp-=4; W32(esp,0x4fd8f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fd8f9: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fd8fc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4fd8fd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4fd8fe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004fdb50:;
  // 0x4fdb50: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fdb53: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fdb54: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fdb55: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4fdb57: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fdb5a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fdb5b: call 0x4f6510
  esp-=4; W32(esp,0x4fdb60u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f6510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fdb60: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4fdb63: mov dword ptr [ebx + 0x124], eax
  W32((uint32_t)(ebx+0x124u),eax);
  // 0x4fdb69: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fdb6c: call 0x60d8e0
  esp-=4; W32(esp,0x4fdb71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fdb71: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x4fdb77: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x4fdb7d: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x4fdb7f: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4fdb81: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x4fdb83: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x4fdb85: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x4fdb8b: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x4fdb8d: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4fdb8f: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x4fdb92: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4fdb95: fstp st(0)
  y1=y1; (void)0;
  // 0x4fdb97: fld dword ptr [esi + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x6cu))));
  // 0x4fdb9a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fdba0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fdba2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fdba5: jp 0x4fdbf5
  if (pf) goto L_004fdbf5;
  // 0x4fdba7: push 0xd6
  { uint32_t v=0xd6u; esp-=4; W32(esp,v); }
  // 0x4fdbac: call 0x4a3230
  esp-=4; W32(esp,0x4fdbb1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fdbb1: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fdbb4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fdbb6: jne 0x4fdbf5
  if ((fr!=0)) goto L_004fdbf5;
  // 0x4fdbb8: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fdbba: call 0x4a3230
  esp-=4; W32(esp,0x4fdbbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fdbbf: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fdbc2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fdbc4: je 0x4fdbea
  if ((fr==0)) goto L_004fdbea;
  // 0x4fdbc6: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4fdbc8: call 0x4f54d0
  esp-=4; W32(esp,0x4fdbcdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f54d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fdbcd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fdbcf: je 0x4fdbf5
  if ((fr==0)) goto L_004fdbf5;
  // 0x4fdbd1: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4fdbd3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fdbd4: call 0x5d2550
  esp-=4; W32(esp,0x4fdbd9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fdbd9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fdbda: call 0x4a3240
  esp-=4; W32(esp,0x4fdbdfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fdbdf: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x4fdbe2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fdbe3: call 0x472fe0
  esp-=4; W32(esp,0x4fdbe8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fdbe8: jmp 0x4fdc31
  goto L_004fdc31;
L_004fdbea:;
  // 0x4fdbea: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4fdbec: call 0x4fc670
  esp-=4; W32(esp,0x4fdbf1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004fc670(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fdbf1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fdbf3: jne 0x4fdc34
  if ((fr!=0)) goto L_004fdc34;
L_004fdbf5:;
  // 0x4fdbf5: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4fdbf9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fdbfa: call 0x4f62b0
  esp-=4; W32(esp,0x4fdbffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f62b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fdbff: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fdc02: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fdc04: je 0x4fdc0a
  if ((fr==0)) goto L_004fdc0a;
  // 0x4fdc06: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4fdc08: jmp 0x4fdc1d
  goto L_004fdc1d;
L_004fdc0a:;
  // 0x4fdc0a: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4fdc0e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fdc0f: call 0x4f5400
  esp-=4; W32(esp,0x4fdc14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fdc14: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fdc17: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fdc19: je 0x4fdc34
  if ((fr==0)) goto L_004fdc34;
  // 0x4fdc1b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
L_004fdc1d:;
  // 0x4fdc1d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fdc1e: call 0x5d2550
  esp-=4; W32(esp,0x4fdc23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fdc23: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4fdc27: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x4fdc2a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fdc2b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fdc2c: call 0x60bf30
  esp-=4; W32(esp,0x4fdc31u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004fdc31:;
  // 0x4fdc31: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fdc34:;
  // 0x4fdc34: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4fdc36: mov dword ptr [esi + 0x50], 0x43480000
  W32((uint32_t)(esi+0x50u),0x43480000u);
  // 0x4fdc3d: call 0x4f6260
  esp-=4; W32(esp,0x4fdc42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f6260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fdc42: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4fdc43: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4fdc44: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4fdc45: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fdc48: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004fdea0:;
  // 0x4fdea0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fdea3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fdea4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fdea5: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4fdea7: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fdeaa: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fdeab: call 0x4f6830
  esp-=4; W32(esp,0x4fdeb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f6830(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fdeb0: mov eax, dword ptr [ebx + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x14u)));
  // 0x4fdeb3: mov dword ptr [ebx + 0x124], eax
  W32((uint32_t)(ebx+0x124u),eax);
  // 0x4fdeb9: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fdebc: call 0x60d8e0
  esp-=4; W32(esp,0x4fdec1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fdec1: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x4fdec7: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x4fdecd: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x4fdecf: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4fded1: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x4fded3: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x4fded5: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x4fdedb: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x4fdedd: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4fdedf: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x4fdee2: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4fdee5: fstp st(0)
  y1=y1; (void)0;
  // 0x4fdee7: fld dword ptr [esi + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x6cu))));
  // 0x4fdeea: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4fdef0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4fdef2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4fdef5: jp 0x4fdf45
  if (pf) goto L_004fdf45;
  // 0x4fdef7: push 0xd6
  { uint32_t v=0xd6u; esp-=4; W32(esp,v); }
  // 0x4fdefc: call 0x4a3230
  esp-=4; W32(esp,0x4fdf01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fdf01: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fdf04: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fdf06: jne 0x4fdf45
  if ((fr!=0)) goto L_004fdf45;
  // 0x4fdf08: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fdf0a: call 0x4a3230
  esp-=4; W32(esp,0x4fdf0fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3230(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fdf0f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fdf12: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fdf14: je 0x4fdf3a
  if ((fr==0)) goto L_004fdf3a;
  // 0x4fdf16: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4fdf18: call 0x4f54d0
  esp-=4; W32(esp,0x4fdf1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f54d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fdf1d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fdf1f: je 0x4fdf45
  if ((fr==0)) goto L_004fdf45;
  // 0x4fdf21: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x4fdf23: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fdf24: call 0x5d2550
  esp-=4; W32(esp,0x4fdf29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fdf29: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fdf2a: call 0x4a3240
  esp-=4; W32(esp,0x4fdf2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3240(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fdf2f: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x4fdf32: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fdf33: call 0x472fe0
  esp-=4; W32(esp,0x4fdf38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fdf38: jmp 0x4fdf81
  goto L_004fdf81;
L_004fdf3a:;
  // 0x4fdf3a: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4fdf3c: call 0x4fc670
  esp-=4; W32(esp,0x4fdf41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004fc670(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fdf41: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fdf43: jne 0x4fdf84
  if ((fr!=0)) goto L_004fdf84;
L_004fdf45:;
  // 0x4fdf45: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4fdf49: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fdf4a: call 0x4f62b0
  esp-=4; W32(esp,0x4fdf4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f62b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fdf4f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fdf52: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fdf54: je 0x4fdf5a
  if ((fr==0)) goto L_004fdf5a;
  // 0x4fdf56: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x4fdf58: jmp 0x4fdf6d
  goto L_004fdf6d;
L_004fdf5a:;
  // 0x4fdf5a: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4fdf5e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fdf5f: call 0x4f5400
  esp-=4; W32(esp,0x4fdf64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fdf64: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fdf67: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fdf69: je 0x4fdf84
  if ((fr==0)) goto L_004fdf84;
  // 0x4fdf6b: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
L_004fdf6d:;
  // 0x4fdf6d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fdf6e: call 0x5d2550
  esp-=4; W32(esp,0x4fdf73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fdf73: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4fdf77: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x4fdf7a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fdf7b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fdf7c: call 0x60bf30
  esp-=4; W32(esp,0x4fdf81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004fdf81:;
  // 0x4fdf81: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fdf84:;
  // 0x4fdf84: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4fdf86: mov dword ptr [esi + 0x50], 0x43480000
  W32((uint32_t)(esi+0x50u),0x43480000u);
  // 0x4fdf8d: call 0x4f6260
  esp-=4; W32(esp,0x4fdf92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f6260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fdf92: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4fdf93: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4fdf94: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4fdf95: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fdf98: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004fe2e0:;
  // 0x4fe2e0: movzx ecx, word ptr [eax + 0x152]
  ecx=(uint32_t)(R16((uint32_t)(eax+0x152u)));
  // 0x4fe2e7: cmp ecx, 0x29
  { uint32_t a=ecx, b=0x29u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fe2ea: ja 0x4fe3d2
  if ((fa>fb)) goto L_004fe3d2;
  // 0x4fe2f0: jmp dword ptr [ecx*4 + 0x4fe3d4]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4fe3d4u)); switch (t) { case 0x4fe2f7u: goto L_004fe2f7; case 0x4fe2fcu: goto L_004fe2fc; case 0x4fe301u: goto L_004fe301; case 0x4fe306u: goto L_004fe306; case 0x4fe30bu: goto L_004fe30b; case 0x4fe310u: goto L_004fe310; case 0x4fe315u: goto L_004fe315; case 0x4fe31au: goto L_004fe31a; case 0x4fe31fu: goto L_004fe31f; case 0x4fe324u: goto L_004fe324; case 0x4fe329u: goto L_004fe329; case 0x4fe32eu: goto L_004fe32e; case 0x4fe333u: goto L_004fe333; case 0x4fe338u: goto L_004fe338; case 0x4fe33du: goto L_004fe33d; case 0x4fe342u: goto L_004fe342; case 0x4fe347u: goto L_004fe347; case 0x4fe34cu: goto L_004fe34c; case 0x4fe351u: goto L_004fe351; case 0x4fe356u: goto L_004fe356; case 0x4fe35bu: goto L_004fe35b; case 0x4fe360u: goto L_004fe360; case 0x4fe365u: goto L_004fe365; case 0x4fe36au: goto L_004fe36a; case 0x4fe36fu: goto L_004fe36f; case 0x4fe374u: goto L_004fe374; case 0x4fe379u: goto L_004fe379; case 0x4fe37eu: goto L_004fe37e; case 0x4fe383u: goto L_004fe383; case 0x4fe388u: goto L_004fe388; case 0x4fe38du: goto L_004fe38d; case 0x4fe392u: goto L_004fe392; case 0x4fe397u: goto L_004fe397; case 0x4fe39cu: goto L_004fe39c; case 0x4fe3a1u: goto L_004fe3a1; case 0x4fe3a6u: goto L_004fe3a6; case 0x4fe3abu: goto L_004fe3ab; case 0x4fe3b5u: goto L_004fe3b5; case 0x4fe3bau: goto L_004fe3ba; case 0x4fe3bfu: goto L_004fe3bf; case 0x4fe3c4u: goto L_004fe3c4; case 0x4fe3c9u: goto L_004fe3c9; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004fe2f7:;
  // 0x4fe2f7: jmp 0x4f6340
  goto L_004f6340;
L_004fe2fc:;
  // 0x4fe2fc: jmp 0x4fc0f0
  goto L_004fc0f0;
L_004fe301:;
  // 0x4fe301: jmp 0x4fdb50
  goto L_004fdb50;
L_004fe306:;
  // 0x4fe306: jmp 0x4fdea0
  goto L_004fdea0;
L_004fe30b:;
  // 0x4fe30b: jmp 0x4fc340
  goto L_004fc340;
L_004fe310:;
  // 0x4fe310: jmp 0x4f6ee0
  goto L_004f6ee0;
L_004fe315:;
  // 0x4fe315: jmp 0x4f7610
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f7610(c); return;
L_004fe31a:;
  // 0x4fe31a: jmp 0x4f7710
  goto L_004f7710;
L_004fe31f:;
  // 0x4fe31f: jmp 0x4f7970
  goto L_004f7970;
L_004fe324:;
  // 0x4fe324: jmp 0x4f7b60
  goto L_004f7b60;
L_004fe329:;
  // 0x4fe329: jmp 0x4f7c80
  goto L_004f7c80;
L_004fe32e:;
  // 0x4fe32e: jmp 0x4f7f00
  goto L_004f7f00;
L_004fe333:;
  // 0x4fe333: jmp 0x4f8070
  goto L_004f8070;
L_004fe338:;
  // 0x4fe338: jmp 0x4f81c0
  goto L_004f81c0;
L_004fe33d:;
  // 0x4fe33d: jmp 0x4f8310
  goto L_004f8310;
L_004fe342:;
  // 0x4fe342: jmp 0x4f8480
  goto L_004f8480;
L_004fe347:;
  // 0x4fe347: jmp 0x4f85f0
  goto L_004f85f0;
L_004fe34c:;
  // 0x4fe34c: jmp 0x4f8740
  goto L_004f8740;
L_004fe351:;
  // 0x4fe351: jmp 0x4f8890
  goto L_004f8890;
L_004fe356:;
  // 0x4fe356: jmp 0x4f89e0
  goto L_004f89e0;
L_004fe35b:;
  // 0x4fe35b: jmp 0x4fc760
  goto L_004fc760;
L_004fe360:;
  // 0x4fe360: jmp 0x4fc8b0
  goto L_004fc8b0;
L_004fe365:;
  // 0x4fe365: jmp 0x4fca20
  goto L_004fca20;
L_004fe36a:;
  // 0x4fe36a: jmp 0x4fcb70
  goto L_004fcb70;
L_004fe36f:;
  // 0x4fe36f: jmp 0x4fccc0
  goto L_004fccc0;
L_004fe374:;
  // 0x4fe374: jmp 0x4fce10
  goto L_004fce10;
L_004fe379:;
  // 0x4fe379: jmp 0x4fcf60
  goto L_004fcf60;
L_004fe37e:;
  // 0x4fe37e: jmp 0x4fd050
  goto L_004fd050;
L_004fe383:;
  // 0x4fe383: jmp 0x4fd140
  goto L_004fd140;
L_004fe388:;
  // 0x4fe388: jmp 0x4fd210
  goto L_004fd210;
L_004fe38d:;
  // 0x4fe38d: jmp 0x4f8b30
  goto L_004f8b30;
L_004fe392:;
  // 0x4fe392: jmp 0x4f8bf0
  goto L_004f8bf0;
L_004fe397:;
  // 0x4fe397: jmp 0x4fd3a0
  goto L_004fd3a0;
L_004fe39c:;
  // 0x4fe39c: jmp 0x4fd4f0
  goto L_004fd4f0;
L_004fe3a1:;
  // 0x4fe3a1: jmp 0x4fd650
  goto L_004fd650;
L_004fe3a6:;
  // 0x4fe3a6: jmp 0x4fd7a0
  goto L_004fd7a0;
L_004fe3ab:;
  // 0x4fe3ab: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fe3ac: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4fe3ae: call 0x4f8cb0
  esp-=4; W32(esp,0x4fe3b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f8cb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe3b3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4fe3b4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004fe3b5:;
  // 0x4fe3b5: jmp 0x4f8d80
  goto L_004f8d80;
L_004fe3ba:;
  // 0x4fe3ba: jmp 0x4f8e30
  goto L_004f8e30;
L_004fe3bf:;
  // 0x4fe3bf: jmp 0x4f8f00
  goto L_004f8f00;
L_004fe3c4:;
  // 0x4fe3c4: jmp 0x4f8fb0
  goto L_004f8fb0;
L_004fe3c9:;
  // 0x4fe3c9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fe3ca: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4fe3cc: call 0x4f57a0
  esp-=4; W32(esp,0x4fe3d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f57a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe3d1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
L_004fe3d2:;
  // 0x4fe3d2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004fe480(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4fe480: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fe481: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4fe485: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fe488: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fe489: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fe48a: call 0x5d22e0
  esp-=4; W32(esp,0x4fe48fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe48f: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fe492: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fe493: call 0x5d5df0
  esp-=4; W32(esp,0x4fe498u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d5df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fe498: fst dword ptr [esi + 0x7c]
  W32((uint32_t)(esi+0x7cu), rt_u32f((float)y1));
  // 0x4fe49b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fe49e: fstp dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x4fe4a1: call 0x4b72a0
  esp-=4; W32(esp,0x4fe4a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b72a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe4a6: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fe4a9: je 0x4fe4c9
  if ((fa==fb)) goto L_004fe4c9;
  // 0x4fe4ab: call 0x496b90
  esp-=4; W32(esp,0x4fe4b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe4b0: fld dword ptr [esi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x78u))));
  // 0x4fe4b3: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fe4b6: jne 0x4fe4c0
  if ((fa!=fb)) goto L_004fe4c0;
  // 0x4fe4b8: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4fe4be: jmp 0x4fe4c6
  goto L_004fe4c6;
L_004fe4c0:;
  // 0x4fe4c0: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
L_004fe4c6:;
  // 0x4fe4c6: fstp dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y1)); (void)0;
L_004fe4c9:;
  // 0x4fe4c9: call 0x4f5100
  esp-=4; W32(esp,0x4fe4ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe4ce: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x4fe4d0: call 0x4f92f0
  esp-=4; W32(esp,0x4fe4d5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f92f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe4d5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4fe4d7: call 0x4fdfa0
  esp-=4; W32(esp,0x4fe4dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004fdfa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe4dc: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x4fe4df: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fe4e2: fmul dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1*v; }
  // 0x4fe4e8: lea edx, [edi + 0x60]
  edx=(uint32_t)((uint32_t)(edi+0x60u));
  // 0x4fe4eb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fe4ec: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fe4ed: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4fe4f1: call 0x60bf30
  esp-=4; W32(esp,0x4fe4f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe4f6: fld dword ptr [edi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x64u))));
  // 0x4fe4f9: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x4fe4fd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fe500: fstp dword ptr [edi + 0x64]
  W32((uint32_t)(edi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x4fe503: call 0x4f59d0
  esp-=4; W32(esp,0x4fe508u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f59d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe508: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4fe509: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4fe50a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004fe510(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4fe510: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fe511: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4fe515: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fe518: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fe519: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fe51a: call 0x5d22e0
  esp-=4; W32(esp,0x4fe51fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe51f: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fe522: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fe523: call 0x5d5df0
  esp-=4; W32(esp,0x4fe528u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d5df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fe528: fst dword ptr [esi + 0x7c]
  W32((uint32_t)(esi+0x7cu), rt_u32f((float)y1));
  // 0x4fe52b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fe52e: fstp dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x4fe531: call 0x4b72a0
  esp-=4; W32(esp,0x4fe536u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b72a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe536: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fe539: je 0x4fe559
  if ((fa==fb)) goto L_004fe559;
  // 0x4fe53b: call 0x496b90
  esp-=4; W32(esp,0x4fe540u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe540: fld dword ptr [esi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x78u))));
  // 0x4fe543: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fe546: jne 0x4fe550
  if ((fa!=fb)) goto L_004fe550;
  // 0x4fe548: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4fe54e: jmp 0x4fe556
  goto L_004fe556;
L_004fe550:;
  // 0x4fe550: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
L_004fe556:;
  // 0x4fe556: fstp dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y1)); (void)0;
L_004fe559:;
  // 0x4fe559: call 0x4f5100
  esp-=4; W32(esp,0x4fe55eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe55e: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x4fe560: call 0x4f92f0
  esp-=4; W32(esp,0x4fe565u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f92f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe565: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4fe567: call 0x4fe140
  esp-=4; W32(esp,0x4fe56cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004fe140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe56c: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x4fe56f: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fe572: fmul dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1*v; }
  // 0x4fe578: lea edx, [edi + 0x60]
  edx=(uint32_t)((uint32_t)(edi+0x60u));
  // 0x4fe57b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fe57c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fe57d: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4fe581: call 0x60bf30
  esp-=4; W32(esp,0x4fe586u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe586: fld dword ptr [edi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x64u))));
  // 0x4fe589: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x4fe58d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fe590: fstp dword ptr [edi + 0x64]
  W32((uint32_t)(edi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x4fe593: call 0x4f59d0
  esp-=4; W32(esp,0x4fe598u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f59d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe598: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4fe599: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4fe59a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004fe5a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4fe5a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fe5a1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4fe5a5: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fe5a8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fe5a9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fe5aa: call 0x5d22e0
  esp-=4; W32(esp,0x4fe5afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe5af: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fe5b2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fe5b3: call 0x5d5df0
  esp-=4; W32(esp,0x4fe5b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d5df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fe5b8: fst dword ptr [esi + 0x7c]
  W32((uint32_t)(esi+0x7cu), rt_u32f((float)y1));
  // 0x4fe5bb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fe5be: fstp dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x4fe5c1: call 0x4b72a0
  esp-=4; W32(esp,0x4fe5c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b72a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe5c6: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fe5c9: je 0x4fe5e9
  if ((fa==fb)) goto L_004fe5e9;
  // 0x4fe5cb: call 0x496b90
  esp-=4; W32(esp,0x4fe5d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe5d0: fld dword ptr [esi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x78u))));
  // 0x4fe5d3: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fe5d6: jne 0x4fe5e0
  if ((fa!=fb)) goto L_004fe5e0;
  // 0x4fe5d8: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4fe5de: jmp 0x4fe5e6
  goto L_004fe5e6;
L_004fe5e0:;
  // 0x4fe5e0: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
L_004fe5e6:;
  // 0x4fe5e6: fstp dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y1)); (void)0;
L_004fe5e9:;
  // 0x4fe5e9: call 0x4f5100
  esp-=4; W32(esp,0x4fe5eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe5ee: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x4fe5f0: call 0x4f92f0
  esp-=4; W32(esp,0x4fe5f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f92f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe5f5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4fe5f7: call 0x4fe2e0
  esp-=4; W32(esp,0x4fe5fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004fe2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe5fc: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x4fe5ff: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fe602: fmul dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1*v; }
  // 0x4fe608: lea edx, [edi + 0x60]
  edx=(uint32_t)((uint32_t)(edi+0x60u));
  // 0x4fe60b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fe60c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fe60d: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4fe611: call 0x60bf30
  esp-=4; W32(esp,0x4fe616u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe616: fld dword ptr [edi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x64u))));
  // 0x4fe619: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x4fe61d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fe620: fstp dword ptr [edi + 0x64]
  W32((uint32_t)(edi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x4fe623: call 0x4f59d0
  esp-=4; W32(esp,0x4fe628u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f59d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe628: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4fe629: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4fe62a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004fe630(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4fe630: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fe631: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4fe635: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fe638: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fe639: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fe63a: call 0x5d22e0
  esp-=4; W32(esp,0x4fe63fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe63f: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fe642: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fe643: call 0x5d5df0
  esp-=4; W32(esp,0x4fe648u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d5df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fe648: fst dword ptr [esi + 0x7c]
  W32((uint32_t)(esi+0x7cu), rt_u32f((float)y1));
  // 0x4fe64b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fe64e: fstp dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x4fe651: call 0x4b72a0
  esp-=4; W32(esp,0x4fe656u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b72a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe656: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fe659: je 0x4fe679
  if ((fa==fb)) goto L_004fe679;
  // 0x4fe65b: call 0x496b90
  esp-=4; W32(esp,0x4fe660u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe660: fld dword ptr [esi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x78u))));
  // 0x4fe663: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fe666: jne 0x4fe670
  if ((fa!=fb)) goto L_004fe670;
  // 0x4fe668: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4fe66e: jmp 0x4fe676
  goto L_004fe676;
L_004fe670:;
  // 0x4fe670: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
L_004fe676:;
  // 0x4fe676: fstp dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y1)); (void)0;
L_004fe679:;
  // 0x4fe679: call 0x4f5100
  esp-=4; W32(esp,0x4fe67eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe67e: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x4fe680: call 0x4fa920
  esp-=4; W32(esp,0x4fe685u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004fa920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe685: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4fe687: call 0x4fdfa0
  esp-=4; W32(esp,0x4fe68cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004fdfa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe68c: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x4fe68f: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fe692: fmul dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1*v; }
  // 0x4fe698: lea edx, [edi + 0x60]
  edx=(uint32_t)((uint32_t)(edi+0x60u));
  // 0x4fe69b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fe69c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fe69d: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4fe6a1: call 0x60bf30
  esp-=4; W32(esp,0x4fe6a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe6a6: fld dword ptr [edi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x64u))));
  // 0x4fe6a9: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x4fe6ad: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fe6b0: fstp dword ptr [edi + 0x64]
  W32((uint32_t)(edi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x4fe6b3: call 0x4f59d0
  esp-=4; W32(esp,0x4fe6b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f59d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe6b8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4fe6b9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4fe6ba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004fe6c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4fe6c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fe6c1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4fe6c5: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fe6c8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fe6c9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fe6ca: call 0x5d22e0
  esp-=4; W32(esp,0x4fe6cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe6cf: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fe6d2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fe6d3: call 0x5d5df0
  esp-=4; W32(esp,0x4fe6d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d5df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fe6d8: fst dword ptr [esi + 0x7c]
  W32((uint32_t)(esi+0x7cu), rt_u32f((float)y1));
  // 0x4fe6db: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fe6de: fstp dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x4fe6e1: call 0x4b72a0
  esp-=4; W32(esp,0x4fe6e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b72a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe6e6: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fe6e9: je 0x4fe709
  if ((fa==fb)) goto L_004fe709;
  // 0x4fe6eb: call 0x496b90
  esp-=4; W32(esp,0x4fe6f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe6f0: fld dword ptr [esi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x78u))));
  // 0x4fe6f3: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fe6f6: jne 0x4fe700
  if ((fa!=fb)) goto L_004fe700;
  // 0x4fe6f8: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4fe6fe: jmp 0x4fe706
  goto L_004fe706;
L_004fe700:;
  // 0x4fe700: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
L_004fe706:;
  // 0x4fe706: fstp dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y1)); (void)0;
L_004fe709:;
  // 0x4fe709: call 0x4f5100
  esp-=4; W32(esp,0x4fe70eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe70e: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x4fe710: call 0x4fa920
  esp-=4; W32(esp,0x4fe715u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004fa920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe715: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4fe717: call 0x4fe140
  esp-=4; W32(esp,0x4fe71cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004fe140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe71c: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x4fe71f: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fe722: fmul dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1*v; }
  // 0x4fe728: lea edx, [edi + 0x60]
  edx=(uint32_t)((uint32_t)(edi+0x60u));
  // 0x4fe72b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fe72c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fe72d: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4fe731: call 0x60bf30
  esp-=4; W32(esp,0x4fe736u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe736: fld dword ptr [edi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x64u))));
  // 0x4fe739: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x4fe73d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fe740: fstp dword ptr [edi + 0x64]
  W32((uint32_t)(edi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x4fe743: call 0x4f59d0
  esp-=4; W32(esp,0x4fe748u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f59d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe748: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4fe749: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4fe74a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004fe750(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4fe750: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fe751: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4fe755: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fe758: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fe759: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fe75a: call 0x5d22e0
  esp-=4; W32(esp,0x4fe75fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe75f: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fe762: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fe763: call 0x5d5df0
  esp-=4; W32(esp,0x4fe768u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d5df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fe768: fst dword ptr [esi + 0x7c]
  W32((uint32_t)(esi+0x7cu), rt_u32f((float)y1));
  // 0x4fe76b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fe76e: fstp dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x4fe771: call 0x4b72a0
  esp-=4; W32(esp,0x4fe776u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b72a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe776: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fe779: je 0x4fe799
  if ((fa==fb)) goto L_004fe799;
  // 0x4fe77b: call 0x496b90
  esp-=4; W32(esp,0x4fe780u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe780: fld dword ptr [esi + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x78u))));
  // 0x4fe783: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fe786: jne 0x4fe790
  if ((fa!=fb)) goto L_004fe790;
  // 0x4fe788: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4fe78e: jmp 0x4fe796
  goto L_004fe796;
L_004fe790:;
  // 0x4fe790: fmul dword ptr [0x68f030]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f030u))); y1=y1*v; }
L_004fe796:;
  // 0x4fe796: fstp dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y1)); (void)0;
L_004fe799:;
  // 0x4fe799: call 0x4f5100
  esp-=4; W32(esp,0x4fe79eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe79e: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x4fe7a0: call 0x4fa920
  esp-=4; W32(esp,0x4fe7a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004fa920(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe7a5: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4fe7a7: call 0x4fe2e0
  esp-=4; W32(esp,0x4fe7acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004fe2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe7ac: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x4fe7af: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fe7b2: fmul dword ptr [0x68f11c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f11cu))); y1=y1*v; }
  // 0x4fe7b8: lea edx, [edi + 0x60]
  edx=(uint32_t)((uint32_t)(edi+0x60u));
  // 0x4fe7bb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fe7bc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4fe7bd: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4fe7c1: call 0x60bf30
  esp-=4; W32(esp,0x4fe7c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe7c6: fld dword ptr [edi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x64u))));
  // 0x4fe7c9: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x4fe7cd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fe7d0: fstp dword ptr [edi + 0x64]
  W32((uint32_t)(edi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x4fe7d3: call 0x4f59d0
  esp-=4; W32(esp,0x4fe7d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f59d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe7d8: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4fe7d9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4fe7da: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004fe7e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4fe7e0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fe7e1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fe7e2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fe7e3: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4fe7e7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fe7e8: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fe7eb: call 0x60c370
  esp-=4; W32(esp,0x4fe7f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe7f0: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4fe7f3: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4fe7f5: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fe7f8: mov ebp, 0x41200000
  ebp=(uint32_t)(0x41200000u);
  // 0x4fe7fd: ja 0x4fe8df
  if ((fa>fb)) goto L_004fe8df;
  // 0x4fe803: jmp dword ptr [eax*4 + 0x4fe9bc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4fe9bcu)); switch (t) { case 0x4fe80au: goto L_004fe80a; case 0x4fe874u: goto L_004fe874; case 0x4fe8dfu: goto L_004fe8df; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004fe80a:;
  // 0x4fe80a: push 0x4fe480
  { uint32_t v=0x4fe480u; esp-=4; W32(esp,v); }
  // 0x4fe80f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fe810: call 0x4a38b0
  esp-=4; W32(esp,0x4fe815u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe815: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fe818: call 0x60d8e0
  esp-=4; W32(esp,0x4fe81du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fe81d: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4fe823: fmul dword ptr [0x690668]
  { double v=(double)rt_f32(R32((uint32_t)(0x690668u))); y1=y1*v; }
  // 0x4fe829: fadd dword ptr [0x68f250]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f250u))); y1=y1+v; }
  // 0x4fe82f: fst dword ptr [edi + 0x184]
  W32((uint32_t)(edi+0x184u), rt_u32f((float)y1));
  // 0x4fe835: fstp dword ptr [edi + 0x180]
  W32((uint32_t)(edi+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x4fe83b: mov dword ptr [esi + 0x9c], ebp
  W32((uint32_t)(esi+0x9cu),ebp);
  // 0x4fe841: mov dword ptr [esi + 0xa4], 0x40a00000
  W32((uint32_t)(esi+0xa4u),0x40a00000u);
  // 0x4fe84b: mov dword ptr [esi + 0xa8], 0x3dcccccd
  W32((uint32_t)(esi+0xa8u),0x3dcccccdu);
  // 0x4fe855: mov dword ptr [esi + 0xac], 0x3ee66666
  W32((uint32_t)(esi+0xacu),0x3ee66666u);
  // 0x4fe85f: mov dword ptr [esi + 0xb0], 0x3ee66667
  W32((uint32_t)(esi+0xb0u),0x3ee66667u);
  // 0x4fe869: mov dword ptr [esi + 0xbc], ebx
  W32((uint32_t)(esi+0xbcu),ebx);
  // 0x4fe86f: jmp 0x4fe94c
  goto L_004fe94c;
L_004fe874:;
  // 0x4fe874: push 0x4fe510
  { uint32_t v=0x4fe510u; esp-=4; W32(esp,v); }
  // 0x4fe879: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fe87a: call 0x4a38b0
  esp-=4; W32(esp,0x4fe87fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe87f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fe882: call 0x60d8e0
  esp-=4; W32(esp,0x4fe887u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fe887: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4fe88d: fmul dword ptr [0x690668]
  { double v=(double)rt_f32(R32((uint32_t)(0x690668u))); y1=y1*v; }
  // 0x4fe893: fadd dword ptr [0x68f040]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f040u))); y1=y1+v; }
  // 0x4fe899: fst dword ptr [edi + 0x184]
  W32((uint32_t)(edi+0x184u), rt_u32f((float)y1));
  // 0x4fe89f: fstp dword ptr [edi + 0x180]
  W32((uint32_t)(edi+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x4fe8a5: mov dword ptr [esi + 0x9c], 0x41a00000
  W32((uint32_t)(esi+0x9cu),0x41a00000u);
  // 0x4fe8af: mov dword ptr [esi + 0xa4], ebp
  W32((uint32_t)(esi+0xa4u),ebp);
  // 0x4fe8b5: mov dword ptr [esi + 0xa8], 0x3e4ccccd
  W32((uint32_t)(esi+0xa8u),0x3e4ccccdu);
  // 0x4fe8bf: mov dword ptr [esi + 0xac], 0x3ecccccd
  W32((uint32_t)(esi+0xacu),0x3ecccccdu);
  // 0x4fe8c9: mov dword ptr [esi + 0xb0], 0x3ecccccc
  W32((uint32_t)(esi+0xb0u),0x3eccccccu);
  // 0x4fe8d3: mov dword ptr [esi + 0xbc], 0x3f800000
  W32((uint32_t)(esi+0xbcu),0x3f800000u);
  // 0x4fe8dd: jmp 0x4fe94c
  goto L_004fe94c;
L_004fe8df:;
  // 0x4fe8df: push 0x4fe5a0
  { uint32_t v=0x4fe5a0u; esp-=4; W32(esp,v); }
  // 0x4fe8e4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fe8e5: call 0x4a38b0
  esp-=4; W32(esp,0x4fe8eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe8ea: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fe8ed: call 0x60d8e0
  esp-=4; W32(esp,0x4fe8f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fe8f2: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4fe8f8: fmul dword ptr [0x690668]
  { double v=(double)rt_f32(R32((uint32_t)(0x690668u))); y1=y1*v; }
  // 0x4fe8fe: fadd dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1+v; }
  // 0x4fe904: fst dword ptr [edi + 0x184]
  W32((uint32_t)(edi+0x184u), rt_u32f((float)y1));
  // 0x4fe90a: fstp dword ptr [edi + 0x180]
  W32((uint32_t)(edi+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x4fe910: mov dword ptr [esi + 0x9c], 0x41c80000
  W32((uint32_t)(esi+0x9cu),0x41c80000u);
  // 0x4fe91a: mov dword ptr [esi + 0xa4], 0x41700000
  W32((uint32_t)(esi+0xa4u),0x41700000u);
  // 0x4fe924: mov dword ptr [esi + 0xa8], 0x3ecccccd
  W32((uint32_t)(esi+0xa8u),0x3ecccccdu);
  // 0x4fe92e: mov dword ptr [esi + 0xac], 0x3e99999a
  W32((uint32_t)(esi+0xacu),0x3e99999au);
  // 0x4fe938: mov dword ptr [esi + 0xb0], 0x3e999999
  W32((uint32_t)(esi+0xb0u),0x3e999999u);
  // 0x4fe942: mov dword ptr [esi + 0xbc], 0x40a00000
  W32((uint32_t)(esi+0xbcu),0x40a00000u);
L_004fe94c:;
  // 0x4fe94c: push 0x4f4f70
  { uint32_t v=0x4f4f70u; esp-=4; W32(esp,v); }
  // 0x4fe951: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fe952: call 0x474180
  esp-=4; W32(esp,0x4fe957u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe957: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fe959: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fe95a: call 0x5d2550
  esp-=4; W32(esp,0x4fe95fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe95f: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fe961: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fe962: mov dword ptr [esi + 0x148], ebp
  W32((uint32_t)(esi+0x148u),ebp);
  // 0x4fe968: mov dword ptr [esi + 0x98], ebx
  W32((uint32_t)(esi+0x98u),ebx);
  // 0x4fe96e: mov dword ptr [esi + 0xa0], ebx
  W32((uint32_t)(esi+0xa0u),ebx);
  // 0x4fe974: mov dword ptr [esi + 0x80], ebp
  W32((uint32_t)(esi+0x80u),ebp);
  // 0x4fe97a: mov dword ptr [esi + 0xb8], ebx
  W32((uint32_t)(esi+0xb8u),ebx);
  // 0x4fe980: mov word ptr [esi + 0x90], bx
  W16((uint32_t)(esi+0x90u),(ebx&0xffffu));
  // 0x4fe987: call 0x5d2210
  esp-=4; W32(esp,0x4fe98cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe98c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fe98f: cmp word ptr [esi + 0x88], 2
  { uint32_t a=R16((uint32_t)(esi+0x88u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fe997: je 0x4fe9a7
  if ((fa==fb)) goto L_004fe9a7;
  // 0x4fe999: call 0x4f5b80
  esp-=4; W32(esp,0x4fe99eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe99e: mov word ptr [esi + 0x88], 1
  W16((uint32_t)(esi+0x88u),0x1u);
L_004fe9a7:;
  // 0x4fe9a7: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x4fe9aa: mov dword ptr [edi + 0x118], ebx
  W32((uint32_t)(edi+0x118u),ebx);
  // 0x4fe9b0: mov dword ptr [edi + 0x124], eax
  W32((uint32_t)(edi+0x124u),eax);
  // 0x4fe9b6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4fe9b7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4fe9b8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4fe9b9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4fe9ba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004fe9d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4fe9d0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4fe9d1: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4fe9d2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fe9d3: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4fe9d7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fe9d8: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4fe9db: mov eax, dword ptr [edi + 0xb8]
  eax=(uint32_t)(R32((uint32_t)(edi+0xb8u)));
  // 0x4fe9e1: sub eax, 0x16
  { uint32_t a=eax, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4fe9e4: je 0x4fecc4
  if ((fa==fb)) goto L_004fecc4;
  // 0x4fe9ea: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4fe9eb: je 0x4fec6e
  if (zf) goto L_004fec6e;
  // 0x4fe9f1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4fe9f2: je 0x4feaef
  if (zf) goto L_004feaef;
  // 0x4fe9f8: call 0x60c370
  esp-=4; W32(esp,0x4fe9fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fe9fd: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4fea00: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4fea02: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fea05: mov ebp, 0x41200000
  ebp=(uint32_t)(0x41200000u);
  // 0x4fea0a: ja 0x4fecdf
  if ((fa>fb)) goto L_004fecdf;
  // 0x4fea10: jmp dword ptr [eax*4 + 0x4fedbc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4fedbcu)); switch (t) { case 0x4fea17u: goto L_004fea17; case 0x4fea81u: goto L_004fea81; case 0x4fecdfu: goto L_004fecdf; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004fea17:;
  // 0x4fea17: push 0x4fe630
  { uint32_t v=0x4fe630u; esp-=4; W32(esp,v); }
  // 0x4fea1c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fea1d: call 0x4a38b0
  esp-=4; W32(esp,0x4fea22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fea22: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fea25: call 0x60d8e0
  esp-=4; W32(esp,0x4fea2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fea2a: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4fea30: fmul dword ptr [0x690668]
  { double v=(double)rt_f32(R32((uint32_t)(0x690668u))); y1=y1*v; }
  // 0x4fea36: fadd dword ptr [0x68f04c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f04cu))); y1=y1+v; }
  // 0x4fea3c: fst dword ptr [edi + 0x184]
  W32((uint32_t)(edi+0x184u), rt_u32f((float)y1));
  // 0x4fea42: fstp dword ptr [edi + 0x180]
  W32((uint32_t)(edi+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x4fea48: mov dword ptr [esi + 0x9c], ebp
  W32((uint32_t)(esi+0x9cu),ebp);
  // 0x4fea4e: mov dword ptr [esi + 0xa4], 0x40a00000
  W32((uint32_t)(esi+0xa4u),0x40a00000u);
  // 0x4fea58: mov dword ptr [esi + 0xa8], 0x3dcccccd
  W32((uint32_t)(esi+0xa8u),0x3dcccccdu);
  // 0x4fea62: mov dword ptr [esi + 0xac], 0x3ee66666
  W32((uint32_t)(esi+0xacu),0x3ee66666u);
  // 0x4fea6c: mov dword ptr [esi + 0xb0], 0x3ee66667
  W32((uint32_t)(esi+0xb0u),0x3ee66667u);
  // 0x4fea76: mov dword ptr [esi + 0xbc], ebx
  W32((uint32_t)(esi+0xbcu),ebx);
  // 0x4fea7c: jmp 0x4fed4c
  goto L_004fed4c;
L_004fea81:;
  // 0x4fea81: push 0x4fe6c0
  { uint32_t v=0x4fe6c0u; esp-=4; W32(esp,v); }
  // 0x4fea86: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fea87: call 0x4a38b0
  esp-=4; W32(esp,0x4fea8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fea8c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fea8f: call 0x60d8e0
  esp-=4; W32(esp,0x4fea94u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fea94: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4fea9a: fmul dword ptr [0x690668]
  { double v=(double)rt_f32(R32((uint32_t)(0x690668u))); y1=y1*v; }
  // 0x4feaa0: fadd dword ptr [0x68f250]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f250u))); y1=y1+v; }
  // 0x4feaa6: fst dword ptr [edi + 0x184]
  W32((uint32_t)(edi+0x184u), rt_u32f((float)y1));
  // 0x4feaac: fstp dword ptr [edi + 0x180]
  W32((uint32_t)(edi+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x4feab2: mov dword ptr [esi + 0x9c], 0x41700000
  W32((uint32_t)(esi+0x9cu),0x41700000u);
  // 0x4feabc: mov dword ptr [esi + 0xa4], ebp
  W32((uint32_t)(esi+0xa4u),ebp);
  // 0x4feac2: mov dword ptr [esi + 0xa8], 0x3e4ccccd
  W32((uint32_t)(esi+0xa8u),0x3e4ccccdu);
  // 0x4feacc: mov dword ptr [esi + 0xac], 0x3ecccccd
  W32((uint32_t)(esi+0xacu),0x3ecccccdu);
  // 0x4fead6: mov dword ptr [esi + 0xb0], 0x3ecccccc
  W32((uint32_t)(esi+0xb0u),0x3eccccccu);
  // 0x4feae0: mov dword ptr [esi + 0xbc], 0x3f800000
  W32((uint32_t)(esi+0xbcu),0x3f800000u);
  // 0x4feaea: jmp 0x4fed4c
  goto L_004fed4c;
L_004feaef:;
  // 0x4feaef: call 0x60c370
  esp-=4; W32(esp,0x4feaf4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4feaf4: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4feaf7: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4feaf9: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4feafc: mov ebp, 0x41200000
  ebp=(uint32_t)(0x41200000u);
  // 0x4feb01: ja 0x4feba7
  if ((fa>fb)) goto L_004feba7;
  // 0x4feb07: jmp dword ptr [eax*4 + 0x4fedcc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4fedccu)); switch (t) { case 0x4feb0eu: goto L_004feb0e; case 0x4feb5au: goto L_004feb5a; case 0x4feba7u: goto L_004feba7; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004feb0e:;
  // 0x4feb0e: push 0x4fe630
  { uint32_t v=0x4fe630u; esp-=4; W32(esp,v); }
  // 0x4feb13: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4feb14: call 0x4a38b0
  esp-=4; W32(esp,0x4feb19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4feb19: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4feb1c: call 0x60d8e0
  esp-=4; W32(esp,0x4feb21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4feb21: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4feb27: fmul dword ptr [0x690668]
  { double v=(double)rt_f32(R32((uint32_t)(0x690668u))); y1=y1*v; }
  // 0x4feb2d: fadd dword ptr [0x68f04c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f04cu))); y1=y1+v; }
  // 0x4feb33: fst dword ptr [edi + 0x184]
  W32((uint32_t)(edi+0x184u), rt_u32f((float)y1));
  // 0x4feb39: fstp dword ptr [edi + 0x180]
  W32((uint32_t)(edi+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x4feb3f: mov dword ptr [esi + 0x9c], ebp
  W32((uint32_t)(esi+0x9cu),ebp);
  // 0x4feb45: mov dword ptr [esi + 0xa4], 0x40a00000
  W32((uint32_t)(esi+0xa4u),0x40a00000u);
  // 0x4feb4f: mov dword ptr [esi + 0xbc], ebx
  W32((uint32_t)(esi+0xbcu),ebx);
  // 0x4feb55: jmp 0x4febf6
  goto L_004febf6;
L_004feb5a:;
  // 0x4feb5a: push 0x4fe6c0
  { uint32_t v=0x4fe6c0u; esp-=4; W32(esp,v); }
  // 0x4feb5f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4feb60: call 0x4a38b0
  esp-=4; W32(esp,0x4feb65u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4feb65: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4feb68: call 0x60d8e0
  esp-=4; W32(esp,0x4feb6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4feb6d: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4feb73: fmul dword ptr [0x690668]
  { double v=(double)rt_f32(R32((uint32_t)(0x690668u))); y1=y1*v; }
  // 0x4feb79: fadd dword ptr [0x68f250]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f250u))); y1=y1+v; }
  // 0x4feb7f: fst dword ptr [edi + 0x184]
  W32((uint32_t)(edi+0x184u), rt_u32f((float)y1));
  // 0x4feb85: fstp dword ptr [edi + 0x180]
  W32((uint32_t)(edi+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x4feb8b: mov dword ptr [esi + 0x9c], 0x41700000
  W32((uint32_t)(esi+0x9cu),0x41700000u);
  // 0x4feb95: mov dword ptr [esi + 0xa4], ebp
  W32((uint32_t)(esi+0xa4u),ebp);
  // 0x4feb9b: mov dword ptr [esi + 0xbc], 0x3f800000
  W32((uint32_t)(esi+0xbcu),0x3f800000u);
  // 0x4feba5: jmp 0x4febf6
  goto L_004febf6;
L_004feba7:;
  // 0x4feba7: push 0x4fe750
  { uint32_t v=0x4fe750u; esp-=4; W32(esp,v); }
  // 0x4febac: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4febad: call 0x4a38b0
  esp-=4; W32(esp,0x4febb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4febb2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4febb5: call 0x60d8e0
  esp-=4; W32(esp,0x4febbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4febba: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4febc0: fmul dword ptr [0x690668]
  { double v=(double)rt_f32(R32((uint32_t)(0x690668u))); y1=y1*v; }
  // 0x4febc6: fadd dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1+v; }
  // 0x4febcc: fst dword ptr [edi + 0x184]
  W32((uint32_t)(edi+0x184u), rt_u32f((float)y1));
  // 0x4febd2: fstp dword ptr [edi + 0x180]
  W32((uint32_t)(edi+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x4febd8: mov dword ptr [esi + 0x9c], 0x41a00000
  W32((uint32_t)(esi+0x9cu),0x41a00000u);
  // 0x4febe2: mov dword ptr [esi + 0xa4], 0x41700000
  W32((uint32_t)(esi+0xa4u),0x41700000u);
  // 0x4febec: mov dword ptr [esi + 0xbc], 0x40a00000
  W32((uint32_t)(esi+0xbcu),0x40a00000u);
L_004febf6:;
  // 0x4febf6: push 0x4f4f70
  { uint32_t v=0x4f4f70u; esp-=4; W32(esp,v); }
  // 0x4febfb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4febfc: call 0x474180
  esp-=4; W32(esp,0x4fec01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fec01: mov eax, 0xbf800000
  eax=(uint32_t)(0xbf800000u);
  // 0x4fec06: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4fec08: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fec09: mov dword ptr [esi + 0x148], ebp
  W32((uint32_t)(esi+0x148u),ebp);
  // 0x4fec0f: mov dword ptr [esi + 0x98], ebx
  W32((uint32_t)(esi+0x98u),ebx);
  // 0x4fec15: mov dword ptr [esi + 0xa0], ebx
  W32((uint32_t)(esi+0xa0u),ebx);
  // 0x4fec1b: mov dword ptr [esi + 0x80], ebp
  W32((uint32_t)(esi+0x80u),ebp);
  // 0x4fec21: mov dword ptr [esi + 0xb8], ebx
  W32((uint32_t)(esi+0xb8u),ebx);
  // 0x4fec27: mov dword ptr [esi + 0xa8], 0x3f800000
  W32((uint32_t)(esi+0xa8u),0x3f800000u);
  // 0x4fec31: mov dword ptr [esi + 0xac], eax
  W32((uint32_t)(esi+0xacu),eax);
  // 0x4fec37: mov dword ptr [esi + 0xb0], eax
  W32((uint32_t)(esi+0xb0u),eax);
  // 0x4fec3d: mov word ptr [esi + 0x90], bx
  W16((uint32_t)(esi+0x90u),(ebx&0xffffu));
  // 0x4fec44: call 0x5d2550
  esp-=4; W32(esp,0x4fec49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fec49: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fec4b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fec4c: mov dword ptr [edi + 0x180], ebx
  W32((uint32_t)(edi+0x180u),ebx);
  // 0x4fec52: call 0x5d2210
  esp-=4; W32(esp,0x4fec57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fec57: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x4fec5a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fec5d: mov dword ptr [edi + 0x118], ebx
  W32((uint32_t)(edi+0x118u),ebx);
  // 0x4fec63: mov dword ptr [edi + 0x124], eax
  W32((uint32_t)(edi+0x124u),eax);
  // 0x4fec69: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4fec6a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4fec6b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4fec6c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4fec6d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004fec6e:;
  // 0x4fec6e: push 0x4f6110
  { uint32_t v=0x4f6110u; esp-=4; W32(esp,v); }
  // 0x4fec73: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fec74: call 0x4a38b0
  esp-=4; W32(esp,0x4fec79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fec79: push 0x4f5030
  { uint32_t v=0x4f5030u; esp-=4; W32(esp,v); }
  // 0x4fec7e: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4fec80: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fec81: mov dword ptr [edi + 0x180], ebx
  W32((uint32_t)(edi+0x180u),ebx);
  // 0x4fec87: mov dword ptr [edi + 0x184], 0x44480000
  W32((uint32_t)(edi+0x184u),0x44480000u);
  // 0x4fec91: call 0x474180
  esp-=4; W32(esp,0x4fec96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fec96: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x4fec98: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fec99: mov dword ptr [esi + 0x148], ebx
  W32((uint32_t)(esi+0x148u),ebx);
  // 0x4fec9f: mov word ptr [esi + 0x90], 1
  W16((uint32_t)(esi+0x90u),0x1u);
  // 0x4feca8: call 0x5d2550
  esp-=4; W32(esp,0x4fecadu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fecad: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x4fecb0: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fecb3: mov dword ptr [edi + 0x118], ebx
  W32((uint32_t)(edi+0x118u),ebx);
  // 0x4fecb9: mov dword ptr [edi + 0x124], eax
  W32((uint32_t)(edi+0x124u),eax);
  // 0x4fecbf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4fecc0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4fecc1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4fecc2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4fecc3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004fecc4:;
  // 0x4fecc4: call 0x60c370
  esp-=4; W32(esp,0x4fecc9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fecc9: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4feccc: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4fecce: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fecd1: mov ebp, 0x41200000
  ebp=(uint32_t)(0x41200000u);
  // 0x4fecd6: ja 0x4fecdf
  if ((fa>fb)) goto L_004fecdf;
  // 0x4fecd8: jmp dword ptr [eax*4 + 0x4feddc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4feddcu)); switch (t) { case 0x4fea17u: goto L_004fea17; case 0x4fea81u: goto L_004fea81; case 0x4fecdfu: goto L_004fecdf; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004fecdf:;
  // 0x4fecdf: push 0x4fe750
  { uint32_t v=0x4fe750u; esp-=4; W32(esp,v); }
  // 0x4fece4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fece5: call 0x4a38b0
  esp-=4; W32(esp,0x4feceau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fecea: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4feced: call 0x60d8e0
  esp-=4; W32(esp,0x4fecf2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4fecf2: fsub dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1-v; }
  // 0x4fecf8: fmul dword ptr [0x690668]
  { double v=(double)rt_f32(R32((uint32_t)(0x690668u))); y1=y1*v; }
  // 0x4fecfe: fadd dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1+v; }
  // 0x4fed04: fst dword ptr [edi + 0x184]
  W32((uint32_t)(edi+0x184u), rt_u32f((float)y1));
  // 0x4fed0a: fstp dword ptr [edi + 0x180]
  W32((uint32_t)(edi+0x180u), rt_u32f((float)y1)); (void)0;
  // 0x4fed10: mov dword ptr [esi + 0xbc], 0x40a00000
  W32((uint32_t)(esi+0xbcu),0x40a00000u);
  // 0x4fed1a: mov dword ptr [esi + 0x9c], 0x41a00000
  W32((uint32_t)(esi+0x9cu),0x41a00000u);
  // 0x4fed24: mov dword ptr [esi + 0xa4], 0x41700000
  W32((uint32_t)(esi+0xa4u),0x41700000u);
  // 0x4fed2e: mov dword ptr [esi + 0xa8], 0x3ecccccd
  W32((uint32_t)(esi+0xa8u),0x3ecccccdu);
  // 0x4fed38: mov dword ptr [esi + 0xac], 0x3e99999a
  W32((uint32_t)(esi+0xacu),0x3e99999au);
  // 0x4fed42: mov dword ptr [esi + 0xb0], 0x3e999999
  W32((uint32_t)(esi+0xb0u),0x3e999999u);
L_004fed4c:;
  // 0x4fed4c: push 0x4f4f70
  { uint32_t v=0x4f4f70u; esp-=4; W32(esp,v); }
  // 0x4fed51: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fed52: call 0x474180
  esp-=4; W32(esp,0x4fed57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fed57: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4fed59: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fed5a: call 0x5d2550
  esp-=4; W32(esp,0x4fed5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fed5f: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x4fed61: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fed62: mov word ptr [esi + 0x90], bx
  W16((uint32_t)(esi+0x90u),(ebx&0xffffu));
  // 0x4fed69: mov dword ptr [esi + 0xb8], ebx
  W32((uint32_t)(esi+0xb8u),ebx);
  // 0x4fed6f: mov dword ptr [esi + 0x80], ebp
  W32((uint32_t)(esi+0x80u),ebp);
  // 0x4fed75: mov dword ptr [esi + 0xa0], ebx
  W32((uint32_t)(esi+0xa0u),ebx);
  // 0x4fed7b: mov dword ptr [esi + 0x98], ebx
  W32((uint32_t)(esi+0x98u),ebx);
  // 0x4fed81: mov dword ptr [esi + 0x148], ebp
  W32((uint32_t)(esi+0x148u),ebp);
  // 0x4fed87: call 0x5d2210
  esp-=4; W32(esp,0x4fed8cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fed8c: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fed8f: cmp word ptr [esi + 0x88], 2
  { uint32_t a=R16((uint32_t)(esi+0x88u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fed97: je 0x4feda7
  if ((fa==fb)) goto L_004feda7;
  // 0x4fed99: call 0x4f5b80
  esp-=4; W32(esp,0x4fed9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f5b80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fed9e: mov word ptr [esi + 0x88], 1
  W16((uint32_t)(esi+0x88u),0x1u);
L_004feda7:;
  // 0x4feda7: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x4fedaa: mov dword ptr [edi + 0x118], ebx
  W32((uint32_t)(edi+0x118u),ebx);
  // 0x4fedb0: mov dword ptr [edi + 0x124], eax
  W32((uint32_t)(edi+0x124u),eax);
  // 0x4fedb6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4fedb7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4fedb8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4fedb9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4fedba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004fef10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4fef10: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4fef14: mov ax, word ptr [ecx + 0x9c]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x9cu)))&0xffffu);
  // 0x4fef1b: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fef1f: jne 0x4fef2b
  if ((fa!=fb)) goto L_004fef2b;
  // 0x4fef21: mov word ptr [ecx + 0x9c], 1
  W16((uint32_t)(ecx+0x9cu),0x1u);
  // 0x4fef2a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004fef2b:;
  // 0x4fef2b: cmp ax, 4
  { uint32_t a=(eax&0xffffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fef2f: jne 0x4fef3a
  if ((fa!=fb)) goto L_004fef3a;
  // 0x4fef31: mov word ptr [ecx + 0x9c], 3
  W16((uint32_t)(ecx+0x9cu),0x3u);
L_004fef3a:;
  // 0x4fef3a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004fef40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4fef40: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4fef44: mov ax, word ptr [ecx + 0x9c]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0x9cu)))&0xffffu);
  // 0x4fef4b: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fef4f: jne 0x4fef6a
  if ((fa!=fb)) goto L_004fef6a;
  // 0x4fef51: mov eax, dword ptr [ecx + 0x98]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x98u)));
  // 0x4fef57: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fef58: push 0x146
  { uint32_t v=0x146u; esp-=4; W32(esp,v); }
  // 0x4fef5d: call 0x46b270
  esp-=4; W32(esp,0x4fef62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4fef62: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fef65: jmp 0x4ed310
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ed310(c); return;
L_004fef6a:;
  // 0x4fef6a: cmp ax, 4
  { uint32_t a=(eax&0xffffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fef6e: jne 0x4fef84
  if ((fa!=fb)) goto L_004fef84;
  // 0x4fef70: mov ecx, dword ptr [ecx + 0x98]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x98u)));
  // 0x4fef76: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fef77: push 0x147
  { uint32_t v=0x147u; esp-=4; W32(esp,v); }
  // 0x4fef7c: call 0x46b270
  esp-=4; W32(esp,0x4fef81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4fef81: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fef84:;
  // 0x4fef84: jmp 0x4ed310
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ed310(c); return;
}

void F_004fef90(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4fef90: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fef91: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4fef95: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4fef98: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4fef9a: jne 0x4fefbc
  if ((fr!=0)) goto L_004fefbc;
  // 0x4fef9c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fef9d: call 0x473b20
  esp-=4; W32(esp,0x4fefa2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4fefa2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fefa3: push 0x71d514
  { uint32_t v=0x71d514u; esp-=4; W32(esp,v); }
  // 0x4fefa8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fefaa: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4fefac: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fefad: call 0x474260
  esp-=4; W32(esp,0x4fefb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4fefb2: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4fefb5: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fefb8: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4fefb9: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
L_004fefbc:;
  // 0x4fefbc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4fefbd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ff030(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ff030: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4ff033: fld dword ptr [eax + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x180u))));
  // 0x4ff039: add eax, 0x134
  { uint32_t a=eax, b=0x134u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ff03e: fsub dword ptr [eax + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x28u))); y1=y1-v; }
  // 0x4ff041: add ecx, 8
  { uint32_t a=ecx, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4ff044: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff045: fstp dword ptr [eax + 0x4c]
  W32((uint32_t)(eax+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4ff048: fld dword ptr [eax + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x2cu))));
  // 0x4ff04b: fadd dword ptr [ecx + 0x88]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x88u))); y1=y1+v; }
  // 0x4ff051: fstp dword ptr [ecx + 0x88]
  W32((uint32_t)(ecx+0x88u), rt_u32f((float)y1)); (void)0;
  // 0x4ff057: call 0x472fe0
  esp-=4; W32(esp,0x4ff05cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff05c: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ff05d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ff090(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ff090: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff091: fld dword ptr [ecx + 0x90]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x90u))));
  // 0x4ff097: fcomp dword ptr [ecx + 0x94]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x94u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ff09d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ff09f: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ff0a2: jne 0x4ff0de
  if ((fr!=0)) goto L_004ff0de;
  // 0x4ff0a4: fld dword ptr [ecx + 0x90]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x90u))));
  // 0x4ff0aa: fsub dword ptr [ecx + 0x94]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x94u))); y1=y1-v; }
  // 0x4ff0b0: fst dword ptr [ecx + 0x90]
  W32((uint32_t)(ecx+0x90u), rt_u32f((float)y1));
  // 0x4ff0b6: fld dword ptr [ecx + 0x94]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x94u))));
  // 0x4ff0bc: fadd st(0), st(0)
  y2=y2+y2; 
  // 0x4ff0be: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x4ff0c2: fcomp dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ff0c6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ff0c8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ff0cb: jne 0x4ff0d7
  if ((fr!=0)) goto L_004ff0d7;
  // 0x4ff0cd: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x4ff0d1: mov dword ptr [ecx + 0x90], eax
  W32((uint32_t)(ecx+0x90u),eax);
L_004ff0d7:;
  // 0x4ff0d7: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4ff0dc: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ff0dd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ff0de:;
  // 0x4ff0de: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ff0e0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ff0e1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ff0f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ff0f0: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ff0f3: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x4ff0f6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff0f7: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4ff0fb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff0fc: call 0x60bf10
  esp-=4; W32(esp,0x4ff101u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bf10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ff101: mov eax, dword ptr [esi + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x4ff104: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ff107: mov ecx, 0x11
  ecx=(uint32_t)(0x11u);
  // 0x4ff10c: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004ff110:;
  // 0x4ff110: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ff111: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4ff114: jne 0x4ff110
  if (!zf) goto L_004ff110;
  // 0x4ff116: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ff119: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4ff11b: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x4ff11d: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x4ff11f: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4ff122: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4ff125: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4ff128: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x4ff12b: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4ff12e: lea ecx, [esp]
  ecx=(uint32_t)((uint32_t)(esp));
  // 0x4ff132: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff133: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ff134: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ff135: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x4ff138: call 0x62ade0
  esp-=4; W32(esp,0x4ff13du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ff13d: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ff140: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ff1a0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ff1a0: sub esp, 0xa0
  { uint32_t a=esp, b=0xa0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ff1a6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4ff1a7: lea eax, [esi + 2]
  eax=(uint32_t)((uint32_t)(esi+0x2u));
  // 0x4ff1aa: mov ecx, 8
  ecx=(uint32_t)(0x8u);
  // 0x4ff1af: mov dl, 1
  edx=(edx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x4ff1b1: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
L_004ff1b3:;
  // 0x4ff1b3: mov byte ptr [eax - 2], dl
  W8((uint32_t)(eax+0xfffffffeu),(edx&0xffu));
  // 0x4ff1b6: mov byte ptr [eax - 1], dl
  W8((uint32_t)(eax+0xffffffffu),(edx&0xffu));
  // 0x4ff1b9: mov word ptr [eax], bx
  W16((uint32_t)(eax),(ebx&0xffffu));
  // 0x4ff1bc: mov dword ptr [eax + 2], 4
  W32((uint32_t)(eax+0x2u),0x4u);
  // 0x4ff1c3: mov dword ptr [eax + 6], 0x1000
  W32((uint32_t)(eax+0x6u),0x1000u);
  // 0x4ff1ca: mov dword ptr [eax + 0xa], ebx
  W32((uint32_t)(eax+0xau),ebx);
  // 0x4ff1cd: add eax, 0x50
  { uint32_t a=eax, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ff1d0: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4ff1d1: jne 0x4ff1b3
  if (!zf) goto L_004ff1b3;
  // 0x4ff1d3: fld dword ptr [esp + 0xa8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xa8u))));
  // 0x4ff1da: mov dword ptr [esp + 0x68], 0xc3fa0000
  W32((uint32_t)(esp+0x68u),0xc3fa0000u);
  // 0x4ff1e2: fadd dword ptr [0x694bbc]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bbcu))); y1=y1+v; }
  // 0x4ff1e8: mov dword ptr [esp + 0x6c], 0x46bdd800
  W32((uint32_t)(esp+0x6cu),0x46bdd800u);
  // 0x4ff1f0: mov dword ptr [esp + 0x70], 0x3f800000
  W32((uint32_t)(esp+0x70u),0x3f800000u);
  // 0x4ff1f8: mov dword ptr [esp + 0x28], 0xc3fa0000
  W32((uint32_t)(esp+0x28u),0xc3fa0000u);
  // 0x4ff200: fst dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1));
  // 0x4ff204: mov dword ptr [esp + 0x30], 0x3f800000
  W32((uint32_t)(esp+0x30u),0x3f800000u);
  // 0x4ff20c: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4ff210: mov dword ptr [esp + 0x78], 0xc3fa0000
  W32((uint32_t)(esp+0x78u),0xc3fa0000u);
  // 0x4ff218: fld dword ptr [esp + 0xb0]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xb0u))));
  // 0x4ff21f: mov dword ptr [esp + 0x80], 0x3f800000
  W32((uint32_t)(esp+0x80u),0x3f800000u);
  // 0x4ff22a: fmul dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1*v; }
  // 0x4ff230: mov dword ptr [esp + 0x58], 0xc3fa0000
  W32((uint32_t)(esp+0x58u),0xc3fa0000u);
  // 0x4ff238: mov dword ptr [esp + 0x60], 0x3f800000
  W32((uint32_t)(esp+0x60u),0x3f800000u);
  // 0x4ff240: mov dword ptr [esp + 0x18], 0xc3fa0000
  W32((uint32_t)(esp+0x18u),0xc3fa0000u);
  // 0x4ff248: fsubr dword ptr [0x694bb8]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bb8u))); y1=v-y1; }
  // 0x4ff24e: mov dword ptr [esp + 0x20], 0x3f800000
  W32((uint32_t)(esp+0x20u),0x3f800000u);
  // 0x4ff256: mov dword ptr [esp + 8], 0xc3fa0000
  W32((uint32_t)(esp+0x8u),0xc3fa0000u);
  // 0x4ff25e: mov dword ptr [esp + 0x10], 0x3f800000
  W32((uint32_t)(esp+0x10u),0x3f800000u);
  // 0x4ff266: fst dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1));
  // 0x4ff26a: mov dword ptr [esp + 0x48], 0xc3fa0000
  W32((uint32_t)(esp+0x48u),0xc3fa0000u);
  // 0x4ff272: fld dword ptr [esp + 0xa8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xa8u))));
  // 0x4ff279: mov dword ptr [esp + 0x50], 0x3f800000
  W32((uint32_t)(esp+0x50u),0x3f800000u);
  // 0x4ff281: fadd dword ptr [0x694bb4]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bb4u))); y2=y2+v; }
  // 0x4ff287: mov dword ptr [esp + 0x98], 0xc3fa0000
  W32((uint32_t)(esp+0x98u),0xc3fa0000u);
  // 0x4ff292: mov dword ptr [esp + 0xa0], 0x3f800000
  W32((uint32_t)(esp+0xa0u),0x3f800000u);
  // 0x4ff29d: mov dword ptr [esp + 0x38], 0xc3fa0000
  W32((uint32_t)(esp+0x38u),0xc3fa0000u);
  // 0x4ff2a5: fstp dword ptr [esp + 0x74]
  W32((uint32_t)(esp+0x74u), rt_u32f((float)y2)); (void)0;
  // 0x4ff2a9: mov dword ptr [esp + 0x40], 0x3f800000
  W32((uint32_t)(esp+0x40u),0x3f800000u);
  // 0x4ff2b1: mov dword ptr [esp + 0x88], 0xc3fa0000
  W32((uint32_t)(esp+0x88u),0xc3fa0000u);
  // 0x4ff2bc: fst dword ptr [esp + 0x7c]
  W32((uint32_t)(esp+0x7cu), rt_u32f((float)y1));
  // 0x4ff2c0: mov dword ptr [esp + 0x8c], 0x46bdd800
  W32((uint32_t)(esp+0x8cu),0x46bdd800u);
  // 0x4ff2cb: fld dword ptr [esp + 0xa8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xa8u))));
  // 0x4ff2d2: mov dword ptr [esp + 0x90], 0x3f800000
  W32((uint32_t)(esp+0x90u),0x3f800000u);
  // 0x4ff2dd: fadd dword ptr [0x694bb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bb0u))); y2=y2+v; }
  // 0x4ff2e3: lea eax, [esp + 0x64]
  eax=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x4ff2e7: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y2)); (void)0;
  // 0x4ff2eb: fld dword ptr [esp + 0xb0]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xb0u))));
  // 0x4ff2f2: fmul dword ptr [0x68ebc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebc0u))); y2=y2*v; }
  // 0x4ff2f8: fsubr dword ptr [0x694bb8]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bb8u))); y2=v-y2; }
  // 0x4ff2fe: fadd dword ptr [esp + 0xac]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xacu))); y2=y2+v; }
  // 0x4ff305: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y2)); (void)0;
  // 0x4ff309: fld dword ptr [esp + 0xb4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xb4u))));
  // 0x4ff310: fmul dword ptr [0x69457c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69457cu))); y2=y2*v; }
  // 0x4ff316: fld dword ptr [esp + 0xa8]
  y3=((double)rt_f32(R32((uint32_t)(esp+0xa8u))));
  // 0x4ff31d: fadd st(1)
  { double v=y2; y3=y3+v; }
  // 0x4ff31f: fadd dword ptr [0x694bac]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bacu))); y3=y3+v; }
  // 0x4ff325: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x4ff329: fld dword ptr [esp + 0xb0]
  y3=((double)rt_f32(R32((uint32_t)(esp+0xb0u))));
  // 0x4ff330: fmul dword ptr [0x694ba8]
  { double v=(double)rt_f32(R32((uint32_t)(0x694ba8u))); y3=y3*v; }
  // 0x4ff336: fsubr dword ptr [0x694bb8]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bb8u))); y3=v-y3; }
  // 0x4ff33c: fld dword ptr [esp + 0xb4]
  y4=((double)rt_f32(R32((uint32_t)(esp+0xb4u))));
  // 0x4ff343: fmul dword ptr [0x6908d4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6908d4u))); y4=y4*v; }
  // 0x4ff349: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x4ff34b: fadd dword ptr [esp + 0xac]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xacu))); y3=y3+v; }
  // 0x4ff352: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y3));
  // 0x4ff356: fld dword ptr [esp + 0xa8]
  y4=((double)rt_f32(R32((uint32_t)(esp+0xa8u))));
  // 0x4ff35d: fadd dword ptr [0x694ba4]
  { double v=(double)rt_f32(R32((uint32_t)(0x694ba4u))); y4=y4+v; }
  // 0x4ff363: fsub st(2)
  { double v=y2; y4=y4-v; }
  // 0x4ff365: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y4)); (void)0;
  // 0x4ff369: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y3)); (void)0;
  // 0x4ff36d: fstp st(0)
  y2=y2; (void)0;
  // 0x4ff36f: fld dword ptr [esp + 0xa8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xa8u))));
  // 0x4ff376: fadd dword ptr [0x694ba0]
  { double v=(double)rt_f32(R32((uint32_t)(0x694ba0u))); y2=y2+v; }
  // 0x4ff37c: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y2)); (void)0;
  // 0x4ff380: fld dword ptr [esp + 0xb0]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xb0u))));
  // 0x4ff387: fmul dword ptr [0x691f0c]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f0cu))); y2=y2*v; }
  // 0x4ff38d: fsubr dword ptr [0x694bb8]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bb8u))); y2=v-y2; }
  // 0x4ff393: fadd dword ptr [esp + 0xac]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xacu))); y2=y2+v; }
  // 0x4ff39a: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y2)); (void)0;
  // 0x4ff39e: fld dword ptr [esp + 0xa8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xa8u))));
  // 0x4ff3a5: fadd dword ptr [0x694b9c]
  { double v=(double)rt_f32(R32((uint32_t)(0x694b9cu))); y2=y2+v; }
  // 0x4ff3ab: fstp dword ptr [esp + 0x94]
  W32((uint32_t)(esp+0x94u), rt_u32f((float)y2)); (void)0;
  // 0x4ff3b2: fst dword ptr [esp + 0x9c]
  W32((uint32_t)(esp+0x9cu), rt_u32f((float)y1));
  // 0x4ff3b9: fld dword ptr [esp + 0xa8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xa8u))));
  // 0x4ff3c0: fadd dword ptr [0x694b98]
  { double v=(double)rt_f32(R32((uint32_t)(0x694b98u))); y2=y2+v; }
  // 0x4ff3c6: fst dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y2));
  // 0x4ff3ca: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4ff3cc: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y2)); (void)0;
  // 0x4ff3d0: fstp dword ptr [esp + 0x84]
  W32((uint32_t)(esp+0x84u), rt_u32f((float)y1)); (void)0;
  // 0x4ff3d7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff3d8: lea ecx, [esi + 0x10]
  ecx=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x4ff3db: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff3dc: call 0x60bf30
  esp-=4; W32(esp,0x4ff3e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff3e1: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4ff3e5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ff3e6: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x4ff3e9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff3ea: call 0x60bf30
  esp-=4; W32(esp,0x4ff3efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff3ef: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4ff3f3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff3f4: lea edx, [esi + 0x30]
  edx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x4ff3f7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ff3f8: call 0x60bf30
  esp-=4; W32(esp,0x4ff3fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff3fd: lea eax, [esp + 0x7c]
  eax=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x4ff401: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff402: lea ecx, [esi + 0x40]
  ecx=(uint32_t)((uint32_t)(esi+0x40u));
  // 0x4ff405: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff406: mov dword ptr [esi + 0x34], ebx
  W32((uint32_t)(esi+0x34u),ebx);
  // 0x4ff409: call 0x60bf30
  esp-=4; W32(esp,0x4ff40eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff40e: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x4ff412: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ff413: lea eax, [esi + 0x60]
  eax=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x4ff416: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff417: mov dword ptr [esi + 0x44], ebx
  W32((uint32_t)(esi+0x44u),ebx);
  // 0x4ff41a: call 0x60bf30
  esp-=4; W32(esp,0x4ff41fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff41f: lea ecx, [esp + 0xac]
  ecx=(uint32_t)((uint32_t)(esp+0xacu));
  // 0x4ff426: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff427: lea edx, [esi + 0x70]
  edx=(uint32_t)((uint32_t)(esi+0x70u));
  // 0x4ff42a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ff42b: call 0x60bf30
  esp-=4; W32(esp,0x4ff430u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff430: lea eax, [esp + 0xb4]
  eax=(uint32_t)((uint32_t)(esp+0xb4u));
  // 0x4ff437: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff438: lea ecx, [esi + 0x80]
  ecx=(uint32_t)((uint32_t)(esi+0x80u));
  // 0x4ff43e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff43f: call 0x60bf30
  esp-=4; W32(esp,0x4ff444u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff444: lea edx, [esp + 0x6c]
  edx=(uint32_t)((uint32_t)(esp+0x6cu));
  // 0x4ff448: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ff449: lea eax, [esi + 0x90]
  eax=(uint32_t)((uint32_t)(esi+0x90u));
  // 0x4ff44f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff450: mov dword ptr [esi + 0x84], ebx
  W32((uint32_t)(esi+0x84u),ebx);
  // 0x4ff456: call 0x60bf30
  esp-=4; W32(esp,0x4ff45bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff45b: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ff45e: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4ff462: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff463: lea edx, [esi + 0xb0]
  edx=(uint32_t)((uint32_t)(esi+0xb0u));
  // 0x4ff469: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ff46a: mov dword ptr [esi + 0x94], ebx
  W32((uint32_t)(esi+0x94u),ebx);
  // 0x4ff470: call 0x60bf30
  esp-=4; W32(esp,0x4ff475u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff475: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4ff479: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff47a: lea ecx, [esi + 0xc0]
  ecx=(uint32_t)((uint32_t)(esi+0xc0u));
  // 0x4ff480: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff481: call 0x60bf30
  esp-=4; W32(esp,0x4ff486u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff486: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4ff48a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ff48b: lea eax, [esi + 0xd0]
  eax=(uint32_t)((uint32_t)(esi+0xd0u));
  // 0x4ff491: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff492: call 0x60bf30
  esp-=4; W32(esp,0x4ff497u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff497: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4ff49b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff49c: lea edx, [esi + 0xe0]
  edx=(uint32_t)((uint32_t)(esi+0xe0u));
  // 0x4ff4a2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ff4a3: mov dword ptr [esi + 0xd4], ebx
  W32((uint32_t)(esi+0xd4u),ebx);
  // 0x4ff4a9: call 0x60bf30
  esp-=4; W32(esp,0x4ff4aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff4ae: lea eax, [esp + 0x94]
  eax=(uint32_t)((uint32_t)(esp+0x94u));
  // 0x4ff4b5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff4b6: lea ecx, [esi + 0x100]
  ecx=(uint32_t)((uint32_t)(esi+0x100u));
  // 0x4ff4bc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff4bd: mov dword ptr [esi + 0xe4], ebx
  W32((uint32_t)(esi+0xe4u),ebx);
  // 0x4ff4c3: call 0x60bf30
  esp-=4; W32(esp,0x4ff4c8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff4c8: lea edx, [esp + 0x7c]
  edx=(uint32_t)((uint32_t)(esp+0x7cu));
  // 0x4ff4cc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ff4cd: lea eax, [esi + 0x110]
  eax=(uint32_t)((uint32_t)(esi+0x110u));
  // 0x4ff4d3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff4d4: call 0x60bf30
  esp-=4; W32(esp,0x4ff4d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff4d9: lea ecx, [esp + 0x84]
  ecx=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x4ff4e0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff4e1: lea edx, [esi + 0x120]
  edx=(uint32_t)((uint32_t)(esi+0x120u));
  // 0x4ff4e7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ff4e8: call 0x60bf30
  esp-=4; W32(esp,0x4ff4edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff4ed: lea eax, [esp + 0xac]
  eax=(uint32_t)((uint32_t)(esp+0xacu));
  // 0x4ff4f4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff4f5: lea ecx, [esi + 0x130]
  ecx=(uint32_t)((uint32_t)(esi+0x130u));
  // 0x4ff4fb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff4fc: mov dword ptr [esi + 0x124], ebx
  W32((uint32_t)(esi+0x124u),ebx);
  // 0x4ff502: call 0x60bf30
  esp-=4; W32(esp,0x4ff507u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff507: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ff50a: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4ff50e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ff50f: lea eax, [esi + 0x150]
  eax=(uint32_t)((uint32_t)(esi+0x150u));
  // 0x4ff515: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff516: mov dword ptr [esi + 0x134], ebx
  W32((uint32_t)(esi+0x134u),ebx);
  // 0x4ff51c: call 0x60bf30
  esp-=4; W32(esp,0x4ff521u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff521: lea ecx, [esp + 0x9c]
  ecx=(uint32_t)((uint32_t)(esp+0x9cu));
  // 0x4ff528: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff529: lea edx, [esi + 0x160]
  edx=(uint32_t)((uint32_t)(esi+0x160u));
  // 0x4ff52f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ff530: call 0x60bf30
  esp-=4; W32(esp,0x4ff535u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff535: lea eax, [esp + 0xa4]
  eax=(uint32_t)((uint32_t)(esp+0xa4u));
  // 0x4ff53c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff53d: lea ecx, [esi + 0x170]
  ecx=(uint32_t)((uint32_t)(esi+0x170u));
  // 0x4ff543: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff544: call 0x60bf30
  esp-=4; W32(esp,0x4ff549u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff549: lea edx, [esp + 0x5c]
  edx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x4ff54d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ff54e: lea eax, [esi + 0x180]
  eax=(uint32_t)((uint32_t)(esi+0x180u));
  // 0x4ff554: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff555: mov dword ptr [esi + 0x174], ebx
  W32((uint32_t)(esi+0x174u),ebx);
  // 0x4ff55b: call 0x60bf30
  esp-=4; W32(esp,0x4ff560u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff560: lea ecx, [esp + 0x74]
  ecx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x4ff564: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff565: lea edx, [esi + 0x1a0]
  edx=(uint32_t)((uint32_t)(esi+0x1a0u));
  // 0x4ff56b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ff56c: mov dword ptr [esi + 0x184], ebx
  W32((uint32_t)(esi+0x184u),ebx);
  // 0x4ff572: call 0x60bf30
  esp-=4; W32(esp,0x4ff577u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff577: lea eax, [esp + 0x3c]
  eax=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x4ff57b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff57c: lea ecx, [esi + 0x1b0]
  ecx=(uint32_t)((uint32_t)(esi+0x1b0u));
  // 0x4ff582: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff583: call 0x60bf30
  esp-=4; W32(esp,0x4ff588u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff588: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4ff58c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ff58d: lea eax, [esi + 0x1c0]
  eax=(uint32_t)((uint32_t)(esi+0x1c0u));
  // 0x4ff593: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff594: call 0x60bf30
  esp-=4; W32(esp,0x4ff599u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff599: lea ecx, [esp + 0x8c]
  ecx=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x4ff5a0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff5a1: lea edx, [esi + 0x1d0]
  edx=(uint32_t)((uint32_t)(esi+0x1d0u));
  // 0x4ff5a7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ff5a8: mov dword ptr [esi + 0x1c4], ebx
  W32((uint32_t)(esi+0x1c4u),ebx);
  // 0x4ff5ae: call 0x60bf30
  esp-=4; W32(esp,0x4ff5b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff5b3: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ff5b6: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4ff5ba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff5bb: lea ecx, [esi + 0x1f0]
  ecx=(uint32_t)((uint32_t)(esi+0x1f0u));
  // 0x4ff5c1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff5c2: mov dword ptr [esi + 0x1d4], ebx
  W32((uint32_t)(esi+0x1d4u),ebx);
  // 0x4ff5c8: call 0x60bf30
  esp-=4; W32(esp,0x4ff5cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff5cd: lea edx, [esp + 0x4c]
  edx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4ff5d1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ff5d2: lea eax, [esi + 0x200]
  eax=(uint32_t)((uint32_t)(esi+0x200u));
  // 0x4ff5d8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff5d9: call 0x60bf30
  esp-=4; W32(esp,0x4ff5deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff5de: lea ecx, [esp + 0x54]
  ecx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x4ff5e2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff5e3: lea edx, [esi + 0x210]
  edx=(uint32_t)((uint32_t)(esi+0x210u));
  // 0x4ff5e9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ff5ea: call 0x60bf30
  esp-=4; W32(esp,0x4ff5efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff5ef: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4ff5f3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff5f4: lea ecx, [esi + 0x220]
  ecx=(uint32_t)((uint32_t)(esi+0x220u));
  // 0x4ff5fa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff5fb: mov dword ptr [esi + 0x214], ebx
  W32((uint32_t)(esi+0x214u),ebx);
  // 0x4ff601: call 0x60bf30
  esp-=4; W32(esp,0x4ff606u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff606: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4ff60a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ff60b: lea eax, [esi + 0x240]
  eax=(uint32_t)((uint32_t)(esi+0x240u));
  // 0x4ff611: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff612: mov dword ptr [esi + 0x224], ebx
  W32((uint32_t)(esi+0x224u),ebx);
  // 0x4ff618: call 0x60bf30
  esp-=4; W32(esp,0x4ff61du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff61d: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4ff621: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff622: lea edx, [esi + 0x250]
  edx=(uint32_t)((uint32_t)(esi+0x250u));
  // 0x4ff628: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ff629: call 0x60bf30
  esp-=4; W32(esp,0x4ff62eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff62e: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4ff632: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff633: lea ecx, [esi + 0x260]
  ecx=(uint32_t)((uint32_t)(esi+0x260u));
  // 0x4ff639: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff63a: call 0x60bf30
  esp-=4; W32(esp,0x4ff63fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff63f: lea edx, [esp + 0x4c]
  edx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x4ff643: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ff644: lea eax, [esi + 0x270]
  eax=(uint32_t)((uint32_t)(esi+0x270u));
  // 0x4ff64a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff64b: mov dword ptr [esi + 0x264], ebx
  W32((uint32_t)(esi+0x264u),ebx);
  // 0x4ff651: call 0x60bf30
  esp-=4; W32(esp,0x4ff656u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff656: mov eax, 0x3f800000
  eax=(uint32_t)(0x3f800000u);
  // 0x4ff65b: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ff65e: mov dword ptr [esi + 0x274], ebx
  W32((uint32_t)(esi+0x274u),ebx);
  // 0x4ff664: mov byte ptr [esi + 0x280], bl
  W8((uint32_t)(esi+0x280u),(ebx&0xffu));
  // 0x4ff66a: mov byte ptr [esi + 0x281], bl
  W8((uint32_t)(esi+0x281u),(ebx&0xffu));
  // 0x4ff670: mov word ptr [esi + 0x282], bx
  W16((uint32_t)(esi+0x282u),(ebx&0xffffu));
  // 0x4ff677: mov dword ptr [esi + 0x284], ebx
  W32((uint32_t)(esi+0x284u),ebx);
  // 0x4ff67d: mov dword ptr [esi + 0x288], ebx
  W32((uint32_t)(esi+0x288u),ebx);
  // 0x4ff683: mov dword ptr [esi + 0x28c], ebx
  W32((uint32_t)(esi+0x28cu),ebx);
  // 0x4ff689: mov dword ptr [esi + 0x290], ebx
  W32((uint32_t)(esi+0x290u),ebx);
  // 0x4ff68f: mov dword ptr [esi + 0x294], ebx
  W32((uint32_t)(esi+0x294u),ebx);
  // 0x4ff695: mov dword ptr [esi + 0x298], ebx
  W32((uint32_t)(esi+0x298u),ebx);
  // 0x4ff69b: mov dword ptr [esi + 0x2a0], ebx
  W32((uint32_t)(esi+0x2a0u),ebx);
  // 0x4ff6a1: mov dword ptr [esi + 0x2a4], ebx
  W32((uint32_t)(esi+0x2a4u),ebx);
  // 0x4ff6a7: mov dword ptr [esi + 0x2a8], ebx
  W32((uint32_t)(esi+0x2a8u),ebx);
  // 0x4ff6ad: mov dword ptr [esi + 0x2b0], ebx
  W32((uint32_t)(esi+0x2b0u),ebx);
  // 0x4ff6b3: mov dword ptr [esi + 0x2b4], ebx
  W32((uint32_t)(esi+0x2b4u),ebx);
  // 0x4ff6b9: mov dword ptr [esi + 0x2b8], ebx
  W32((uint32_t)(esi+0x2b8u),ebx);
  // 0x4ff6bf: mov dword ptr [esi + 0x2c0], ebx
  W32((uint32_t)(esi+0x2c0u),ebx);
  // 0x4ff6c5: mov dword ptr [esi + 0x2c4], ebx
  W32((uint32_t)(esi+0x2c4u),ebx);
  // 0x4ff6cb: mov dword ptr [esi + 0x2c8], ebx
  W32((uint32_t)(esi+0x2c8u),ebx);
  // 0x4ff6d1: mov dword ptr [esi + 0x29c], eax
  W32((uint32_t)(esi+0x29cu),eax);
  // 0x4ff6d7: mov dword ptr [esi + 0x2ac], eax
  W32((uint32_t)(esi+0x2acu),eax);
  // 0x4ff6dd: mov dword ptr [esi + 0x2bc], eax
  W32((uint32_t)(esi+0x2bcu),eax);
  // 0x4ff6e3: mov dword ptr [esi + 0x2cc], eax
  W32((uint32_t)(esi+0x2ccu),eax);
  // 0x4ff6e9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4ff6ea: add esp, 0xa0
  { uint32_t a=esp, b=0xa0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ff6f0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ff700(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ff700: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ff710(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ff710: sub esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ff713: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ff714: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4ff717: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x4ff71a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff71b: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4ff71f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff720: call 0x60bf10
  esp-=4; W32(esp,0x4ff725u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff725: mov esi, dword ptr [esi + 0x70]
  esi=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x4ff728: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4ff72b: add esi, 0x38
  { uint32_t a=esi, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4ff72e: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4ff730: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x4ff734: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4ff737: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4ff73b: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4ff73e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ff741: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x4ff745: mov edx, dword ptr [esi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4ff748: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4ff74c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff74d: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4ff751: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4ff755: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff756: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4ff75a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ff75b: call 0x62ade0
  esp-=4; W32(esp,0x4ff760u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff760: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4ff764: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff765: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4ff769: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff76a: call 0x60bf30
  esp-=4; W32(esp,0x4ff76fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff76f: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4ff773: fadd dword ptr [0x69060c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69060cu))); y1=y1+v; }
  // 0x4ff779: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4ff77c: push 0x4ff700
  { uint32_t v=0x4ff700u; esp-=4; W32(esp,v); }
  // 0x4ff781: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ff783: push 0x437a0000
  { uint32_t v=0x437a0000u; esp-=4; W32(esp,v); }
  // 0x4ff788: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4ff78c: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4ff790: push 0x43fa0000
  { uint32_t v=0x43fa0000u; esp-=4; W32(esp,v); }
  // 0x4ff795: fadd dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); y1=y1+v; }
  // 0x4ff79b: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4ff79f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ff7a0: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ff7a2: push 0x41c80000
  { uint32_t v=0x41c80000u; esp-=4; W32(esp,v); }
  // 0x4ff7a7: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x4ff7ab: push 0x42480000
  { uint32_t v=0x42480000u; esp-=4; W32(esp,v); }
  // 0x4ff7b0: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4ff7b4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff7b5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff7b6: call 0x5d2310
  esp-=4; W32(esp,0x4ff7bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff7bb: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ff7be: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ff7bf: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ff7c2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ff7d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ff7d0: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ff7d3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ff7d4: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4ff7d7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ff7d8: lea edi, [esp + 8]
  edi=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4ff7dc: call 0x4ff0f0
  esp-=4; W32(esp,0x4ff7e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff7e1: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4ff7e5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff7e6: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4ff7ea: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff7eb: call 0x60bf30
  esp-=4; W32(esp,0x4ff7f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff7f0: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4ff7f4: fadd dword ptr [0x69060c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69060cu))); y1=y1+v; }
  // 0x4ff7fa: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4ff7fd: push 0x4ff700
  { uint32_t v=0x4ff700u; esp-=4; W32(esp,v); }
  // 0x4ff802: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ff804: push 0x43340000
  { uint32_t v=0x43340000u; esp-=4; W32(esp,v); }
  // 0x4ff809: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4ff80d: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4ff811: push 0x43b40000
  { uint32_t v=0x43b40000u; esp-=4; W32(esp,v); }
  // 0x4ff816: fadd dword ptr [0x68ec70]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec70u))); y1=y1+v; }
  // 0x4ff81c: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4ff820: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ff821: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ff823: push 0x41c80000
  { uint32_t v=0x41c80000u; esp-=4; W32(esp,v); }
  // 0x4ff828: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x4ff82c: push 0x42480000
  { uint32_t v=0x42480000u; esp-=4; W32(esp,v); }
  // 0x4ff831: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4ff835: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff836: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff837: call 0x5d2310
  esp-=4; W32(esp,0x4ff83cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2310(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff83c: mov edx, dword ptr [esp + 0x64]
  edx=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4ff840: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4ff844: mov ecx, dword ptr [esp + 0x5c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4ff848: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ff849: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4ff84e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff84f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff850: mov esi, 0xbbb5e0
  esi=(uint32_t)(0xbbb5e0u);
  // 0x4ff855: call 0x4ff1a0
  esp-=4; W32(esp,0x4ff85au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff1a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff85a: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ff85d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ff85e: call 0x4acc00
  esp-=4; W32(esp,0x4ff863u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004acc00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff863: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ff866: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ff867: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ff868: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ff86b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ff8d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ff8d0: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ff8d3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ff8d4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ff8d5: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4ff8d7: lea eax, [edi + 0x20]
  eax=(uint32_t)((uint32_t)(edi+0x20u));
  // 0x4ff8da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff8db: lea ecx, [esp + 0xc]
  ecx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4ff8df: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff8e0: lea esi, [edi + 0x60]
  esi=(uint32_t)((uint32_t)(edi+0x60u));
  // 0x4ff8e3: call 0x60bf10
  esp-=4; W32(esp,0x4ff8e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bf10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ff8e8: mov edi, dword ptr [edi + 0x70]
  edi=(uint32_t)(R32((uint32_t)(edi+0x70u)));
  // 0x4ff8eb: mov edi, dword ptr [edi + 4]
  edi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4ff8ee: add edi, 0x38
  { uint32_t a=edi, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4ff8f1: mov eax, dword ptr [edi]
  eax=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4ff8f3: mov edx, esi
  edx=(uint32_t)(esi);
  // 0x4ff8f5: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4ff8f7: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4ff8fa: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4ff8fd: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4ff900: mov dword ptr [edx + 8], eax
  W32((uint32_t)(edx+0x8u),eax);
  // 0x4ff903: mov ecx, dword ptr [edi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x4ff906: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ff909: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4ff90c: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4ff910: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ff911: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ff912: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ff913: call 0x62ade0
  esp-=4; W32(esp,0x4ff918u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ff918: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ff919: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ff91a: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ff91d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ff930(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ff930: sub esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ff933: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ff934: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ff935: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4ff937: lea edi, [esp + 0x18]
  edi=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4ff93b: call 0x4ff0f0
  esp-=4; W32(esp,0x4ff940u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff940: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x4ff943: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff944: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4ff948: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff949: call 0x60bf10
  esp-=4; W32(esp,0x4ff94eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff94e: mov eax, dword ptr [esi + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x4ff951: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4ff954: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ff957: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4ff959: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4ff95d: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4ff960: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4ff964: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4ff967: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ff96a: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4ff96e: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4ff971: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4ff975: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff976: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4ff97a: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4ff97e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ff97f: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4ff983: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff984: call 0x62ade0
  esp-=4; W32(esp,0x4ff989u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff989: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4ff98d: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x4ff991: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4ff995: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ff996: mov dword ptr [esi + 0x6c], ecx
  W32((uint32_t)(esi+0x6cu),ecx);
  // 0x4ff999: fmul dword ptr [esp + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x68u))); y1=y1*v; }
  // 0x4ff99d: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x4ff9a1: fstp dword ptr [esi + 0x60]
  W32((uint32_t)(esi+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x4ff9a4: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4ff9a8: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x4ff9ac: fmul dword ptr [esp + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x68u))); y1=y1*v; }
  // 0x4ff9b0: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1+v; }
  // 0x4ff9b4: fstp dword ptr [esi + 0x64]
  W32((uint32_t)(esi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x4ff9b7: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4ff9bb: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x4ff9bf: fmul dword ptr [esp + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x68u))); y1=y1*v; }
  // 0x4ff9c3: fadd dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1+v; }
  // 0x4ff9c7: fstp dword ptr [esi + 0x68]
  W32((uint32_t)(esi+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x4ff9ca: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ff9cb: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ff9ce: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ff9d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ff9d0: sub esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ff9d3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ff9d4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ff9d5: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4ff9d7: lea edi, [esp + 0x18]
  edi=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4ff9db: call 0x4ff0f0
  esp-=4; W32(esp,0x4ff9e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff9e0: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x4ff9e3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ff9e4: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4ff9e8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ff9e9: call 0x60bf10
  esp-=4; W32(esp,0x4ff9eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ff9ee: mov eax, dword ptr [esi + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x4ff9f1: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4ff9f4: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ff9f7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4ff9f9: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4ff9fd: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4ffa00: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4ffa04: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4ffa07: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ffa0a: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4ffa0e: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4ffa11: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4ffa15: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ffa16: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4ffa1a: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4ffa1e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ffa1f: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4ffa23: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ffa24: call 0x62ade0
  esp-=4; W32(esp,0x4ffa29u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ffa29: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4ffa2d: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1-v; }
  // 0x4ffa31: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4ffa35: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ffa36: mov dword ptr [esi + 0x6c], ecx
  W32((uint32_t)(esi+0x6cu),ecx);
  // 0x4ffa39: fmul dword ptr [esp + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x68u))); y1=y1*v; }
  // 0x4ffa3d: fadd dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1+v; }
  // 0x4ffa41: fstp dword ptr [esi + 0x60]
  W32((uint32_t)(esi+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x4ffa44: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4ffa48: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1-v; }
  // 0x4ffa4c: fmul dword ptr [esp + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x68u))); y1=y1*v; }
  // 0x4ffa50: fadd dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1+v; }
  // 0x4ffa54: fstp dword ptr [esi + 0x64]
  W32((uint32_t)(esi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x4ffa57: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4ffa5b: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x4ffa5f: fmul dword ptr [esp + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x68u))); y1=y1*v; }
  // 0x4ffa63: fadd dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1+v; }
  // 0x4ffa67: fstp dword ptr [esi + 0x68]
  W32((uint32_t)(esi+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x4ffa6a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ffa6b: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ffa6e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ffb00(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ffb00: call 0x60bc10
  esp-=4; W32(esp,0x4ffb05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ffb05: fld dword ptr [esi + 0xc0]
  y2=((double)rt_f32(R32((uint32_t)(esi+0xc0u))));
  // 0x4ffb0b: fsub dword ptr [esi + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xb0u))); y2=y2-v; }
  // 0x4ffb11: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ffb14: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4ffb18: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4ffb1a: fadd dword ptr [esi + 0xb0]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xb0u))); y2=y2+v; }
  // 0x4ffb20: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4ffb24: fld dword ptr [esi + 0xbc]
  y2=((double)rt_f32(R32((uint32_t)(esi+0xbcu))));
  // 0x4ffb2a: fsub dword ptr [esi + 0xac]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xacu))); y2=y2-v; }
  // 0x4ffb30: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4ffb32: fadd dword ptr [esi + 0xac]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xacu))); y2=y2+v; }
  // 0x4ffb38: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x4ffb3c: fld dword ptr [esi + 0xb8]
  y2=((double)rt_f32(R32((uint32_t)(esi+0xb8u))));
  // 0x4ffb42: fsub dword ptr [esi + 0xa8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xa8u))); y2=y2-v; }
  // 0x4ffb48: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4ffb4a: fadd dword ptr [esi + 0xa8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xa8u))); y2=y2+v; }
  // 0x4ffb50: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x4ffb53: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ffb54: fstp st(0)
  y1=y1; (void)0;
  // 0x4ffb56: call 0x4ed280
  esp-=4; W32(esp,0x4ffb5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4ffb5b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ffb5e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ffb80(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ffb80: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ffb81: call 0x5d2a40
  esp-=4; W32(esp,0x4ffb86u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ffb86: fsub dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1-v; }
  // 0x4ffb89: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4ffb8c: call 0x60baa0
  esp-=4; W32(esp,0x4ffb91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ffb91: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ffb97: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ffb9a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ffb9c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ffb9f: jne 0x4ffba7
  if ((fr!=0)) goto L_004ffba7;
  // 0x4ffba1: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4ffba6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ffba7:;
  // 0x4ffba7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ffba9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ffbb0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ffbb0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ffbb1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ffbb2: call 0x5d2a40
  esp-=4; W32(esp,0x4ffbb7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ffbb7: fsub dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1-v; }
  // 0x4ffbba: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4ffbbd: call 0x60baa0
  esp-=4; W32(esp,0x4ffbc2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ffbc2: fst dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1));
  // 0x4ffbc6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ffbc9: fcomp dword ptr [0x694bc4]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bc4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ffbcf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ffbd1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ffbd4: jp 0x4ffc0b
  if (pf) goto L_004ffc0b;
  // 0x4ffbd6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ffbd7: call 0x5d23f0
  esp-=4; W32(esp,0x4ffbdcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d23f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ffbdc: fld dword ptr [0x694bc4]
  y2=((double)rt_f32(R32((uint32_t)(0x694bc4u))));
  // 0x4ffbe2: fsub dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y2=y2-v; }
  // 0x4ffbe6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ffbe9: fmul dword ptr [0x694bc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bc0u))); y2=y2*v; }
  // 0x4ffbef: fmul dword ptr [0x690870]
  { double v=(double)rt_f32(R32((uint32_t)(0x690870u))); y2=y2*v; }
  // 0x4ffbf5: fadd dword ptr [0x68edb8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68edb8u))); y2=y2+v; }
  // 0x4ffbfb: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x4ffbfd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ffbff: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ffc02: jne 0x4ffc0b
  if ((fr!=0)) goto L_004ffc0b;
  // 0x4ffc04: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4ffc09: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ffc0a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ffc0b:;
  // 0x4ffc0b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ffc0d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ffc0e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ffc10(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ffc10: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ffc11: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ffc12: call 0x5d2a40
  esp-=4; W32(esp,0x4ffc17u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ffc17: fsub dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1-v; }
  // 0x4ffc1a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4ffc1d: call 0x60baa0
  esp-=4; W32(esp,0x4ffc22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ffc22: fst dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1));
  // 0x4ffc26: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ffc29: fcomp dword ptr [0x694bcc]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bccu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4ffc2f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ffc31: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ffc34: jne 0x4ffc6b
  if ((fr!=0)) goto L_004ffc6b;
  // 0x4ffc36: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ffc37: call 0x5d23f0
  esp-=4; W32(esp,0x4ffc3cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d23f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4ffc3c: fld dword ptr [esp + 4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4ffc40: fadd dword ptr [0x694bc4]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bc4u))); y2=y2+v; }
  // 0x4ffc46: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ffc49: fmul dword ptr [0x694bc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bc0u))); y2=y2*v; }
  // 0x4ffc4f: fmul dword ptr [0x694bc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bc8u))); y2=y2*v; }
  // 0x4ffc55: fadd dword ptr [0x68edb8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68edb8u))); y2=y2+v; }
  // 0x4ffc5b: fcompp 
  rt_fcom(c, y2, y1); (void)0; (void)0;
  // 0x4ffc5d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4ffc5f: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4ffc62: jne 0x4ffc6b
  if ((fr!=0)) goto L_004ffc6b;
  // 0x4ffc64: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4ffc69: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ffc6a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004ffc6b:;
  // 0x4ffc6b: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ffc6d: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4ffc6e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004ffc70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ffc70: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ffc72: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ffc73: call 0x4b5ef0
  esp-=4; W32(esp,0x4ffc78u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ffc78: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ffc7a: push 0xc2
  { uint32_t v=0xc2u; esp-=4; W32(esp,v); }
  // 0x4ffc7f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ffc81: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ffc82: call 0x4b5f10
  esp-=4; W32(esp,0x4ffc87u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ffc87: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ffc89: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ffc8a: call 0x4b5ef0
  esp-=4; W32(esp,0x4ffc8fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ffc8f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ffc91: push 0xc3
  { uint32_t v=0xc3u; esp-=4; W32(esp,v); }
  // 0x4ffc96: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ffc98: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ffc99: call 0x4b5f10
  esp-=4; W32(esp,0x4ffc9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ffc9e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ffca0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ffca1: call 0x4b5ef0
  esp-=4; W32(esp,0x4ffca6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ffca6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ffca8: push 0xc4
  { uint32_t v=0xc4u; esp-=4; W32(esp,v); }
  // 0x4ffcad: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ffcaf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ffcb0: call 0x4b5f10
  esp-=4; W32(esp,0x4ffcb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ffcb5: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ffcb8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ffcc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ffcc0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ffcc2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ffcc3: call 0x4b5ef0
  esp-=4; W32(esp,0x4ffcc8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ffcc8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ffcca: push 0xc5
  { uint32_t v=0xc5u; esp-=4; W32(esp,v); }
  // 0x4ffccf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ffcd1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ffcd2: call 0x4b5f10
  esp-=4; W32(esp,0x4ffcd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ffcd7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ffcd9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ffcda: call 0x4b5ef0
  esp-=4; W32(esp,0x4ffcdfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ffcdf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4ffce1: push 0xc6
  { uint32_t v=0xc6u; esp-=4; W32(esp,v); }
  // 0x4ffce6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ffce8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ffce9: call 0x4b5f10
  esp-=4; W32(esp,0x4ffceeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ffcee: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ffcf0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ffcf1: call 0x4b5ef0
  esp-=4; W32(esp,0x4ffcf6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ffcf6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x4ffcf8: push 0xc7
  { uint32_t v=0xc7u; esp-=4; W32(esp,v); }
  // 0x4ffcfd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ffcff: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ffd00: call 0x4b5f10
  esp-=4; W32(esp,0x4ffd05u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ffd05: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ffd08: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ffd10(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ffd10: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ffd13: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ffd14: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4ffd17: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ffd18: lea edi, [esp + 8]
  edi=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4ffd1c: call 0x4ff0f0
  esp-=4; W32(esp,0x4ffd21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ffd21: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4ffd24: push 0xc8
  { uint32_t v=0xc8u; esp-=4; W32(esp,v); }
  // 0x4ffd29: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4ffd2d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ffd2e: lea esi, [ebx + 0x38]
  esi=(uint32_t)((uint32_t)(ebx+0x38u));
  // 0x4ffd31: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ffd32: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ffd33: mov dword ptr [esp + 0x24], 0x437a0000
  W32((uint32_t)(esp+0x24u),0x437a0000u);
  // 0x4ffd3b: call 0x4b5f30
  esp-=4; W32(esp,0x4ffd40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ffd40: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4ffd44: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ffd45: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ffd46: mov dword ptr [esp + 0x2c], 0x3f800000
  W32((uint32_t)(esp+0x2cu),0x3f800000u);
  // 0x4ffd4e: call 0x60bf30
  esp-=4; W32(esp,0x4ffd53u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ffd53: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ffd56: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ffd57: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ffd58: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ffd5b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ffdc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ffdc0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ffdc3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4ffdc4: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4ffdc7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4ffdc8: lea edi, [esp + 8]
  edi=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4ffdcc: call 0x4ff0f0
  esp-=4; W32(esp,0x4ffdd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ffdd1: movzx eax, word ptr [ebx + 0x9c]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x9cu)));
  // 0x4ffdd8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ffdd9: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ffddc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4ffddd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4ffdde: ja 0x4ffeb1
  if ((fa>fb)) goto L_004ffeb1;
  // 0x4ffde4: jmp dword ptr [eax*4 + 0x4ffeb8]
  { uint32_t t=R32((uint32_t)(eax*4u+0x4ffeb8u)); switch (t) { case 0x4ffdebu: goto L_004ffdeb; case 0x4ffe27u: goto L_004ffe27; case 0x4ffe52u: goto L_004ffe52; case 0x4ffe8au: goto L_004ffe8a; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_004ffdeb:;
  // 0x4ffdeb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ffded: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ffdef: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4ffdf4: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4ffdf8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ffdf9: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4ffdfe: push 0x146
  { uint32_t v=0x146u; esp-=4; W32(esp,v); }
  // 0x4ffe03: call 0x46cdf0
  esp-=4; W32(esp,0x4ffe08u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ffe08: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ffe0b: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ffe0e: mov dword ptr [ebx + 0x98], eax
  W32((uint32_t)(ebx+0x98u),eax);
  // 0x4ffe14: je 0x4ffeb1
  if ((fa==fb)) goto L_004ffeb1;
  // 0x4ffe1a: mov word ptr [ebx + 0x9c], 2
  W16((uint32_t)(ebx+0x9cu),0x2u);
  // 0x4ffe23: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ffe26: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ffe27:;
  // 0x4ffe27: mov ecx, dword ptr [ebx + 0x98]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x98u)));
  // 0x4ffe2d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ffe2e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ffe30: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ffe32: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4ffe37: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4ffe3b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ffe3c: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4ffe41: push 0x146
  { uint32_t v=0x146u; esp-=4; W32(esp,v); }
  // 0x4ffe46: call 0x46cfe0
  esp-=4; W32(esp,0x4ffe4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cfe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ffe4b: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ffe4e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ffe51: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ffe52:;
  // 0x4ffe52: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ffe54: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ffe56: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4ffe5b: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4ffe5f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ffe60: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4ffe65: push 0x147
  { uint32_t v=0x147u; esp-=4; W32(esp,v); }
  // 0x4ffe6a: call 0x46cdf0
  esp-=4; W32(esp,0x4ffe6fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ffe6f: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ffe72: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4ffe75: mov dword ptr [ebx + 0x98], eax
  W32((uint32_t)(ebx+0x98u),eax);
  // 0x4ffe7b: je 0x4ffeb1
  if ((fa==fb)) goto L_004ffeb1;
  // 0x4ffe7d: mov word ptr [ebx + 0x9c], 4
  W16((uint32_t)(ebx+0x9cu),0x4u);
  // 0x4ffe86: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ffe89: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ffe8a:;
  // 0x4ffe8a: mov ecx, dword ptr [ebx + 0x98]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x98u)));
  // 0x4ffe90: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4ffe91: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ffe93: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4ffe95: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x4ffe9a: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4ffe9e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4ffe9f: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x4ffea4: push 0x147
  { uint32_t v=0x147u; esp-=4; W32(esp,v); }
  // 0x4ffea9: call 0x46cfe0
  esp-=4; W32(esp,0x4ffeaeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cfe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ffeae: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004ffeb1:;
  // 0x4ffeb1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ffeb4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004ffed0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4ffed0: movzx eax, word ptr [esi + 0x9c]
  eax=(uint32_t)(R16((uint32_t)(esi+0x9cu)));
  // 0x4ffed7: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ffeda: je 0x4ffeff
  if ((fa==fb)) goto L_004ffeff;
  // 0x4ffedc: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4ffedf: jne 0x4fff13
  if ((fa!=fb)) goto L_004fff13;
  // 0x4ffee1: mov eax, dword ptr [esi + 0x98]
  eax=(uint32_t)(R32((uint32_t)(esi+0x98u)));
  // 0x4ffee7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4ffee8: push 0x147
  { uint32_t v=0x147u; esp-=4; W32(esp,v); }
  // 0x4ffeed: call 0x46b270
  esp-=4; W32(esp,0x4ffef2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4ffef2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4ffef5: mov word ptr [esi + 0x9c], 5
  W16((uint32_t)(esi+0x9cu),0x5u);
  // 0x4ffefe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004ffeff:;
  // 0x4ffeff: mov ecx, dword ptr [esi + 0x98]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x98u)));
  // 0x4fff05: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fff06: push 0x146
  { uint32_t v=0x146u; esp-=4; W32(esp,v); }
  // 0x4fff0b: call 0x46b270
  esp-=4; W32(esp,0x4fff10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4fff10: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004fff13:;
  // 0x4fff13: mov word ptr [esi + 0x9c], 5
  W16((uint32_t)(esi+0x9cu),0x5u);
  // 0x4fff1c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004fff60(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4fff60: sub esp, 0xc4
  { uint32_t a=esp, b=0xc4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fff66: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4fff67: mov esi, dword ptr [esp + 0xd4]
  esi=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x4fff6e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4fff6f: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x4fff72: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4fff73: lea ecx, [esp + 0x90]
  ecx=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x4fff7a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4fff7b: mov dword ptr [esp + 0x40], 0x43fa0000
  W32((uint32_t)(esp+0x40u),0x43fa0000u);
  // 0x4fff83: mov dword ptr [esp + 0x44], 0
  W32((uint32_t)(esp+0x44u),0x0u);
  // 0x4fff8b: mov dword ptr [esp + 0x48], 0
  W32((uint32_t)(esp+0x48u),0x0u);
  // 0x4fff93: mov dword ptr [esp + 0x4c], 0
  W32((uint32_t)(esp+0x4cu),0x0u);
  // 0x4fff9b: call 0x60bf10
  esp-=4; W32(esp,0x4fffa0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4fffa0: mov eax, dword ptr [esp + 0xe4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x4fffa7: mov esi, dword ptr [esi + 0x70]
  esi=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x4fffaa: add eax, 0xffffff40
  { uint32_t a=eax, b=0xffffff40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4fffaf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4fffb2: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4fffb5: ja 0x4fffef
  if ((fa>fb)) goto L_004fffef;
  // 0x4fffb7: jmp dword ptr [eax*4 + 0x50012c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x50012cu)); switch (t) { case 0x4fffbeu: goto L_004fffbe; case 0x4fffc5u: goto L_004fffc5; case 0x4fffccu: goto L_004fffcc; case 0x4fffd3u: goto L_004fffd3; case 0x4fffdau: goto L_004fffda; case 0x4fffe1u: goto L_004fffe1; case 0x4fffe8u: goto L_004fffe8; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004fffbe:;
  // 0x4fffbe: mov eax, 0x13
  eax=(uint32_t)(0x13u);
  // 0x4fffc3: jmp 0x4ffff3
  goto L_004ffff3;
L_004fffc5:;
  // 0x4fffc5: mov eax, 0x1c
  eax=(uint32_t)(0x1cu);
  // 0x4fffca: jmp 0x4ffff3
  goto L_004ffff3;
L_004fffcc:;
  // 0x4fffcc: mov eax, 0x1e
  eax=(uint32_t)(0x1eu);
  // 0x4fffd1: jmp 0x4ffff3
  goto L_004ffff3;
L_004fffd3:;
  // 0x4fffd3: mov eax, 0x12
  eax=(uint32_t)(0x12u);
  // 0x4fffd8: jmp 0x4ffff3
  goto L_004ffff3;
L_004fffda:;
  // 0x4fffda: mov eax, 0x1b
  eax=(uint32_t)(0x1bu);
  // 0x4fffdf: jmp 0x4ffff3
  goto L_004ffff3;
L_004fffe1:;
  // 0x4fffe1: mov eax, 0x1d
  eax=(uint32_t)(0x1du);
  // 0x4fffe6: jmp 0x4ffff3
  goto L_004ffff3;
L_004fffe8:;
  // 0x4fffe8: mov eax, 0x11
  eax=(uint32_t)(0x11u);
  // 0x4fffed: jmp 0x4ffff3
  goto L_004ffff3;
L_004fffef:;
  // 0x4fffef: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
L_004ffff3:;
  // 0x4ffff3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4ffff5: jle 0x4ffffd
  if (((fr==0||((fr>>31)&1u)))) goto L_004ffffd;
L_004ffff7:;
  // 0x4ffff7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4ffff8: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4ffffb: jne 0x4ffff7
  if (!zf) goto L_004ffff7;
L_004ffffd:;
  // 0x4ffffd: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x500000: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x500001: lea eax, [esp + 0x50]
  eax=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x500005: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500006: call 0x60bf10
  esp-=4; W32(esp,0x50000bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50000b: lea edi, [esi + 0x38]
  edi=(uint32_t)((uint32_t)(esi+0x38u));
  // 0x50000e: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x500010: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x500012: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x500016: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x500019: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x50001d: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x500020: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x500024: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x500027: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50002a: lea ecx, [esp + 0x8c]
  ecx=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x500031: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x500032: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x500036: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x50003a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50003b: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x50003f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500040: mov dword ptr [esp + 0x90], 0
  W32((uint32_t)(esp+0x90u),0x0u);
  // 0x50004b: mov dword ptr [esp + 0x8c], 0
  W32((uint32_t)(esp+0x8cu),0x0u);
  // 0x500056: mov dword ptr [esp + 0x88], 0
  W32((uint32_t)(esp+0x88u),0x0u);
  // 0x500061: mov dword ptr [esp + 0x94], 0x3f800000
  W32((uint32_t)(esp+0x94u),0x3f800000u);
  // 0x50006c: call 0x62ade0
  esp-=4; W32(esp,0x500071u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500071: mov edx, dword ptr [esp + 0xd0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x500078: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x50007c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50007d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50007e: call 0x60bf30
  esp-=4; W32(esp,0x500083u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500083: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500086: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x50008a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50008b: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x50008f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x500090: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x500094: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x500095: call 0x62ade0
  esp-=4; W32(esp,0x50009au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50009a: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x50009e: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x5000a0: lea ecx, [esp + 0x8c]
  ecx=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x5000a7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5000a8: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5000ac: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5000b0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5000b1: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5000b5: fadd dword ptr [esi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x3cu))); y1=y1+v; }
  // 0x5000b8: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5000bc: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5000c0: fadd dword ptr [esi + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x40u))); y1=y1+v; }
  // 0x5000c3: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5000c7: mov eax, dword ptr [esi + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x5000ca: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5000ce: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5000d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5000d3: call 0x62ade0
  esp-=4; W32(esp,0x5000d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5000d8: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5000dc: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x5000e0: mov esi, dword ptr [esp + 0xd4]
  esi=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x5000e7: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5000eb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5000ec: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5000f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5000f1: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5000f5: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x5000f9: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5000fd: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x500101: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x500105: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x500109: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x50010d: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x500111: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x500115: call 0x62a5f0
  esp-=4; W32(esp,0x50011au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50011a: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x50011e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50011f: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x500122: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x500123: add esp, 0xc4
  { uint32_t a=esp, b=0xc4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500129: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00500004(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x500004: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500005: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500006: call 0x60bf10
  esp-=4; W32(esp,0x50000bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50000b: lea edi, [esi + 0x38]
  edi=(uint32_t)((uint32_t)(esi+0x38u));
  // 0x50000e: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x500010: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x500012: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x500016: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x500019: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x50001d: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x500020: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x500024: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x500027: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50002a: lea ecx, [esp + 0x8c]
  ecx=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x500031: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x500032: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x500036: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x50003a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50003b: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x50003f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500040: mov dword ptr [esp + 0x90], 0
  W32((uint32_t)(esp+0x90u),0x0u);
  // 0x50004b: mov dword ptr [esp + 0x8c], 0
  W32((uint32_t)(esp+0x8cu),0x0u);
  // 0x500056: mov dword ptr [esp + 0x88], 0
  W32((uint32_t)(esp+0x88u),0x0u);
  // 0x500061: mov dword ptr [esp + 0x94], 0x3f800000
  W32((uint32_t)(esp+0x94u),0x3f800000u);
  // 0x50006c: call 0x62ade0
  esp-=4; W32(esp,0x500071u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500071: mov edx, dword ptr [esp + 0xd0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x500078: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x50007c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50007d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50007e: call 0x60bf30
  esp-=4; W32(esp,0x500083u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500083: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500086: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x50008a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50008b: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x50008f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x500090: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x500094: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x500095: call 0x62ade0
  esp-=4; W32(esp,0x50009au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50009a: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x50009e: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x5000a0: lea ecx, [esp + 0x8c]
  ecx=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x5000a7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5000a8: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5000ac: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5000b0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5000b1: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5000b5: fadd dword ptr [esi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x3cu))); y1=y1+v; }
  // 0x5000b8: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5000bc: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5000c0: fadd dword ptr [esi + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x40u))); y1=y1+v; }
  // 0x5000c3: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5000c7: mov eax, dword ptr [esi + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x5000ca: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5000ce: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5000d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5000d3: call 0x62ade0
  esp-=4; W32(esp,0x5000d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5000d8: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5000dc: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x5000e0: mov esi, dword ptr [esp + 0xd4]
  esi=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x5000e7: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5000eb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5000ec: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5000f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5000f1: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5000f5: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x5000f9: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5000fd: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x500101: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x500105: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x500109: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x50010d: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x500111: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x500115: call 0x62a5f0
  esp-=4; W32(esp,0x50011au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50011a: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x50011e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50011f: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x500122: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x500123: add esp, 0xc4
  { uint32_t a=esp, b=0xc4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500129: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050000c(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50000c: jle 0x500046
  if ((zf||sf!=of)) goto L_00500046;
  // 0x50000e: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x500010: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x500012: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x500016: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x500019: mov dword ptr [esp + 0x24], eax
  W32((uint32_t)(esp+0x24u),eax);
  // 0x50001d: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x500020: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x500024: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x500027: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50002a: lea ecx, [esp + 0x8c]
  ecx=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x500031: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x500032: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x500036: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x50003a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50003b: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x50003f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500040: mov dword ptr [esp + 0x90], 0
  W32((uint32_t)(esp+0x90u),0x0u);
  goto L_0050004b;
L_00500046:;
  // 0x500046: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x500048: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x50004a: add bh, al
  { uint32_t a=((ebx>>8)&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  goto L_0050004c;
L_0050004b:;
  // 0x50004b: mov dword ptr [esp + 0x8c], 0
  W32((uint32_t)(esp+0x8cu),0x0u);
  goto L_00500056;
L_0050004c:;
  // 0x50004c: test byte ptr [esp + ecx*4], ah
  { uint32_t r=R8((uint32_t)(esp+ecx*4u))&((eax>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50004f: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x500051: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x500053: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x500055: add bh, al
  { uint32_t a=((ebx>>8)&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  goto L_00500057;
L_00500056:;
  // 0x500056: mov dword ptr [esp + 0x88], 0
  W32((uint32_t)(esp+0x88u),0x0u);
  goto L_00500061;
L_00500057:;
  // 0x500057: test byte ptr [eax + ecx*4], ah
  { uint32_t r=R8((uint32_t)(eax+ecx*4u))&((eax>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50005a: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x50005c: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x50005e: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x500060: add bh, al
  { uint32_t a=((ebx>>8)&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  goto L_00500062;
L_00500061:;
  // 0x500061: mov dword ptr [esp + 0x94], 0x3f800000
  W32((uint32_t)(esp+0x94u),0x3f800000u);
  goto L_0050006c;
L_00500062:;
  // 0x500062: test byte ptr [esp + edx*4], ah
  { uint32_t r=R8((uint32_t)(esp+edx*4u))&((eax>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x500065: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x500067: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x500069: add byte ptr [eax - 0x529017c1], al
  { uint32_t a=R8((uint32_t)(eax+0xad6fe83fu)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax+0xad6fe83fu),r); }
  goto L_0050006f;
L_0050006c:;
  // 0x50006c: call 0x62ade0
  esp-=4; W32(esp,0x500071u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  goto L_00500071;
L_0050006f:;
  // 0x50006f: adc al, byte ptr [eax]
  { uint32_t a=(eax&0xffu), b=R8((uint32_t)(eax)); uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_00500071:;
  // 0x500071: mov edx, dword ptr [esp + 0xd0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x500078: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x50007c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50007d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50007e: call 0x60bf30
  esp-=4; W32(esp,0x500083u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500083: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500086: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x50008a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50008b: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x50008f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x500090: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x500094: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x500095: call 0x62ade0
  esp-=4; W32(esp,0x50009au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50009a: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x50009e: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x5000a0: lea ecx, [esp + 0x8c]
  ecx=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x5000a7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5000a8: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5000ac: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5000b0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5000b1: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5000b5: fadd dword ptr [esi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x3cu))); y1=y1+v; }
  // 0x5000b8: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5000bc: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5000c0: fadd dword ptr [esi + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x40u))); y1=y1+v; }
  // 0x5000c3: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5000c7: mov eax, dword ptr [esi + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x5000ca: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5000ce: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5000d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5000d3: call 0x62ade0
  esp-=4; W32(esp,0x5000d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5000d8: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5000dc: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x5000e0: mov esi, dword ptr [esp + 0xd4]
  esi=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x5000e7: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5000eb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5000ec: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5000f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5000f1: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5000f5: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x5000f9: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5000fd: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x500101: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x500105: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x500109: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x50010d: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x500111: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x500115: call 0x62a5f0
  esp-=4; W32(esp,0x50011au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50011a: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x50011e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50011f: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x500122: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x500123: add esp, 0xc4
  { uint32_t a=esp, b=0xc4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500129: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00500015(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x500015: and byte ptr [ebx + 0x44890441], cl
  { uint32_t r=R8((uint32_t)(ebx+0x44890441u))&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebx+0x44890441u),r); }
  // 0x50001b: and al, 0x24
  { uint32_t r=(eax&0xffu)&0x24u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x50001d: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x500020: mov dword ptr [esp + 0x28], edx
  W32((uint32_t)(esp+0x28u),edx);
  // 0x500024: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x500027: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50002a: lea ecx, [esp + 0x8c]
  ecx=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x500031: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x500032: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x500036: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x50003a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50003b: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x50003f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500040: mov dword ptr [esp + 0x90], 0
  W32((uint32_t)(esp+0x90u),0x0u);
  // 0x50004b: mov dword ptr [esp + 0x8c], 0
  W32((uint32_t)(esp+0x8cu),0x0u);
  // 0x500056: mov dword ptr [esp + 0x88], 0
  W32((uint32_t)(esp+0x88u),0x0u);
  // 0x500061: mov dword ptr [esp + 0x94], 0x3f800000
  W32((uint32_t)(esp+0x94u),0x3f800000u);
  // 0x50006c: call 0x62ade0
  esp-=4; W32(esp,0x500071u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500071: mov edx, dword ptr [esp + 0xd0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x500078: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x50007c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50007d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50007e: call 0x60bf30
  esp-=4; W32(esp,0x500083u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500083: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500086: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x50008a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50008b: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x50008f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x500090: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x500094: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x500095: call 0x62ade0
  esp-=4; W32(esp,0x50009au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50009a: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x50009e: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x5000a0: lea ecx, [esp + 0x8c]
  ecx=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x5000a7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5000a8: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5000ac: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5000b0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5000b1: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5000b5: fadd dword ptr [esi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x3cu))); y1=y1+v; }
  // 0x5000b8: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5000bc: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5000c0: fadd dword ptr [esi + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x40u))); y1=y1+v; }
  // 0x5000c3: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5000c7: mov eax, dword ptr [esi + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x5000ca: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5000ce: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5000d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5000d3: call 0x62ade0
  esp-=4; W32(esp,0x5000d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5000d8: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5000dc: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x5000e0: mov esi, dword ptr [esp + 0xd4]
  esi=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x5000e7: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5000eb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5000ec: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5000f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5000f1: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5000f5: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x5000f9: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5000fd: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x500101: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x500105: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x500109: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x50010d: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x500111: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x500115: call 0x62a5f0
  esp-=4; W32(esp,0x50011au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50011a: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x50011e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50011f: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x500122: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x500123: add esp, 0xc4
  { uint32_t a=esp, b=0xc4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500129: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050004e(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50004e: mov word ptr [eax], es
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x50004eu, "mov (intraduisible)");
  // 0x500050: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x500052: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x500054: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x500056: mov dword ptr [esp + 0x88], 0
  W32((uint32_t)(esp+0x88u),0x0u);
  // 0x500061: mov dword ptr [esp + 0x94], 0x3f800000
  W32((uint32_t)(esp+0x94u),0x3f800000u);
  // 0x50006c: call 0x62ade0
  esp-=4; W32(esp,0x500071u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500071: mov edx, dword ptr [esp + 0xd0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x500078: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x50007c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50007d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50007e: call 0x60bf30
  esp-=4; W32(esp,0x500083u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500083: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500086: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x50008a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50008b: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x50008f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x500090: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x500094: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x500095: call 0x62ade0
  esp-=4; W32(esp,0x50009au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50009a: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x50009e: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x5000a0: lea ecx, [esp + 0x8c]
  ecx=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x5000a7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5000a8: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5000ac: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5000b0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5000b1: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5000b5: fadd dword ptr [esi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x3cu))); y1=y1+v; }
  // 0x5000b8: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5000bc: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5000c0: fadd dword ptr [esi + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x40u))); y1=y1+v; }
  // 0x5000c3: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5000c7: mov eax, dword ptr [esi + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x5000ca: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5000ce: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5000d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5000d3: call 0x62ade0
  esp-=4; W32(esp,0x5000d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5000d8: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5000dc: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x5000e0: mov esi, dword ptr [esp + 0xd4]
  esi=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x5000e7: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5000eb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5000ec: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5000f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5000f1: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5000f5: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x5000f9: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5000fd: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x500101: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x500105: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x500109: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x50010d: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x500111: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x500115: call 0x62a5f0
  esp-=4; W32(esp,0x50011au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50011a: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x50011e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50011f: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x500122: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x500123: add esp, 0xc4
  { uint32_t a=esp, b=0xc4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500129: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00500058(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x500058: and al, 0x88
  { uint32_t r=(eax&0xffu)&0x88u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x50005a: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x50005c: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x50005e: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x500060: add bh, al
  { uint32_t a=((ebx>>8)&0xffu), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(ebx&0xffff00ffu)|(((uint32_t)(r)&0xffu)<<8); }
  // 0x500062: test byte ptr [esp + edx*4], ah
  { uint32_t r=R8((uint32_t)(esp+edx*4u))&((eax>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x500065: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x500067: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x500069: add byte ptr [eax - 0x529017c1], al
  { uint32_t a=R8((uint32_t)(eax+0xad6fe83fu)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax+0xad6fe83fu),r); }
  // 0x50006f: adc al, byte ptr [eax]
  { uint32_t a=(eax&0xffu), b=R8((uint32_t)(eax)); uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x500071: mov edx, dword ptr [esp + 0xd0]
  edx=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x500078: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x50007c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50007d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50007e: call 0x60bf30
  esp-=4; W32(esp,0x500083u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500083: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500086: lea eax, [esp + 0x4c]
  eax=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x50008a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50008b: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x50008f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x500090: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x500094: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x500095: call 0x62ade0
  esp-=4; W32(esp,0x50009au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50009a: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x50009e: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x5000a0: lea ecx, [esp + 0x8c]
  ecx=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x5000a7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5000a8: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5000ac: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5000b0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5000b1: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5000b5: fadd dword ptr [esi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x3cu))); y1=y1+v; }
  // 0x5000b8: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5000bc: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5000c0: fadd dword ptr [esi + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x40u))); y1=y1+v; }
  // 0x5000c3: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5000c7: mov eax, dword ptr [esi + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x5000ca: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5000ce: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5000d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5000d3: call 0x62ade0
  esp-=4; W32(esp,0x5000d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5000d8: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5000dc: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x5000e0: mov esi, dword ptr [esp + 0xd4]
  esi=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x5000e7: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5000eb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5000ec: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5000f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5000f1: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5000f5: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x5000f9: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5000fd: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x500101: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x500105: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x500109: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x50010d: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x500111: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x500115: call 0x62a5f0
  esp-=4; W32(esp,0x50011au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50011a: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x50011e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50011f: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x500122: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x500123: add esp, 0xc4
  { uint32_t a=esp, b=0xc4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500129: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00500080(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x500080: mov esi, 0xc4830010
  esi=(uint32_t)(0xc4830010u);
  // 0x500085: or byte ptr [ebp + 0x504c2444], cl
  { uint32_t r=R8((uint32_t)(ebp+0x504c2444u))|(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ebp+0x504c2444u),r); }
  // 0x50008b: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x50008f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x500090: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x500094: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x500095: call 0x62ade0
  esp-=4; W32(esp,0x50009au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50009a: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x50009e: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x5000a0: lea ecx, [esp + 0x8c]
  ecx=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x5000a7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5000a8: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5000ac: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5000b0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5000b1: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5000b5: fadd dword ptr [esi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x3cu))); y1=y1+v; }
  // 0x5000b8: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5000bc: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5000c0: fadd dword ptr [esi + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x40u))); y1=y1+v; }
  // 0x5000c3: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5000c7: mov eax, dword ptr [esi + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x5000ca: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5000ce: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5000d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5000d3: call 0x62ade0
  esp-=4; W32(esp,0x5000d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5000d8: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5000dc: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x5000e0: mov esi, dword ptr [esp + 0xd4]
  esi=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x5000e7: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5000eb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5000ec: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5000f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5000f1: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5000f5: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x5000f9: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5000fd: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x500101: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x500105: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x500109: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x50010d: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x500111: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x500115: call 0x62a5f0
  esp-=4; W32(esp,0x50011au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50011a: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x50011e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50011f: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x500122: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x500123: add esp, 0xc4
  { uint32_t a=esp, b=0xc4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500129: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00500097(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x500097: lodsd eax, dword ptr [esi]
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x500097u, "lodsd");
  // 0x500098: adc al, byte ptr [eax]
  { uint32_t a=(eax&0xffu), b=R8((uint32_t)(eax)); uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x50009a: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x50009e: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x5000a0: lea ecx, [esp + 0x8c]
  ecx=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x5000a7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5000a8: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x5000ac: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x5000b0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x5000b1: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5000b5: fadd dword ptr [esi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x3cu))); y1=y1+v; }
  // 0x5000b8: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x5000bc: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x5000c0: fadd dword ptr [esi + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x40u))); y1=y1+v; }
  // 0x5000c3: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x5000c7: mov eax, dword ptr [esi + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x5000ca: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x5000ce: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x5000d2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5000d3: call 0x62ade0
  esp-=4; W32(esp,0x5000d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5000d8: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x5000dc: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x5000e0: mov esi, dword ptr [esp + 0xd4]
  esi=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x5000e7: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x5000eb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5000ec: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x5000f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5000f1: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x5000f5: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x5000f9: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x5000fd: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x500101: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x500105: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x500109: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x50010d: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x500111: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x500115: call 0x62a5f0
  esp-=4; W32(esp,0x50011au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50011a: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x50011e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50011f: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x500122: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x500123: add esp, 0xc4
  { uint32_t a=esp, b=0xc4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500129: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005000ff(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5000ff: and al, 0x18
  { uint32_t r=(eax&0xffu)&0x18u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x500101: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); x0=x0-v; }
  // 0x500105: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)x0)); (void)0;
  // 0x500109: fld dword ptr [esp + 0x1c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x50010d: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); x0=x0-v; }
  // 0x500111: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)x0)); (void)0;
  // 0x500115: call 0x62a5f0
  esp-=4; W32(esp,0x50011au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x50011a: mov edx, dword ptr [esp + 0x34]
  edx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x50011e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50011f: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x500122: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x500123: add esp, 0xc4
  { uint32_t a=esp, b=0xc4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500129: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_00500150(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x500150: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500151: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x500153: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x500156: fld dword ptr [ecx + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x180u))));
  // 0x50015c: add ecx, 0x134
  { uint32_t a=ecx, b=0x134u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x500162: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x500168: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50016a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50016d: jp 0x5001b3
  if (pf) goto L_005001b3;
  // 0x50016f: mov dword ptr [ecx + 0x4c], 0xbf800000
  W32((uint32_t)(ecx+0x4cu),0xbf800000u);
  // 0x500176: cmp word ptr [esi + 0x78], 0
  { uint32_t a=R16((uint32_t)(esi+0x78u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50017b: jne 0x500195
  if ((fa!=fb)) goto L_00500195;
  // 0x50017d: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x500181: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500182: push 0x214
  { uint32_t v=0x214u; esp-=4; W32(esp,v); }
  // 0x500187: call 0x4dc0d0
  esp-=4; W32(esp,0x50018cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004dc0d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50018c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50018f: mov word ptr [esi + 0x78], 1
  W16((uint32_t)(esi+0x78u),0x1u);
L_00500195:;
  // 0x500195: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x500197: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500198: call 0x5d2530
  esp-=4; W32(esp,0x50019du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50019d: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x50019f: call 0x4a3340
  esp-=4; W32(esp,0x5001a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5001a4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5001a7: call 0x4ffed0
  esp-=4; W32(esp,0x5001acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5001ac: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5001b1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5001b2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_005001b3:;
  // 0x5001b3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5001b5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5001b6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_00500180(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x500180: or byte ptr [eax + 0x68], dl
  { uint32_t r=R8((uint32_t)(eax+0x68u))|(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax+0x68u),r); }
  // 0x500183: adc al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x500185: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x500187: call 0x4dc0d0
  esp-=4; W32(esp,0x50018cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004dc0d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50018c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50018f: mov word ptr [esi + 0x78], 1
  W16((uint32_t)(esi+0x78u),0x1u);
  // 0x500195: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x500197: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500198: call 0x5d2530
  esp-=4; W32(esp,0x50019du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50019d: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x50019f: call 0x4a3340
  esp-=4; W32(esp,0x5001a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004a3340(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5001a4: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5001a7: call 0x4ffed0
  esp-=4; W32(esp,0x5001acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ffed0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5001ac: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x5001b1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5001b2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005001c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5001c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5001c1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5001c2: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x5001c4: cmp word ptr [edi + 0x154], 0
  { uint32_t a=R16((uint32_t)(edi+0x154u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5001cc: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5001cf: jne 0x500208
  if ((fa!=fb)) goto L_00500208;
  // 0x5001d1: mov dword ptr [esi + 0x118], 0
  W32((uint32_t)(esi+0x118u),0x0u);
  // 0x5001db: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5001de: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5001df: call 0x473b20
  esp-=4; W32(esp,0x5001e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5001e4: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5001e7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5001e8: push 0x71d514
  { uint32_t v=0x71d514u; esp-=4; W32(esp,v); }
  // 0x5001ed: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5001ef: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5001f1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5001f2: call 0x474260
  esp-=4; W32(esp,0x5001f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5001f7: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5001fa: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x500201: mov dword ptr [edi + 0x58], 0x14e9
  W32((uint32_t)(edi+0x58u),0x14e9u);
L_00500208:;
  // 0x500208: fld dword ptr [edi + 0x7c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x7cu))));
  // 0x50020b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x500211: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x500213: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x500216: jp 0x500267
  if (pf) goto L_00500267;
  // 0x500218: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x50021b: push 0x44ed8000
  { uint32_t v=0x44ed8000u; esp-=4; W32(esp,v); }
  // 0x500220: push 0x3fc90fdb
  { uint32_t v=0x3fc90fdbu; esp-=4; W32(esp,v); }
  // 0x500225: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x500226: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500227: call 0x5d2450
  esp-=4; W32(esp,0x50022cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50022c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50022f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x500231: je 0x500237
  if ((fr==0)) goto L_00500237;
  // 0x500233: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x500235: jmp 0x50025e
  goto L_0050025e;
L_00500237:;
  // 0x500237: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500238: call 0x5d2a40
  esp-=4; W32(esp,0x50023du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50023d: fsub dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1-v; }
  // 0x500240: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x500243: call 0x60baa0
  esp-=4; W32(esp,0x500248u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x500248: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50024e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500251: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x500253: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x500256: jne 0x50025c
  if ((fr!=0)) goto L_0050025c;
  // 0x500258: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x50025a: jmp 0x50025e
  goto L_0050025e;
L_0050025c:;
  // 0x50025c: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
L_0050025e:;
  // 0x50025e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50025f: call 0x5d2550
  esp-=4; W32(esp,0x500264u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500264: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00500267:;
  // 0x500267: fld dword ptr [edi + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x70u))));
  // 0x50026a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x500270: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x500272: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x500275: jp 0x500298
  if (pf) goto L_00500298;
  // 0x500277: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x500279: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50027a: call 0x5d2550
  esp-=4; W32(esp,0x50027fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50027f: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x500281: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x500282: call 0x5d2530
  esp-=4; W32(esp,0x500287u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500287: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x50028b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50028e: mov dword ptr [edi + 0x70], 0
  W32((uint32_t)(edi+0x70u),0x0u);
  // 0x500295: mov dword ptr [edi + 0x6c], eax
  W32((uint32_t)(edi+0x6cu),eax);
L_00500298:;
  // 0x500298: call 0x4ff710
  esp-=4; W32(esp,0x50029du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50029d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50029e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5002a0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5002a1: jmp 0x4ff8d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff8d0(c); return;
}

void F_005001e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5001e0: cmp al, 0x39
  { uint32_t a=(eax&0xffu), b=0x39u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x5001e2: idiv edi
  { int32_t d=(int32_t)edi; if (!d) { c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_div0(c, 0x5001e2u); } int64_t n=(int64_t)(((uint64_t)edx<<32)|eax); eax=(uint32_t)(int32_t)(n/d); edx=(uint32_t)(int32_t)(n%d); }
  // 0x5001e4: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5001e7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5001e8: push 0x71d514
  { uint32_t v=0x71d514u; esp-=4; W32(esp,v); }
  // 0x5001ed: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5001ef: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5001f1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5001f2: call 0x474260
  esp-=4; W32(esp,0x5001f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5001f7: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5001fa: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x500201: mov dword ptr [edi + 0x58], 0x14e9
  W32((uint32_t)(edi+0x58u),0x14e9u);
  // 0x500208: fld dword ptr [edi + 0x7c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x7cu))));
  // 0x50020b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x500211: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x500213: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x500216: jp 0x500267
  if (pf) goto L_00500267;
  // 0x500218: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x50021b: push 0x44ed8000
  { uint32_t v=0x44ed8000u; esp-=4; W32(esp,v); }
  // 0x500220: push 0x3fc90fdb
  { uint32_t v=0x3fc90fdbu; esp-=4; W32(esp,v); }
  // 0x500225: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x500226: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500227: call 0x5d2450
  esp-=4; W32(esp,0x50022cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50022c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50022f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x500231: je 0x500237
  if ((fr==0)) goto L_00500237;
  // 0x500233: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x500235: jmp 0x50025e
  goto L_0050025e;
L_00500237:;
  // 0x500237: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500238: call 0x5d2a40
  esp-=4; W32(esp,0x50023du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50023d: fsub dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1-v; }
  // 0x500240: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x500243: call 0x60baa0
  esp-=4; W32(esp,0x500248u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x500248: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50024e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500251: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x500253: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x500256: jne 0x50025c
  if ((fr!=0)) goto L_0050025c;
  // 0x500258: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x50025a: jmp 0x50025e
  goto L_0050025e;
L_0050025c:;
  // 0x50025c: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
L_0050025e:;
  // 0x50025e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50025f: call 0x5d2550
  esp-=4; W32(esp,0x500264u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500264: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00500267:;
  // 0x500267: fld dword ptr [edi + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x70u))));
  // 0x50026a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x500270: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x500272: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x500275: jp 0x500298
  if (pf) goto L_00500298;
  // 0x500277: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x500279: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50027a: call 0x5d2550
  esp-=4; W32(esp,0x50027fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50027f: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x500281: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x500282: call 0x5d2530
  esp-=4; W32(esp,0x500287u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500287: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x50028b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50028e: mov dword ptr [edi + 0x70], 0
  W32((uint32_t)(edi+0x70u),0x0u);
  // 0x500295: mov dword ptr [edi + 0x6c], eax
  W32((uint32_t)(edi+0x6cu),eax);
L_00500298:;
  // 0x500298: call 0x4ff710
  esp-=4; W32(esp,0x50029du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50029d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50029e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5002a0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5002a1: jmp 0x4ff8d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff8d0(c); return;
}

void F_00500205(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_00500205;
L_005001e4:;
  // 0x5001e4: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x5001e7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5001e8: push 0x71d514
  { uint32_t v=0x71d514u; esp-=4; W32(esp,v); }
  // 0x5001ed: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5001ef: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5001f1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5001f2: call 0x474260
  esp-=4; W32(esp,0x5001f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5001f7: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5001fa: inc word ptr [edi + 0x154]
  { uint32_t r=(R16((uint32_t)(edi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(edi+0x154u),r); }
  // 0x500201: mov dword ptr [edi + 0x58], 0x14e9
  W32((uint32_t)(edi+0x58u),0x14e9u);
  goto L_00500208;
L_00500205:;
  // 0x500205: adc al, 0
  { uint32_t a=(eax&0xffu), b=0x0u; uint64_t t=(uint64_t)a+b+cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x500207: add cl, bl
  { uint32_t a=(ecx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  goto L_00500209;
L_00500208:;
  // 0x500208: fld dword ptr [edi + 0x7c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x7cu))));
  goto L_0050020b;
L_00500209:;
  // 0x500209: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x50020a: jl 0x5001e4
  if ((sf!=of)) goto L_005001e4;
  goto L_0050020c;
L_0050020b:;
  // 0x50020b: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  goto L_00500211;
L_0050020c:;
  // 0x50020c: sbb eax, 0x68a868
  { uint32_t a=eax, b=0x68a868u; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_00500211:;
  // 0x500211: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x500213: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x500216: jp 0x500267
  if (pf) goto L_00500267;
  // 0x500218: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x50021b: push 0x44ed8000
  { uint32_t v=0x44ed8000u; esp-=4; W32(esp,v); }
  // 0x500220: push 0x3fc90fdb
  { uint32_t v=0x3fc90fdbu; esp-=4; W32(esp,v); }
  // 0x500225: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x500226: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500227: call 0x5d2450
  esp-=4; W32(esp,0x50022cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50022c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50022f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x500231: je 0x500237
  if ((fr==0)) goto L_00500237;
  // 0x500233: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x500235: jmp 0x50025e
  goto L_0050025e;
L_00500237:;
  // 0x500237: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500238: call 0x5d2a40
  esp-=4; W32(esp,0x50023du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50023d: fsub dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1-v; }
  // 0x500240: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x500243: call 0x60baa0
  esp-=4; W32(esp,0x500248u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x500248: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50024e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500251: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x500253: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x500256: jne 0x50025c
  if ((fr!=0)) goto L_0050025c;
  // 0x500258: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x50025a: jmp 0x50025e
  goto L_0050025e;
L_0050025c:;
  // 0x50025c: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
L_0050025e:;
  // 0x50025e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50025f: call 0x5d2550
  esp-=4; W32(esp,0x500264u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500264: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_00500267:;
  // 0x500267: fld dword ptr [edi + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x70u))));
  // 0x50026a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x500270: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x500272: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x500275: jp 0x500298
  if (pf) goto L_00500298;
  // 0x500277: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x500279: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50027a: call 0x5d2550
  esp-=4; W32(esp,0x50027fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50027f: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x500281: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x500282: call 0x5d2530
  esp-=4; W32(esp,0x500287u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500287: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x50028b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50028e: mov dword ptr [edi + 0x70], 0
  W32((uint32_t)(edi+0x70u),0x0u);
  // 0x500295: mov dword ptr [edi + 0x6c], eax
  W32((uint32_t)(edi+0x6cu),eax);
L_00500298:;
  // 0x500298: call 0x4ff710
  esp-=4; W32(esp,0x50029du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50029d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50029e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5002a0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5002a1: jmp 0x4ff8d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff8d0(c); return;
}

void F_00500370(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x500370: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x500377: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50037a: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50037d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50037e: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x500381: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x500382: je 0x5003f9
  if ((fa==fb)) goto L_005003f9;
  // 0x500384: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x500385: je 0x50044f
  if (zf) goto L_0050044f;
  // 0x50038b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50038c: jne 0x500487
  if (!zf) goto L_00500487;
  // 0x500392: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500394: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500395: call 0x4b5ef0
  esp-=4; W32(esp,0x50039au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50039a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50039c: push 0xc0
  { uint32_t v=0xc0u; esp-=4; W32(esp,v); }
  // 0x5003a1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5003a3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5003a4: call 0x4b5f10
  esp-=4; W32(esp,0x5003a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5003a9: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5003ab: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5003ac: call 0x4b5ef0
  esp-=4; W32(esp,0x5003b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5003b1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5003b3: push 0xc1
  { uint32_t v=0xc1u; esp-=4; W32(esp,v); }
  // 0x5003b8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5003ba: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5003bb: call 0x4b5f10
  esp-=4; W32(esp,0x5003c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5003c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5003c1: call 0x475250
  esp-=4; W32(esp,0x5003c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5003c6: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5003c9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5003cb: je 0x500487
  if ((fr==0)) goto L_00500487;
  // 0x5003d1: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5003d3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5003d4: call 0x5d2550
  esp-=4; W32(esp,0x5003d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5003d9: mov eax, dword ptr [ebx + 0x80]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x80u)));
  // 0x5003df: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5003e2: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x5003e4: mov dword ptr [ebx + 0x7c], eax
  W32((uint32_t)(ebx+0x7cu),eax);
  // 0x5003e7: call 0x4ff710
  esp-=4; W32(esp,0x5003ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ff710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5003ec: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5003ee: call 0x4ff8d0
  esp-=4; W32(esp,0x5003f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ff8d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5003f3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5003f4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5003f5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5003f8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_005003f9:;
  // 0x5003f9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5003fa: call 0x473b20
  esp-=4; W32(esp,0x5003ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x5003ff: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x500402: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500403: push 0x71d544
  { uint32_t v=0x71d544u; esp-=4; W32(esp,v); }
  // 0x500408: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x50040a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50040c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50040d: call 0x474260
  esp-=4; W32(esp,0x500412u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x500412: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500413: mov dword ptr [ebx + 0x58], 0x14ed
  W32((uint32_t)(ebx+0x58u),0x14edu);
  // 0x50041a: call 0x4b5eb0
  esp-=4; W32(esp,0x50041fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50041f: lea edi, [esp + 0x24]
  edi=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x500423: call 0x4ff0f0
  esp-=4; W32(esp,0x500428u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x500428: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50042a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50042c: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x500431: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x500435: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x500436: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x50043b: push 0x14c
  { uint32_t v=0x14cu; esp-=4; W32(esp,v); }
  // 0x500440: call 0x46cdf0
  esp-=4; W32(esp,0x500445u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x500445: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500448: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_0050044f:;
  // 0x50044f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500451: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500452: call 0x4b5ef0
  esp-=4; W32(esp,0x500457u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x500457: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500459: push 0xc0
  { uint32_t v=0xc0u; esp-=4; W32(esp,v); }
  // 0x50045e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500460: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500461: call 0x4b5f10
  esp-=4; W32(esp,0x500466u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x500466: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x500468: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500469: call 0x4b5ef0
  esp-=4; W32(esp,0x50046eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50046e: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x500470: push 0xc1
  { uint32_t v=0xc1u; esp-=4; W32(esp,v); }
  // 0x500475: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500477: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500478: call 0x4b5f10
  esp-=4; W32(esp,0x50047du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50047d: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500480: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_00500487:;
  // 0x500487: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x500489: call 0x4ff710
  esp-=4; W32(esp,0x50048eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ff710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50048e: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x500490: call 0x4ff8d0
  esp-=4; W32(esp,0x500495u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ff8d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x500495: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x500496: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x500497: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50049a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_005004a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5004a0: movzx eax, word ptr [ebx + 0x154]
  eax=(uint32_t)(R16((uint32_t)(ebx+0x154u)));
  // 0x5004a7: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5004aa: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5004ad: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5004ae: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x5004b1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x5004b2: je 0x500543
  if ((fa==fb)) goto L_00500543;
  // 0x5004b8: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5004b9: je 0x500599
  if (zf) goto L_00500599;
  // 0x5004bf: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x5004c0: jne 0x5005d1
  if (!zf) goto L_005005d1;
  // 0x5004c6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5004c8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5004c9: call 0x4b5ef0
  esp-=4; W32(esp,0x5004ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5004ce: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5004d0: push 0xc0
  { uint32_t v=0xc0u; esp-=4; W32(esp,v); }
  // 0x5004d5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5004d7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5004d8: call 0x4b5f10
  esp-=4; W32(esp,0x5004ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5004dd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5004df: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5004e0: call 0x4b5ef0
  esp-=4; W32(esp,0x5004e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5004e5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5004e7: push 0xc1
  { uint32_t v=0xc1u; esp-=4; W32(esp,v); }
  // 0x5004ec: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5004ee: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5004ef: call 0x4b5f10
  esp-=4; W32(esp,0x5004f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5004f4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5004f5: call 0x475250
  esp-=4; W32(esp,0x5004fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5004fa: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5004fd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x5004ff: je 0x5005d1
  if ((fr==0)) goto L_005005d1;
  // 0x500505: call 0x60bc10
  esp-=4; W32(esp,0x50050au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50050a: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x500510: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x500512: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x500515: jp 0x50051b
  if (pf) goto L_0050051b;
  // 0x500517: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x500519: jmp 0x50051d
  goto L_0050051d;
L_0050051b:;
  // 0x50051b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
L_0050051d:;
  // 0x50051d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50051e: call 0x5d2550
  esp-=4; W32(esp,0x500523u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500523: mov eax, dword ptr [ebx + 0x80]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x80u)));
  // 0x500529: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50052c: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x50052e: mov dword ptr [ebx + 0x7c], eax
  W32((uint32_t)(ebx+0x7cu),eax);
  // 0x500531: call 0x4ff710
  esp-=4; W32(esp,0x500536u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500536: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x500538: call 0x4ff8d0
  esp-=4; W32(esp,0x50053du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff8d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50053d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50053e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50053f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500542: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00500543:;
  // 0x500543: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500544: call 0x473b20
  esp-=4; W32(esp,0x500549u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500549: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x50054c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50054d: push 0x71d544
  { uint32_t v=0x71d544u; esp-=4; W32(esp,v); }
  // 0x500552: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x500554: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500556: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x500557: call 0x474260
  esp-=4; W32(esp,0x50055cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50055c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50055d: mov dword ptr [ebx + 0x58], 0x14ed
  W32((uint32_t)(ebx+0x58u),0x14edu);
  // 0x500564: call 0x4b5eb0
  esp-=4; W32(esp,0x500569u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5eb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500569: lea edi, [esp + 0x24]
  edi=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x50056d: call 0x4ff0f0
  esp-=4; W32(esp,0x500572u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff0f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500572: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500574: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x500576: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x50057b: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x50057f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x500580: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x500585: push 0x14c
  { uint32_t v=0x14cu; esp-=4; W32(esp,v); }
  // 0x50058a: call 0x46cdf0
  esp-=4; W32(esp,0x50058fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50058f: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500592: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_00500599:;
  // 0x500599: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50059b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50059c: call 0x4b5ef0
  esp-=4; W32(esp,0x5005a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5005a1: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5005a3: push 0xc0
  { uint32_t v=0xc0u; esp-=4; W32(esp,v); }
  // 0x5005a8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5005aa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5005ab: call 0x4b5f10
  esp-=4; W32(esp,0x5005b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5005b0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5005b2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5005b3: call 0x4b5ef0
  esp-=4; W32(esp,0x5005b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5005b8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5005ba: push 0xc1
  { uint32_t v=0xc1u; esp-=4; W32(esp,v); }
  // 0x5005bf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5005c1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5005c2: call 0x4b5f10
  esp-=4; W32(esp,0x5005c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5005c7: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5005ca: inc word ptr [ebx + 0x154]
  { uint32_t r=(R16((uint32_t)(ebx+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(ebx+0x154u),r); }
L_005005d1:;
  // 0x5005d1: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x5005d3: call 0x4ff710
  esp-=4; W32(esp,0x5005d8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5005d8: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x5005da: call 0x4ff8d0
  esp-=4; W32(esp,0x5005dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff8d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5005df: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5005e0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5005e1: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5005e4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_005005f0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5005f0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5005f1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5005f2: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5005f4: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x5005fb: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5005fe: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x500601: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x500602: je 0x5006a4
  if ((fa==fb)) goto L_005006a4;
  // 0x500608: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x500609: je 0x5006d5
  if (zf) goto L_005006d5;
  // 0x50060f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x500610: jne 0x5006dc
  if (!zf) goto L_005006dc;
  // 0x500616: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500617: call 0x475250
  esp-=4; W32(esp,0x50061cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50061c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50061f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x500621: je 0x5006dc
  if ((fr==0)) goto L_005006dc;
  // 0x500627: cmp word ptr [esi + 0xcc], 0
  { uint32_t a=R16((uint32_t)(esi+0xccu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50062f: jne 0x500676
  if ((fa!=fb)) goto L_00500676;
  // 0x500631: call 0x60bc10
  esp-=4; W32(esp,0x500636u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x500636: fcomp dword ptr [esi + 0xc8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xc8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50063c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50063e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x500641: jp 0x500676
  if (pf) goto L_00500676;
  // 0x500643: call 0x60bc50
  esp-=4; W32(esp,0x500648u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500648: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50064b: je 0x500651
  if ((fr==0)) goto L_00500651;
  // 0x50064d: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x50064f: jmp 0x500653
  goto L_00500653;
L_00500651:;
  // 0x500651: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
L_00500653:;
  // 0x500653: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500654: call 0x5d2550
  esp-=4; W32(esp,0x500659u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500659: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50065c: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x50065e: mov word ptr [esi + 0xcc], 1
  W16((uint32_t)(esi+0xccu),0x1u);
  // 0x500667: call 0x4ff710
  esp-=4; W32(esp,0x50066cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50066c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50066d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50066e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x500670: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x500671: jmp 0x4ff8d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff8d0(c); return;
L_00500676:;
  // 0x500676: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x500678: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500679: call 0x5d2550
  esp-=4; W32(esp,0x50067eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50067e: mov eax, dword ptr [esi + 0x80]
  eax=(uint32_t)(R32((uint32_t)(esi+0x80u)));
  // 0x500684: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500687: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x500689: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
  // 0x50068c: mov word ptr [esi + 0xcc], 0
  W16((uint32_t)(esi+0xccu),0x0u);
  // 0x500695: call 0x4ff710
  esp-=4; W32(esp,0x50069au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50069a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50069b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50069c: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x50069e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x50069f: jmp 0x4ff8d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff8d0(c); return;
L_005006a4:;
  // 0x5006a4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5006a5: call 0x473b20
  esp-=4; W32(esp,0x5006aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5006aa: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5006ad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5006ae: push 0x71d550
  { uint32_t v=0x71d550u; esp-=4; W32(esp,v); }
  // 0x5006b3: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5006b5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5006b7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5006b8: call 0x474260
  esp-=4; W32(esp,0x5006bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5006bd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5006bf: mov dword ptr [esi + 0x58], 0x14ee
  W32((uint32_t)(esi+0x58u),0x14eeu);
  // 0x5006c6: call 0x4ffb00
  esp-=4; W32(esp,0x5006cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5006cb: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5006ce: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_005006d5:;
  // 0x5006d5: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_005006dc:;
  // 0x5006dc: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x5006de: call 0x4ff710
  esp-=4; W32(esp,0x5006e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5006e3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5006e4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5006e5: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5006e7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5006e8: jmp 0x4ff8d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff8d0(c); return;
}

void F_00500680(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x500680: add byte ptr [eax], 0
  { uint32_t a=R8((uint32_t)(eax)), b=0x0u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x500683: add byte ptr [ebx - 0x174f73c], al
  { uint32_t a=R8((uint32_t)(ebx+0xfe8b08c4u)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(ebx+0xfe8b08c4u),r); }
  // 0x500689: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
  // 0x50068c: mov word ptr [esi + 0xcc], 0
  W16((uint32_t)(esi+0xccu),0x0u);
  // 0x500695: call 0x4ff710
  esp-=4; W32(esp,0x50069au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ff710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50069a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50069b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50069c: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x50069e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x50069f: jmp 0x4ff8d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ff8d0(c); return;
}

void F_005006f0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x5006f0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5006f1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5006f2: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x5006f4: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x5006fb: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x5006fe: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x500701: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x500702: je 0x5007ba
  if ((fa==fb)) goto L_005007ba;
  // 0x500708: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x500709: je 0x5007eb
  if (zf) goto L_005007eb;
  // 0x50070f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x500710: jne 0x5007f2
  if (!zf) goto L_005007f2;
  // 0x500716: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500717: call 0x475250
  esp-=4; W32(esp,0x50071cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50071c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50071f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x500721: je 0x5007f2
  if ((fr==0)) goto L_005007f2;
  // 0x500727: cmp word ptr [esi + 0xcc], 0
  { uint32_t a=R16((uint32_t)(esi+0xccu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50072f: jne 0x500776
  if ((fa!=fb)) goto L_00500776;
  // 0x500731: call 0x60bc10
  esp-=4; W32(esp,0x500736u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x500736: fcomp dword ptr [esi + 0xc8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xc8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50073c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50073e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x500741: jp 0x500776
  if (pf) goto L_00500776;
  // 0x500743: call 0x60bc50
  esp-=4; W32(esp,0x500748u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500748: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50074b: je 0x500751
  if ((fr==0)) goto L_00500751;
  // 0x50074d: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x50074f: jmp 0x500753
  goto L_00500753;
L_00500751:;
  // 0x500751: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
L_00500753:;
  // 0x500753: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500754: call 0x5d2550
  esp-=4; W32(esp,0x500759u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500759: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50075c: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x50075e: mov word ptr [esi + 0xcc], 1
  W16((uint32_t)(esi+0xccu),0x1u);
  // 0x500767: call 0x4ff710
  esp-=4; W32(esp,0x50076cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50076c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50076d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50076e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x500770: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x500771: jmp 0x4ff8d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff8d0(c); return;
L_00500776:;
  // 0x500776: call 0x60bc10
  esp-=4; W32(esp,0x50077bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50077b: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x500781: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x500783: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x500786: jp 0x50078c
  if (pf) goto L_0050078c;
  // 0x500788: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50078a: jmp 0x50078e
  goto L_0050078e;
L_0050078c:;
  // 0x50078c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
L_0050078e:;
  // 0x50078e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50078f: call 0x5d2550
  esp-=4; W32(esp,0x500794u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500794: mov eax, dword ptr [esi + 0x80]
  eax=(uint32_t)(R32((uint32_t)(esi+0x80u)));
  // 0x50079a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50079d: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x50079f: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
  // 0x5007a2: mov word ptr [esi + 0xcc], 0
  W16((uint32_t)(esi+0xccu),0x0u);
  // 0x5007ab: call 0x4ff710
  esp-=4; W32(esp,0x5007b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5007b0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5007b1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5007b2: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5007b4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5007b5: jmp 0x4ff8d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff8d0(c); return;
L_005007ba:;
  // 0x5007ba: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5007bb: call 0x473b20
  esp-=4; W32(esp,0x5007c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5007c0: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5007c3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5007c4: push 0x71d550
  { uint32_t v=0x71d550u; esp-=4; W32(esp,v); }
  // 0x5007c9: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5007cb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5007cd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5007ce: call 0x474260
  esp-=4; W32(esp,0x5007d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5007d3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5007d5: mov dword ptr [esi + 0x58], 0x14ee
  W32((uint32_t)(esi+0x58u),0x14eeu);
  // 0x5007dc: call 0x4ffb00
  esp-=4; W32(esp,0x5007e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5007e1: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5007e4: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_005007eb:;
  // 0x5007eb: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_005007f2:;
  // 0x5007f2: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x5007f4: call 0x4ff710
  esp-=4; W32(esp,0x5007f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5007f9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5007fa: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5007fb: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5007fd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5007fe: jmp 0x4ff8d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff8d0(c); return;
}

void F_00500810(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x500810: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500811: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500812: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x500814: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x50081b: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50081e: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x500821: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x500822: je 0x5008c4
  if ((fa==fb)) goto L_005008c4;
  // 0x500828: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x500829: je 0x5008f5
  if (zf) goto L_005008f5;
  // 0x50082f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x500830: jne 0x5008fc
  if (!zf) goto L_005008fc;
  // 0x500836: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500837: call 0x475250
  esp-=4; W32(esp,0x50083cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50083c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50083f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x500841: je 0x5008fc
  if ((fr==0)) goto L_005008fc;
  // 0x500847: cmp word ptr [esi + 0xcc], 0
  { uint32_t a=R16((uint32_t)(esi+0xccu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50084f: jne 0x500896
  if ((fa!=fb)) goto L_00500896;
  // 0x500851: call 0x60bc10
  esp-=4; W32(esp,0x500856u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x500856: fcomp dword ptr [esi + 0xc8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xc8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50085c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50085e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x500861: jp 0x500896
  if (pf) goto L_00500896;
  // 0x500863: call 0x60bc50
  esp-=4; W32(esp,0x500868u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500868: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50086b: je 0x500871
  if ((fr==0)) goto L_00500871;
  // 0x50086d: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x50086f: jmp 0x500873
  goto L_00500873;
L_00500871:;
  // 0x500871: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
L_00500873:;
  // 0x500873: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500874: call 0x5d2550
  esp-=4; W32(esp,0x500879u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500879: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50087c: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x50087e: mov word ptr [esi + 0xcc], 1
  W16((uint32_t)(esi+0xccu),0x1u);
  // 0x500887: call 0x4ff710
  esp-=4; W32(esp,0x50088cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50088c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50088d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50088e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x500890: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x500891: jmp 0x4ff8d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff8d0(c); return;
L_00500896:;
  // 0x500896: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x500898: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500899: call 0x5d2550
  esp-=4; W32(esp,0x50089eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50089e: mov eax, dword ptr [esi + 0x80]
  eax=(uint32_t)(R32((uint32_t)(esi+0x80u)));
  // 0x5008a4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5008a7: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x5008a9: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
  // 0x5008ac: mov word ptr [esi + 0xcc], 0
  W16((uint32_t)(esi+0xccu),0x0u);
  // 0x5008b5: call 0x4ff710
  esp-=4; W32(esp,0x5008bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5008ba: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5008bb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5008bc: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5008be: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5008bf: jmp 0x4ff8d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff8d0(c); return;
L_005008c4:;
  // 0x5008c4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5008c5: call 0x473b20
  esp-=4; W32(esp,0x5008cau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5008ca: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5008cd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5008ce: push 0x71d55c
  { uint32_t v=0x71d55cu; esp-=4; W32(esp,v); }
  // 0x5008d3: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5008d5: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5008d7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5008d8: call 0x474260
  esp-=4; W32(esp,0x5008ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5008dd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5008df: mov dword ptr [esi + 0x58], 0x14ef
  W32((uint32_t)(esi+0x58u),0x14efu);
  // 0x5008e6: call 0x4ffb00
  esp-=4; W32(esp,0x5008ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5008eb: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5008ee: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_005008f5:;
  // 0x5008f5: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_005008fc:;
  // 0x5008fc: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x5008fe: call 0x4ff710
  esp-=4; W32(esp,0x500903u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500903: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x500904: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x500905: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x500907: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x500908: jmp 0x4ff8d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff8d0(c); return;
}

void F_00500910(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x500910: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500911: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500912: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x500914: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x50091b: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50091e: mov ebx, dword ptr [esi + 4]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x500921: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x500922: je 0x5009da
  if ((fa==fb)) goto L_005009da;
  // 0x500928: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x500929: je 0x500a0b
  if (zf) goto L_00500a0b;
  // 0x50092f: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x500930: jne 0x500a12
  if (!zf) goto L_00500a12;
  // 0x500936: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x500937: call 0x475250
  esp-=4; W32(esp,0x50093cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50093c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50093f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x500941: je 0x500a12
  if ((fr==0)) goto L_00500a12;
  // 0x500947: cmp word ptr [esi + 0xcc], 0
  { uint32_t a=R16((uint32_t)(esi+0xccu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50094f: jne 0x500996
  if ((fa!=fb)) goto L_00500996;
  // 0x500951: call 0x60bc10
  esp-=4; W32(esp,0x500956u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x500956: fcomp dword ptr [esi + 0xc8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xc8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50095c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50095e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x500961: jp 0x500996
  if (pf) goto L_00500996;
  // 0x500963: call 0x60bc50
  esp-=4; W32(esp,0x500968u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500968: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50096b: je 0x500971
  if ((fr==0)) goto L_00500971;
  // 0x50096d: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x50096f: jmp 0x500973
  goto L_00500973;
L_00500971:;
  // 0x500971: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
L_00500973:;
  // 0x500973: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500974: call 0x5d2550
  esp-=4; W32(esp,0x500979u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500979: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50097c: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x50097e: mov word ptr [esi + 0xcc], 1
  W16((uint32_t)(esi+0xccu),0x1u);
  // 0x500987: call 0x4ff710
  esp-=4; W32(esp,0x50098cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50098c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50098d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50098e: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x500990: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x500991: jmp 0x4ff8d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff8d0(c); return;
L_00500996:;
  // 0x500996: call 0x60bc10
  esp-=4; W32(esp,0x50099bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50099b: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x5009a1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x5009a3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x5009a6: jp 0x5009ac
  if (pf) goto L_005009ac;
  // 0x5009a8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5009aa: jmp 0x5009ae
  goto L_005009ae;
L_005009ac:;
  // 0x5009ac: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
L_005009ae:;
  // 0x5009ae: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x5009af: call 0x5d2550
  esp-=4; W32(esp,0x5009b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5009b4: mov eax, dword ptr [esi + 0x80]
  eax=(uint32_t)(R32((uint32_t)(esi+0x80u)));
  // 0x5009ba: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x5009bd: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x5009bf: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
  // 0x5009c2: mov word ptr [esi + 0xcc], 0
  W16((uint32_t)(esi+0xccu),0x0u);
  // 0x5009cb: call 0x4ff710
  esp-=4; W32(esp,0x5009d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5009d0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x5009d1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x5009d2: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x5009d4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x5009d5: jmp 0x4ff8d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff8d0(c); return;
L_005009da:;
  // 0x5009da: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x5009db: call 0x473b20
  esp-=4; W32(esp,0x5009e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5009e0: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x5009e3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x5009e4: push 0x71d55c
  { uint32_t v=0x71d55cu; esp-=4; W32(esp,v); }
  // 0x5009e9: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x5009eb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x5009ed: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x5009ee: call 0x474260
  esp-=4; W32(esp,0x5009f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x5009f3: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x5009f5: mov dword ptr [esi + 0x58], 0x14ef
  W32((uint32_t)(esi+0x58u),0x14efu);
  // 0x5009fc: call 0x4ffb00
  esp-=4; W32(esp,0x500a01u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffb00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500a01: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500a04: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00500a0b:;
  // 0x500a0b: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_00500a12:;
  // 0x500a12: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x500a14: call 0x4ff710
  esp-=4; W32(esp,0x500a19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff710(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500a19: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x500a1a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x500a1b: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x500a1d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x500a1e: jmp 0x4ff8d0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ff8d0(c); return;
}

void F_00500a30(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x500a30: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500a31: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x500a34: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x500a37: push 0x44ed8000
  { uint32_t v=0x44ed8000u; esp-=4; W32(esp,v); }
  // 0x500a3c: push 0x3dcccccd
  { uint32_t v=0x3dcccccdu; esp-=4; W32(esp,v); }
  // 0x500a41: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x500a42: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500a43: call 0x5d2450
  esp-=4; W32(esp,0x500a48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2450(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500a48: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500a4b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x500a4d: je 0x500a5c
  if ((fr==0)) goto L_00500a5c;
  // 0x500a4f: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
  // 0x500a51: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x500a52: call 0x5d2550
  esp-=4; W32(esp,0x500a57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500a57: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500a5a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x500a5b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00500a5c:;
  // 0x500a5c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x500a5d: call 0x5d2a40
  esp-=4; W32(esp,0x500a62u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2a40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x500a62: fsub dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1-v; }
  // 0x500a65: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x500a68: call 0x60baa0
  esp-=4; W32(esp,0x500a6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x500a6d: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x500a73: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500a76: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x500a78: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x500a7b: jne 0x500aa0
  if ((fr!=0)) goto L_00500aa0;
  // 0x500a7d: call 0x4ffbb0
  esp-=4; W32(esp,0x500a82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffbb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500a82: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x500a84: je 0x500a93
  if ((fr==0)) goto L_00500a93;
  // 0x500a86: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x500a88: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x500a89: call 0x5d2550
  esp-=4; W32(esp,0x500a8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500a8e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500a91: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x500a92: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00500a93:;
  // 0x500a93: push 0xb
  { uint32_t v=0xbu; esp-=4; W32(esp,v); }
  // 0x500a95: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x500a96: call 0x5d2550
  esp-=4; W32(esp,0x500a9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500a9b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500a9e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x500a9f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00500aa0:;
  // 0x500aa0: call 0x4ffc10
  esp-=4; W32(esp,0x500aa5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ffc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500aa5: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x500aa7: je 0x500ab6
  if ((fr==0)) goto L_00500ab6;
  // 0x500aa9: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x500aab: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x500aac: call 0x5d2550
  esp-=4; W32(esp,0x500ab1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500ab1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500ab4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x500ab5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_00500ab6:;
  // 0x500ab6: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x500ab8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x500ab9: call 0x5d2550
  esp-=4; W32(esp,0x500abeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x500abe: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x500ac1: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x500ac2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
