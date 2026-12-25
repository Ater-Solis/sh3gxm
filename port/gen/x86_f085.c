#include "x86rt.h"
#include "x86_funcs.h"

void F_0050a050(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0,x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50a050: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x50a051: clc 
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; rt_unimpl(c, 0x50a051u, "clc");
  // 0x50a052: call 0x60bae0
  esp-=4; W32(esp,0x50a057u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];x0=c->st[(ft0+(0))&7u];
  // 0x50a057: fld dword ptr [ebp + 8]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0x8u))));
  // 0x50a05a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a05d: fadd dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y2=y2+v; }
  // 0x50a063: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x50a065: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x50a068: fstp st(0)
  y1=y1; (void)0;
  // 0x50a06a: call 0x4a0960
  esp-=4; W32(esp,0x50a06fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_004a0960(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x50a06f: fstp dword ptr [ebp + 8]
  W32((uint32_t)(ebp+0x8u), rt_u32f((float)x0)); (void)0;
  // 0x50a072: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x50a077: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x50a07a: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x50a07f: lea edi, [ebp - 0x54]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x50a082: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x50a084: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50a085: lea ecx, [ebp - 0x54]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x50a088: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50a089: lea edx, [ebp - 0x54]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x50a08c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50a08d: call 0x60bd30
  esp-=4; W32(esp,0x50a092u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0060bd30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x50a092: mov esi, dword ptr [ebp - 4]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x50a095: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a098: fld dword ptr [esi]
  x0=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x50a09a: lea ecx, [ebp - 0x54]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffacu));
  // 0x50a09d: fsub dword ptr [0x68f130]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f130u))); x0=x0-v; }
  // 0x50a0a3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50a0a4: lea edx, [ebp - 0x14]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x50a0a7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50a0a8: fstp dword ptr [ebp - 0x14]
  W32((uint32_t)(ebp+0xffffffecu), rt_u32f((float)x0)); (void)0;
  // 0x50a0ab: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50a0ae: mov dword ptr [ebp - 0x10], eax
  W32((uint32_t)(ebp+0xfffffff0u),eax);
  // 0x50a0b1: fld dword ptr [esi + 8]
  x0=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x50a0b4: lea eax, [ebp - 0x14]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffecu));
  // 0x50a0b7: fsub dword ptr [0x690770]
  { double v=(double)rt_f32(R32((uint32_t)(0x690770u))); x0=x0-v; }
  // 0x50a0bd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50a0be: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)x0)); (void)0;
  // 0x50a0c1: fld dword ptr [esi + 0xc]
  x0=((double)rt_f32(R32((uint32_t)(esi+0xcu))));
  // 0x50a0c4: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); x0=x0-v; }
  // 0x50a0ca: fstp dword ptr [ebp - 8]
  W32((uint32_t)(ebp+0xfffffff8u), rt_u32f((float)x0)); (void)0;
  // 0x50a0cd: call 0x62ade0
  esp-=4; W32(esp,0x50a0d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x50a0d2: fld dword ptr [ebp - 0x14]
  x0=((double)rt_f32(R32((uint32_t)(ebp+0xffffffecu))));
  // 0x50a0d5: fadd dword ptr [0x68f130]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f130u))); x0=x0+v; }
  // 0x50a0db: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)x0)); (void)0;
  // 0x50a0dd: mov ecx, dword ptr [ebp - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff0u)));
  // 0x50a0e0: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x50a0e3: fld dword ptr [ebp - 0xc]
  x0=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))));
  // 0x50a0e6: fsub dword ptr [0x68ed4c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed4cu))); x0=x0-v; }
  // 0x50a0ec: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)x0)); (void)0;
  // 0x50a0ef: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x50a0f1: fld dword ptr [ebp - 8]
  x0=((double)rt_f32(R32((uint32_t)(ebp+0xfffffff8u))));
  // 0x50a0f4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50a0f5: fadd dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); x0=x0+v; }
  // 0x50a0fb: fstp dword ptr [esi + 0xc]
  W32((uint32_t)(esi+0xcu), rt_u32f((float)x0)); (void)0;
  // 0x50a0fe: call 0x5d2550
  esp-=4; W32(esp,0x50a103u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x50a103: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x50a105: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50a106: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50a107: call 0x5d2530
  esp-=4; W32(esp,0x50a10cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x50a10c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a10f: call 0x4adca0
  esp-=4; W32(esp,0x50a114u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004adca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x50a114: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50a116: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50a117: jne 0x50a13e
  if ((fr!=0)) goto L_0050a13e;
  // 0x50a119: mov edx, dword ptr [0x6da0f0]
  edx=(uint32_t)(R32((uint32_t)(0x6da0f0u)));
  // 0x50a11f: mov dword ptr [ebx + 0x28], edx
  W32((uint32_t)(ebx+0x28u),edx);
  // 0x50a122: mov eax, dword ptr [0x6da0f4]
  eax=(uint32_t)(R32((uint32_t)(0x6da0f4u)));
  // 0x50a127: mov dword ptr [ebx + 0x2c], eax
  W32((uint32_t)(ebx+0x2cu),eax);
  // 0x50a12a: mov ecx, dword ptr [0x6da0f8]
  ecx=(uint32_t)(R32((uint32_t)(0x6da0f8u)));
  // 0x50a130: mov dword ptr [ebx + 0x30], ecx
  W32((uint32_t)(ebx+0x30u),ecx);
  // 0x50a133: mov edx, dword ptr [0x6da0fc]
  edx=(uint32_t)(R32((uint32_t)(0x6da0fcu)));
  // 0x50a139: mov dword ptr [ebx + 0x60], edx
  W32((uint32_t)(ebx+0x60u),edx);
  // 0x50a13c: jmp 0x50a160
  goto L_0050a160;
L_0050a13e:;
  // 0x50a13e: mov eax, dword ptr [0x6da0f0]
  eax=(uint32_t)(R32((uint32_t)(0x6da0f0u)));
  // 0x50a143: mov dword ptr [ebx + 0x28], eax
  W32((uint32_t)(ebx+0x28u),eax);
  // 0x50a146: mov ecx, dword ptr [0x6da0f4]
  ecx=(uint32_t)(R32((uint32_t)(0x6da0f4u)));
  // 0x50a14c: mov dword ptr [ebx + 0x2c], ecx
  W32((uint32_t)(ebx+0x2cu),ecx);
  // 0x50a14f: mov edx, dword ptr [0x6da0f8]
  edx=(uint32_t)(R32((uint32_t)(0x6da0f8u)));
  // 0x50a155: mov dword ptr [ebx + 0x30], edx
  W32((uint32_t)(ebx+0x30u),edx);
  // 0x50a158: mov eax, dword ptr [0x6da0fc]
  eax=(uint32_t)(R32((uint32_t)(0x6da0fcu)));
  // 0x50a15d: mov dword ptr [ebx + 0x60], eax
  W32((uint32_t)(ebx+0x60u),eax);
L_0050a160:;
  // 0x50a160: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x50a163: mov dword ptr [ebx + 0x50], esi
  W32((uint32_t)(ebx+0x50u),esi);
  // 0x50a166: mov word ptr [ebx + 0x108], si
  W16((uint32_t)(ebx+0x108u),(esi&0xffffu));
  // 0x50a16d: mov word ptr [ebx + 0x10a], si
  W16((uint32_t)(ebx+0x10au),(esi&0xffffu));
  // 0x50a174: mov byte ptr [ebx + 0x128], 1
  W8((uint32_t)(ebx+0x128u),0x1u);
  // 0x50a17b: mov dword ptr [ebx + 0x90], esi
  W32((uint32_t)(ebx+0x90u),esi);
  // 0x50a181: mov dword ptr [ebx + 0xd0], 0x40800000
  W32((uint32_t)(ebx+0xd0u),0x40800000u);
  // 0x50a18b: mov dword ptr [ecx + 4], esi
  W32((uint32_t)(ecx+0x4u),esi);
  // 0x50a18e: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x50a191: mov dword ptr [ebx + 0xc4], 0x3f800000
  W32((uint32_t)(ebx+0xc4u),0x3f800000u);
  // 0x50a19b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x50a19d: mov dx, word ptr [eax + 0x82]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x82u)))&0xffffu);
  // 0x50a1a4: movzx eax, word ptr [eax + 0x80]
  eax=(uint32_t)(R16((uint32_t)(eax+0x80u)));
  // 0x50a1ab: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x50a1b0: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x50a1b5: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x50a1ba: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50a1bb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50a1bc: call 0x4738a0
  esp-=4; W32(esp,0x50a1c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004738a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x50a1c1: movzx eax, byte ptr [ebx + 0x12d]
  eax=(uint32_t)(R8((uint32_t)(ebx+0x12du)));
  // 0x50a1c8: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a1cb: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50a1cc: mov dword ptr [ebx + 0xd4], 0x43480000
  W32((uint32_t)(ebx+0xd4u),0x43480000u);
  // 0x50a1d6: mov dword ptr [ebx + 0xc8], esi
  W32((uint32_t)(ebx+0xc8u),esi);
  // 0x50a1dc: je 0x50a23c
  if (zf) goto L_0050a23c;
  // 0x50a1de: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50a1df: je 0x50a210
  if (zf) goto L_0050a210;
  // 0x50a1e1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50a1e2: jne 0x50a263
  if (!zf) goto L_0050a263;
  // 0x50a1e4: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x50a1e7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50a1e8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50a1e9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50a1ea: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50a1ec: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50a1ed: mov byte ptr [ebx + 0x12d], 1
  W8((uint32_t)(ebx+0x12du),0x1u);
  // 0x50a1f4: call 0x454540
  esp-=4; W32(esp,0x50a1f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00454540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x50a1f9: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a1fc: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x50a1fe: mov byte ptr [ebx + 0x12b], 0xa
  W8((uint32_t)(ebx+0x12bu),0xau);
  // 0x50a205: call 0x503b30
  esp-=4; W32(esp,0x50a20au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00503b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x50a20a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50a20b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x50a20c: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x50a20e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x50a20f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
L_0050a210:;
  // 0x50a210: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x50a213: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50a214: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50a215: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50a216: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x50a218: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50a219: call 0x454540
  esp-=4; W32(esp,0x50a21eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00454540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x50a21e: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a221: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x50a223: mov byte ptr [ebx + 0x12d], 5
  W8((uint32_t)(ebx+0x12du),0x5u);
  // 0x50a22a: mov byte ptr [ebx + 0x12b], 0x1e
  W8((uint32_t)(ebx+0x12bu),0x1eu);
  // 0x50a231: call 0x503b30
  esp-=4; W32(esp,0x50a236u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00503b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x50a236: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50a237: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x50a238: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x50a23a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x50a23b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
L_0050a23c:;
  // 0x50a23c: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x50a23f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50a240: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50a241: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x50a243: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x50a245: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50a246: call 0x454540
  esp-=4; W32(esp,0x50a24bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00454540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x50a24b: fld dword ptr [ebx + 0xcc]
  x0=((double)rt_f32(R32((uint32_t)(ebx+0xccu))));
  // 0x50a251: fadd st(0), st(0)
  x0=x0+x0; 
  // 0x50a253: mov byte ptr [ebx + 0x12d], 2
  W8((uint32_t)(ebx+0x12du),0x2u);
  // 0x50a25a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a25d: fstp dword ptr [ebx + 0xcc]
  W32((uint32_t)(ebx+0xccu), rt_u32f((float)x0)); (void)0;
L_0050a263:;
  // 0x50a263: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x50a265: call 0x503b30
  esp-=4; W32(esp,0x50a26au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_00503b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x50a26a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50a26b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x50a26c: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x50a26e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x50a26f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_0050a270(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50a270: sub esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a273: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50a274: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50a275: mov esi, dword ptr [esp + 0x74]
  esi=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x50a279: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50a27a: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50a27d: call 0x60d8e0
  esp-=4; W32(esp,0x50a282u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50a282: fmul dword ptr [0x694bf0]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bf0u))); y1=y1*v; }
  // 0x50a288: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x50a28f: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x50a291: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50a294: fstp dword ptr [esp + 0x78]
  W32((uint32_t)(esp+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x50a298: ja 0x50a448
  if ((fa>fb)) goto L_0050a448;
  // 0x50a29e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50a29f: jmp dword ptr [eax*4 + 0x50a57c]
  { uint32_t t=R32((uint32_t)(eax*4u+0x50a57cu)); switch (t) { case 0x50a2a6u: goto L_0050a2a6; case 0x50a2f7u: goto L_0050a2f7; case 0x50a308u: goto L_0050a308; case 0x50a3c2u: goto L_0050a3c2; case 0x50a3f2u: goto L_0050a3f2; case 0x50a407u: goto L_0050a407; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0050a2a6:;
  // 0x50a2a6: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50a2a9: mov ebx, 0x1509
  ebx=(uint32_t)(0x1509u);
  // 0x50a2ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50a2af: mov dword ptr [esi + 0x5c], ebx
  W32((uint32_t)(esi+0x5cu),ebx);
  // 0x50a2b2: call 0x473b20
  esp-=4; W32(esp,0x50a2b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a2b7: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50a2ba: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50a2bb: push 0x71d694
  { uint32_t v=0x71d694u; esp-=4; W32(esp,v); }
  // 0x50a2c0: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x50a2c2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50a2c3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50a2c4: call 0x474260
  esp-=4; W32(esp,0x50a2c9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a2c9: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50a2cc: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50a2cd: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50a2ce: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x50a2d3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50a2d4: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x50a2d9: push 0x13c
  { uint32_t v=0x13cu; esp-=4; W32(esp,v); }
  // 0x50a2de: mov dword ptr [esi + 0x58], ebx
  W32((uint32_t)(esi+0x58u),ebx);
  // 0x50a2e1: call 0x46cdf0
  esp-=4; W32(esp,0x50a2e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a2e6: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a2e9: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x50a2f0: mov dword ptr [esi + 0x48], 0x3f4ccccd
  W32((uint32_t)(esi+0x48u),0x3f4ccccdu);
L_0050a2f7:;
  // 0x50a2f7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50a2f8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50a2f9: call 0x4751c0
  esp-=4; W32(esp,0x50a2feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a2fe: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a301: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0050a308:;
  // 0x50a308: lea ebx, [esi + 8]
  ebx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x50a30b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50a30c: call 0x472fe0
  esp-=4; W32(esp,0x50a311u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a311: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x50a313: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x50a315: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x50a319: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50a31a: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x50a31e: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x50a321: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1-v; }
  // 0x50a324: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x50a328: fld dword ptr [ebx + 8]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x50a32b: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x50a32e: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x50a332: fld dword ptr [ebx + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xcu))));
  // 0x50a335: fsub dword ptr [edi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xcu))); y1=y1-v; }
  // 0x50a338: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x50a33c: call 0x60bae0
  esp-=4; W32(esp,0x50a341u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50a341: mov ecx, dword ptr [esp + 0x84]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x50a348: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1));
  // 0x50a34c: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x50a350: fstp dword ptr [esi + 0x9c]
  W32((uint32_t)(esi+0x9cu), rt_u32f((float)y1)); (void)0;
  // 0x50a356: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x50a359: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50a35a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50a35b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50a35c: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x50a360: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50a361: call 0x5d2260
  esp-=4; W32(esp,0x50a366u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a366: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x50a36a: mov dword ptr [edi + 0x14], edx
  W32((uint32_t)(edi+0x14u),edx);
  // 0x50a36d: fld dword ptr [esi + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x48u))));
  // 0x50a370: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50a376: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a379: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50a37b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50a37e: jp 0x50a447
  if (pf) goto L_0050a447;
  // 0x50a384: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50a385: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50a386: call 0x5d2530
  esp-=4; W32(esp,0x50a38bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a38b: movzx eax, byte ptr [esi + 0x12d]
  eax=(uint32_t)(R8((uint32_t)(esi+0x12du)));
  // 0x50a392: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a395: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x50a39c: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50a39f: je 0x50a3b8
  if ((fa==fb)) goto L_0050a3b8;
  // 0x50a3a1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50a3a2: je 0x50a3ae
  if (zf) goto L_0050a3ae;
  // 0x50a3a4: call 0x5036f0
  esp-=4; W32(esp,0x50a3a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005036f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a3a9: jmp 0x50a447
  goto L_0050a447;
L_0050a3ae:;
  // 0x50a3ae: call 0x5035b0
  esp-=4; W32(esp,0x50a3b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005035b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a3b3: jmp 0x50a447
  goto L_0050a447;
L_0050a3b8:;
  // 0x50a3b8: call 0x503650
  esp-=4; W32(esp,0x50a3bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00503650(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a3bd: jmp 0x50a447
  goto L_0050a447;
L_0050a3c2:;
  // 0x50a3c2: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50a3c5: mov ebx, 0x150b
  ebx=(uint32_t)(0x150bu);
  // 0x50a3ca: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50a3cb: mov dword ptr [esi + 0x5c], ebx
  W32((uint32_t)(esi+0x5cu),ebx);
  // 0x50a3ce: call 0x473b20
  esp-=4; W32(esp,0x50a3d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a3d3: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50a3d6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50a3d7: push 0x71d6ac
  { uint32_t v=0x71d6acu; esp-=4; W32(esp,v); }
  // 0x50a3dc: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x50a3de: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50a3df: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50a3e0: call 0x474260
  esp-=4; W32(esp,0x50a3e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a3e5: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a3e8: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x50a3ef: mov dword ptr [esi + 0x58], ebx
  W32((uint32_t)(esi+0x58u),ebx);
L_0050a3f2:;
  // 0x50a3f2: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x50a3f7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50a3f8: call 0x4751c0
  esp-=4; W32(esp,0x50a3fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a3fd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a400: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0050a407:;
  // 0x50a407: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50a408: call 0x475250
  esp-=4; W32(esp,0x50a40du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a40d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a410: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50a412: je 0x50a447
  if ((fr==0)) goto L_0050a447;
  // 0x50a414: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x50a416: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50a417: call 0x5d2550
  esp-=4; W32(esp,0x50a41cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a41c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a41f: mov dword ptr [esi + 0x50], ebp
  W32((uint32_t)(esi+0x50u),ebp);
  // 0x50a422: mov word ptr [esi + 0x108], bp
  W16((uint32_t)(esi+0x108u),(ebp&0xffffu));
  // 0x50a429: mov word ptr [esi + 0x10a], bp
  W16((uint32_t)(esi+0x10au),(ebp&0xffffu));
  // 0x50a430: mov byte ptr [esi + 0x128], 1
  W8((uint32_t)(esi+0x128u),0x1u);
  // 0x50a437: mov dword ptr [esi + 0x90], ebp
  W32((uint32_t)(esi+0x90u),ebp);
  // 0x50a43d: mov dword ptr [esi + 0xd0], 0x40800000
  W32((uint32_t)(esi+0xd0u),0x40800000u);
L_0050a447:;
  // 0x50a447: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0050a448:;
  // 0x50a448: fld dword ptr [esi + 0xd4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd4u))));
  // 0x50a44e: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50a454: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50a456: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50a459: jp 0x50a46d
  if (pf) goto L_0050a46d;
  // 0x50a45b: push 0x29
  { uint32_t v=0x29u; esp-=4; W32(esp,v); }
  // 0x50a45d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50a45e: call 0x5d2550
  esp-=4; W32(esp,0x50a463u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a463: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50a464: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50a465: call 0x5d2530
  esp-=4; W32(esp,0x50a46au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a46a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0050a46d:;
  // 0x50a46d: fld dword ptr [esi + 0xdc]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xdcu))));
  // 0x50a473: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50a479: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50a47b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50a47e: jne 0x50a526
  if ((fr!=0)) goto L_0050a526;
  // 0x50a484: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50a485: call 0x5d29f0
  esp-=4; W32(esp,0x50a48au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d29f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50a48a: fcomp dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x50a490: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a493: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50a495: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50a498: jp 0x50a526
  if (pf) goto L_0050a526;
  // 0x50a49e: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x50a4a6: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x50a4ae: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x50a4b6: mov dword ptr [esp + 0x20], 0x3f800000
  W32((uint32_t)(esp+0x20u),0x3f800000u);
  // 0x50a4be: call 0x60d8e0
  esp-=4; W32(esp,0x50a4c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50a4c3: fmul dword ptr [0x6906b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6906b0u))); y1=y1*v; }
  // 0x50a4c9: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x50a4cd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50a4ce: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x50a4d2: call 0x60bf80
  esp-=4; W32(esp,0x50a4d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a4d7: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x50a4da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50a4db: lea ecx, [esp + 0x3c]
  ecx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x50a4df: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50a4e0: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x50a4e4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50a4e5: call 0x60c280
  esp-=4; W32(esp,0x50a4eau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a4ea: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x50a4ee: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50a4ef: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x50a4f3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50a4f4: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x50a4f8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50a4f9: call 0x60bec0
  esp-=4; W32(esp,0x50a4feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a4fe: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x50a502: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50a503: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50a504: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50a505: call 0x60bee0
  esp-=4; W32(esp,0x50a50au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a50a: mov ecx, dword ptr [esi + 0xdc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xdcu)));
  // 0x50a510: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a513: mov dword ptr [esp + 0x78], ecx
  W32((uint32_t)(esp+0x78u),ecx);
  // 0x50a517: call 0x60d8e0
  esp-=4; W32(esp,0x50a51cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50a51c: fsubr dword ptr [esp + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x78u))); y1=v-y1; }
  // 0x50a520: fstp dword ptr [esi + 0xdc]
  W32((uint32_t)(esi+0xdcu), rt_u32f((float)y1)); (void)0;
L_0050a526:;
  // 0x50a526: mov edx, dword ptr [esi + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esi+0x48u)));
  // 0x50a529: mov dword ptr [esp + 0x78], edx
  W32((uint32_t)(esp+0x78u),edx);
  // 0x50a52d: call 0x60d8e0
  esp-=4; W32(esp,0x50a532u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50a532: fsubr dword ptr [esp + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x78u))); y1=v-y1; }
  // 0x50a536: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50a539: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x50a53c: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x50a53f: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x50a542: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x50a545: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x50a548: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x50a54b: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x50a54e: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x50a551: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50a554: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50a555: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x50a559: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50a55a: call 0x60bf30
  esp-=4; W32(esp,0x50a55fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a55f: fld dword ptr [0x69026c]
  y1=((double)rt_f32(R32((uint32_t)(0x69026cu))));
  // 0x50a565: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x50a569: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a56c: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x50a56f: call 0x504100
  esp-=4; W32(esp,0x50a574u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00504100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a574: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50a575: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50a576: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x50a577: add esp, 0x68
  { uint32_t a=esp, b=0x68u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a57a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050a5a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50a5a0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a5a3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50a5a4: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x50a5a8: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x50a5af: cmp eax, 5
  { uint32_t a=eax, b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50a5b2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50a5b3: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50a5b6: ja 0x50a6a9
  if ((fa>fb)) goto L_0050a6a9;
  // 0x50a5bc: jmp dword ptr [eax*4 + 0x50a6ec]
  { uint32_t t=R32((uint32_t)(eax*4u+0x50a6ecu)); switch (t) { case 0x50a5c3u: goto L_0050a5c3; case 0x50a5f4u: goto L_0050a5f4; case 0x50a5fbu: goto L_0050a5fb; case 0x50a618u: goto L_0050a618; case 0x50a649u: goto L_0050a649; case 0x50a660u: goto L_0050a660; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0050a5c3:;
  // 0x50a5c3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50a5c4: mov dword ptr [esi + 0x5c], 0x150c
  W32((uint32_t)(esi+0x5cu),0x150cu);
  // 0x50a5cb: call 0x473b20
  esp-=4; W32(esp,0x50a5d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a5d0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50a5d1: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50a5d4: push 0x71d6b8
  { uint32_t v=0x71d6b8u; esp-=4; W32(esp,v); }
  // 0x50a5d9: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x50a5db: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50a5dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50a5de: call 0x474260
  esp-=4; W32(esp,0x50a5e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a5e3: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a5e6: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x50a5ed: mov dword ptr [esi + 0x58], 0x150c
  W32((uint32_t)(esi+0x58u),0x150cu);
L_0050a5f4:;
  // 0x50a5f4: push 0x200
  { uint32_t v=0x200u; esp-=4; W32(esp,v); }
  // 0x50a5f9: jmp 0x50a64e
  goto L_0050a64e;
L_0050a5fb:;
  // 0x50a5fb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50a5fc: call 0x475250
  esp-=4; W32(esp,0x50a601u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a601: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a604: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50a606: je 0x50a6a9
  if ((fr==0)) goto L_0050a6a9;
  // 0x50a60c: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x50a613: jmp 0x50a6a9
  goto L_0050a6a9;
L_0050a618:;
  // 0x50a618: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50a619: mov dword ptr [esi + 0x5c], 0x150b
  W32((uint32_t)(esi+0x5cu),0x150bu);
  // 0x50a620: call 0x473b20
  esp-=4; W32(esp,0x50a625u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a625: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50a628: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50a629: push 0x71d6ac
  { uint32_t v=0x71d6acu; esp-=4; W32(esp,v); }
  // 0x50a62e: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x50a630: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50a632: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50a633: call 0x474260
  esp-=4; W32(esp,0x50a638u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a638: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a63b: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x50a642: mov dword ptr [esi + 0x58], 0x150b
  W32((uint32_t)(esi+0x58u),0x150bu);
L_0050a649:;
  // 0x50a649: push 0x100
  { uint32_t v=0x100u; esp-=4; W32(esp,v); }
L_0050a64e:;
  // 0x50a64e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50a64f: call 0x4751c0
  esp-=4; W32(esp,0x50a654u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a654: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a657: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x50a65e: jmp 0x50a6a9
  goto L_0050a6a9;
L_0050a660:;
  // 0x50a660: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50a661: call 0x475250
  esp-=4; W32(esp,0x50a666u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00475250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a666: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a669: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50a66b: je 0x50a6a9
  if ((fr==0)) goto L_0050a6a9;
  // 0x50a66d: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x50a66f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50a670: call 0x5d2550
  esp-=4; W32(esp,0x50a675u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a675: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x50a677: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50a678: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50a679: call 0x5d2530
  esp-=4; W32(esp,0x50a67eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a67e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a681: mov dword ptr [esi + 0x50], edi
  W32((uint32_t)(esi+0x50u),edi);
  // 0x50a684: mov word ptr [esi + 0x108], di
  W16((uint32_t)(esi+0x108u),(edi&0xffffu));
  // 0x50a68b: mov word ptr [esi + 0x10a], di
  W16((uint32_t)(esi+0x10au),(edi&0xffffu));
  // 0x50a692: mov byte ptr [esi + 0x128], 1
  W8((uint32_t)(esi+0x128u),0x1u);
  // 0x50a699: mov dword ptr [esi + 0x90], edi
  W32((uint32_t)(esi+0x90u),edi);
  // 0x50a69f: mov dword ptr [esi + 0xd0], 0x40800000
  W32((uint32_t)(esi+0xd0u),0x40800000u);
L_0050a6a9:;
  // 0x50a6a9: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50a6ac: mov eax, dword ptr [edx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(edx+0x70u)));
  // 0x50a6af: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x50a6b2: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x50a6b5: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x50a6b8: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x50a6bb: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x50a6be: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x50a6c1: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50a6c4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50a6c5: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x50a6c9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50a6ca: call 0x60bf30
  esp-=4; W32(esp,0x50a6cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a6cf: fld dword ptr [0x69026c]
  y1=((double)rt_f32(R32((uint32_t)(0x69026cu))));
  // 0x50a6d5: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x50a6d9: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a6dc: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x50a6df: call 0x504100
  esp-=4; W32(esp,0x50a6e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00504100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a6e4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50a6e5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50a6e6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a6e9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050a710(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50a710: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50a711: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50a712: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x50a716: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x50a71d: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x50a71f: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50a721: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50a722: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50a725: je 0x50a7ae
  if ((fa==fb)) goto L_0050a7ae;
  // 0x50a72b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50a72c: je 0x50a77d
  if (zf) goto L_0050a77d;
  // 0x50a72e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50a72f: jne 0x50a7fc
  if (!zf) goto L_0050a7fc;
  // 0x50a735: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x50a737: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50a738: call 0x5d2550
  esp-=4; W32(esp,0x50a73du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a73d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50a73e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50a73f: call 0x5d2530
  esp-=4; W32(esp,0x50a744u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a744: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a747: mov dword ptr [esi + 0x50], ebx
  W32((uint32_t)(esi+0x50u),ebx);
  // 0x50a74a: mov word ptr [esi + 0x108], bx
  W16((uint32_t)(esi+0x108u),(ebx&0xffffu));
  // 0x50a751: mov word ptr [esi + 0x10a], bx
  W16((uint32_t)(esi+0x10au),(ebx&0xffffu));
  // 0x50a758: mov byte ptr [esi + 0x128], 1
  W8((uint32_t)(esi+0x128u),0x1u);
  // 0x50a75f: mov dword ptr [esi + 0x90], ebx
  W32((uint32_t)(esi+0x90u),ebx);
  // 0x50a765: mov dword ptr [esi + 0xd0], 0x40800000
  W32((uint32_t)(esi+0xd0u),0x40800000u);
  // 0x50a76f: call 0x503470
  esp-=4; W32(esp,0x50a774u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00503470(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a774: call 0x504100
  esp-=4; W32(esp,0x50a779u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00504100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a779: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50a77a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50a77b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x50a77c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050a77d:;
  // 0x50a77d: call 0x60d8e0
  esp-=4; W32(esp,0x50a782u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50a782: fmul dword ptr [0x69001c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69001cu))); y1=y1*v; }
  // 0x50a788: fsubr dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=v-y1; }
  // 0x50a78b: fst dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y1));
  // 0x50a78e: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50a794: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50a796: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50a799: jp 0x50a7a5
  if (pf) goto L_0050a7a5;
  // 0x50a79b: mov dword ptr [edi + 4], ebx
  W32((uint32_t)(edi+0x4u),ebx);
  // 0x50a79e: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0050a7a5:;
  // 0x50a7a5: call 0x504100
  esp-=4; W32(esp,0x50a7aau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00504100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a7aa: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50a7ab: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50a7ac: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x50a7ad: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050a7ae:;
  // 0x50a7ae: call 0x60d8e0
  esp-=4; W32(esp,0x50a7b3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50a7b3: fmul dword ptr [0x69001c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69001cu))); y1=y1*v; }
  // 0x50a7b9: fadd dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1+v; }
  // 0x50a7bc: fst dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y1));
  // 0x50a7bf: fcomp dword ptr [0x69458c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69458cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x50a7c5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50a7c7: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50a7ca: jne 0x50a7fc
  if ((fr!=0)) goto L_0050a7fc;
  // 0x50a7cc: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50a7cf: mov edi, 0x14fc
  edi=(uint32_t)(0x14fcu);
  // 0x50a7d4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50a7d5: mov dword ptr [esi + 0x5c], edi
  W32((uint32_t)(esi+0x5cu),edi);
  // 0x50a7d8: call 0x473b20
  esp-=4; W32(esp,0x50a7ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a7dd: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50a7e0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50a7e1: push 0x71d5f8
  { uint32_t v=0x71d5f8u; esp-=4; W32(esp,v); }
  // 0x50a7e6: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x50a7e8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50a7e9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50a7ea: call 0x474260
  esp-=4; W32(esp,0x50a7efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a7ef: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a7f2: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x50a7f9: mov dword ptr [esi + 0x58], edi
  W32((uint32_t)(esi+0x58u),edi);
L_0050a7fc:;
  // 0x50a7fc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50a7fd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50a7fe: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x50a7ff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050a800(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50a800: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a803: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50a804: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x50a808: mov cx, word ptr [esi + 0x154]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x154u)))&0xffffu);
  // 0x50a80f: movzx eax, cx
  eax=(uint32_t)((ecx&0xffffu));
  // 0x50a812: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50a815: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50a816: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50a819: je 0x50a850
  if ((fa==fb)) goto L_0050a850;
  // 0x50a81b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50a81c: je 0x50a858
  if (zf) goto L_0050a858;
  // 0x50a81e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50a81f: jne 0x50a85f
  if (!zf) goto L_0050a85f;
  // 0x50a821: call 0x60d8e0
  esp-=4; W32(esp,0x50a826u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50a826: fadd dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y1=y1+v; }
  // 0x50a829: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50a82a: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x50a82d: call 0x4752b0
  esp-=4; W32(esp,0x50a832u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a832: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a835: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50a839: jb 0x50a85f
  if ((fa<fb)) goto L_0050a85f;
  // 0x50a83b: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x50a83d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50a83e: call 0x5d2550
  esp-=4; W32(esp,0x50a843u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a843: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x50a845: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50a846: call 0x5d2530
  esp-=4; W32(esp,0x50a84bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a84b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a84e: jmp 0x50a85f
  goto L_0050a85f;
L_0050a850:;
  // 0x50a850: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x50a851: mov word ptr [esi + 0x154], cx
  W16((uint32_t)(esi+0x154u),(ecx&0xffffu));
L_0050a858:;
  // 0x50a858: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0050a85f:;
  // 0x50a85f: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50a862: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x50a865: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x50a868: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x50a86b: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x50a86e: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x50a871: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x50a874: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x50a877: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50a87a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50a87b: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x50a87f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50a880: call 0x60bf30
  esp-=4; W32(esp,0x50a885u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a885: fld dword ptr [0x69026c]
  y1=((double)rt_f32(R32((uint32_t)(0x69026cu))));
  // 0x50a88b: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x50a88f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a892: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x50a895: call 0x504100
  esp-=4; W32(esp,0x50a89au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00504100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a89a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50a89b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50a89c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a89f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050a8a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50a8a0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a8a3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50a8a4: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x50a8a8: mov cx, word ptr [esi + 0x154]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x154u)))&0xffffu);
  // 0x50a8af: movzx eax, cx
  eax=(uint32_t)((ecx&0xffffu));
  // 0x50a8b2: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50a8b5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50a8b6: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50a8b9: je 0x50a8fb
  if ((fa==fb)) goto L_0050a8fb;
  // 0x50a8bb: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50a8bc: je 0x50a903
  if (zf) goto L_0050a903;
  // 0x50a8be: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50a8bf: jne 0x50a918
  if (!zf) goto L_0050a918;
  // 0x50a8c1: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x50a8c6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50a8c7: call 0x4751c0
  esp-=4; W32(esp,0x50a8ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a8cc: call 0x60d8e0
  esp-=4; W32(esp,0x50a8d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50a8d1: fadd dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y1=y1+v; }
  // 0x50a8d4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50a8d5: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x50a8d8: call 0x4752b0
  esp-=4; W32(esp,0x50a8ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a8dd: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a8e0: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50a8e4: jb 0x50a918
  if ((fa<fb)) goto L_0050a918;
  // 0x50a8e6: push 0x1f
  { uint32_t v=0x1fu; esp-=4; W32(esp,v); }
  // 0x50a8e8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50a8e9: call 0x5d2550
  esp-=4; W32(esp,0x50a8eeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a8ee: push 7
  { uint32_t v=0x7u; esp-=4; W32(esp,v); }
  // 0x50a8f0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50a8f1: call 0x5d2530
  esp-=4; W32(esp,0x50a8f6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a8f6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a8f9: jmp 0x50a918
  goto L_0050a918;
L_0050a8fb:;
  // 0x50a8fb: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x50a8fc: mov word ptr [esi + 0x154], cx
  W16((uint32_t)(esi+0x154u),(ecx&0xffffu));
L_0050a903:;
  // 0x50a903: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x50a908: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50a909: call 0x4751c0
  esp-=4; W32(esp,0x50a90eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a90e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a911: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0050a918:;
  // 0x50a918: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50a91b: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x50a91e: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x50a921: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x50a924: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x50a927: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x50a92a: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x50a92d: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x50a930: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50a933: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50a934: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x50a938: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50a939: call 0x60bf30
  esp-=4; W32(esp,0x50a93eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a93e: fld dword ptr [0x69026c]
  y1=((double)rt_f32(R32((uint32_t)(0x69026cu))));
  // 0x50a944: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x50a948: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a94b: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x50a94e: call 0x504100
  esp-=4; W32(esp,0x50a953u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00504100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a953: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50a954: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50a955: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a958: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050a960(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50a960: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a963: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50a964: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x50a968: mov cx, word ptr [esi + 0x154]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x154u)))&0xffffu);
  // 0x50a96f: movzx eax, cx
  eax=(uint32_t)((ecx&0xffffu));
  // 0x50a972: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50a975: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50a976: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50a979: je 0x50a9b0
  if ((fa==fb)) goto L_0050a9b0;
  // 0x50a97b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50a97c: je 0x50a9b8
  if (zf) goto L_0050a9b8;
  // 0x50a97e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50a97f: jne 0x50a9bf
  if (!zf) goto L_0050a9bf;
  // 0x50a981: call 0x60d8e0
  esp-=4; W32(esp,0x50a986u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50a986: fadd dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y1=y1+v; }
  // 0x50a989: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50a98a: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x50a98d: call 0x4752b0
  esp-=4; W32(esp,0x50a992u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a992: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a995: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50a999: jb 0x50a9bf
  if ((fa<fb)) goto L_0050a9bf;
  // 0x50a99b: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x50a99d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50a99e: call 0x5d2550
  esp-=4; W32(esp,0x50a9a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a9a3: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x50a9a5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50a9a6: call 0x5d2530
  esp-=4; W32(esp,0x50a9abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a9ab: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a9ae: jmp 0x50a9bf
  goto L_0050a9bf;
L_0050a9b0:;
  // 0x50a9b0: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x50a9b1: mov word ptr [esi + 0x154], cx
  W16((uint32_t)(esi+0x154u),(ecx&0xffffu));
L_0050a9b8:;
  // 0x50a9b8: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0050a9bf:;
  // 0x50a9bf: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50a9c2: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x50a9c5: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x50a9c8: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x50a9cb: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x50a9ce: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x50a9d1: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x50a9d4: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x50a9d7: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50a9da: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50a9db: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x50a9df: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50a9e0: call 0x60bf30
  esp-=4; W32(esp,0x50a9e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a9e5: fld dword ptr [0x69026c]
  y1=((double)rt_f32(R32((uint32_t)(0x69026cu))));
  // 0x50a9eb: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x50a9ef: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a9f2: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x50a9f5: call 0x504100
  esp-=4; W32(esp,0x50a9fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00504100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50a9fa: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50a9fb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50a9fc: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50a9ff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050aa00(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50aa00: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50aa03: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50aa04: mov esi, dword ptr [esp + 0x18]
  esi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x50aa08: mov cx, word ptr [esi + 0x154]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x154u)))&0xffffu);
  // 0x50aa0f: movzx eax, cx
  eax=(uint32_t)((ecx&0xffffu));
  // 0x50aa12: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50aa15: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50aa16: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50aa19: je 0x50aa5b
  if ((fa==fb)) goto L_0050aa5b;
  // 0x50aa1b: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50aa1c: je 0x50aa63
  if (zf) goto L_0050aa63;
  // 0x50aa1e: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50aa1f: jne 0x50aa78
  if (!zf) goto L_0050aa78;
  // 0x50aa21: call 0x60d8e0
  esp-=4; W32(esp,0x50aa26u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50aa26: fadd dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y1=y1+v; }
  // 0x50aa29: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x50aa2e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50aa2f: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x50aa32: call 0x4751c0
  esp-=4; W32(esp,0x50aa37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50aa37: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50aa38: call 0x4752b0
  esp-=4; W32(esp,0x50aa3du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50aa3d: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50aa40: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50aa44: jb 0x50aa78
  if ((fa<fb)) goto L_0050aa78;
  // 0x50aa46: push 0x20
  { uint32_t v=0x20u; esp-=4; W32(esp,v); }
  // 0x50aa48: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50aa49: call 0x5d2550
  esp-=4; W32(esp,0x50aa4eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50aa4e: push 9
  { uint32_t v=0x9u; esp-=4; W32(esp,v); }
  // 0x50aa50: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50aa51: call 0x5d2530
  esp-=4; W32(esp,0x50aa56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50aa56: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50aa59: jmp 0x50aa78
  goto L_0050aa78;
L_0050aa5b:;
  // 0x50aa5b: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x50aa5c: mov word ptr [esi + 0x154], cx
  W16((uint32_t)(esi+0x154u),(ecx&0xffffu));
L_0050aa63:;
  // 0x50aa63: push 0x400
  { uint32_t v=0x400u; esp-=4; W32(esp,v); }
  // 0x50aa68: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50aa69: call 0x4751c0
  esp-=4; W32(esp,0x50aa6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50aa6e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50aa71: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
L_0050aa78:;
  // 0x50aa78: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50aa7b: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x50aa7e: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x50aa81: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x50aa84: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x50aa87: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x50aa8a: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x50aa8d: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x50aa90: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50aa93: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50aa94: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x50aa98: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50aa99: call 0x60bf30
  esp-=4; W32(esp,0x50aa9eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50aa9e: fld dword ptr [0x69026c]
  y1=((double)rt_f32(R32((uint32_t)(0x69026cu))));
  // 0x50aaa4: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1-v; }
  // 0x50aaa8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50aaab: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x50aaae: call 0x504100
  esp-=4; W32(esp,0x50aab3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00504100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50aab3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50aab4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50aab5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50aab8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050aac0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50aac0: sub esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50aac3: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50aac4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50aac5: mov esi, dword ptr [esp + 0x6c]
  esi=(uint32_t)(R32((uint32_t)(esp+0x6cu)));
  // 0x50aac9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50aaca: call 0x504090
  esp-=4; W32(esp,0x50aacfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00504090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50aacf: mov eax, dword ptr [esi + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x50aad5: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50aad8: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x50aadc: call 0x60d8e0
  esp-=4; W32(esp,0x50aae1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50aae1: fmul dword ptr [0x694bf0]
  { double v=(double)rt_f32(R32((uint32_t)(0x694bf0u))); y1=y1*v; }
  // 0x50aae7: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x50aaeb: call 0x60d8e0
  esp-=4; W32(esp,0x50aaf0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50aaf0: fmul dword ptr [0x694c04]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c04u))); y1=y1*v; }
  // 0x50aaf6: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x50aafa: call 0x60d8e0
  esp-=4; W32(esp,0x50aaffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50aaff: movzx eax, word ptr [esi + 0x154]
  eax=(uint32_t)(R16((uint32_t)(esi+0x154u)));
  // 0x50ab06: fmul dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1*v; }
  // 0x50ab0c: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x50ab0e: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50ab11: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x50ab15: ja 0x50b095
  if ((fa>fb)) goto L_0050b095;
  // 0x50ab1b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50ab1c: jmp dword ptr [eax*4 + 0x50b1c4]
  { uint32_t t=R32((uint32_t)(eax*4u+0x50b1c4u)); switch (t) { case 0x50ab23u: goto L_0050ab23; case 0x50ab5du: goto L_0050ab5d; case 0x50ae51u: goto L_0050ae51; case 0x50aeacu: goto L_0050aeac; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0050ab23:;
  // 0x50ab23: mov eax, dword ptr [esi + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esi+0x58u)));
  // 0x50ab26: mov ebx, 0x14fe
  ebx=(uint32_t)(0x14feu);
  // 0x50ab2b: cmp eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50ab2d: je 0x50ab53
  if ((fa==fb)) goto L_0050ab53;
  // 0x50ab2f: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50ab32: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50ab33: mov dword ptr [esi + 0x5c], ebx
  W32((uint32_t)(esi+0x5cu),ebx);
  // 0x50ab36: call 0x473b20
  esp-=4; W32(esp,0x50ab3bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ab3b: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50ab3e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50ab3f: push 0x71d610
  { uint32_t v=0x71d610u; esp-=4; W32(esp,v); }
  // 0x50ab44: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x50ab46: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50ab47: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50ab48: call 0x474260
  esp-=4; W32(esp,0x50ab4du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ab4d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50ab50: mov dword ptr [esi + 0x58], ebx
  W32((uint32_t)(esi+0x58u),ebx);
L_0050ab53:;
  // 0x50ab53: inc word ptr [esi + 0x154]
  { uint32_t r=(R16((uint32_t)(esi+0x154u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x154u),r); }
  // 0x50ab5a: mov dword ptr [esi + 0x48], ebp
  W32((uint32_t)(esi+0x48u),ebp);
L_0050ab5d:;
  // 0x50ab5d: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x50ab61: fadd dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1+v; }
  // 0x50ab67: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x50ab6d: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50ab71: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50ab73: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50ab76: jne 0x50ab82
  if ((fr!=0)) goto L_0050ab82;
  // 0x50ab78: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x50ab7c: mov dword ptr [edi + 0x118], eax
  W32((uint32_t)(edi+0x118u),eax);
L_0050ab82:;
  // 0x50ab82: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x50ab86: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50ab87: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50ab88: call 0x60bf30
  esp-=4; W32(esp,0x50ab8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ab8d: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x50ab91: fsub dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1-v; }
  // 0x50ab97: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50ab9a: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x50ab9e: call 0x60d8e0
  esp-=4; W32(esp,0x50aba3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50aba3: fadd dword ptr [esi + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x48u))); y1=y1+v; }
  // 0x50aba6: fst dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1));
  // 0x50aba9: fcomp dword ptr [0x6900e0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900e0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50abaf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50abb1: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50abb4: jne 0x50ad0f
  if ((fr!=0)) goto L_0050ad0f;
  // 0x50abba: call 0x60bc50
  esp-=4; W32(esp,0x50abbfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50abbf: fld dword ptr [edi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x14u))));
  // 0x50abc2: test ah, 4
  { uint32_t r=((eax>>8)&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50abc5: je 0x50abea
  if ((fr==0)) goto L_0050abea;
  // 0x50abc7: fadd dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); y1=y1+v; }
  // 0x50abcd: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1));
  // 0x50abd1: fcomp dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50abd7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50abd9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50abdc: jne 0x50ac0f
  if ((fr!=0)) goto L_0050ac0f;
  // 0x50abde: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x50abe2: fsub dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1-v; }
  // 0x50abe8: jmp 0x50ac0b
  goto L_0050ac0b;
L_0050abea:;
  // 0x50abea: fsub dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); y1=y1-v; }
  // 0x50abf0: fst dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1));
  // 0x50abf4: fcomp dword ptr [0x691270]
  { double v=(double)rt_f32(R32((uint32_t)(0x691270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50abfa: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50abfc: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50abff: jp 0x50ac0f
  if (pf) goto L_0050ac0f;
  // 0x50ac01: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x50ac05: fadd dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1+v; }
L_0050ac0b:;
  // 0x50ac0b: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
L_0050ac0f:;
  // 0x50ac0f: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x50ac13: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x50ac18: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50ac19: lea eax, [esp + 0x58]
  eax=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x50ac1d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50ac1e: call 0x60bba0
  esp-=4; W32(esp,0x50ac23u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ac23: lea ecx, [esp + 0x5c]
  ecx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x50ac27: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50ac28: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x50ac2c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50ac2d: lea eax, [esp + 0x64]
  eax=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x50ac31: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50ac32: call 0x60bee0
  esp-=4; W32(esp,0x50ac37u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ac37: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x50ac3c: push 0x3e20d97c
  { uint32_t v=0x3e20d97cu; esp-=4; W32(esp,v); }
  // 0x50ac41: push 0x3ea0d97c
  { uint32_t v=0x3ea0d97cu; esp-=4; W32(esp,v); }
  // 0x50ac46: lea ecx, [esp + 0x74]
  ecx=(uint32_t)((uint32_t)(esp+0x74u));
  // 0x50ac4a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50ac4b: lea edx, [esp + 0x48]
  edx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x50ac4f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50ac50: lea eax, [esp + 0x5c]
  eax=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x50ac54: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50ac55: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50ac56: call 0x5d3510
  esp-=4; W32(esp,0x50ac5bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d3510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ac5b: add esp, 0x34
  { uint32_t a=esp, b=0x34u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50ac5e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50ac60: je 0x50ad07
  if ((fr==0)) goto L_0050ad07;
  // 0x50ac66: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x50ac6a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50ac6b: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x50ac6f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50ac70: call 0x60bf30
  esp-=4; W32(esp,0x50ac75u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ac75: mov eax, dword ptr [esi + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esi+0x60u)));
  // 0x50ac78: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50ac79: lea ecx, [esp + 0x5c]
  ecx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x50ac7d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50ac7e: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x50ac82: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50ac83: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x50ac87: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50ac88: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50ac89: call 0x5d31d0
  esp-=4; W32(esp,0x50ac8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d31d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ac8e: fld dword ptr [esp + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4cu))));
  // 0x50ac92: fsub dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y1=y1-v; }
  // 0x50ac96: lea ecx, [esp + 0x5c]
  ecx=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x50ac9a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50ac9b: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x50ac9f: fld dword ptr [esp + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x54u))));
  // 0x50aca3: fsub dword ptr [esp + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x44u))); y1=y1-v; }
  // 0x50aca7: fstp dword ptr [esp + 0x64]
  W32((uint32_t)(esp+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x50acab: fld dword ptr [esp + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x58u))));
  // 0x50acaf: fsub dword ptr [esp + 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x48u))); y1=y1-v; }
  // 0x50acb3: fstp dword ptr [esp + 0x68]
  W32((uint32_t)(esp+0x68u), rt_u32f((float)y1)); (void)0;
  // 0x50acb7: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x50acbb: fsub dword ptr [esp + 0x4c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4cu))); y1=y1-v; }
  // 0x50acbf: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y1)); (void)0;
  // 0x50acc3: call 0x60bae0
  esp-=4; W32(esp,0x50acc8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50acc8: mov edx, dword ptr [esp + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x50accc: fst dword ptr [esp + 0x94]
  W32((uint32_t)(esp+0x94u), rt_u32f((float)y1));
  // 0x50acd3: mov eax, dword ptr [esp + 0x94]
  eax=(uint32_t)(R32((uint32_t)(esp+0x94u)));
  // 0x50acda: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50acdd: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x50ace0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50ace1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50ace2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50ace3: lea edx, [esp + 0xa0]
  edx=(uint32_t)((uint32_t)(esp+0xa0u));
  // 0x50acea: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50aceb: call 0x5d2260
  esp-=4; W32(esp,0x50acf0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50acf0: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50acf3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50acf5: jne 0x50ad00
  if ((fr!=0)) goto L_0050ad00;
  // 0x50acf7: mov word ptr [esi + 0x154], 2
  W16((uint32_t)(esi+0x154u),0x2u);
L_0050ad00:;
  // 0x50ad00: mov eax, dword ptr [esp + 0x74]
  eax=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x50ad04: mov dword ptr [edi + 0x14], eax
  W32((uint32_t)(edi+0x14u),eax);
L_0050ad07:;
  // 0x50ad07: mov dword ptr [esi + 0x48], ebp
  W32((uint32_t)(esi+0x48u),ebp);
  // 0x50ad0a: jmp 0x50b094
  goto L_0050b094;
L_0050ad0f:;
  // 0x50ad0f: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x50ad12: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x50ad17: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50ad18: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x50ad1c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50ad1d: call 0x60bba0
  esp-=4; W32(esp,0x50ad22u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bba0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ad22: lea eax, [esp + 0x5c]
  eax=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x50ad26: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50ad27: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x50ad2b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50ad2c: lea edx, [esp + 0x64]
  edx=(uint32_t)((uint32_t)(esp+0x64u));
  // 0x50ad30: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50ad31: call 0x60bee0
  esp-=4; W32(esp,0x50ad36u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bee0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ad36: push 0x44bb8000
  { uint32_t v=0x44bb8000u; esp-=4; W32(esp,v); }
  // 0x50ad3b: push 0x43fa0000
  { uint32_t v=0x43fa0000u; esp-=4; W32(esp,v); }
  // 0x50ad40: lea eax, [esp + 0x70]
  eax=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x50ad44: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50ad45: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x50ad49: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50ad4a: lea edx, [esp + 0x58]
  edx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x50ad4e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50ad4f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50ad50: call 0x5d4140
  esp-=4; W32(esp,0x50ad55u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d4140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ad55: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50ad58: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50ad5a: je 0x50adfa
  if ((fa==fb)) goto L_0050adfa;
  // 0x50ad60: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50ad61: je 0x50add5
  if (zf) goto L_0050add5;
  // 0x50ad63: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50ad64: jne 0x50b094
  if (!zf) goto L_0050b094;
  // 0x50ad6a: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x50ad6e: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x50ad72: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x50ad76: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50ad77: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x50ad7b: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x50ad7f: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x50ad83: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x50ad87: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x50ad8b: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x50ad8f: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50ad93: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x50ad97: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x50ad9b: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x50ad9f: call 0x60bae0
  esp-=4; W32(esp,0x50ada4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50ada4: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x50ada8: fst dword ptr [esp + 0x78]
  W32((uint32_t)(esp+0x78u), rt_u32f((float)y1));
  // 0x50adac: mov edx, dword ptr [esp + 0x78]
  edx=(uint32_t)(R32((uint32_t)(esp+0x78u)));
  // 0x50adb0: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50adb3: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x50adb6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50adb7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50adb8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50adb9: lea ecx, [esp + 0x84]
  ecx=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x50adc0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50adc1: call 0x5d2260
  esp-=4; W32(esp,0x50adc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50adc6: mov edx, dword ptr [esp + 0x88]
  edx=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x50adcd: mov dword ptr [edi + 0x14], edx
  W32((uint32_t)(edi+0x14u),edx);
  // 0x50add0: jmp 0x50b091
  goto L_0050b091;
L_0050add5:;
  // 0x50add5: lea eax, [esp + 0x30]
  eax=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x50add9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50adda: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x50addd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50adde: call 0x60bf30
  esp-=4; W32(esp,0x50ade3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ade3: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x50ade6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50ade9: mov dword ptr [esi + 0xc], edx
  W32((uint32_t)(esi+0xcu),edx);
  // 0x50adec: mov word ptr [esi + 0x154], 3
  W16((uint32_t)(esi+0x154u),0x3u);
  // 0x50adf5: jmp 0x50b094
  goto L_0050b094;
L_0050adfa:;
  // 0x50adfa: mov dword ptr [esi + 0x48], ebp
  W32((uint32_t)(esi+0x48u),ebp);
  // 0x50adfd: call 0x60bc10
  esp-=4; W32(esp,0x50ae02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50ae02: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x50ae08: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50ae09: fadd dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1+v; }
  // 0x50ae0f: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1*v; }
  // 0x50ae15: fadd dword ptr [edi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x14u))); y1=y1+v; }
  // 0x50ae18: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x50ae1b: call 0x60baa0
  esp-=4; W32(esp,0x50ae20u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50ae20: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x50ae24: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1));
  // 0x50ae28: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x50ae2c: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50ae2f: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x50ae32: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50ae33: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50ae34: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50ae35: lea eax, [esp + 0x84]
  eax=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x50ae3c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50ae3d: call 0x5d2260
  esp-=4; W32(esp,0x50ae42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ae42: mov ecx, dword ptr [esp + 0x88]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x50ae49: mov dword ptr [edi + 0x14], ecx
  W32((uint32_t)(edi+0x14u),ecx);
  // 0x50ae4c: jmp 0x50b088
  goto L_0050b088;
L_0050ae51:;
  // 0x50ae51: fld dword ptr [edi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x118u))));
  // 0x50ae57: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x50ae5b: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x50ae61: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50ae65: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50ae67: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50ae6a: jp 0x50ae76
  if (pf) goto L_0050ae76;
  // 0x50ae6c: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x50ae70: mov dword ptr [edi + 0x118], edx
  W32((uint32_t)(edi+0x118u),edx);
L_0050ae76:;
  // 0x50ae76: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x50ae7a: mov ecx, dword ptr [esi + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4cu)));
  // 0x50ae7d: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x50ae80: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50ae81: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50ae82: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50ae83: lea eax, [esp + 0x80]
  eax=(uint32_t)((uint32_t)(esp+0x80u));
  // 0x50ae8a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50ae8b: call 0x5d2260
  esp-=4; W32(esp,0x50ae90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ae90: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50ae93: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50ae95: je 0x50aea0
  if ((fr==0)) goto L_0050aea0;
  // 0x50ae97: mov word ptr [esi + 0x154], 1
  W16((uint32_t)(esi+0x154u),0x1u);
L_0050aea0:;
  // 0x50aea0: mov ecx, dword ptr [esp + 0x74]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x74u)));
  // 0x50aea4: mov dword ptr [edi + 0x14], ecx
  W32((uint32_t)(edi+0x14u),ecx);
  // 0x50aea7: jmp 0x50b094
  goto L_0050b094;
L_0050aeac:;
  // 0x50aeac: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x50aeb0: fadd dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1+v; }
  // 0x50aeb6: fst dword ptr [edi + 0x118]
  W32((uint32_t)(edi+0x118u), rt_u32f((float)y1));
  // 0x50aebc: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50aec0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50aec2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50aec5: jne 0x50aed1
  if ((fr!=0)) goto L_0050aed1;
  // 0x50aec7: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x50aecb: mov dword ptr [edi + 0x118], edx
  W32((uint32_t)(edi+0x118u),edx);
L_0050aed1:;
  // 0x50aed1: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x50aed5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50aed6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50aed7: call 0x60bf30
  esp-=4; W32(esp,0x50aedcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50aedc: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x50aee0: fsub dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1-v; }
  // 0x50aee6: lea ebx, [esi + 8]
  ebx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x50aee9: lea ecx, [esp + 0x58]
  ecx=(uint32_t)((uint32_t)(esp+0x58u));
  // 0x50aeed: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50aeee: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50aeef: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x50aef3: call 0x60bf30
  esp-=4; W32(esp,0x50aef8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50aef8: fld dword ptr [esp + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x64u))));
  // 0x50aefc: fsub dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1-v; }
  // 0x50af02: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50af05: lea edx, [esp + 0x54]
  edx=(uint32_t)((uint32_t)(esp+0x54u));
  // 0x50af09: lea eax, [esp + 0x24]
  eax=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x50af0d: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x50af11: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x50af15: fld dword ptr [esi + 0x7c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x7cu))));
  // 0x50af18: fmul dword ptr [0x68ebd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebd4u))); y1=y1*v; }
  // 0x50af1e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x50af21: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50af22: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50af23: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50af24: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50af25: call 0x5d49b0
  esp-=4; W32(esp,0x50af2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d49b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50af2a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50af2d: sub eax, ebp
  { uint32_t a=eax, b=ebp; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50af2f: je 0x50b036
  if ((fa==fb)) goto L_0050b036;
  // 0x50af35: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50af36: je 0x50afd4
  if (zf) goto L_0050afd4;
  // 0x50af3c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50af3d: jne 0x50b094
  if (!zf) goto L_0050b094;
  // 0x50af43: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x50af47: lea edx, [esp + 0x40]
  edx=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x50af4b: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x50af4f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50af50: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y1)); (void)0;
  // 0x50af54: fld dword ptr [esp + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x38u))));
  // 0x50af58: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x50af5c: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x50af60: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x50af64: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x50af68: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50af6c: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x50af70: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x50af74: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x50af78: call 0x60bae0
  esp-=4; W32(esp,0x50af7du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50af7d: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x50af81: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x50af85: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x50af89: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50af8c: mov edx, dword ptr [edi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x50af8f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50af90: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50af91: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50af92: lea eax, [esp + 0x84]
  eax=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x50af99: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50af9a: call 0x5d2260
  esp-=4; W32(esp,0x50af9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50af9f: mov ecx, dword ptr [esp + 0x88]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x50afa6: mov dword ptr [edi + 0x14], ecx
  W32((uint32_t)(edi+0x14u),ecx);
  // 0x50afa9: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50afac: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x50afae: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x50afb0: call 0x503d50
  esp-=4; W32(esp,0x50afb5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00503d50(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50afb5: fcomp dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50afbb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50afbd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50afc0: jp 0x50b094
  if (pf) goto L_0050b094;
  // 0x50afc6: mov word ptr [esi + 0x154], 1
  W16((uint32_t)(esi+0x154u),0x1u);
  // 0x50afcf: jmp 0x50b094
  goto L_0050b094;
L_0050afd4:;
  // 0x50afd4: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x50afd8: mov edx, dword ptr [esp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x50afdc: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x50afe0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50afe1: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x50afe5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50afe6: fstp dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x50afea: fld dword ptr [esp + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x50afee: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x50aff2: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50aff6: fld dword ptr [esp + 0x40]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x40u))));
  // 0x50affa: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x50affe: fstp dword ptr [esp + 0x50]
  W32((uint32_t)(esp+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x50b002: fld dword ptr [esp + 0x44]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x44u))));
  // 0x50b006: fsub dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y1=y1-v; }
  // 0x50b00a: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x50b00e: call 0x60bae0
  esp-=4; W32(esp,0x50b013u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50b013: mov ecx, dword ptr [edi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x50b016: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x50b019: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50b01a: lea edx, [esp + 0x80]
  edx=(uint32_t)((uint32_t)(esp+0x80u));
  // 0x50b021: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50b022: call 0x5d2260
  esp-=4; W32(esp,0x50b027u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b027: mov eax, dword ptr [esp + 0x84]
  eax=(uint32_t)(R32((uint32_t)(esp+0x84u)));
  // 0x50b02e: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b031: mov dword ptr [edi + 0x14], eax
  W32((uint32_t)(edi+0x14u),eax);
  // 0x50b034: jmp 0x50b094
  goto L_0050b094;
L_0050b036:;
  // 0x50b036: mov dword ptr [esi + 0x48], ebp
  W32((uint32_t)(esi+0x48u),ebp);
  // 0x50b039: call 0x60bc10
  esp-=4; W32(esp,0x50b03eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50b03e: fmul dword ptr [0x68f110]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f110u))); y1=y1*v; }
  // 0x50b044: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50b045: fadd dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=y1+v; }
  // 0x50b04b: fmul dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1*v; }
  // 0x50b051: fadd dword ptr [edi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x14u))); y1=y1+v; }
  // 0x50b054: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x50b057: call 0x60baa0
  esp-=4; W32(esp,0x50b05cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50b05c: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x50b060: fst dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1));
  // 0x50b064: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x50b068: fstp dword ptr [esi + 0x4c]
  W32((uint32_t)(esi+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50b06b: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x50b06e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50b06f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50b070: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50b071: lea ecx, [esp + 0x84]
  ecx=(uint32_t)((uint32_t)(esp+0x84u));
  // 0x50b078: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50b079: call 0x5d2260
  esp-=4; W32(esp,0x50b07eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b07e: mov edx, dword ptr [esp + 0x88]
  edx=(uint32_t)(R32((uint32_t)(esp+0x88u)));
  // 0x50b085: mov dword ptr [edi + 0x14], edx
  W32((uint32_t)(edi+0x14u),edx);
L_0050b088:;
  // 0x50b088: mov word ptr [esi + 0x154], 2
  W16((uint32_t)(esi+0x154u),0x2u);
L_0050b091:;
  // 0x50b091: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0050b094:;
  // 0x50b094: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_0050b095:;
  // 0x50b095: call 0x60d8e0
  esp-=4; W32(esp,0x50b09au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50b09a: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x50b0a0: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x50b0a4: call 0x60d8e0
  esp-=4; W32(esp,0x50b0a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50b0a9: fmul dword ptr [0x694be8]
  { double v=(double)rt_f32(R32((uint32_t)(0x694be8u))); y1=y1*v; }
  // 0x50b0af: fdivr dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=v/y1; }
  // 0x50b0b3: fmul dword ptr [0x694be4]
  { double v=(double)rt_f32(R32((uint32_t)(0x694be4u))); y1=y1*v; }
  // 0x50b0b9: call 0x662c40
  esp-=4; W32(esp,0x50b0beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b0be: mov ecx, 0xfffffc00
  ecx=(uint32_t)(0xfffffc00u);
  // 0x50b0c3: sub ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x50b0c5: cmp ecx, 0xfffffc00
  { uint32_t a=ecx, b=0xfffffc00u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50b0cb: jg 0x50b0d2
  if (((int32_t)fa>(int32_t)fb)) goto L_0050b0d2;
  // 0x50b0cd: mov ecx, 0xfffffc01
  ecx=(uint32_t)(0xfffffc01u);
L_0050b0d2:;
  // 0x50b0d2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50b0d3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50b0d4: call 0x4751c0
  esp-=4; W32(esp,0x50b0d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b0d9: mov eax, dword ptr [edi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(edi+0x14u)));
  // 0x50b0dc: mov dword ptr [edi + 0x124], eax
  W32((uint32_t)(edi+0x124u),eax);
  // 0x50b0e2: mov edi, dword ptr [esi + 4]
  edi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50b0e5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b0e8: call 0x60d8e0
  esp-=4; W32(esp,0x50b0edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50b0ed: fmul dword ptr [edi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x118u))); y1=y1*v; }
  // 0x50b0f3: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x50b0f9: fsin 
  y2=sin(y2); c->fsw&=~FSW_C2;
  // 0x50b0fb: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x50b0fd: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2+v; }
  // 0x50b0ff: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y2)); (void)0;
  // 0x50b101: fld dword ptr [edi + 0x124]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x124u))));
  // 0x50b107: fcos 
  y2=cos(y2); c->fsw&=~FSW_C2;
  // 0x50b109: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x50b10b: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x50b10e: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x50b111: mov ecx, dword ptr [esi + 0xf4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xf4u)));
  // 0x50b117: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x50b11b: fstp st(0)
  y1=y1; (void)0;
  // 0x50b11d: call 0x60d8e0
  esp-=4; W32(esp,0x50b122u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50b122: fsubr dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=v-y1; }
  // 0x50b126: fst dword ptr [esi + 0xf4]
  W32((uint32_t)(esi+0xf4u), rt_u32f((float)y1));
  // 0x50b12c: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50b132: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50b134: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50b137: jp 0x50b180
  if (pf) goto L_0050b180;
  // 0x50b139: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x50b13b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b13c: call 0x5d2550
  esp-=4; W32(esp,0x50b141u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b141: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b144: cmp word ptr [esi + 0x156], 2
  { uint32_t a=R16((uint32_t)(esi+0x156u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50b14c: je 0x50b15a
  if ((fa==fb)) goto L_0050b15a;
  // 0x50b14e: mov word ptr [esi + 0x156], 1
  W16((uint32_t)(esi+0x156u),0x1u);
  // 0x50b157: mov dword ptr [esi + 0x64], ebp
  W32((uint32_t)(esi+0x64u),ebp);
L_0050b15a:;
  // 0x50b15a: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x50b15d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50b15e: call 0x472fe0
  esp-=4; W32(esp,0x50b163u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b163: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b166: mov dword ptr [esi + 0x94], 0x40a00000
  W32((uint32_t)(esi+0x94u),0x40a00000u);
  // 0x50b170: mov dword ptr [esi + 0x98], ebp
  W32((uint32_t)(esi+0x98u),ebp);
  // 0x50b176: mov dword ptr [esi + 0xd0], 0x40800000
  W32((uint32_t)(esi+0xd0u),0x40800000u);
L_0050b180:;
  // 0x50b180: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50b183: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x50b186: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x50b189: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x50b18c: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x50b18f: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x50b192: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x50b195: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x50b198: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50b19b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50b19c: lea eax, [esp + 0x60]
  eax=(uint32_t)((uint32_t)(esp+0x60u));
  // 0x50b1a0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50b1a1: call 0x60bf30
  esp-=4; W32(esp,0x50b1a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b1a6: fld dword ptr [0x69026c]
  y1=((double)rt_f32(R32((uint32_t)(0x69026cu))));
  // 0x50b1ac: fsub dword ptr [esp + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x68u))); y1=y1-v; }
  // 0x50b1b0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b1b3: fstp dword ptr [esi + 0x54]
  W32((uint32_t)(esi+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x50b1b6: call 0x504100
  esp-=4; W32(esp,0x50b1bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00504100(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b1bb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50b1bc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50b1bd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x50b1be: add esp, 0x60
  { uint32_t a=esp, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b1c1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050b1e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50b1e0: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b1e3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b1e4: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x50b1e7: call 0x60c370
  esp-=4; W32(esp,0x50b1ecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b1ec: cmp al, 2
  { uint32_t a=(eax&0xffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50b1ee: jb 0x50b32e
  if ((fa<fb)) goto L_0050b32e;
  // 0x50b1f4: cmp word ptr [edi + 0x14e], 0xc
  { uint32_t a=R16((uint32_t)(edi+0x14eu)), b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50b1fc: jne 0x50b208
  if ((fa!=fb)) goto L_0050b208;
  // 0x50b1fe: mov eax, 2
  eax=(uint32_t)(0x2u);
  // 0x50b203: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50b204: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b207: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050b208:;
  // 0x50b208: fld dword ptr [edi + 0xd4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xd4u))));
  // 0x50b20e: fcomp dword ptr [0x68efdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efdcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x50b214: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50b216: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50b219: jnp 0x50b32e
  if (!pf) goto L_0050b32e;
  // 0x50b21f: fld dword ptr [edi + 0xd8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0xd8u))));
  // 0x50b225: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50b22b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50b22d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50b230: je 0x50b32e
  if ((fr==0)) goto L_0050b32e;
  // 0x50b236: movzx eax, word ptr [edi + 0x152]
  eax=(uint32_t)(R16((uint32_t)(edi+0x152u)));
  // 0x50b23d: add eax, -2
  { uint32_t a=eax, b=0xfffffffeu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50b240: cmp eax, 0x26
  { uint32_t a=eax, b=0x26u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50b243: ja 0x50b32e
  if ((fa>fb)) goto L_0050b32e;
  // 0x50b249: movzx eax, byte ptr [eax + 0x50b344]
  eax=(uint32_t)(R8((uint32_t)(eax+0x50b344u)));
  // 0x50b250: jmp dword ptr [eax*4 + 0x50b338]
  { uint32_t t=R32((uint32_t)(eax*4u+0x50b338u)); switch (t) { case 0x50b257u: goto L_0050b257; case 0x50b2a5u: goto L_0050b2a5; case 0x50b32eu: goto L_0050b32e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0050b257:;
  // 0x50b257: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x50b25b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50b25c: call 0x472fe0
  esp-=4; W32(esp,0x50b261u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b261: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x50b265: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x50b267: lea edx, [esp + 0xc]
  edx=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x50b26b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50b26c: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x50b270: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x50b274: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1-v; }
  // 0x50b277: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x50b27b: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x50b27f: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1-v; }
  // 0x50b282: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x50b286: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x50b28a: fsub dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1-v; }
  // 0x50b28d: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x50b291: call 0x60bae0
  esp-=4; W32(esp,0x50b296u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50b296: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x50b299: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x50b29d: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x50b2a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50b2a2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50b2a3: jmp 0x50b300
  goto L_0050b300;
L_0050b2a5:;
  // 0x50b2a5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b2a6: call 0x4752b0
  esp-=4; W32(esp,0x50b2abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b2ab: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b2ae: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50b2b2: jb 0x50b32e
  if ((fa<fb)) goto L_0050b32e;
  // 0x50b2b4: lea edx, [esp + 8]
  edx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x50b2b8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50b2b9: call 0x472fe0
  esp-=4; W32(esp,0x50b2beu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b2be: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x50b2c2: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x50b2c4: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x50b2c8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50b2c9: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x50b2cd: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x50b2d1: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1-v; }
  // 0x50b2d4: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x50b2d8: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x50b2dc: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1-v; }
  // 0x50b2df: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x50b2e3: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x50b2e7: fsub dword ptr [esi + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xcu))); y1=y1-v; }
  // 0x50b2ea: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x50b2ee: call 0x60bae0
  esp-=4; W32(esp,0x50b2f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50b2f3: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x50b2f6: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x50b2fa: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x50b2fe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50b2ff: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
L_0050b300:;
  // 0x50b300: call 0x4f23e0
  esp-=4; W32(esp,0x50b305u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004f23e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50b305: fcom dword ptr [0x690614]
  { double v=(double)rt_f32(R32((uint32_t)(0x690614u))); rt_fcom(c, y1, v);  }
  // 0x50b30b: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b30e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x50b310: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50b313: jp 0x50b32c
  if (pf) goto L_0050b32c;
  // 0x50b315: fcomp dword ptr [0x694c08]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c08u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50b31b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50b31d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50b320: jne 0x50b32e
  if ((fr!=0)) goto L_0050b32e;
  // 0x50b322: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x50b327: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50b328: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b32b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050b32c:;
  // 0x50b32c: fstp st(0)
  y1=y1; (void)0;
L_0050b32e:;
  // 0x50b32e: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50b330: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50b331: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b334: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050b370(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50b370: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50b371: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50b372: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50b373: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b374: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x50b376: mov ebp, dword ptr [esi + 4]
  ebp=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50b379: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50b37a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50b37b: call 0x4b6810
  esp-=4; W32(esp,0x50b380u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b6810(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b380: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b383: lea ebx, [ebp + 0x134]
  ebx=(uint32_t)((uint32_t)(ebp+0x134u));
  // 0x50b389: call 0x60d8e0
  esp-=4; W32(esp,0x50b38eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50b38e: fadd dword ptr [esi + 0xe4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xe4u))); y1=y1+v; }
  // 0x50b394: movzx eax, word ptr [esi + 0x14e]
  eax=(uint32_t)(R16((uint32_t)(esi+0x14eu)));
  // 0x50b39b: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x50b39d: cmp eax, 0xc
  { uint32_t a=eax, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50b3a0: fstp dword ptr [esi + 0xe4]
  W32((uint32_t)(esi+0xe4u), rt_u32f((float)y1)); (void)0;
  // 0x50b3a6: ja 0x50c50d
  if ((fa>fb)) goto L_0050c50d;
  // 0x50b3ac: jmp dword ptr [eax*4 + 0x50c598]
  { uint32_t t=R32((uint32_t)(eax*4u+0x50c598u)); switch (t) { case 0x50b3b3u: goto L_0050b3b3; case 0x50b3d7u: goto L_0050b3d7; case 0x50becfu: goto L_0050becf; case 0x50c025u: goto L_0050c025; case 0x50c186u: goto L_0050c186; case 0x50c21cu: goto L_0050c21c; case 0x50c413u: goto L_0050c413; case 0x50c50du: goto L_0050c50d; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0050b3b3:;
  // 0x50b3b3: call 0x60d8e0
  esp-=4; W32(esp,0x50b3b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50b3b8: fmul dword ptr [esi + 0xa4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xa4u))); y1=y1*v; }
  // 0x50b3be: fcom dword ptr [esi + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x50u))); rt_fcom(c, y1, v);  }
  // 0x50b3c1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x50b3c3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50b3c6: jp 0x50b3d2
  if (pf) goto L_0050b3d2;
  // 0x50b3c8: fld dword ptr [esi + 0x50]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x50b3cb: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x50b3cd: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y2)); (void)0;
  // 0x50b3d0: jmp 0x50b3d5
  goto L_0050b3d5;
L_0050b3d2:;
  // 0x50b3d2: mov dword ptr [esi + 0x50], edi
  W32((uint32_t)(esi+0x50u),edi);
L_0050b3d5:;
  // 0x50b3d5: fstp st(0)
  y1=y1; (void)0;
L_0050b3d7:;
  // 0x50b3d7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50b3d9: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x50b3dd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50b3de: call 0x46e4f0
  esp-=4; W32(esp,0x50b3e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b3e3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b3e6: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50b3e7: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50b3ea: ja 0x50c50d
  if ((fa>fb)) goto L_0050c50d;
  // 0x50b3f0: jmp dword ptr [eax*4 + 0x50c5cc]
  { uint32_t t=R32((uint32_t)(eax*4u+0x50c5ccu)); switch (t) { case 0x50b3f7u: goto L_0050b3f7; case 0x50b52cu: goto L_0050b52c; case 0x50b67fu: goto L_0050b67f; case 0x50b7e2u: goto L_0050b7e2; case 0x50b98fu: goto L_0050b98f; case 0x50bb29u: goto L_0050bb29; case 0x50bc86u: goto L_0050bc86; case 0x50bde2u: goto L_0050bde2; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0050b3f7:;
  // 0x50b3f7: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x50b3f9: call 0x50b1e0
  esp-=4; W32(esp,0x50b3feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050b1e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b3fe: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50b401: je 0x50bb35
  if ((fa==fb)) goto L_0050bb35;
  // 0x50b407: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50b40a: jne 0x50b451
  if ((fa!=fb)) goto L_0050b451;
  // 0x50b40c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50b40e: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50b410: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x50b415: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50b416: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x50b41b: push 0x143
  { uint32_t v=0x143u; esp-=4; W32(esp,v); }
  // 0x50b420: call 0x46cdf0
  esp-=4; W32(esp,0x50b425u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b425: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x50b427: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b428: call 0x5d2550
  esp-=4; W32(esp,0x50b42du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b42d: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x50b42f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b430: call 0x5d2530
  esp-=4; W32(esp,0x50b435u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b435: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b438: mov dword ptr [esi + 0xdc], 0x3e19999a
  W32((uint32_t)(esi+0xdcu),0x3e19999au);
  // 0x50b442: mov dword ptr [esi + 0x88], 0
  W32((uint32_t)(esi+0x88u),0x0u);
  // 0x50b44c: jmp 0x50c50d
  goto L_0050c50d;
L_0050b451:;
  // 0x50b451: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x50b454: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x50b457: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x50b45a: mov cx, word ptr [ebx + 0x20]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x50b45e: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x50b461: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x50b464: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50b467: mov word ptr [esi + 0x110], cx
  W16((uint32_t)(esi+0x110u),(ecx&0xffffu));
  // 0x50b46e: fld dword ptr [esi + 0xc8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xc8u))));
  // 0x50b474: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x50b476: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x50b479: fstp dword ptr [esi + 0xc8]
  W32((uint32_t)(esi+0xc8u), rt_u32f((float)y1)); (void)0;
  // 0x50b47f: call 0x503980
  esp-=4; W32(esp,0x50b484u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00503980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b484: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50b486: je 0x50b4d4
  if ((fr==0)) goto L_0050b4d4;
  // 0x50b488: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b489: call 0x4a3250
  esp-=4; W32(esp,0x50b48eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b48e: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x50b490: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b491: call 0x5d2550
  esp-=4; W32(esp,0x50b496u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b496: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50b498: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b499: call 0x5d2530
  esp-=4; W32(esp,0x50b49eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b49e: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x50b4a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b4a1: call 0x504210
  esp-=4; W32(esp,0x50b4a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00504210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b4a6: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x50b4a9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50b4aa: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x50b4b3: mov dword ptr [esi + 0x64], 0
  W32((uint32_t)(esi+0x64u),0x0u);
  // 0x50b4ba: mov word ptr [esi + 0x108], 0x200
  W16((uint32_t)(esi+0x108u),0x200u);
  // 0x50b4c3: mov word ptr [esi + 0x10a], 0xfe00
  W16((uint32_t)(esi+0x10au),0xfe00u);
  // 0x50b4cc: call 0x472fe0
  esp-=4; W32(esp,0x50b4d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b4d1: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0050b4d4:;
  // 0x50b4d4: fld dword ptr [esi + 0xe4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xe4u))));
  // 0x50b4da: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50b4e0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50b4e2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50b4e5: jne 0x50b50d
  if ((fr!=0)) goto L_0050b50d;
  // 0x50b4e7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50b4e9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50b4eb: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x50b4f0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50b4f1: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x50b4f6: push 0x13d
  { uint32_t v=0x13du; esp-=4; W32(esp,v); }
  // 0x50b4fb: call 0x46cdf0
  esp-=4; W32(esp,0x50b500u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b500: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b503: mov dword ptr [esi + 0xe4], 0
  W32((uint32_t)(esi+0xe4u),0x0u);
L_0050b50d:;
  // 0x50b50d: cmp word ptr [ebx + 0x20], 0x25
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50b512: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50b514: jne 0x50bdcf
  if ((fa!=fb)) goto L_0050bdcf;
  // 0x50b51a: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x50b51d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50b51e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50b51f: call 0x5b5820
  esp-=4; W32(esp,0x50b524u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b524: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b527: jmp 0x50c50d
  goto L_0050c50d;
L_0050b52c:;
  // 0x50b52c: cmp word ptr [esi + 0x14e], 4
  { uint32_t a=R16((uint32_t)(esi+0x14eu)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50b534: je 0x50c50d
  if ((fa==fb)) goto L_0050c50d;
  // 0x50b53a: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x50b53c: call 0x50b1e0
  esp-=4; W32(esp,0x50b541u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050b1e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b541: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50b544: jne 0x50b564
  if ((fa!=fb)) goto L_0050b564;
  // 0x50b546: fld dword ptr [esi + 0xd4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd4u))));
  // 0x50b54c: fsub dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1-v; }
  // 0x50b54f: mov dword ptr [esi + 0xdc], 0x3d4ccccd
  W32((uint32_t)(esi+0xdcu),0x3d4ccccdu);
  // 0x50b559: fstp dword ptr [esi + 0xd4]
  W32((uint32_t)(esi+0xd4u), rt_u32f((float)y1)); (void)0;
  // 0x50b55f: jmp 0x50c50d
  goto L_0050c50d;
L_0050b564:;
  // 0x50b564: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50b567: jne 0x50b5ae
  if ((fa!=fb)) goto L_0050b5ae;
  // 0x50b569: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50b56b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50b56d: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x50b572: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50b573: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x50b578: push 0x143
  { uint32_t v=0x143u; esp-=4; W32(esp,v); }
  // 0x50b57d: call 0x46cdf0
  esp-=4; W32(esp,0x50b582u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b582: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x50b584: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b585: call 0x5d2550
  esp-=4; W32(esp,0x50b58au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b58a: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x50b58c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b58d: call 0x5d2530
  esp-=4; W32(esp,0x50b592u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b592: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b595: mov dword ptr [esi + 0xdc], 0x3d4ccccd
  W32((uint32_t)(esi+0xdcu),0x3d4ccccdu);
  // 0x50b59f: mov dword ptr [esi + 0x88], 0
  W32((uint32_t)(esi+0x88u),0x0u);
  // 0x50b5a9: jmp 0x50c50d
  goto L_0050c50d;
L_0050b5ae:;
  // 0x50b5ae: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x50b5b1: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x50b5b4: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50b5b7: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x50b5ba: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x50b5bd: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x50b5c0: fld dword ptr [esi + 0xc8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xc8u))));
  // 0x50b5c6: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x50b5c9: fstp dword ptr [esi + 0xc8]
  W32((uint32_t)(esi+0xc8u), rt_u32f((float)y1)); (void)0;
  // 0x50b5cf: mov cx, word ptr [ebx + 0x20]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x50b5d3: mov word ptr [esi + 0x110], cx
  W16((uint32_t)(esi+0x110u),(ecx&0xffffu));
  // 0x50b5da: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x50b5dc: call 0x503980
  esp-=4; W32(esp,0x50b5e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00503980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b5e1: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50b5e3: je 0x50b631
  if ((fr==0)) goto L_0050b631;
  // 0x50b5e5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b5e6: call 0x4a3250
  esp-=4; W32(esp,0x50b5ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b5eb: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x50b5ed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b5ee: call 0x5d2550
  esp-=4; W32(esp,0x50b5f3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b5f3: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x50b5f5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b5f6: call 0x5d2530
  esp-=4; W32(esp,0x50b5fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b5fb: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x50b5fd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b5fe: call 0x504210
  esp-=4; W32(esp,0x50b603u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00504210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b603: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x50b606: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50b607: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x50b610: mov dword ptr [esi + 0x64], 0
  W32((uint32_t)(esi+0x64u),0x0u);
  // 0x50b617: mov word ptr [esi + 0x10a], 0xfe00
  W16((uint32_t)(esi+0x10au),0xfe00u);
  // 0x50b620: mov word ptr [esi + 0x108], 0x200
  W16((uint32_t)(esi+0x108u),0x200u);
  // 0x50b629: call 0x472fe0
  esp-=4; W32(esp,0x50b62eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b62e: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0050b631:;
  // 0x50b631: fld dword ptr [esi + 0xe4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xe4u))));
  // 0x50b637: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50b63d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50b63f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50b642: jne 0x50b66a
  if ((fr!=0)) goto L_0050b66a;
  // 0x50b644: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50b646: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50b648: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x50b64d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50b64e: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x50b653: push 0x13d
  { uint32_t v=0x13du; esp-=4; W32(esp,v); }
  // 0x50b658: call 0x46cdf0
  esp-=4; W32(esp,0x50b65du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b65d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b660: mov dword ptr [esi + 0xe4], 0
  W32((uint32_t)(esi+0xe4u),0x0u);
L_0050b66a:;
  // 0x50b66a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50b66c: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x50b66f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50b670: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x50b672: call 0x503940
  esp-=4; W32(esp,0x50b677u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00503940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b677: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b67a: jmp 0x50c50d
  goto L_0050c50d;
L_0050b67f:;
  // 0x50b67f: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x50b681: call 0x50b1e0
  esp-=4; W32(esp,0x50b686u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050b1e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b686: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50b689: je 0x50b7ee
  if ((fa==fb)) goto L_0050b7ee;
  // 0x50b68f: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50b692: jne 0x50b6d9
  if ((fa!=fb)) goto L_0050b6d9;
  // 0x50b694: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50b696: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50b698: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x50b69d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50b69e: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x50b6a3: push 0x143
  { uint32_t v=0x143u; esp-=4; W32(esp,v); }
  // 0x50b6a8: call 0x46cdf0
  esp-=4; W32(esp,0x50b6adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b6ad: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x50b6af: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b6b0: call 0x5d2550
  esp-=4; W32(esp,0x50b6b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b6b5: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x50b6b7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b6b8: call 0x5d2530
  esp-=4; W32(esp,0x50b6bdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b6bd: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b6c0: mov dword ptr [esi + 0xdc], 0x3e800000
  W32((uint32_t)(esi+0xdcu),0x3e800000u);
  // 0x50b6ca: mov dword ptr [esi + 0x88], 0
  W32((uint32_t)(esi+0x88u),0x0u);
  // 0x50b6d4: jmp 0x50c50d
  goto L_0050c50d;
L_0050b6d9:;
  // 0x50b6d9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b6da: call 0x4a3250
  esp-=4; W32(esp,0x50b6dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b6df: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x50b6e2: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x50b6e5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b6e8: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x50b6ea: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50b6ed: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x50b6f0: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x50b6f3: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x50b6f6: fld dword ptr [esi + 0xc8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xc8u))));
  // 0x50b6fc: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x50b6ff: fstp dword ptr [esi + 0xc8]
  W32((uint32_t)(esi+0xc8u), rt_u32f((float)y1)); (void)0;
  // 0x50b705: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x50b709: mov word ptr [esi + 0x110], ax
  W16((uint32_t)(esi+0x110u),(eax&0xffffu));
  // 0x50b710: call 0x503980
  esp-=4; W32(esp,0x50b715u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00503980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b715: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50b717: je 0x50b794
  if ((fr==0)) goto L_0050b794;
  // 0x50b719: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x50b71c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50b71d: call 0x60bae0
  esp-=4; W32(esp,0x50b722u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50b722: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x50b725: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x50b728: call 0x60baa0
  esp-=4; W32(esp,0x50b72du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50b72d: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50b72f: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x50b733: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b734: call 0x5d2530
  esp-=4; W32(esp,0x50b739u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b739: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x50b73b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b73c: call 0x504210
  esp-=4; W32(esp,0x50b741u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00504210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b741: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x50b745: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x50b747: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b74a: mov word ptr [esi + 0x10a], 0xfe00
  W16((uint32_t)(esi+0x10au),0xfe00u);
  // 0x50b753: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50b759: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50b75b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50b75e: jp 0x50b764
  if (pf) goto L_0050b764;
  // 0x50b760: push 0x14
  { uint32_t v=0x14u; esp-=4; W32(esp,v); }
  // 0x50b762: jmp 0x50b766
  goto L_0050b766;
L_0050b764:;
  // 0x50b764: push 0x15
  { uint32_t v=0x15u; esp-=4; W32(esp,v); }
L_0050b766:;
  // 0x50b766: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b767: call 0x5d2550
  esp-=4; W32(esp,0x50b76cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b76c: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x50b76f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b772: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50b773: mov word ptr [esi + 0x108], 0x200
  W16((uint32_t)(esi+0x108u),0x200u);
  // 0x50b77c: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x50b785: mov dword ptr [esi + 0x64], 0
  W32((uint32_t)(esi+0x64u),0x0u);
  // 0x50b78c: call 0x472fe0
  esp-=4; W32(esp,0x50b791u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b791: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0050b794:;
  // 0x50b794: fld dword ptr [esi + 0xe4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xe4u))));
  // 0x50b79a: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50b7a0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50b7a2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50b7a5: jne 0x50b7cd
  if ((fr!=0)) goto L_0050b7cd;
  // 0x50b7a7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50b7a9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50b7ab: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x50b7b0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50b7b1: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x50b7b6: push 0x142
  { uint32_t v=0x142u; esp-=4; W32(esp,v); }
  // 0x50b7bb: call 0x46cdf0
  esp-=4; W32(esp,0x50b7c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b7c0: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b7c3: mov dword ptr [esi + 0xe4], 0
  W32((uint32_t)(esi+0xe4u),0x0u);
L_0050b7cd:;
  // 0x50b7cd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50b7cf: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x50b7d2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50b7d3: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x50b7d5: call 0x503940
  esp-=4; W32(esp,0x50b7dau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00503940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b7da: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b7dd: jmp 0x50c50d
  goto L_0050c50d;
L_0050b7e2:;
  // 0x50b7e2: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x50b7e4: call 0x50b1e0
  esp-=4; W32(esp,0x50b7e9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050b1e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b7e9: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50b7ec: jne 0x50b80c
  if ((fa!=fb)) goto L_0050b80c;
L_0050b7ee:;
  // 0x50b7ee: fld dword ptr [esi + 0xd4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd4u))));
  // 0x50b7f4: fsub dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1-v; }
  // 0x50b7f7: mov dword ptr [esi + 0xdc], 0x3e800000
  W32((uint32_t)(esi+0xdcu),0x3e800000u);
  // 0x50b801: fstp dword ptr [esi + 0xd4]
  W32((uint32_t)(esi+0xd4u), rt_u32f((float)y1)); (void)0;
  // 0x50b807: jmp 0x50c50d
  goto L_0050c50d;
L_0050b80c:;
  // 0x50b80c: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50b80f: jne 0x50b856
  if ((fa!=fb)) goto L_0050b856;
  // 0x50b811: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50b813: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50b815: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x50b81a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50b81b: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x50b820: push 0x143
  { uint32_t v=0x143u; esp-=4; W32(esp,v); }
  // 0x50b825: call 0x46cdf0
  esp-=4; W32(esp,0x50b82au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b82a: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x50b82c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b82d: call 0x5d2550
  esp-=4; W32(esp,0x50b832u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b832: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x50b834: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b835: call 0x5d2530
  esp-=4; W32(esp,0x50b83au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b83a: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b83d: mov dword ptr [esi + 0xdc], 0x3e800000
  W32((uint32_t)(esi+0xdcu),0x3e800000u);
  // 0x50b847: mov dword ptr [esi + 0x88], 0
  W32((uint32_t)(esi+0x88u),0x0u);
  // 0x50b851: jmp 0x50c50d
  goto L_0050c50d;
L_0050b856:;
  // 0x50b856: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b857: call 0x4a3250
  esp-=4; W32(esp,0x50b85cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b85c: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x50b85f: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x50b862: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b865: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x50b867: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50b86a: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x50b86d: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x50b870: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x50b873: fld dword ptr [esi + 0xc8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xc8u))));
  // 0x50b879: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x50b87c: fstp dword ptr [esi + 0xc8]
  W32((uint32_t)(esi+0xc8u), rt_u32f((float)y1)); (void)0;
  // 0x50b882: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x50b886: mov word ptr [esi + 0x110], ax
  W16((uint32_t)(esi+0x110u),(eax&0xffffu));
  // 0x50b88d: call 0x503980
  esp-=4; W32(esp,0x50b892u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00503980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b892: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50b894: je 0x50b941
  if ((fr==0)) goto L_0050b941;
  // 0x50b89a: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x50b89d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50b89e: call 0x60bae0
  esp-=4; W32(esp,0x50b8a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50b8a3: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x50b8a6: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x50b8a9: call 0x60baa0
  esp-=4; W32(esp,0x50b8aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50b8ae: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x50b8b2: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b8b5: cmp ax, 0x22
  { uint32_t a=(eax&0xffffu), b=0x22u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50b8b9: je 0x50b8d0
  if ((fa==fb)) goto L_0050b8d0;
  // 0x50b8bb: cmp ax, 0x23
  { uint32_t a=(eax&0xffffu), b=0x23u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50b8bf: je 0x50b8d0
  if ((fa==fb)) goto L_0050b8d0;
  // 0x50b8c1: push 0x12
  { uint32_t v=0x12u; esp-=4; W32(esp,v); }
  // 0x50b8c3: fstp st(0)
  y1=y1; (void)0;
  // 0x50b8c5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b8c6: call 0x5d2550
  esp-=4; W32(esp,0x50b8cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b8cb: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b8ce: jmp 0x50b903
  goto L_0050b903;
L_0050b8d0:;
  // 0x50b8d0: cmp word ptr [esi + 0x14e], 1
  { uint32_t a=R16((uint32_t)(esi+0x14eu)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50b8d8: je 0x50b901
  if ((fa==fb)) goto L_0050b901;
  // 0x50b8da: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50b8e0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50b8e2: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50b8e5: jne 0x50b8f4
  if ((fr!=0)) goto L_0050b8f4;
  // 0x50b8e7: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x50b8e9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b8ea: call 0x5d2550
  esp-=4; W32(esp,0x50b8efu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b8ef: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b8f2: jmp 0x50b903
  goto L_0050b903;
L_0050b8f4:;
  // 0x50b8f4: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x50b8f6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b8f7: call 0x5d2550
  esp-=4; W32(esp,0x50b8fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b8fc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b8ff: jmp 0x50b903
  goto L_0050b903;
L_0050b901:;
  // 0x50b901: fstp st(0)
  y1=y1; (void)0;
L_0050b903:;
  // 0x50b903: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50b905: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b906: call 0x5d2530
  esp-=4; W32(esp,0x50b90bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b90b: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x50b90d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b90e: call 0x504210
  esp-=4; W32(esp,0x50b913u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00504210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b913: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x50b916: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50b917: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x50b920: mov dword ptr [esi + 0x64], 0
  W32((uint32_t)(esi+0x64u),0x0u);
  // 0x50b927: mov word ptr [esi + 0x10a], 0xfe00
  W16((uint32_t)(esi+0x10au),0xfe00u);
  // 0x50b930: mov word ptr [esi + 0x108], 0x200
  W16((uint32_t)(esi+0x108u),0x200u);
  // 0x50b939: call 0x472fe0
  esp-=4; W32(esp,0x50b93eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b93e: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0050b941:;
  // 0x50b941: fld dword ptr [esi + 0xe4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xe4u))));
  // 0x50b947: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50b94d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50b94f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50b952: jne 0x50b97a
  if ((fr!=0)) goto L_0050b97a;
  // 0x50b954: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50b956: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50b958: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x50b95d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50b95e: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x50b963: push 0x142
  { uint32_t v=0x142u; esp-=4; W32(esp,v); }
  // 0x50b968: call 0x46cdf0
  esp-=4; W32(esp,0x50b96du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b96d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b970: mov dword ptr [esi + 0xe4], 0
  W32((uint32_t)(esi+0xe4u),0x0u);
L_0050b97a:;
  // 0x50b97a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50b97c: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x50b97f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50b980: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x50b982: call 0x503940
  esp-=4; W32(esp,0x50b987u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00503940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b987: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b98a: jmp 0x50c50d
  goto L_0050c50d;
L_0050b98f:;
  // 0x50b98f: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x50b991: call 0x50b1e0
  esp-=4; W32(esp,0x50b996u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050b1e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b996: mov edi, 2
  edi=(uint32_t)(0x2u);
  // 0x50b99b: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50b99d: jne 0x50b9ad
  if ((fa!=fb)) goto L_0050b9ad;
  // 0x50b99f: fld dword ptr [esi + 0xd4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd4u))));
  // 0x50b9a5: fsub dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1-v; }
  // 0x50b9a8: jmp 0x50bcaf
  goto L_0050bcaf;
L_0050b9ad:;
  // 0x50b9ad: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50b9b0: jne 0x50b9f7
  if ((fa!=fb)) goto L_0050b9f7;
  // 0x50b9b2: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50b9b4: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50b9b6: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x50b9bb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50b9bc: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x50b9c1: push 0x143
  { uint32_t v=0x143u; esp-=4; W32(esp,v); }
  // 0x50b9c6: call 0x46cdf0
  esp-=4; W32(esp,0x50b9cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b9cb: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x50b9cd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b9ce: call 0x5d2550
  esp-=4; W32(esp,0x50b9d3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b9d3: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x50b9d5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b9d6: call 0x5d2530
  esp-=4; W32(esp,0x50b9dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b9db: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50b9de: mov dword ptr [esi + 0xdc], 0x3dcccccd
  W32((uint32_t)(esi+0xdcu),0x3dcccccdu);
  // 0x50b9e8: mov dword ptr [esi + 0x88], 0
  W32((uint32_t)(esi+0x88u),0x0u);
  // 0x50b9f2: jmp 0x50c50d
  goto L_0050c50d;
L_0050b9f7:;
  // 0x50b9f7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50b9f8: call 0x4a3250
  esp-=4; W32(esp,0x50b9fdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50b9fd: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x50ba00: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x50ba03: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50ba06: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x50ba08: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50ba0b: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x50ba0e: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x50ba11: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x50ba14: fld dword ptr [esi + 0xc8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xc8u))));
  // 0x50ba1a: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x50ba1d: fstp dword ptr [esi + 0xc8]
  W32((uint32_t)(esi+0xc8u), rt_u32f((float)y1)); (void)0;
  // 0x50ba23: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x50ba27: mov word ptr [esi + 0x110], ax
  W16((uint32_t)(esi+0x110u),(eax&0xffffu));
  // 0x50ba2e: call 0x503980
  esp-=4; W32(esp,0x50ba33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00503980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ba33: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50ba35: je 0x50badb
  if ((fr==0)) goto L_0050badb;
  // 0x50ba3b: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x50ba3e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50ba3f: call 0x60bae0
  esp-=4; W32(esp,0x50ba44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50ba44: fsub dword ptr [ebp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x14u))); y1=y1-v; }
  // 0x50ba47: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x50ba4a: call 0x60baa0
  esp-=4; W32(esp,0x50ba4fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50ba4f: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x50ba55: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50ba58: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x50ba5a: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50ba5d: jne 0x50ba75
  if ((fr!=0)) goto L_0050ba75;
  // 0x50ba5f: cmp word ptr [esi + 0x14e], di
  { uint32_t a=R16((uint32_t)(esi+0x14eu)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50ba66: je 0x50ba75
  if ((fa==fb)) goto L_0050ba75;
  // 0x50ba68: push 0x17
  { uint32_t v=0x17u; esp-=4; W32(esp,v); }
  // 0x50ba6a: fstp st(0)
  y1=y1; (void)0;
  // 0x50ba6c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50ba6d: call 0x5d2550
  esp-=4; W32(esp,0x50ba72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ba72: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50ba73: jmp 0x50ba9e
  goto L_0050ba9e;
L_0050ba75:;
  // 0x50ba75: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50ba7b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50ba7d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50ba80: jp 0x50c50d
  if (pf) goto L_0050c50d;
  // 0x50ba86: cmp word ptr [esi + 0x14e], 3
  { uint32_t a=R16((uint32_t)(esi+0x14eu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50ba8e: je 0x50c50d
  if ((fa==fb)) goto L_0050c50d;
  // 0x50ba94: push 0x16
  { uint32_t v=0x16u; esp-=4; W32(esp,v); }
  // 0x50ba96: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50ba97: call 0x5d2550
  esp-=4; W32(esp,0x50ba9cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50ba9c: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
L_0050ba9e:;
  // 0x50ba9e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50ba9f: call 0x5d2530
  esp-=4; W32(esp,0x50baa4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50baa4: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50baa7: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x50baa9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50baaa: call 0x504210
  esp-=4; W32(esp,0x50baafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00504210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50baaf: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x50bab2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50bab3: mov word ptr [esi + 0x156], di
  W16((uint32_t)(esi+0x156u),(edi&0xffffu));
  // 0x50baba: mov dword ptr [esi + 0x64], 0
  W32((uint32_t)(esi+0x64u),0x0u);
  // 0x50bac1: mov word ptr [esi + 0x10a], 0xfe00
  W16((uint32_t)(esi+0x10au),0xfe00u);
  // 0x50baca: mov word ptr [esi + 0x108], 0x100
  W16((uint32_t)(esi+0x108u),0x100u);
  // 0x50bad3: call 0x472fe0
  esp-=4; W32(esp,0x50bad8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bad8: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0050badb:;
  // 0x50badb: fld dword ptr [esi + 0xe4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xe4u))));
  // 0x50bae1: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50bae7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50bae9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50baec: jne 0x50bb14
  if ((fr!=0)) goto L_0050bb14;
  // 0x50baee: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50baf0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50baf2: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x50baf7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50baf8: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x50bafd: push 0x142
  { uint32_t v=0x142u; esp-=4; W32(esp,v); }
  // 0x50bb02: call 0x46cdf0
  esp-=4; W32(esp,0x50bb07u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bb07: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50bb0a: mov dword ptr [esi + 0xe4], 0
  W32((uint32_t)(esi+0xe4u),0x0u);
L_0050bb14:;
  // 0x50bb14: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50bb16: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x50bb19: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50bb1a: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x50bb1c: call 0x503940
  esp-=4; W32(esp,0x50bb21u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00503940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bb21: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50bb24: jmp 0x50c50d
  goto L_0050c50d;
L_0050bb29:;
  // 0x50bb29: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x50bb2b: call 0x50b1e0
  esp-=4; W32(esp,0x50bb30u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050b1e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bb30: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50bb33: jne 0x50bb53
  if ((fa!=fb)) goto L_0050bb53;
L_0050bb35:;
  // 0x50bb35: fld dword ptr [esi + 0xd4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd4u))));
  // 0x50bb3b: fsub dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1-v; }
  // 0x50bb3e: mov dword ptr [esi + 0xdc], 0x3e19999a
  W32((uint32_t)(esi+0xdcu),0x3e19999au);
  // 0x50bb48: fstp dword ptr [esi + 0xd4]
  W32((uint32_t)(esi+0xd4u), rt_u32f((float)y1)); (void)0;
  // 0x50bb4e: jmp 0x50c50d
  goto L_0050c50d;
L_0050bb53:;
  // 0x50bb53: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50bb56: jne 0x50bb9d
  if ((fa!=fb)) goto L_0050bb9d;
  // 0x50bb58: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50bb5a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50bb5c: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x50bb61: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50bb62: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x50bb67: push 0x143
  { uint32_t v=0x143u; esp-=4; W32(esp,v); }
  // 0x50bb6c: call 0x46cdf0
  esp-=4; W32(esp,0x50bb71u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bb71: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x50bb73: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50bb74: call 0x5d2550
  esp-=4; W32(esp,0x50bb79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bb79: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x50bb7b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50bb7c: call 0x5d2530
  esp-=4; W32(esp,0x50bb81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bb81: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50bb84: mov dword ptr [esi + 0xdc], 0x3e19999a
  W32((uint32_t)(esi+0xdcu),0x3e19999au);
  // 0x50bb8e: mov dword ptr [esi + 0x88], 0
  W32((uint32_t)(esi+0x88u),0x0u);
  // 0x50bb98: jmp 0x50c50d
  goto L_0050c50d;
L_0050bb9d:;
  // 0x50bb9d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50bb9e: call 0x4a3250
  esp-=4; W32(esp,0x50bba3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bba3: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x50bba6: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x50bba9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50bbac: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x50bbae: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50bbb1: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x50bbb4: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x50bbb7: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x50bbba: fld dword ptr [esi + 0xc8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xc8u))));
  // 0x50bbc0: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x50bbc3: fstp dword ptr [esi + 0xc8]
  W32((uint32_t)(esi+0xc8u), rt_u32f((float)y1)); (void)0;
  // 0x50bbc9: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x50bbcd: mov word ptr [esi + 0x110], ax
  W16((uint32_t)(esi+0x110u),(eax&0xffffu));
  // 0x50bbd4: call 0x503980
  esp-=4; W32(esp,0x50bbd9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00503980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bbd9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50bbdb: je 0x50bc38
  if ((fr==0)) goto L_0050bc38;
  // 0x50bbdd: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x50bbdf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50bbe0: call 0x5d2550
  esp-=4; W32(esp,0x50bbe5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bbe5: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50bbe7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50bbe8: call 0x5d2530
  esp-=4; W32(esp,0x50bbedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bbed: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x50bbef: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50bbf0: call 0x504210
  esp-=4; W32(esp,0x50bbf5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00504210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bbf5: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x50bbf7: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x50bc00: mov dword ptr [esi + 0x64], 0
  W32((uint32_t)(esi+0x64u),0x0u);
  // 0x50bc07: mov word ptr [esi + 0x10a], 0xfe00
  W16((uint32_t)(esi+0x10au),0xfe00u);
  // 0x50bc10: cmp word ptr [ebx + 0x20], 0x24
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50bc15: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x50bc18: setne cl
  ecx=(ecx&0xffffff00u)|((uint32_t)(((fa!=fb)?1u:0u))&0xffu);
  // 0x50bc1b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50bc1c: dec ecx
  { uint32_t a=ecx; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x50bc1d: and ecx, 0xffffff00
  { uint32_t r=ecx&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x50bc23: add ecx, 0x200
  { uint32_t a=ecx, b=0x200u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x50bc29: mov word ptr [esi + 0x108], cx
  W16((uint32_t)(esi+0x108u),(ecx&0xffffu));
  // 0x50bc30: call 0x472fe0
  esp-=4; W32(esp,0x50bc35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bc35: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0050bc38:;
  // 0x50bc38: fld dword ptr [esi + 0xe4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xe4u))));
  // 0x50bc3e: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50bc44: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50bc46: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50bc49: jne 0x50bc71
  if ((fr!=0)) goto L_0050bc71;
  // 0x50bc4b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50bc4d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50bc4f: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x50bc54: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50bc55: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x50bc5a: push 0x142
  { uint32_t v=0x142u; esp-=4; W32(esp,v); }
  // 0x50bc5f: call 0x46cdf0
  esp-=4; W32(esp,0x50bc64u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bc64: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50bc67: mov dword ptr [esi + 0xe4], 0
  W32((uint32_t)(esi+0xe4u),0x0u);
L_0050bc71:;
  // 0x50bc71: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50bc73: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x50bc76: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50bc77: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x50bc79: call 0x503940
  esp-=4; W32(esp,0x50bc7eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00503940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bc7e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50bc81: jmp 0x50c50d
  goto L_0050c50d;
L_0050bc86:;
  // 0x50bc86: cmp word ptr [esi + 0x14e], 4
  { uint32_t a=R16((uint32_t)(esi+0x14eu)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50bc8e: je 0x50c50d
  if ((fa==fb)) goto L_0050c50d;
  // 0x50bc94: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x50bc96: call 0x50b1e0
  esp-=4; W32(esp,0x50bc9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050b1e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bc9b: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50bc9e: jne 0x50bcc4
  if ((fa!=fb)) goto L_0050bcc4;
  // 0x50bca0: fld dword ptr [ebx + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x2cu))));
  // 0x50bca3: fmul dword ptr [0x68eeb0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eeb0u))); y1=y1*v; }
  // 0x50bca9: fsubr dword ptr [esi + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xd4u))); y1=v-y1; }
L_0050bcaf:;
  // 0x50bcaf: fstp dword ptr [esi + 0xd4]
  W32((uint32_t)(esi+0xd4u), rt_u32f((float)y1)); (void)0;
  // 0x50bcb5: mov dword ptr [esi + 0xdc], 0x3dcccccd
  W32((uint32_t)(esi+0xdcu),0x3dcccccdu);
  // 0x50bcbf: jmp 0x50c50d
  goto L_0050c50d;
L_0050bcc4:;
  // 0x50bcc4: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50bcc7: jne 0x50bd0e
  if ((fa!=fb)) goto L_0050bd0e;
  // 0x50bcc9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50bccb: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50bccd: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x50bcd2: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50bcd3: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x50bcd8: push 0x143
  { uint32_t v=0x143u; esp-=4; W32(esp,v); }
  // 0x50bcdd: call 0x46cdf0
  esp-=4; W32(esp,0x50bce2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bce2: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x50bce4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50bce5: call 0x5d2550
  esp-=4; W32(esp,0x50bceau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bcea: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x50bcec: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50bced: call 0x5d2530
  esp-=4; W32(esp,0x50bcf2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bcf2: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50bcf5: mov dword ptr [esi + 0xdc], 0x3dcccccd
  W32((uint32_t)(esi+0xdcu),0x3dcccccdu);
  // 0x50bcff: mov dword ptr [esi + 0x88], 0
  W32((uint32_t)(esi+0x88u),0x0u);
  // 0x50bd09: jmp 0x50c50d
  goto L_0050c50d;
L_0050bd0e:;
  // 0x50bd0e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50bd0f: call 0x4a3250
  esp-=4; W32(esp,0x50bd14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bd14: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x50bd17: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x50bd1a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50bd1d: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x50bd1f: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50bd22: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x50bd25: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x50bd28: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x50bd2b: fld dword ptr [esi + 0xc8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xc8u))));
  // 0x50bd31: fadd dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1+v; }
  // 0x50bd34: fstp dword ptr [esi + 0xc8]
  W32((uint32_t)(esi+0xc8u), rt_u32f((float)y1)); (void)0;
  // 0x50bd3a: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x50bd3e: mov word ptr [esi + 0x110], ax
  W16((uint32_t)(esi+0x110u),(eax&0xffffu));
  // 0x50bd45: call 0x503980
  esp-=4; W32(esp,0x50bd4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00503980(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bd4a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50bd4c: je 0x50bd94
  if ((fr==0)) goto L_0050bd94;
  // 0x50bd4e: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x50bd50: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50bd51: call 0x5d2550
  esp-=4; W32(esp,0x50bd56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bd56: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x50bd58: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50bd59: call 0x5d2530
  esp-=4; W32(esp,0x50bd5eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bd5e: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x50bd60: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50bd61: call 0x504210
  esp-=4; W32(esp,0x50bd66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00504210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bd66: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x50bd69: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50bd6a: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x50bd73: mov dword ptr [esi + 0x64], 0
  W32((uint32_t)(esi+0x64u),0x0u);
  // 0x50bd7a: mov word ptr [esi + 0x10a], 0xfe00
  W16((uint32_t)(esi+0x10au),0xfe00u);
  // 0x50bd83: mov word ptr [esi + 0x108], 0x100
  W16((uint32_t)(esi+0x108u),0x100u);
  // 0x50bd8c: call 0x472fe0
  esp-=4; W32(esp,0x50bd91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bd91: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0050bd94:;
  // 0x50bd94: fld dword ptr [esi + 0xe4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xe4u))));
  // 0x50bd9a: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50bda0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50bda2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50bda5: jne 0x50bdcd
  if ((fr!=0)) goto L_0050bdcd;
  // 0x50bda7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50bda9: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50bdab: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x50bdb0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50bdb1: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x50bdb6: push 0x142
  { uint32_t v=0x142u; esp-=4; W32(esp,v); }
  // 0x50bdbb: call 0x46cdf0
  esp-=4; W32(esp,0x50bdc0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bdc0: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50bdc3: mov dword ptr [esi + 0xe4], 0
  W32((uint32_t)(esi+0xe4u),0x0u);
L_0050bdcd:;
  // 0x50bdcd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
L_0050bdcf:;
  // 0x50bdcf: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x50bdd2: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50bdd3: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x50bdd5: call 0x503940
  esp-=4; W32(esp,0x50bddau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00503940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bdda: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50bddd: jmp 0x50c50d
  goto L_0050c50d;
L_0050bde2:;
  // 0x50bde2: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x50bde4: call 0x50b1e0
  esp-=4; W32(esp,0x50bde9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050b1e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bde9: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50bdec: jne 0x50be0c
  if ((fa!=fb)) goto L_0050be0c;
L_0050bdee:;
  // 0x50bdee: fld dword ptr [esi + 0xd4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd4u))));
  // 0x50bdf4: fsub dword ptr [ebx + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x2cu))); y1=y1-v; }
  // 0x50bdf7: mov dword ptr [esi + 0xdc], 0x3ba3d70a
  W32((uint32_t)(esi+0xdcu),0x3ba3d70au);
  // 0x50be01: fstp dword ptr [esi + 0xd4]
  W32((uint32_t)(esi+0xd4u), rt_u32f((float)y1)); (void)0;
  // 0x50be07: jmp 0x50c50d
  goto L_0050c50d;
L_0050be0c:;
  // 0x50be0c: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50be0f: jne 0x50be56
  if ((fa!=fb)) goto L_0050be56;
  // 0x50be11: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50be13: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50be15: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x50be1a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50be1b: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x50be20: push 0x143
  { uint32_t v=0x143u; esp-=4; W32(esp,v); }
  // 0x50be25: call 0x46cdf0
  esp-=4; W32(esp,0x50be2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50be2a: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x50be2c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50be2d: call 0x5d2550
  esp-=4; W32(esp,0x50be32u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50be32: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x50be34: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50be35: call 0x5d2530
  esp-=4; W32(esp,0x50be3au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50be3a: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50be3d: mov dword ptr [esi + 0xdc], 0x3ba3d70a
  W32((uint32_t)(esi+0xdcu),0x3ba3d70au);
  // 0x50be47: mov dword ptr [esi + 0x88], 0
  W32((uint32_t)(esi+0x88u),0x0u);
  // 0x50be51: jmp 0x50c50d
  goto L_0050c50d;
L_0050be56:;
  // 0x50be56: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50be57: call 0x4a3250
  esp-=4; W32(esp,0x50be5cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50be5c: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x50be5f: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x50be62: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x50be64: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50be65: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50be68: fld dword ptr [ebx + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x2cu))));
  // 0x50be6b: fadd dword ptr [esi + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x50u))); y1=y1+v; }
  // 0x50be6e: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x50be71: mov dx, word ptr [ebx + 0x20]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x50be75: mov word ptr [esi + 0x110], dx
  W16((uint32_t)(esi+0x110u),(edx&0xffffu));
  // 0x50be7c: call 0x5d2550
  esp-=4; W32(esp,0x50be81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50be81: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x50be83: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50be84: call 0x5d2530
  esp-=4; W32(esp,0x50be89u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50be89: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x50be8b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50be8c: call 0x504210
  esp-=4; W32(esp,0x50be91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00504210(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50be91: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x50be94: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50be95: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x50be9e: mov dword ptr [esi + 0x64], 0
  W32((uint32_t)(esi+0x64u),0x0u);
  // 0x50bea5: mov word ptr [esi + 0x10a], 0xfe00
  W16((uint32_t)(esi+0x10au),0xfe00u);
  // 0x50beae: call 0x472fe0
  esp-=4; W32(esp,0x50beb3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50beb3: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50beb5: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x50beb8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50beb9: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x50bebb: call 0x503940
  esp-=4; W32(esp,0x50bec0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00503940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bec0: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50bec3: inc word ptr [esi + 0x10c]
  { uint32_t r=(R16((uint32_t)(esi+0x10cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x10cu),r); }
  // 0x50beca: jmp 0x50bfe6
  goto L_0050bfe6;
L_0050becf:;
  // 0x50becf: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x50bed3: cmp ax, 6
  { uint32_t a=(eax&0xffffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50bed7: je 0x50bf13
  if ((fa==fb)) goto L_0050bf13;
  // 0x50bed9: cmp ax, 0x32
  { uint32_t a=(eax&0xffffu), b=0x32u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50bedd: je 0x50bf13
  if ((fa==fb)) goto L_0050bf13;
  // 0x50bedf: cmp ax, 0x33
  { uint32_t a=(eax&0xffffu), b=0x33u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50bee3: je 0x50bf13
  if ((fa==fb)) goto L_0050bf13;
  // 0x50bee5: cmp ax, 0x34
  { uint32_t a=(eax&0xffffu), b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50bee9: je 0x50bf13
  if ((fa==fb)) goto L_0050bf13;
  // 0x50beeb: cmp ax, 0x35
  { uint32_t a=(eax&0xffffu), b=0x35u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50beef: je 0x50bf13
  if ((fa==fb)) goto L_0050bf13;
  // 0x50bef1: cmp ax, 0x49
  { uint32_t a=(eax&0xffffu), b=0x49u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50bef5: je 0x50bf13
  if ((fa==fb)) goto L_0050bf13;
  // 0x50bef7: cmp ax, 0x4b
  { uint32_t a=(eax&0xffffu), b=0x4bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50befb: je 0x50bf13
  if ((fa==fb)) goto L_0050bf13;
  // 0x50befd: cmp ax, 0x4c
  { uint32_t a=(eax&0xffffu), b=0x4cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50bf01: je 0x50bf13
  if ((fa==fb)) goto L_0050bf13;
  // 0x50bf03: cmp ax, 0x30
  { uint32_t a=(eax&0xffffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50bf07: je 0x50bf13
  if ((fa==fb)) goto L_0050bf13;
  // 0x50bf09: cmp ax, 0x31
  { uint32_t a=(eax&0xffffu), b=0x31u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50bf0d: jne 0x50c50d
  if ((fa!=fb)) goto L_0050c50d;
L_0050bf13:;
  // 0x50bf13: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x50bf15: call 0x50b1e0
  esp-=4; W32(esp,0x50bf1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050b1e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bf1a: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50bf1d: je 0x50bdee
  if ((fa==fb)) goto L_0050bdee;
  // 0x50bf23: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50bf26: jne 0x50bf6d
  if ((fa!=fb)) goto L_0050bf6d;
  // 0x50bf28: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50bf2a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50bf2c: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x50bf31: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50bf32: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x50bf37: push 0x143
  { uint32_t v=0x143u; esp-=4; W32(esp,v); }
  // 0x50bf3c: call 0x46cdf0
  esp-=4; W32(esp,0x50bf41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bf41: push 0x28
  { uint32_t v=0x28u; esp-=4; W32(esp,v); }
  // 0x50bf43: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50bf44: call 0x5d2550
  esp-=4; W32(esp,0x50bf49u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bf49: push 0xc
  { uint32_t v=0xcu; esp-=4; W32(esp,v); }
  // 0x50bf4b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50bf4c: call 0x5d2530
  esp-=4; W32(esp,0x50bf51u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bf51: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50bf54: mov dword ptr [esi + 0xdc], 0x3ba3d70a
  W32((uint32_t)(esi+0xdcu),0x3ba3d70au);
  // 0x50bf5e: mov dword ptr [esi + 0x88], 0
  W32((uint32_t)(esi+0x88u),0x0u);
  // 0x50bf68: jmp 0x50c50d
  goto L_0050c50d;
L_0050bf6d:;
  // 0x50bf6d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50bf6e: call 0x4a3250
  esp-=4; W32(esp,0x50bf73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bf73: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x50bf76: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x50bf79: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50bf7c: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50bf7f: fld dword ptr [ebx + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x2cu))));
  // 0x50bf82: fadd dword ptr [esi + 0x50]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x50u))); y1=y1+v; }
  // 0x50bf85: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x50bf88: mov cx, word ptr [ebx + 0x20]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x50bf8c: inc word ptr [esi + 0x10c]
  { uint32_t r=(R16((uint32_t)(esi+0x10cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x10cu),r); }
  // 0x50bf93: cmp word ptr [esi + 0x10c], 3
  { uint32_t a=R16((uint32_t)(esi+0x10cu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50bf9b: mov word ptr [esi + 0x110], cx
  W16((uint32_t)(esi+0x110u),(ecx&0xffffu));
  // 0x50bfa2: jb 0x50c50d
  if ((fa<fb)) goto L_0050c50d;
  // 0x50bfa8: push 0x13
  { uint32_t v=0x13u; esp-=4; W32(esp,v); }
  // 0x50bfaa: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x50bfac: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50bfad: mov word ptr [esi + 0x10c], di
  W16((uint32_t)(esi+0x10cu),(edi&0xffffu));
  // 0x50bfb4: call 0x5d2550
  esp-=4; W32(esp,0x50bfb9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bfb9: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x50bfbc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50bfbd: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x50bfc6: mov dword ptr [esi + 0x64], edi
  W32((uint32_t)(esi+0x64u),edi);
  // 0x50bfc9: mov word ptr [esi + 0x10a], 0xfe00
  W16((uint32_t)(esi+0x10au),0xfe00u);
  // 0x50bfd2: call 0x472fe0
  esp-=4; W32(esp,0x50bfd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bfd7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50bfd8: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x50bfdb: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50bfdc: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x50bfde: call 0x503940
  esp-=4; W32(esp,0x50bfe3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00503940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50bfe3: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0050bfe6:;
  // 0x50bfe6: fld dword ptr [esi + 0xe4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xe4u))));
  // 0x50bfec: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50bff2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50bff4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50bff7: jne 0x50c50d
  if ((fr!=0)) goto L_0050c50d;
  // 0x50bffd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50bfff: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50c001: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x50c006: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50c007: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x50c00c: push 0x13d
  { uint32_t v=0x13du; esp-=4; W32(esp,v); }
  // 0x50c011: call 0x46cdf0
  esp-=4; W32(esp,0x50c016u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c016: mov dword ptr [esi + 0xe4], 0
  W32((uint32_t)(esi+0xe4u),0x0u);
  // 0x50c020: jmp 0x50c50a
  goto L_0050c50a;
L_0050c025:;
  // 0x50c025: cmp byte ptr [esi + 0x12d], 5
  { uint32_t a=R8((uint32_t)(esi+0x12du)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c02c: jne 0x50c50d
  if ((fa!=fb)) goto L_0050c50d;
  // 0x50c032: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50c034: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x50c038: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50c039: call 0x46e4f0
  esp-=4; W32(esp,0x50c03eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c03e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50c041: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50c042: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c045: ja 0x50c50d
  if ((fa>fb)) goto L_0050c50d;
  // 0x50c04b: jmp dword ptr [eax*4 + 0x50c5ec]
  { uint32_t t=R32((uint32_t)(eax*4u+0x50c5ecu)); switch (t) { case 0x50c052u: goto L_0050c052; case 0x50c07bu: goto L_0050c07b; case 0x50c0deu: goto L_0050c0de; case 0x50c125u: goto L_0050c125; case 0x50c132u: goto L_0050c132; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0050c052:;
  // 0x50c052: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x50c055: mov cx, word ptr [ebx + 0x20]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x50c059: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x50c05c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50c05d: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50c060: mov word ptr [esi + 0x110], cx
  W16((uint32_t)(esi+0x110u),(ecx&0xffffu));
  // 0x50c067: fld dword ptr [esi + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x48u))));
  // 0x50c06a: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x50c06c: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x50c06f: call 0x4a3250
  esp-=4; W32(esp,0x50c074u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c074: push 0x21
  { uint32_t v=0x21u; esp-=4; W32(esp,v); }
  // 0x50c076: jmp 0x50c26d
  goto L_0050c26d;
L_0050c07b:;
  // 0x50c07b: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x50c07e: mov cx, word ptr [ebx + 0x20]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x50c082: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x50c085: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50c086: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50c089: mov word ptr [esi + 0x110], cx
  W16((uint32_t)(esi+0x110u),(ecx&0xffffu));
  // 0x50c090: fld dword ptr [esi + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x48u))));
  // 0x50c093: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x50c095: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x50c098: call 0x4a3250
  esp-=4; W32(esp,0x50c09du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c09d: push 0x21
  { uint32_t v=0x21u; esp-=4; W32(esp,v); }
L_0050c09f:;
  // 0x50c09f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50c0a0: call 0x5d2550
  esp-=4; W32(esp,0x50c0a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c0a5: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x50c0a8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50c0a9: call 0x472fe0
  esp-=4; W32(esp,0x50c0aeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c0ae: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50c0b1: cmp word ptr [ebx + 0x20], 0x25
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c0b6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50c0b7: jne 0x50c0cb
  if ((fa!=fb)) goto L_0050c0cb;
  // 0x50c0b9: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x50c0bc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50c0bd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50c0be: call 0x5b5820
  esp-=4; W32(esp,0x50c0c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c0c3: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50c0c6: jmp 0x50c35e
  goto L_0050c35e;
L_0050c0cb:;
  // 0x50c0cb: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x50c0ce: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50c0cf: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x50c0d1: call 0x503940
  esp-=4; W32(esp,0x50c0d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00503940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c0d6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50c0d9: jmp 0x50c35e
  goto L_0050c35e;
L_0050c0de:;
  // 0x50c0de: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x50c0e1: mov cx, word ptr [ebx + 0x20]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x50c0e5: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x50c0e8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50c0e9: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50c0ec: mov word ptr [esi + 0x110], cx
  W16((uint32_t)(esi+0x110u),(ecx&0xffffu));
  // 0x50c0f3: fld dword ptr [esi + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x48u))));
  // 0x50c0f6: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x50c0f8: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x50c0fb: call 0x4a3250
  esp-=4; W32(esp,0x50c100u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c100: push 0x21
  { uint32_t v=0x21u; esp-=4; W32(esp,v); }
  // 0x50c102: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50c103: call 0x5d2550
  esp-=4; W32(esp,0x50c108u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c108: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x50c10b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50c10c: call 0x472fe0
  esp-=4; W32(esp,0x50c111u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c111: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50c112: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x50c115: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50c116: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x50c118: call 0x503940
  esp-=4; W32(esp,0x50c11du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00503940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c11d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50c120: jmp 0x50c4da
  goto L_0050c4da;
L_0050c125:;
  // 0x50c125: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50c126: call 0x4a3250
  esp-=4; W32(esp,0x50c12bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c12b: push 0x21
  { uint32_t v=0x21u; esp-=4; W32(esp,v); }
  // 0x50c12d: jmp 0x50c324
  goto L_0050c324;
L_0050c132:;
  // 0x50c132: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50c133: call 0x4a3250
  esp-=4; W32(esp,0x50c138u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c138: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x50c13b: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x50c13e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50c141: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50c144: fld dword ptr [esi + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x48u))));
  // 0x50c147: fmul dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); y1=y1*v; }
  // 0x50c14d: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x50c150: mov dx, word ptr [ebx + 0x20]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x50c154: inc word ptr [esi + 0x10c]
  { uint32_t r=(R16((uint32_t)(esi+0x10cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x10cu),r); }
  // 0x50c15b: cmp word ptr [esi + 0x10c], 3
  { uint32_t a=R16((uint32_t)(esi+0x10cu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c163: mov word ptr [esi + 0x110], dx
  W16((uint32_t)(esi+0x110u),(edx&0xffffu));
  // 0x50c16a: jb 0x50c50d
  if ((fa<fb)) goto L_0050c50d;
  // 0x50c170: push 0x21
  { uint32_t v=0x21u; esp-=4; W32(esp,v); }
  // 0x50c172: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50c173: mov word ptr [esi + 0x10c], di
  W16((uint32_t)(esi+0x10cu),(edi&0xffffu));
  // 0x50c17a: call 0x5d2550
  esp-=4; W32(esp,0x50c17fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c17f: push 8
  { uint32_t v=0x8u; esp-=4; W32(esp,v); }
  // 0x50c181: jmp 0x50c3db
  goto L_0050c3db;
L_0050c186:;
  // 0x50c186: cmp byte ptr [esi + 0x12d], 5
  { uint32_t a=R8((uint32_t)(esi+0x12du)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c18d: jne 0x50c50d
  if ((fa!=fb)) goto L_0050c50d;
  // 0x50c193: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x50c197: cmp ax, 6
  { uint32_t a=(eax&0xffffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c19b: je 0x50c1d7
  if ((fa==fb)) goto L_0050c1d7;
  // 0x50c19d: cmp ax, 0x32
  { uint32_t a=(eax&0xffffu), b=0x32u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c1a1: je 0x50c1d7
  if ((fa==fb)) goto L_0050c1d7;
  // 0x50c1a3: cmp ax, 0x33
  { uint32_t a=(eax&0xffffu), b=0x33u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c1a7: je 0x50c1d7
  if ((fa==fb)) goto L_0050c1d7;
  // 0x50c1a9: cmp ax, 0x34
  { uint32_t a=(eax&0xffffu), b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c1ad: je 0x50c1d7
  if ((fa==fb)) goto L_0050c1d7;
  // 0x50c1af: cmp ax, 0x35
  { uint32_t a=(eax&0xffffu), b=0x35u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c1b3: je 0x50c1d7
  if ((fa==fb)) goto L_0050c1d7;
  // 0x50c1b5: cmp ax, 0x49
  { uint32_t a=(eax&0xffffu), b=0x49u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c1b9: je 0x50c1d7
  if ((fa==fb)) goto L_0050c1d7;
  // 0x50c1bb: cmp ax, 0x4b
  { uint32_t a=(eax&0xffffu), b=0x4bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c1bf: je 0x50c1d7
  if ((fa==fb)) goto L_0050c1d7;
  // 0x50c1c1: cmp ax, 0x4c
  { uint32_t a=(eax&0xffffu), b=0x4cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c1c5: je 0x50c1d7
  if ((fa==fb)) goto L_0050c1d7;
  // 0x50c1c7: cmp ax, 0x30
  { uint32_t a=(eax&0xffffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c1cb: je 0x50c1d7
  if ((fa==fb)) goto L_0050c1d7;
  // 0x50c1cd: cmp ax, 0x31
  { uint32_t a=(eax&0xffffu), b=0x31u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c1d1: jne 0x50c50d
  if ((fa!=fb)) goto L_0050c50d;
L_0050c1d7:;
  // 0x50c1d7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50c1d8: call 0x4a3250
  esp-=4; W32(esp,0x50c1ddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c1dd: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x50c1e0: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x50c1e3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50c1e6: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50c1e9: fld dword ptr [esi + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x48u))));
  // 0x50c1ec: fmul dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); y1=y1*v; }
  // 0x50c1f2: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x50c1f5: mov cx, word ptr [ebx + 0x20]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x50c1f9: inc word ptr [esi + 0x10c]
  { uint32_t r=(R16((uint32_t)(esi+0x10cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x10cu),r); }
  // 0x50c200: cmp word ptr [esi + 0x10c], 3
  { uint32_t a=R16((uint32_t)(esi+0x10cu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c208: mov word ptr [esi + 0x110], cx
  W16((uint32_t)(esi+0x110u),(ecx&0xffffu));
  // 0x50c20f: jb 0x50c50d
  if ((fa<fb)) goto L_0050c50d;
  // 0x50c215: push 0x23
  { uint32_t v=0x23u; esp-=4; W32(esp,v); }
  // 0x50c217: jmp 0x50c4a0
  goto L_0050c4a0;
L_0050c21c:;
  // 0x50c21c: cmp byte ptr [esi + 0x12d], 5
  { uint32_t a=R8((uint32_t)(esi+0x12du)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c223: jne 0x50c50d
  if ((fa!=fb)) goto L_0050c50d;
  // 0x50c229: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50c22b: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x50c22f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50c230: call 0x46e4f0
  esp-=4; W32(esp,0x50c235u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c235: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50c238: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50c239: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c23c: ja 0x50c50d
  if ((fa>fb)) goto L_0050c50d;
  // 0x50c242: jmp dword ptr [eax*4 + 0x50c610]
  { uint32_t t=R32((uint32_t)(eax*4u+0x50c610u)); switch (t) { case 0x50c249u: goto L_0050c249; case 0x50c2acu: goto L_0050c2ac; case 0x50c2d5u: goto L_0050c2d5; case 0x50c31cu: goto L_0050c31c; case 0x50c38cu: goto L_0050c38c; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0050c249:;
  // 0x50c249: fld dword ptr [esi + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x48u))));
  // 0x50c24c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50c24d: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x50c24f: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x50c252: mov cx, word ptr [ebx + 0x20]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x50c256: mov word ptr [esi + 0x110], cx
  W16((uint32_t)(esi+0x110u),(ecx&0xffffu));
  // 0x50c25d: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x50c260: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x50c263: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50c266: call 0x4a3250
  esp-=4; W32(esp,0x50c26bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c26b: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
L_0050c26d:;
  // 0x50c26d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50c26e: call 0x5d2550
  esp-=4; W32(esp,0x50c273u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c273: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x50c276: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50c277: call 0x472fe0
  esp-=4; W32(esp,0x50c27cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c27c: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50c27f: cmp word ptr [ebx + 0x20], 0x25
  { uint32_t a=R16((uint32_t)(ebx+0x20u)), b=0x25u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c284: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50c285: jne 0x50c299
  if ((fa!=fb)) goto L_0050c299;
  // 0x50c287: lea eax, [ebx + 0x10]
  eax=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x50c28a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50c28b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50c28c: call 0x5b5820
  esp-=4; W32(esp,0x50c291u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005b5820(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c291: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50c294: jmp 0x50c4da
  goto L_0050c4da;
L_0050c299:;
  // 0x50c299: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x50c29c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50c29d: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x50c29f: call 0x503940
  esp-=4; W32(esp,0x50c2a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00503940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c2a4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50c2a7: jmp 0x50c4da
  goto L_0050c4da;
L_0050c2ac:;
  // 0x50c2ac: fld dword ptr [esi + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x48u))));
  // 0x50c2af: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50c2b0: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x50c2b2: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x50c2b5: mov cx, word ptr [ebx + 0x20]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x50c2b9: mov word ptr [esi + 0x110], cx
  W16((uint32_t)(esi+0x110u),(ecx&0xffffu));
  // 0x50c2c0: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x50c2c3: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x50c2c6: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50c2c9: call 0x4a3250
  esp-=4; W32(esp,0x50c2ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c2ce: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x50c2d0: jmp 0x50c09f
  goto L_0050c09f;
L_0050c2d5:;
  // 0x50c2d5: fld dword ptr [esi + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x48u))));
  // 0x50c2d8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50c2d9: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x50c2db: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x50c2de: mov cx, word ptr [ebx + 0x20]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x50c2e2: mov word ptr [esi + 0x110], cx
  W16((uint32_t)(esi+0x110u),(ecx&0xffffu));
  // 0x50c2e9: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x50c2ec: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x50c2ef: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50c2f2: call 0x4a3250
  esp-=4; W32(esp,0x50c2f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c2f7: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x50c2f9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50c2fa: call 0x5d2550
  esp-=4; W32(esp,0x50c2ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c2ff: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x50c302: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50c303: call 0x472fe0
  esp-=4; W32(esp,0x50c308u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c308: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50c309: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x50c30c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50c30d: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x50c30f: call 0x503940
  esp-=4; W32(esp,0x50c314u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00503940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c314: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50c317: jmp 0x50c4da
  goto L_0050c4da;
L_0050c31c:;
  // 0x50c31c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50c31d: call 0x4a3250
  esp-=4; W32(esp,0x50c322u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c322: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
L_0050c324:;
  // 0x50c324: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x50c327: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x50c32b: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x50c32e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50c32f: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50c332: mov word ptr [esi + 0x110], ax
  W16((uint32_t)(esi+0x110u),(eax&0xffffu));
  // 0x50c339: fld dword ptr [esi + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x48u))));
  // 0x50c33c: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x50c33e: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x50c341: call 0x5d2550
  esp-=4; W32(esp,0x50c346u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c346: lea ecx, [esi + 8]
  ecx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x50c349: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50c34a: call 0x472fe0
  esp-=4; W32(esp,0x50c34fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c34f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50c350: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x50c353: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50c354: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x50c356: call 0x503940
  esp-=4; W32(esp,0x50c35bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00503940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c35b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0050c35e:;
  // 0x50c35e: fld dword ptr [esi + 0xe4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xe4u))));
  // 0x50c364: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50c36a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50c36c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50c36f: jne 0x50c50d
  if ((fr!=0)) goto L_0050c50d;
  // 0x50c375: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50c376: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50c377: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x50c37c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50c37d: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x50c382: push 0x142
  { uint32_t v=0x142u; esp-=4; W32(esp,v); }
  // 0x50c387: jmp 0x50c4ff
  goto L_0050c4ff;
L_0050c38c:;
  // 0x50c38c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50c38d: call 0x4a3250
  esp-=4; W32(esp,0x50c392u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c392: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x50c395: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x50c398: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50c39b: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50c39e: fld dword ptr [esi + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x48u))));
  // 0x50c3a1: fmul dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); y1=y1*v; }
  // 0x50c3a7: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x50c3aa: mov dx, word ptr [ebx + 0x20]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x50c3ae: inc word ptr [esi + 0x10c]
  { uint32_t r=(R16((uint32_t)(esi+0x10cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x10cu),r); }
  // 0x50c3b5: cmp word ptr [esi + 0x10c], 3
  { uint32_t a=R16((uint32_t)(esi+0x10cu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c3bd: mov word ptr [esi + 0x110], dx
  W16((uint32_t)(esi+0x110u),(edx&0xffffu));
  // 0x50c3c4: jb 0x50c50d
  if ((fa<fb)) goto L_0050c50d;
  // 0x50c3ca: push 0x22
  { uint32_t v=0x22u; esp-=4; W32(esp,v); }
  // 0x50c3cc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50c3cd: mov word ptr [esi + 0x10c], di
  W16((uint32_t)(esi+0x10cu),(edi&0xffffu));
  // 0x50c3d4: call 0x5d2550
  esp-=4; W32(esp,0x50c3d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c3d9: push 0xa
  { uint32_t v=0xau; esp-=4; W32(esp,v); }
L_0050c3db:;
  // 0x50c3db: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50c3dc: call 0x5d2530
  esp-=4; W32(esp,0x50c3e1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c3e1: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x50c3e4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50c3e5: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x50c3ee: mov dword ptr [esi + 0x64], edi
  W32((uint32_t)(esi+0x64u),edi);
  // 0x50c3f1: mov word ptr [esi + 0x10a], 0xfe00
  W16((uint32_t)(esi+0x10au),0xfe00u);
  // 0x50c3fa: call 0x472fe0
  esp-=4; W32(esp,0x50c3ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c3ff: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50c400: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x50c403: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50c404: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x50c406: call 0x503940
  esp-=4; W32(esp,0x50c40bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00503940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c40b: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50c40e: jmp 0x50c4da
  goto L_0050c4da;
L_0050c413:;
  // 0x50c413: cmp byte ptr [esi + 0x12d], 5
  { uint32_t a=R8((uint32_t)(esi+0x12du)), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c41a: jne 0x50c50d
  if ((fa!=fb)) goto L_0050c50d;
  // 0x50c420: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x50c424: cmp ax, 6
  { uint32_t a=(eax&0xffffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c428: je 0x50c464
  if ((fa==fb)) goto L_0050c464;
  // 0x50c42a: cmp ax, 0x32
  { uint32_t a=(eax&0xffffu), b=0x32u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c42e: je 0x50c464
  if ((fa==fb)) goto L_0050c464;
  // 0x50c430: cmp ax, 0x33
  { uint32_t a=(eax&0xffffu), b=0x33u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c434: je 0x50c464
  if ((fa==fb)) goto L_0050c464;
  // 0x50c436: cmp ax, 0x34
  { uint32_t a=(eax&0xffffu), b=0x34u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c43a: je 0x50c464
  if ((fa==fb)) goto L_0050c464;
  // 0x50c43c: cmp ax, 0x35
  { uint32_t a=(eax&0xffffu), b=0x35u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c440: je 0x50c464
  if ((fa==fb)) goto L_0050c464;
  // 0x50c442: cmp ax, 0x49
  { uint32_t a=(eax&0xffffu), b=0x49u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c446: je 0x50c464
  if ((fa==fb)) goto L_0050c464;
  // 0x50c448: cmp ax, 0x4b
  { uint32_t a=(eax&0xffffu), b=0x4bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c44c: je 0x50c464
  if ((fa==fb)) goto L_0050c464;
  // 0x50c44e: cmp ax, 0x4c
  { uint32_t a=(eax&0xffffu), b=0x4cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c452: je 0x50c464
  if ((fa==fb)) goto L_0050c464;
  // 0x50c454: cmp ax, 0x30
  { uint32_t a=(eax&0xffffu), b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c458: je 0x50c464
  if ((fa==fb)) goto L_0050c464;
  // 0x50c45a: cmp ax, 0x31
  { uint32_t a=(eax&0xffffu), b=0x31u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c45e: jne 0x50c50d
  if ((fa!=fb)) goto L_0050c50d;
L_0050c464:;
  // 0x50c464: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50c465: call 0x4a3250
  esp-=4; W32(esp,0x50c46au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3250(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c46a: fld dword ptr [ebx + 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4cu))));
  // 0x50c46d: fsub dword ptr [ebx + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x28u))); y1=y1-v; }
  // 0x50c470: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50c473: fstp dword ptr [ebx + 0x4c]
  W32((uint32_t)(ebx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50c476: fld dword ptr [esi + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x48u))));
  // 0x50c479: fmul dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); y1=y1*v; }
  // 0x50c47f: fstp dword ptr [esi + 0x48]
  W32((uint32_t)(esi+0x48u), rt_u32f((float)y1)); (void)0;
  // 0x50c482: mov cx, word ptr [ebx + 0x20]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x50c486: inc word ptr [esi + 0x10c]
  { uint32_t r=(R16((uint32_t)(esi+0x10cu))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esi+0x10cu),r); }
  // 0x50c48d: cmp word ptr [esi + 0x10c], 3
  { uint32_t a=R16((uint32_t)(esi+0x10cu)), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c495: mov word ptr [esi + 0x110], cx
  W16((uint32_t)(esi+0x110u),(ecx&0xffffu));
  // 0x50c49c: jb 0x50c50d
  if ((fa<fb)) goto L_0050c50d;
  // 0x50c49e: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
L_0050c4a0:;
  // 0x50c4a0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50c4a1: mov word ptr [esi + 0x10c], di
  W16((uint32_t)(esi+0x10cu),(edi&0xffffu));
  // 0x50c4a8: call 0x5d2550
  esp-=4; W32(esp,0x50c4adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c4ad: lea edx, [esi + 8]
  edx=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x50c4b0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50c4b1: mov word ptr [esi + 0x10a], 0xfe00
  W16((uint32_t)(esi+0x10au),0xfe00u);
  // 0x50c4ba: mov dword ptr [esi + 0x64], edi
  W32((uint32_t)(esi+0x64u),edi);
  // 0x50c4bd: mov word ptr [esi + 0x156], 2
  W16((uint32_t)(esi+0x156u),0x2u);
  // 0x50c4c6: call 0x472fe0
  esp-=4; W32(esp,0x50c4cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c4cb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50c4cc: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x50c4cf: mov ecx, ebp
  ecx=(uint32_t)(ebp);
  // 0x50c4d1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50c4d2: call 0x503940
  esp-=4; W32(esp,0x50c4d7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00503940(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c4d7: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0050c4da:;
  // 0x50c4da: fld dword ptr [esi + 0xe4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xe4u))));
  // 0x50c4e0: fcomp dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50c4e6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50c4e8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50c4eb: jne 0x50c50d
  if ((fr!=0)) goto L_0050c50d;
  // 0x50c4ed: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50c4ee: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50c4ef: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x50c4f4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50c4f5: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x50c4fa: push 0x13d
  { uint32_t v=0x13du; esp-=4; W32(esp,v); }
L_0050c4ff:;
  // 0x50c4ff: call 0x46cdf0
  esp-=4; W32(esp,0x50c504u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c504: mov dword ptr [esi + 0xe4], edi
  W32((uint32_t)(esi+0xe4u),edi);
L_0050c50a:;
  // 0x50c50a: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0050c50d:;
  // 0x50c50d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50c50e: call 0x5d21f0
  esp-=4; W32(esp,0x50c513u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d21f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c513: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50c515: mov ax, word ptr [ebx + 0x20]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx+0x20u)))&0xffffu);
  // 0x50c519: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50c51a: call 0x46e4f0
  esp-=4; W32(esp,0x50c51fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e4f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c51f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50c522: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50c524: jne 0x50c554
  if ((fr!=0)) goto L_0050c554;
  // 0x50c526: call 0x60d8e0
  esp-=4; W32(esp,0x50c52bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50c52b: fmul qword ptr [0x694c10]
  { double v=rt_f64(R64((uint32_t)(0x694c10u))); y1=y1*v; }
  // 0x50c531: fadd dword ptr [esi + 0xd4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xd4u))); y1=y1+v; }
  // 0x50c537: fst dword ptr [esi + 0xd4]
  W32((uint32_t)(esi+0xd4u), rt_u32f((float)y1));
  // 0x50c53d: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x50c543: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50c545: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50c548: jne 0x50c554
  if ((fr!=0)) goto L_0050c554;
  // 0x50c54a: mov dword ptr [esi + 0xd4], 0x43480000
  W32((uint32_t)(esi+0xd4u),0x43480000u);
L_0050c554:;
  // 0x50c554: fld dword ptr [esi + 0xd8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xd8u))));
  // 0x50c55a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50c560: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50c562: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50c565: jne 0x50c578
  if ((fr!=0)) goto L_0050c578;
  // 0x50c567: call 0x60d8e0
  esp-=4; W32(esp,0x50c56cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50c56c: fsubr dword ptr [esi + 0xd8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xd8u))); y1=v-y1; }
  // 0x50c572: fstp dword ptr [esi + 0xd8]
  W32((uint32_t)(esi+0xd8u), rt_u32f((float)y1)); (void)0;
L_0050c578:;
  // 0x50c578: call 0x60d8e0
  esp-=4; W32(esp,0x50c57du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50c57d: fadd dword ptr [esi + 0xb8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0xb8u))); y1=y1+v; }
  // 0x50c583: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50c584: fstp dword ptr [esi + 0xb8]
  W32((uint32_t)(esi+0xb8u), rt_u32f((float)y1)); (void)0;
  // 0x50c58a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50c58b: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x50c58c: mov dword ptr [ebx + 0x30], 0
  W32((uint32_t)(ebx+0x30u),0x0u);
  // 0x50c593: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x50c594: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x50c595: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050c640(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50c640: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50c641: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x50c645: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50c648: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50c649: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50c64a: call 0x5d5df0
  esp-=4; W32(esp,0x50c64fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d5df0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50c64f: fst dword ptr [esi + 0x7c]
  W32((uint32_t)(esi+0x7cu), rt_u32f((float)y1));
  // 0x50c652: fstp dword ptr [esi + 0xe0]
  W32((uint32_t)(esi+0xe0u), rt_u32f((float)y1)); (void)0;
  // 0x50c658: call 0x464950
  esp-=4; W32(esp,0x50c65du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464950(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c65d: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x50c65f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50c660: call 0x4651d0
  esp-=4; W32(esp,0x50c665u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004651d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c665: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50c668: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50c66a: je 0x50c67a
  if ((fr==0)) goto L_0050c67a;
  // 0x50c66c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50c66d: call 0x465150
  esp-=4; W32(esp,0x50c672u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00465150(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c672: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50c675: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c678: jne 0x50c6a0
  if ((fa!=fb)) goto L_0050c6a0;
L_0050c67a:;
  // 0x50c67a: call 0x465120
  esp-=4; W32(esp,0x50c67fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00465120(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c67f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50c681: jne 0x50c6a0
  if ((fr!=0)) goto L_0050c6a0;
  // 0x50c683: call 0x496b90
  esp-=4; W32(esp,0x50c688u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c688: fld dword ptr [esi + 0x7c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x7cu))));
  // 0x50c68b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50c68d: je 0x50c697
  if ((fr==0)) goto L_0050c697;
  // 0x50c68f: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x50c695: jmp 0x50c69d
  goto L_0050c69d;
L_0050c697:;
  // 0x50c697: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y1=y1*v; }
L_0050c69d:;
  // 0x50c69d: fstp dword ptr [esi + 0x7c]
  W32((uint32_t)(esi+0x7cu), rt_u32f((float)y1)); (void)0;
L_0050c6a0:;
  // 0x50c6a0: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50c6a3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50c6a4: call 0x5d22e0
  esp-=4; W32(esp,0x50c6a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d22e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c6a9: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x50c6ab: call 0x50b370
  esp-=4; W32(esp,0x50c6b0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050b370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c6b0: movzx edx, word ptr [esi + 0x152]
  edx=(uint32_t)(R16((uint32_t)(esi+0x152u)));
  // 0x50c6b7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50c6b8: call dword ptr [edx*4 + 0x6da040]
  { uint32_t t=R32((uint32_t)(edx*4u+0x6da040u)); esp-=4; W32(esp,0x50c6bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u; }
  // 0x50c6bf: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50c6c2: fld dword ptr [esi + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x54u))));
  // 0x50c6c5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50c6c6: fmul dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1*v; }
  // 0x50c6cc: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50c6cf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50c6d0: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x50c6d4: call 0x60bf30
  esp-=4; W32(esp,0x50c6d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c6d9: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50c6dc: fld dword ptr [eax + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x64u))));
  // 0x50c6df: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x50c6e1: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x50c6e5: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x50c6e7: fstp dword ptr [eax + 0x64]
  W32((uint32_t)(eax+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x50c6ea: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50c6ed: mov cx, word ptr [eax + 0x82]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x82u)))&0xffffu);
  // 0x50c6f4: mov dx, word ptr [eax + 0x80]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x80u)))&0xffffu);
  // 0x50c6fb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50c6fc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50c6fd: call 0x488370
  esp-=4; W32(esp,0x50c702u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00488370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c702: movzx eax, byte ptr [esi + 0x12d]
  eax=(uint32_t)(R8((uint32_t)(esi+0x12du)));
  // 0x50c709: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50c70c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50c70d: cmp eax, 4
  { uint32_t a=eax, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50c710: ja 0x50c77e
  if ((fa>fb)) goto L_0050c77e;
  // 0x50c712: jmp dword ptr [eax*4 + 0x50c790]
  { uint32_t t=R32((uint32_t)(eax*4u+0x50c790u)); switch (t) { case 0x50c719u: goto L_0050c719; case 0x50c71du: goto L_0050c71d; case 0x50c73fu: goto L_0050c73f; case 0x50c77eu: goto L_0050c77e; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0050c719:;
  // 0x50c719: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x50c71b: jmp 0x50c741
  goto L_0050c741;
L_0050c71d:;
  // 0x50c71d: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50c720: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x50c722: mov cx, word ptr [eax + 0x82]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x82u)))&0xffffu);
  // 0x50c729: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x50c72b: mov dx, word ptr [eax + 0x80]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x80u)))&0xffffu);
  // 0x50c732: push 0x24
  { uint32_t v=0x24u; esp-=4; W32(esp,v); }
  // 0x50c734: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50c735: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50c736: call 0x4883e0
  esp-=4; W32(esp,0x50c73bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c73b: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
  // 0x50c73d: jmp 0x50c75f
  goto L_0050c75f;
L_0050c73f:;
  // 0x50c73f: push 0x25
  { uint32_t v=0x25u; esp-=4; W32(esp,v); }
L_0050c741:;
  // 0x50c741: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50c744: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x50c746: mov cx, word ptr [eax + 0x82]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x82u)))&0xffffu);
  // 0x50c74d: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x50c74f: mov dx, word ptr [eax + 0x80]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x80u)))&0xffffu);
  // 0x50c756: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50c757: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50c758: call 0x4883e0
  esp-=4; W32(esp,0x50c75du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c75d: push 0x26
  { uint32_t v=0x26u; esp-=4; W32(esp,v); }
L_0050c75f:;
  // 0x50c75f: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50c762: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x50c764: mov cx, word ptr [eax + 0x82]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x82u)))&0xffffu);
  // 0x50c76b: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x50c76d: mov dx, word ptr [eax + 0x80]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x80u)))&0xffffu);
  // 0x50c774: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50c775: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50c776: call 0x4883e0
  esp-=4; W32(esp,0x50c77bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004883e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c77b: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0050c77e:;
  // 0x50c77e: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x50c780: call 0x60c4a0
  esp-=4; W32(esp,0x50c785u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c4a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c785: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50c788: call 0x503be0
  esp-=4; W32(esp,0x50c78du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00503be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c78d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50c78e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50c78f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050c7b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50c7b0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50c7b1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50c7b2: mov esi, dword ptr [esp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x50c7b6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50c7b7: push 0x50c640
  { uint32_t v=0x50c640u; esp-=4; W32(esp,v); }
  // 0x50c7bc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50c7bd: call 0x4a38b0
  esp-=4; W32(esp,0x50c7c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a38b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c7c2: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x50c7c4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50c7c5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50c7c6: call 0x5d2550
  esp-=4; W32(esp,0x50c7cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c7cb: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50c7ce: push 0x503340
  { uint32_t v=0x503340u; esp-=4; W32(esp,v); }
  // 0x50c7d3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50c7d4: mov dword ptr [esi + 0x148], ebx
  W32((uint32_t)(esi+0x148u),ebx);
  // 0x50c7da: call 0x474180
  esp-=4; W32(esp,0x50c7dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c7df: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50c7e2: mov word ptr [esi + 0x156], bx
  W16((uint32_t)(esi+0x156u),(ebx&0xffffu));
  // 0x50c7e9: mov dword ptr [esi + 0x64], ebx
  W32((uint32_t)(esi+0x64u),ebx);
  // 0x50c7ec: mov dword ptr [ecx + 4], ebx
  W32((uint32_t)(ecx+0x4u),ebx);
  // 0x50c7ef: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50c7f2: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x50c7f4: mov byte ptr [esi + 0x12d], 3
  W8((uint32_t)(esi+0x12du),0x3u);
  // 0x50c7fb: call 0x503b30
  esp-=4; W32(esp,0x50c800u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00503b30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c800: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50c803: mov dword ptr [edx + 0x118], ebx
  W32((uint32_t)(edx+0x118u),ebx);
  // 0x50c809: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50c80c: mov dword ptr [eax + 0x114], ebx
  W32((uint32_t)(eax+0x114u),ebx);
  // 0x50c812: mov edi, 0x3f800000
  edi=(uint32_t)(0x3f800000u);
  // 0x50c817: mov dword ptr [esi + 0x54], 0x44480000
  W32((uint32_t)(esi+0x54u),0x44480000u);
  // 0x50c81e: mov dword ptr [esi + 0x60], 0x42fa0000
  W32((uint32_t)(esi+0x60u),0x42fa0000u);
  // 0x50c825: mov dword ptr [esi + 0x78], 0x439c4000
  W32((uint32_t)(esi+0x78u),0x439c4000u);
  // 0x50c82c: mov dword ptr [esi + 0x28], ebx
  W32((uint32_t)(esi+0x28u),ebx);
  // 0x50c82f: mov dword ptr [esi + 0x2c], ebx
  W32((uint32_t)(esi+0x2cu),ebx);
  // 0x50c832: mov dword ptr [esi + 0x30], ebx
  W32((uint32_t)(esi+0x30u),ebx);
  // 0x50c835: mov dword ptr [esi + 0x34], edi
  W32((uint32_t)(esi+0x34u),edi);
  // 0x50c838: mov byte ptr [esi + 0x128], bl
  W8((uint32_t)(esi+0x128u),(ebx&0xffu));
  // 0x50c83e: mov dword ptr [esi + 0x88], ebx
  W32((uint32_t)(esi+0x88u),ebx);
  // 0x50c844: call 0x60bc10
  esp-=4; W32(esp,0x50c849u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50c849: fmul dword ptr [0x68ee54]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee54u))); y1=y1*v; }
  // 0x50c84f: mov dword ptr [esi + 0x50], ebx
  W32((uint32_t)(esi+0x50u),ebx);
  // 0x50c852: mov dword ptr [esi + 0xc8], ebx
  W32((uint32_t)(esi+0xc8u),ebx);
  // 0x50c858: fsubr dword ptr [0x68ed1c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed1cu))); y1=v-y1; }
  // 0x50c85e: fstp dword ptr [esi + 0xa0]
  W32((uint32_t)(esi+0xa0u), rt_u32f((float)y1)); (void)0;
  // 0x50c864: call 0x60bc10
  esp-=4; W32(esp,0x50c869u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50c869: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x50c86b: mov eax, 0x40400000
  eax=(uint32_t)(0x40400000u);
  // 0x50c870: mov dword ptr [esi + 0xb8], edi
  W32((uint32_t)(esi+0xb8u),edi);
  // 0x50c876: mov dword ptr [esi + 0xd4], 0x43480000
  W32((uint32_t)(esi+0xd4u),0x43480000u);
  // 0x50c880: fadd dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1+v; }
  // 0x50c886: mov dword ptr [esi + 0xd8], ebx
  W32((uint32_t)(esi+0xd8u),ebx);
  // 0x50c88c: mov dword ptr [esi + 0xdc], ebx
  W32((uint32_t)(esi+0xdcu),ebx);
  // 0x50c892: mov dword ptr [esi + 0xe4], eax
  W32((uint32_t)(esi+0xe4u),eax);
  // 0x50c898: fstp dword ptr [esi + 0xa8]
  W32((uint32_t)(esi+0xa8u), rt_u32f((float)y1)); (void)0;
  // 0x50c89e: mov dword ptr [esi + 0xe8], eax
  W32((uint32_t)(esi+0xe8u),eax);
  // 0x50c8a4: call 0x60c370
  esp-=4; W32(esp,0x50c8a9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c370(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50c8a9: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x50c8ac: sub eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50c8ae: je 0x50ca46
  if ((fa==fb)) goto L_0050ca46;
  // 0x50c8b4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50c8b5: je 0x50c9be
  if (zf) goto L_0050c9be;
  // 0x50c8bb: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50c8bc: je 0x50c952
  if (zf) goto L_0050c952;
  // 0x50c8c2: call 0x60bc10
  esp-=4; W32(esp,0x50c8c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50c8c7: fmul dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1*v; }
  // 0x50c8cd: fadd dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1+v; }
  // 0x50c8d3: fsub dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1-v; }
  // 0x50c8d9: fstp dword ptr [esi + 0x80]
  W32((uint32_t)(esi+0x80u), rt_u32f((float)y1)); (void)0;
  // 0x50c8df: call 0x60bc10
  esp-=4; W32(esp,0x50c8e4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50c8e4: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x50c8ea: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50c8eb: mov byte ptr [esi + 0x129], bl
  W8((uint32_t)(esi+0x129u),(ebx&0xffu));
  // 0x50c8f1: mov dword ptr [esi + 0x84], 0x3f7ae148
  W32((uint32_t)(esi+0x84u),0x3f7ae148u);
  // 0x50c8fb: fadd dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1+v; }
  // 0x50c901: mov dword ptr [esi + 0x8c], 0x3e99999a
  W32((uint32_t)(esi+0x8cu),0x3e99999au);
  // 0x50c90b: mov dword ptr [esi + 0xa4], 0x40800000
  W32((uint32_t)(esi+0xa4u),0x40800000u);
  // 0x50c915: mov dword ptr [esi + 0xcc], 0x41c80000
  W32((uint32_t)(esi+0xccu),0x41c80000u);
  // 0x50c91f: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x50c925: fstp dword ptr [esi + 0xac]
  W32((uint32_t)(esi+0xacu), rt_u32f((float)y1)); (void)0;
  // 0x50c92b: fld dword ptr [esi + 0xa0]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xa0u))));
  // 0x50c931: fmul dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); y1=y1*v; }
  // 0x50c937: fstp dword ptr [esi + 0xa0]
  W32((uint32_t)(esi+0xa0u), rt_u32f((float)y1)); (void)0;
  // 0x50c93d: fld dword ptr [esi + 0xa8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xa8u))));
  // 0x50c943: fmul dword ptr [0x690f14]
  { double v=(double)rt_f32(R32((uint32_t)(0x690f14u))); y1=y1*v; }
  // 0x50c949: fstp dword ptr [esi + 0xa8]
  W32((uint32_t)(esi+0xa8u), rt_u32f((float)y1)); (void)0;
  // 0x50c94f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50c950: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x50c951: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050c952:;
  // 0x50c952: call 0x60bc10
  esp-=4; W32(esp,0x50c957u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50c957: fmul dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1*v; }
  // 0x50c95d: fadd dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1+v; }
  // 0x50c963: fsub dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1-v; }
  // 0x50c969: fstp dword ptr [esi + 0x80]
  W32((uint32_t)(esi+0x80u), rt_u32f((float)y1)); (void)0;
  // 0x50c96f: call 0x60bc10
  esp-=4; W32(esp,0x50c974u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50c974: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x50c97a: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50c97b: mov byte ptr [esi + 0x129], bl
  W8((uint32_t)(esi+0x129u),(ebx&0xffu));
  // 0x50c981: mov dword ptr [esi + 0x84], 0x3f6b851f
  W32((uint32_t)(esi+0x84u),0x3f6b851fu);
  // 0x50c98b: fadd dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1+v; }
  // 0x50c991: mov dword ptr [esi + 0x8c], 0x3f000000
  W32((uint32_t)(esi+0x8cu),0x3f000000u);
  // 0x50c99b: mov dword ptr [esi + 0xa4], 0x3fc00000
  W32((uint32_t)(esi+0xa4u),0x3fc00000u);
  // 0x50c9a5: mov dword ptr [esi + 0xcc], 0x41a00000
  W32((uint32_t)(esi+0xccu),0x41a00000u);
  // 0x50c9af: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x50c9b5: fstp dword ptr [esi + 0xac]
  W32((uint32_t)(esi+0xacu), rt_u32f((float)y1)); (void)0;
  // 0x50c9bb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50c9bc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x50c9bd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050c9be:;
  // 0x50c9be: call 0x60bc10
  esp-=4; W32(esp,0x50c9c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50c9c3: fmul dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1*v; }
  // 0x50c9c9: fadd dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1+v; }
  // 0x50c9cf: fsub dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1-v; }
  // 0x50c9d5: fstp dword ptr [esi + 0x80]
  W32((uint32_t)(esi+0x80u), rt_u32f((float)y1)); (void)0;
  // 0x50c9db: call 0x60bc10
  esp-=4; W32(esp,0x50c9e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50c9e0: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x50c9e6: mov dword ptr [esi + 0x8c], edi
  W32((uint32_t)(esi+0x8cu),edi);
  // 0x50c9ec: mov dword ptr [esi + 0xa4], edi
  W32((uint32_t)(esi+0xa4u),edi);
  // 0x50c9f2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50c9f3: fadd dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1+v; }
  // 0x50c9f9: mov byte ptr [esi + 0x129], bl
  W8((uint32_t)(esi+0x129u),(ebx&0xffu));
  // 0x50c9ff: mov dword ptr [esi + 0x84], 0x3f59999a
  W32((uint32_t)(esi+0x84u),0x3f59999au);
  // 0x50ca09: mov dword ptr [esi + 0xcc], 0x41700000
  W32((uint32_t)(esi+0xccu),0x41700000u);
  // 0x50ca13: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x50ca19: fstp dword ptr [esi + 0xac]
  W32((uint32_t)(esi+0xacu), rt_u32f((float)y1)); (void)0;
  // 0x50ca1f: fld dword ptr [esi + 0xa0]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xa0u))));
  // 0x50ca25: fmul dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); y1=y1*v; }
  // 0x50ca2b: fstp dword ptr [esi + 0xa0]
  W32((uint32_t)(esi+0xa0u), rt_u32f((float)y1)); (void)0;
  // 0x50ca31: fld dword ptr [esi + 0xa8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xa8u))));
  // 0x50ca37: fmul dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); y1=y1*v; }
  // 0x50ca3d: fstp dword ptr [esi + 0xa8]
  W32((uint32_t)(esi+0xa8u), rt_u32f((float)y1)); (void)0;
  // 0x50ca43: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50ca44: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x50ca45: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050ca46:;
  // 0x50ca46: call 0x60bc10
  esp-=4; W32(esp,0x50ca4bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50ca4b: fmul dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1*v; }
  // 0x50ca51: fadd dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1+v; }
  // 0x50ca57: fsub dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1-v; }
  // 0x50ca5d: fstp dword ptr [esi + 0x80]
  W32((uint32_t)(esi+0x80u), rt_u32f((float)y1)); (void)0;
  // 0x50ca63: call 0x60bc10
  esp-=4; W32(esp,0x50ca68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50ca68: fmul dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); y1=y1*v; }
  // 0x50ca6e: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50ca6f: mov byte ptr [esi + 0x129], bl
  W8((uint32_t)(esi+0x129u),(ebx&0xffu));
  // 0x50ca75: mov dword ptr [esi + 0x84], 0x3f333333
  W32((uint32_t)(esi+0x84u),0x3f333333u);
  // 0x50ca7f: fadd dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1+v; }
  // 0x50ca85: mov dword ptr [esi + 0x8c], 0x3fc00000
  W32((uint32_t)(esi+0x8cu),0x3fc00000u);
  // 0x50ca8f: mov dword ptr [esi + 0xa4], 0x3f000000
  W32((uint32_t)(esi+0xa4u),0x3f000000u);
  // 0x50ca99: mov dword ptr [esi + 0xcc], 0x41200000
  W32((uint32_t)(esi+0xccu),0x41200000u);
  // 0x50caa3: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x50caa9: fstp dword ptr [esi + 0xac]
  W32((uint32_t)(esi+0xacu), rt_u32f((float)y1)); (void)0;
  // 0x50caaf: fld dword ptr [esi + 0xa0]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xa0u))));
  // 0x50cab5: fmul dword ptr [0x68f118]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f118u))); y1=y1*v; }
  // 0x50cabb: fstp dword ptr [esi + 0xa0]
  W32((uint32_t)(esi+0xa0u), rt_u32f((float)y1)); (void)0;
  // 0x50cac1: fld dword ptr [esi + 0xa8]
  y1=((double)rt_f32(R32((uint32_t)(esi+0xa8u))));
  // 0x50cac7: fmul dword ptr [0x690c20]
  { double v=(double)rt_f32(R32((uint32_t)(0x690c20u))); y1=y1*v; }
  // 0x50cacd: fstp dword ptr [esi + 0xa8]
  W32((uint32_t)(esi+0xa8u), rt_u32f((float)y1)); (void)0;
  // 0x50cad3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50cad4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x50cad5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050cb50(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50cb50: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x50cb54: mov ax, word ptr [ecx + 0xb0]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0xb0u)))&0xffffu);
  // 0x50cb5b: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50cb5f: jne 0x50cb6b
  if ((fa!=fb)) goto L_0050cb6b;
  // 0x50cb61: mov word ptr [ecx + 0xb0], 1
  W16((uint32_t)(ecx+0xb0u),0x1u);
  // 0x50cb6a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0050cb6b:;
  // 0x50cb6b: cmp ax, 4
  { uint32_t a=(eax&0xffffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50cb6f: jne 0x50cb7a
  if ((fa!=fb)) goto L_0050cb7a;
  // 0x50cb71: mov word ptr [ecx + 0xb0], 3
  W16((uint32_t)(ecx+0xb0u),0x3u);
L_0050cb7a:;
  // 0x50cb7a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0050cb80(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50cb80: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x50cb84: mov ax, word ptr [ecx + 0xb0]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(ecx+0xb0u)))&0xffffu);
  // 0x50cb8b: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50cb8f: jne 0x50cba6
  if ((fa!=fb)) goto L_0050cba6;
  // 0x50cb91: mov eax, dword ptr [ecx + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xa8u)));
  // 0x50cb97: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50cb98: push 0x135
  { uint32_t v=0x135u; esp-=4; W32(esp,v); }
  // 0x50cb9d: call 0x46b270
  esp-=4; W32(esp,0x50cba2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50cba2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50cba5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0050cba6:;
  // 0x50cba6: cmp ax, 4
  { uint32_t a=(eax&0xffffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50cbaa: jne 0x50cbc0
  if ((fa!=fb)) goto L_0050cbc0;
  // 0x50cbac: mov ecx, dword ptr [ecx + 0xa8]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xa8u)));
  // 0x50cbb2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50cbb3: push 0x137
  { uint32_t v=0x137u; esp-=4; W32(esp,v); }
  // 0x50cbb8: call 0x46b270
  esp-=4; W32(esp,0x50cbbdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50cbbd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0050cbc0:;
  // 0x50cbc0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0050cc60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50cc60: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50cc61: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x50cc65: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x50cc68: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50cc6a: jne 0x50cc8c
  if ((fr!=0)) goto L_0050cc8c;
  // 0x50cc6c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50cc6d: call 0x473b20
  esp-=4; W32(esp,0x50cc72u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50cc72: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50cc73: push 0x71d16c
  { uint32_t v=0x71d16cu; esp-=4; W32(esp,v); }
  // 0x50cc78: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50cc7a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50cc7c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50cc7d: call 0x474260
  esp-=4; W32(esp,0x50cc82u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50cc82: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x50cc85: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50cc88: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50cc89: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
L_0050cc8c:;
  // 0x50cc8c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50cc8d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0050cce0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50cce0: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50cce3: fld dword ptr [eax + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x180u))));
  // 0x50cce9: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50ccef: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50ccf1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50ccf4: jne 0x50cd45
  if ((fr!=0)) goto L_0050cd45;
  // 0x50ccf6: call 0x60d8e0
  esp-=4; W32(esp,0x50ccfbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50ccfb: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x50cd01: fcom dword ptr [esi + 0x98]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x98u))); rt_fcom(c, y1, v);  }
  // 0x50cd07: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x50cd09: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50cd0c: jp 0x50cd1e
  if (pf) goto L_0050cd1e;
  // 0x50cd0e: fld dword ptr [esi + 0x98]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x98u))));
  // 0x50cd14: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x50cd16: fstp dword ptr [esi + 0x98]
  W32((uint32_t)(esi+0x98u), rt_u32f((float)y2)); (void)0;
  // 0x50cd1c: jmp 0x50cd28
  goto L_0050cd28;
L_0050cd1e:;
  // 0x50cd1e: mov dword ptr [esi + 0x98], 0
  W32((uint32_t)(esi+0x98u),0x0u);
L_0050cd28:;
  // 0x50cd28: fstp st(0)
  y1=y1; (void)0;
  // 0x50cd2a: fld dword ptr [esi + 0x6c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x6cu))));
  // 0x50cd2d: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50cd33: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50cd35: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50cd38: jne 0x50cd45
  if ((fr!=0)) goto L_0050cd45;
  // 0x50cd3a: call 0x60d8e0
  esp-=4; W32(esp,0x50cd3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50cd3f: fsubr dword ptr [esi + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x6cu))); y1=v-y1; }
  // 0x50cd42: fstp dword ptr [esi + 0x6c]
  W32((uint32_t)(esi+0x6cu), rt_u32f((float)y1)); (void)0;
L_0050cd45:;
  // 0x50cd45: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050cd90(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50cd90: fld dword ptr [ecx + 0x98]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x98u))));
  // 0x50cd96: fcomp dword ptr [ecx + 0x9c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x9cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x50cd9c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50cd9e: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50cda1: jne 0x50cdc5
  if ((fr!=0)) goto L_0050cdc5;
  // 0x50cda3: fld dword ptr [ecx + 0x98]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x98u))));
  // 0x50cda9: mov dword ptr [ecx + 0xa0], 0
  W32((uint32_t)(ecx+0xa0u),0x0u);
  // 0x50cdb3: fsub dword ptr [ecx + 0x9c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x9cu))); y1=y1-v; }
  // 0x50cdb9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x50cdbe: fstp dword ptr [ecx + 0x98]
  W32((uint32_t)(ecx+0x98u), rt_u32f((float)y1)); (void)0;
  // 0x50cdc4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050cdc5:;
  // 0x50cdc5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50cdc7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050cdd0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50cdd0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50cdd1: fld dword ptr [ecx + 0x98]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x98u))));
  // 0x50cdd7: fcomp dword ptr [ecx + 0x9c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x9cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x50cddd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50cddf: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50cde2: je 0x50cdfb
  if ((fr==0)) goto L_0050cdfb;
  // 0x50cde4: fld dword ptr [ecx + 0xa0]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xa0u))));
  // 0x50cdea: fcomp dword ptr [ecx + 0xa4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xa4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50cdf0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50cdf2: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50cdf5: je 0x50cdfb
  if ((fr==0)) goto L_0050cdfb;
  // 0x50cdf7: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50cdf9: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x50cdfa: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050cdfb:;
  // 0x50cdfb: fld dword ptr [ecx + 0xa0]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0xa0u))));
  // 0x50ce01: fsub dword ptr [ecx + 0xa4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0xa4u))); y1=y1-v; }
  // 0x50ce07: fst dword ptr [ecx + 0xa0]
  W32((uint32_t)(ecx+0xa0u), rt_u32f((float)y1));
  // 0x50ce0d: fld dword ptr [ecx + 0xa4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0xa4u))));
  // 0x50ce13: fadd st(0), st(0)
  y2=y2+y2; 
  // 0x50ce15: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2)); (void)0;
  // 0x50ce19: fcomp dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); rt_fcom(c, y1, v); (void)0; }
  // 0x50ce1d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50ce1f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50ce22: jne 0x50ce2e
  if ((fr!=0)) goto L_0050ce2e;
  // 0x50ce24: mov eax, dword ptr [esp]
  eax=(uint32_t)(R32((uint32_t)(esp)));
  // 0x50ce28: mov dword ptr [ecx + 0xa0], eax
  W32((uint32_t)(ecx+0xa0u),eax);
L_0050ce2e:;
  // 0x50ce2e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x50ce33: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x50ce34: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050ce40(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50ce40: mov ecx, dword ptr [eax + 0x58]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x58u)));
  // 0x50ce43: add ecx, 0xffffeb4d
  { uint32_t a=ecx, b=0xffffeb4du; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x50ce49: cmp ecx, 0xd
  { uint32_t a=ecx, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50ce4c: ja 0x50ce86
  if ((fa>fb)) goto L_0050ce86;
  // 0x50ce4e: movzx ecx, byte ptr [ecx + 0x50cea4]
  ecx=(uint32_t)(R8((uint32_t)(ecx+0x50cea4u)));
  // 0x50ce55: jmp dword ptr [ecx*4 + 0x50ce98]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x50ce98u)); switch (t) { case 0x50ce5cu: goto L_0050ce5c; case 0x50ce6fu: goto L_0050ce6f; case 0x50ce86u: goto L_0050ce86; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0050ce5c:;
  // 0x50ce5c: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x50ce60: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x50ce62: fadd dword ptr [eax + 0x98]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x98u))); y1=y1+v; }
  // 0x50ce68: fstp dword ptr [eax + 0x98]
  W32((uint32_t)(eax+0x98u), rt_u32f((float)y1)); (void)0;
  // 0x50ce6e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050ce6f:;
  // 0x50ce6f: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x50ce73: fmul dword ptr [0x692688]
  { double v=(double)rt_f32(R32((uint32_t)(0x692688u))); y1=y1*v; }
  // 0x50ce79: fadd dword ptr [eax + 0x98]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x98u))); y1=y1+v; }
  // 0x50ce7f: fstp dword ptr [eax + 0x98]
  W32((uint32_t)(eax+0x98u), rt_u32f((float)y1)); (void)0;
  // 0x50ce85: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050ce86:;
  // 0x50ce86: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x50ce8a: fadd dword ptr [eax + 0x98]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x98u))); y1=y1+v; }
  // 0x50ce90: fstp dword ptr [eax + 0x98]
  W32((uint32_t)(eax+0x98u), rt_u32f((float)y1)); (void)0;
  // 0x50ce96: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050cee0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50cee0: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x50cee4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50cee5: fmul dword ptr [0x68efdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efdcu))); y1=y1*v; }
  // 0x50ceeb: fstp dword ptr [esi + 0x118]
  W32((uint32_t)(esi+0x118u), rt_u32f((float)y1)); (void)0;
  // 0x50cef1: call 0x60bae0
  esp-=4; W32(esp,0x50cef6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50cef6: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x50cef9: call 0x60baa0
  esp-=4; W32(esp,0x50cefeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50cefe: fstp dword ptr [esi + 0x124]
  W32((uint32_t)(esi+0x124u), rt_u32f((float)y1)); (void)0;
  // 0x50cf04: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50cf07: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050cf10(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50cf10: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50cf11: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x50cf14: mov ax, word ptr [esi + 0x154]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x154u)))&0xffffu);
  // 0x50cf1b: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50cf1f: je 0x50cf2d
  if ((fa==fb)) goto L_0050cf2d;
  // 0x50cf21: cmp ax, 1
  { uint32_t a=(eax&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50cf25: je 0x50cf2d
  if ((fa==fb)) goto L_0050cf2d;
  // 0x50cf27: cmp ax, 4
  { uint32_t a=(eax&0xffffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50cf2b: jne 0x50cf71
  if ((fa!=fb)) goto L_0050cf71;
L_0050cf2d:;
  // 0x50cf2d: lea eax, [esi + 0x144]
  eax=(uint32_t)((uint32_t)(esi+0x144u));
  // 0x50cf33: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50cf34: call 0x60bae0
  esp-=4; W32(esp,0x50cf39u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50cf39: fsub dword ptr [esi + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x14u))); y1=y1-v; }
  // 0x50cf3c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x50cf3f: call 0x60baa0
  esp-=4; W32(esp,0x50cf44u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50cf44: fcos 
  y1=cos(y1); c->fsw&=~FSW_C2;
  // 0x50cf46: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50cf49: fcomp dword ptr [0x68f80c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f80cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x50cf4f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50cf51: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50cf54: jp 0x50cf71
  if (pf) goto L_0050cf71;
  // 0x50cf56: cmp word ptr [edi + 0xc0], 1
  { uint32_t a=R16((uint32_t)(edi+0xc0u)), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50cf5e: je 0x50cf6a
  if ((fa==fb)) goto L_0050cf6a;
  // 0x50cf60: cmp word ptr [edi + 0x152], 0xd
  { uint32_t a=R16((uint32_t)(edi+0x152u)), b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50cf68: je 0x50cf71
  if ((fa==fb)) goto L_0050cf71;
L_0050cf6a:;
  // 0x50cf6a: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x50cf6f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50cf70: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050cf71:;
  // 0x50cf71: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50cf73: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50cf74: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050cf80(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50cf80: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50cf83: mov eax, dword ptr [eax + 0x70]
  eax=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x50cf86: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x50cf89: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x50cf8c: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x50cf8f: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x50cf92: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x50cf95: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x50cf98: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x50cf9b: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x50cf9e: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x50cfa1: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50cfa4: add eax, 0x38
  { uint32_t a=eax, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50cfa7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50cfa8: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x50cfac: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50cfad: call 0x60bf30
  esp-=4; W32(esp,0x50cfb2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50cfb2: fld dword ptr [0x68ee54]
  y1=((double)rt_f32(R32((uint32_t)(0x68ee54u))));
  // 0x50cfb8: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x50cfbc: fstp dword ptr [esi + 0x50]
  W32((uint32_t)(esi+0x50u), rt_u32f((float)y1)); (void)0;
  // 0x50cfbf: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50cfc2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050cff0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50cff0: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50cff3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50cff4: mov esi, dword ptr [esp + 0x50]
  esi=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x50cff8: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x50cffa: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x50cffd: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x50d000: fsub dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1-v; }
  // 0x50d006: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x50d008: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x50d00c: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x50d00e: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x50d012: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x50d015: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x50d019: fadd dword ptr [0x68ebe4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebe4u))); y1=y1+v; }
  // 0x50d01f: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x50d023: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50d024: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x50d028: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x50d02c: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x50d030: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50d031: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x50d035: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x50d039: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d03b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50d03c: mov dword ptr [esp + 0x30], 0x3f800000
  W32((uint32_t)(esp+0x30u),0x3f800000u);
  // 0x50d044: mov dword ptr [esp + 0x20], 0x3f800000
  W32((uint32_t)(esp+0x20u),0x3f800000u);
  // 0x50d04c: call 0x4b1e60
  esp-=4; W32(esp,0x50d051u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1e60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50d051: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x50d055: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d058: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50d05b: jne 0x50d082
  if ((fa!=fb)) goto L_0050d082;
  // 0x50d05d: mov ecx, dword ptr [esp + 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x50d061: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x50d065: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50d066: lea eax, [esi + 0x100]
  eax=(uint32_t)((uint32_t)(esi+0x100u));
  // 0x50d06c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50d06d: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x50d070: call 0x60bf30
  esp-=4; W32(esp,0x50d075u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50d075: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x50d079: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d07c: mov dword ptr [esi + 0x110], ecx
  W32((uint32_t)(esi+0x110u),ecx);
L_0050d082:;
  // 0x50d082: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50d083: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d086: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050d090(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50d090: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50d091: call 0x496b90
  esp-=4; W32(esp,0x50d096u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50d096: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50d099: je 0x50d0d8
  if ((fa==fb)) goto L_0050d0d8;
  // 0x50d09b: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50d09e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50d09f: call 0x5d23f0
  esp-=4; W32(esp,0x50d0a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d23f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50d0a4: fcomp dword ptr [0x690658]
  { double v=(double)rt_f32(R32((uint32_t)(0x690658u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50d0aa: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d0ad: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50d0af: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50d0b2: jp 0x50d0c0
  if (pf) goto L_0050d0c0;
  // 0x50d0b4: mov ecx, dword ptr [esi + 0xb8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xb8u)));
  // 0x50d0ba: mov dword ptr [esp], ecx
  W32((uint32_t)(esp),ecx);
  // 0x50d0be: jmp 0x50d0c8
  goto L_0050d0c8;
L_0050d0c0:;
  // 0x50d0c0: mov dword ptr [esp], 0x3f666666
  W32((uint32_t)(esp),0x3f666666u);
L_0050d0c8:;
  // 0x50d0c8: call 0x60bc10
  esp-=4; W32(esp,0x50d0cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50d0cd: fcomp dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); rt_fcom(c, y1, v); (void)0; }
  // 0x50d0d1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50d0d3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50d0d6: jp 0x50d0e5
  if (pf) goto L_0050d0e5;
L_0050d0d8:;
  // 0x50d0d8: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50d0da: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d0db: call 0x5d2550
  esp-=4; W32(esp,0x50d0e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50d0e0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d0e3: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x50d0e4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050d0e5:;
  // 0x50d0e5: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x50d0e7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d0e8: call 0x5d2550
  esp-=4; W32(esp,0x50d0edu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50d0ed: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d0f0: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x50d0f1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050d100(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50d100: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d101: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x50d103: call 0x496b90
  esp-=4; W32(esp,0x50d108u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d108: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50d10b: jne 0x50d111
  if ((fa!=fb)) goto L_0050d111;
  // 0x50d10d: push 4
  { uint32_t v=0x4u; esp-=4; W32(esp,v); }
  // 0x50d10f: jmp 0x50d113
  goto L_0050d113;
L_0050d111:;
  // 0x50d111: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
L_0050d113:;
  // 0x50d113: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d114: call 0x5d2550
  esp-=4; W32(esp,0x50d119u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d119: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x50d11d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d120: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50d121: add esi, 8
  { uint32_t a=esi, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x50d124: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d125: call 0x60bf30
  esp-=4; W32(esp,0x50d12au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d12a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d12d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50d12e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0050d160(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50d160: call 0x46e3a0
  esp-=4; W32(esp,0x50d165u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046e3a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d165: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50d167: je 0x50d1a6
  if ((fr==0)) goto L_0050d1a6;
  // 0x50d169: call 0x46e350
  esp-=4; W32(esp,0x50d16eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046e350(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d16e: add eax, -4
  { uint32_t a=eax, b=0xfffffffcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50d171: cmp eax, 0xa
  { uint32_t a=eax, b=0xau; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50d174: ja 0x50d1a6
  if ((fa>fb)) goto L_0050d1a6;
  // 0x50d176: movzx eax, byte ptr [eax + 0x50d1b4]
  eax=(uint32_t)(R8((uint32_t)(eax+0x50d1b4u)));
  // 0x50d17d: jmp dword ptr [eax*4 + 0x50d1ac]
  { uint32_t t=R32((uint32_t)(eax*4u+0x50d1acu)); switch (t) { case 0x50d184u: goto L_0050d184; case 0x50d1a6u: goto L_0050d1a6; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0050d184:;
  // 0x50d184: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x50d187: push 0x44960000
  { uint32_t v=0x44960000u; esp-=4; W32(esp,v); }
  // 0x50d18c: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x50d191: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50d192: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d193: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d194: call 0x5d6440
  esp-=4; W32(esp,0x50d199u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d6440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d199: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d19c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50d19e: je 0x50d1a6
  if ((fr==0)) goto L_0050d1a6;
  // 0x50d1a0: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x50d1a5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0050d1a6:;
  // 0x50d1a6: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50d1a8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0050d1c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50d1c0: call 0x496b90
  esp-=4; W32(esp,0x50d1c5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496b90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50d1c5: cmp eax, 1
  { uint32_t a=eax, b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50d1c8: je 0x50d1ef
  if ((fa==fb)) goto L_0050d1ef;
  // 0x50d1ca: call 0x60d8e0
  esp-=4; W32(esp,0x50d1cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50d1cf: fsubr dword ptr [esi + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x68u))); y1=v-y1; }
  // 0x50d1d2: fst dword ptr [esi + 0x68]
  W32((uint32_t)(esi+0x68u), rt_u32f((float)y1));
  // 0x50d1d5: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50d1db: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50d1dd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50d1e0: jp 0x50d1ef
  if (pf) goto L_0050d1ef;
  // 0x50d1e2: mov dword ptr [esi + 0x68], 0
  W32((uint32_t)(esi+0x68u),0x0u);
  // 0x50d1e9: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x50d1ee: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050d1ef:;
  // 0x50d1ef: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50d1f1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050d200(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50d200: call 0x60bc10
  esp-=4; W32(esp,0x50d205u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50d205: fcom dword ptr [0x68f114]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f114u))); rt_fcom(c, y1, v);  }
  // 0x50d20b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x50d20d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50d210: jp 0x50d21f
  if (pf) goto L_0050d21f;
  // 0x50d212: fstp st(0)
  y1=y1; (void)0;
  // 0x50d214: mov dword ptr [esi + 0x8c], 0xa
  W32((uint32_t)(esi+0x8cu),0xau);
  // 0x50d21e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050d21f:;
  // 0x50d21f: fcomp dword ptr [0x68ecf8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ecf8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50d225: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50d227: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50d22a: jp 0x50d237
  if (pf) goto L_0050d237;
  // 0x50d22c: mov dword ptr [esi + 0x8c], 0xc
  W32((uint32_t)(esi+0x8cu),0xcu);
  // 0x50d236: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050d237:;
  // 0x50d237: mov dword ptr [esi + 0x8c], 0xd
  W32((uint32_t)(esi+0x8cu),0xdu);
  // 0x50d241: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050d250(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50d250: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x50d253: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x50d256: push 0x44700000
  { uint32_t v=0x44700000u; esp-=4; W32(esp,v); }
  // 0x50d25b: push 0x3fc90fdb
  { uint32_t v=0x3fc90fdbu; esp-=4; W32(esp,v); }
  // 0x50d260: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50d261: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50d262: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50d263: call 0x5d6440
  esp-=4; W32(esp,0x50d268u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d6440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d268: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d26b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0050d270(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50d270: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d272: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d273: call 0x4b5ef0
  esp-=4; W32(esp,0x50d278u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d278: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d27a: push 0x9a
  { uint32_t v=0x9au; esp-=4; W32(esp,v); }
  // 0x50d27f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d281: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d282: call 0x4b5f10
  esp-=4; W32(esp,0x50d287u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d287: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50d289: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d28a: call 0x4b5ef0
  esp-=4; W32(esp,0x50d28fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d28f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50d291: push 0x9b
  { uint32_t v=0x9bu; esp-=4; W32(esp,v); }
  // 0x50d296: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d298: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d299: call 0x4b5f10
  esp-=4; W32(esp,0x50d29eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d29e: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d2a1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0050d2b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50d2b0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d2b2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d2b3: call 0x4b5ef0
  esp-=4; W32(esp,0x50d2b8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d2b8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d2ba: push 0x9c
  { uint32_t v=0x9cu; esp-=4; W32(esp,v); }
  // 0x50d2bf: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d2c1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d2c2: call 0x4b5f10
  esp-=4; W32(esp,0x50d2c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d2c7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50d2c9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d2ca: call 0x4b5ef0
  esp-=4; W32(esp,0x50d2cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d2cf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50d2d1: push 0x9d
  { uint32_t v=0x9du; esp-=4; W32(esp,v); }
  // 0x50d2d6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d2d8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d2d9: call 0x4b5f10
  esp-=4; W32(esp,0x50d2deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d2de: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x50d2e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d2e1: call 0x4b5ef0
  esp-=4; W32(esp,0x50d2e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d2e6: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x50d2e8: push 0x9e
  { uint32_t v=0x9eu; esp-=4; W32(esp,v); }
  // 0x50d2ed: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d2ef: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d2f0: call 0x4b5f10
  esp-=4; W32(esp,0x50d2f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d2f5: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d2f8: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x50d2fa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d2fb: call 0x4b5ef0
  esp-=4; W32(esp,0x50d300u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d300: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x50d302: push 0x9f
  { uint32_t v=0x9fu; esp-=4; W32(esp,v); }
  // 0x50d307: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d309: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d30a: call 0x4b5f10
  esp-=4; W32(esp,0x50d30fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d30f: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d312: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0050d320(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50d320: mov ecx, dword ptr [eax + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x14u)));
  // 0x50d323: push 0x44960000
  { uint32_t v=0x44960000u; esp-=4; W32(esp,v); }
  // 0x50d328: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x50d32d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50d32e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50d32f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50d330: call 0x5d6440
  esp-=4; W32(esp,0x50d335u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d6440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d335: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d338: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0050d340(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50d340: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d342: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d343: call 0x4b5ef0
  esp-=4; W32(esp,0x50d348u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d348: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d34a: push 0xa0
  { uint32_t v=0xa0u; esp-=4; W32(esp,v); }
  // 0x50d34f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d351: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d352: call 0x4b5f10
  esp-=4; W32(esp,0x50d357u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d357: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50d359: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d35a: call 0x4b5ef0
  esp-=4; W32(esp,0x50d35fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d35f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50d361: push 0xa1
  { uint32_t v=0xa1u; esp-=4; W32(esp,v); }
  // 0x50d366: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d368: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d369: call 0x4b5f10
  esp-=4; W32(esp,0x50d36eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d36e: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d371: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0050d3a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50d3a0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d3a2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d3a3: call 0x4b5ef0
  esp-=4; W32(esp,0x50d3a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d3a8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d3aa: push 0xa2
  { uint32_t v=0xa2u; esp-=4; W32(esp,v); }
  // 0x50d3af: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d3b1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d3b2: call 0x4b5f10
  esp-=4; W32(esp,0x50d3b7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d3b7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50d3b9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d3ba: call 0x4b5ef0
  esp-=4; W32(esp,0x50d3bfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d3bf: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50d3c1: push 0xa3
  { uint32_t v=0xa3u; esp-=4; W32(esp,v); }
  // 0x50d3c6: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d3c8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d3c9: call 0x4b5f10
  esp-=4; W32(esp,0x50d3ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d3ce: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d3d1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0050d3e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50d3e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d3e1: call 0x4752b0
  esp-=4; W32(esp,0x50d3e6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004752b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d3e6: movzx eax, ax
  eax=(uint32_t)((eax&0xffffu));
  // 0x50d3e9: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d3ec: cmp eax, 0xd
  { uint32_t a=eax, b=0xdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50d3ef: jl 0x50d414
  if (((int32_t)fa<(int32_t)fb)) goto L_0050d414;
  // 0x50d3f1: cmp eax, 0x1e
  { uint32_t a=eax, b=0x1eu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50d3f4: jg 0x50d414
  if (((int32_t)fa>(int32_t)fb)) goto L_0050d414;
  // 0x50d3f6: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x50d3f9: push 0x45160000
  { uint32_t v=0x45160000u; esp-=4; W32(esp,v); }
  // 0x50d3fe: push 0x44e10001
  { uint32_t v=0x44e10001u; esp-=4; W32(esp,v); }
  // 0x50d403: push 0x3f490fdb
  { uint32_t v=0x3f490fdbu; esp-=4; W32(esp,v); }
  // 0x50d408: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50d409: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d40a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d40b: call 0x5d64a0
  esp-=4; W32(esp,0x50d410u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005d64a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d410: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d413: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0050d414:;
  // 0x50d414: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50d416: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0050d420(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50d420: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d422: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d423: call 0x4b5ef0
  esp-=4; W32(esp,0x50d428u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d428: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d42a: push 0xac
  { uint32_t v=0xacu; esp-=4; W32(esp,v); }
  // 0x50d42f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d431: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d432: call 0x4b5f10
  esp-=4; W32(esp,0x50d437u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d437: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50d439: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d43a: call 0x4b5ef0
  esp-=4; W32(esp,0x50d43fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d43f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50d441: push 0xad
  { uint32_t v=0xadu; esp-=4; W32(esp,v); }
  // 0x50d446: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d448: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d449: call 0x4b5f10
  esp-=4; W32(esp,0x50d44eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d44e: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d451: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0050d460(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50d460: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d462: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d463: call 0x4b5ef0
  esp-=4; W32(esp,0x50d468u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d468: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d46a: push 0xae
  { uint32_t v=0xaeu; esp-=4; W32(esp,v); }
  // 0x50d46f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d471: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d472: call 0x4b5f10
  esp-=4; W32(esp,0x50d477u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d477: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50d479: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d47a: call 0x4b5ef0
  esp-=4; W32(esp,0x50d47fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d47f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50d481: push 0xaf
  { uint32_t v=0xafu; esp-=4; W32(esp,v); }
  // 0x50d486: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d488: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d489: call 0x4b5f10
  esp-=4; W32(esp,0x50d48eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d48e: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d491: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0050d4a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50d4a0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50d4a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50d4a2: call 0x5d2f90
  esp-=4; W32(esp,0x50d4a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2f90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50d4a7: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x50d4ad: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d4b0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x50d4b2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50d4b5: jp 0x50d4cc
  if (pf) goto L_0050d4cc;
  // 0x50d4b7: fchs 
  y1=-y1;
  // 0x50d4b9: fcomp dword ptr [0x68f048]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f048u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50d4bf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50d4c1: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50d4c4: jp 0x50d4ce
  if (pf) goto L_0050d4ce;
  // 0x50d4c6: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x50d4cb: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050d4cc:;
  // 0x50d4cc: fstp st(0)
  y1=y1; (void)0;
L_0050d4ce:;
  // 0x50d4ce: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50d4d0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050d4e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50d4e0: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d4e2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d4e3: call 0x4b5ef0
  esp-=4; W32(esp,0x50d4e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d4e8: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d4ea: push 0xa4
  { uint32_t v=0xa4u; esp-=4; W32(esp,v); }
  // 0x50d4ef: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d4f1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d4f2: call 0x4b5f10
  esp-=4; W32(esp,0x50d4f7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d4f7: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50d4f9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d4fa: call 0x4b5ef0
  esp-=4; W32(esp,0x50d4ffu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d4ff: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50d501: push 0xa5
  { uint32_t v=0xa5u; esp-=4; W32(esp,v); }
  // 0x50d506: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d508: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d509: call 0x4b5f10
  esp-=4; W32(esp,0x50d50eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d50e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x50d510: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d511: call 0x4b5ef0
  esp-=4; W32(esp,0x50d516u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d516: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50d518: push 0xa6
  { uint32_t v=0xa6u; esp-=4; W32(esp,v); }
  // 0x50d51d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d51f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d520: call 0x4b5f10
  esp-=4; W32(esp,0x50d525u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d525: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d528: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x50d52a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d52b: call 0x4b5ef0
  esp-=4; W32(esp,0x50d530u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d530: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x50d532: push 0xa7
  { uint32_t v=0xa7u; esp-=4; W32(esp,v); }
  // 0x50d537: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d539: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d53a: call 0x4b5f10
  esp-=4; W32(esp,0x50d53fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d53f: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d542: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0050d550(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50d550: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d552: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d553: call 0x4b5ef0
  esp-=4; W32(esp,0x50d558u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d558: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d55a: push 0xa8
  { uint32_t v=0xa8u; esp-=4; W32(esp,v); }
  // 0x50d55f: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d561: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d562: call 0x4b5f10
  esp-=4; W32(esp,0x50d567u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d567: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50d569: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d56a: call 0x4b5ef0
  esp-=4; W32(esp,0x50d56fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d56f: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x50d571: push 0xa9
  { uint32_t v=0xa9u; esp-=4; W32(esp,v); }
  // 0x50d576: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d578: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d579: call 0x4b5f10
  esp-=4; W32(esp,0x50d57eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d57e: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x50d580: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d581: call 0x4b5ef0
  esp-=4; W32(esp,0x50d586u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d586: push 2
  { uint32_t v=0x2u; esp-=4; W32(esp,v); }
  // 0x50d588: push 0xaa
  { uint32_t v=0xaau; esp-=4; W32(esp,v); }
  // 0x50d58d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d58f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d590: call 0x4b5f10
  esp-=4; W32(esp,0x50d595u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d595: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d598: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x50d59a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d59b: call 0x4b5ef0
  esp-=4; W32(esp,0x50d5a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d5a0: push 3
  { uint32_t v=0x3u; esp-=4; W32(esp,v); }
  // 0x50d5a2: push 0xab
  { uint32_t v=0xabu; esp-=4; W32(esp,v); }
  // 0x50d5a7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d5a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d5aa: call 0x4b5f10
  esp-=4; W32(esp,0x50d5afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004b5f10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d5af: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d5b2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0050d5c0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50d5c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d5c1: call 0x60bc10
  esp-=4; W32(esp,0x50d5c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bc10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50d5c6: fcomp dword ptr [edi + 0xc8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0xc8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50d5cc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50d5ce: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50d5d1: jp 0x50d617
  if (pf) goto L_0050d617;
  // 0x50d5d3: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x50d5d6: call 0x50d160
  esp-=4; W32(esp,0x50d5dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050d160(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50d5db: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50d5dd: je 0x50d5e3
  if ((fr==0)) goto L_0050d5e3;
  // 0x50d5df: push 6
  { uint32_t v=0x6u; esp-=4; W32(esp,v); }
  // 0x50d5e1: jmp 0x50d618
  goto L_0050d618;
L_0050d5e3:;
  // 0x50d5e3: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x50d5e6: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x50d5e9: push 0x44960000
  { uint32_t v=0x44960000u; esp-=4; W32(esp,v); }
  // 0x50d5ee: fadd qword ptr [0x694b80]
  { double v=rt_f64(R64((uint32_t)(0x694b80u))); y1=y1+v; }
  // 0x50d5f4: push 0x3fc90fdb
  { uint32_t v=0x3fc90fdbu; esp-=4; W32(esp,v); }
  // 0x50d5f9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50d5fa: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x50d5fd: call 0x60baa0
  esp-=4; W32(esp,0x50d602u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50d602: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x50d605: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d606: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d607: call 0x5d6440
  esp-=4; W32(esp,0x50d60cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d6440(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50d60c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d60f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50d611: je 0x50d617
  if ((fr==0)) goto L_0050d617;
  // 0x50d613: push 5
  { uint32_t v=0x5u; esp-=4; W32(esp,v); }
  // 0x50d615: jmp 0x50d618
  goto L_0050d618;
L_0050d617:;
  // 0x50d617: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
L_0050d618:;
  // 0x50d618: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50d619: call 0x5d2550
  esp-=4; W32(esp,0x50d61eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50d61e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d621: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d623: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50d624: call 0x5d2530
  esp-=4; W32(esp,0x50d629u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005d2530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50d629: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d62c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50d62d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050d630(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50d630: fld dword ptr [esi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x118u))));
  // 0x50d636: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50d63a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50d63c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50d63f: jne 0x50d673
  if ((fr!=0)) goto L_0050d673;
  // 0x50d641: call 0x60d8e0
  esp-=4; W32(esp,0x50d646u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50d646: fmul dword ptr [0x694c18]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c18u))); y1=y1*v; }
  // 0x50d64c: fsubr dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=v-y1; }
  // 0x50d652: fst dword ptr [esi + 0x118]
  W32((uint32_t)(esi+0x118u), rt_u32f((float)y1));
  // 0x50d658: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50d65c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50d65e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50d661: jp 0x50d6a5
  if (pf) goto L_0050d6a5;
  // 0x50d663: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x50d667: mov dword ptr [esi + 0x118], eax
  W32((uint32_t)(esi+0x118u),eax);
  // 0x50d66d: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x50d672: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050d673:;
  // 0x50d673: call 0x60d8e0
  esp-=4; W32(esp,0x50d678u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x50d678: fmul dword ptr [0x690274]
  { double v=(double)rt_f32(R32((uint32_t)(0x690274u))); y1=y1*v; }
  // 0x50d67e: fadd dword ptr [esi + 0x118]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x118u))); y1=y1+v; }
  // 0x50d684: fst dword ptr [esi + 0x118]
  W32((uint32_t)(esi+0x118u), rt_u32f((float)y1));
  // 0x50d68a: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x50d68e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x50d690: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x50d693: jne 0x50d6a5
  if ((fr!=0)) goto L_0050d6a5;
  // 0x50d695: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x50d699: mov dword ptr [esi + 0x118], ecx
  W32((uint32_t)(esi+0x118u),ecx);
  // 0x50d69f: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x50d6a4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_0050d6a5:;
  // 0x50d6a5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50d6a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050d6f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50d6f0: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50d6f2: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50d6f4: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50d6f7: setne al
  eax=(eax&0xffffff00u)|((uint32_t)(((fr!=0)?1u:0u))&0xffu);
  // 0x50d6fa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50d6fb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50d6fc: lea ebx, [edi + edi*2 - 0x3a98]
  ebx=(uint32_t)((uint32_t)(edi+edi*2u+0xffffc568u));
  // 0x50d703: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50d704: lea ebx, [ebx*4 + 0x71c488]
  ebx=(uint32_t)((uint32_t)(ebx*4u+0x71c488u));
  // 0x50d70b: lea eax, [eax + eax + 2]
  eax=(uint32_t)((uint32_t)(eax+eax+0x2u));
  // 0x50d70f: mov ebp, eax
  ebp=(uint32_t)(eax);
  // 0x50d711: call 0x473b20
  esp-=4; W32(esp,0x50d716u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d716: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50d719: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50d71a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x50d71b: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x50d71c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d71e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50d71f: call 0x474260
  esp-=4; W32(esp,0x50d724u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d724: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d727: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x50d728: mov dword ptr [esi + 0x58], edi
  W32((uint32_t)(esi+0x58u),edi);
  // 0x50d72b: mov word ptr [esi + 0xac], 0
  W16((uint32_t)(esi+0xacu),0x0u);
  // 0x50d734: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x50d735: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0050d740(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50d740: fld dword ptr [esi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x118u))));
  // 0x50d746: fmul dword ptr [0x694c1c]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c1cu))); y1=y1*v; }
  // 0x50d74c: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x50d752: fmul dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1*v; }
  // 0x50d758: call 0x662c40
  esp-=4; W32(esp,0x50d75du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50d75d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50d75e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d75f: call 0x4751c0
  esp-=4; W32(esp,0x50d764u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50d764: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d767: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050d770(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50d770: fld dword ptr [esi + 0x118]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x118u))));
  // 0x50d776: fmul dword ptr [0x694c20]
  { double v=(double)rt_f32(R32((uint32_t)(0x694c20u))); y1=y1*v; }
  // 0x50d77c: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x50d782: fmul dword ptr [0x68e6dc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68e6dcu))); y1=y1*v; }
  // 0x50d788: call 0x662c40
  esp-=4; W32(esp,0x50d78du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; F_00662c40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50d78d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50d78e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d78f: call 0x4751c0
  esp-=4; W32(esp,0x50d794u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004751c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50d794: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d797: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050d7c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50d7c0: movzx eax, word ptr [esi + 0xb0]
  eax=(uint32_t)(R16((uint32_t)(esi+0xb0u)));
  // 0x50d7c7: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50d7c8: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50d7cb: ja 0x50d891
  if ((fa>fb)) goto L_0050d891;
  // 0x50d7d1: jmp dword ptr [eax*4 + 0x50d894]
  { uint32_t t=R32((uint32_t)(eax*4u+0x50d894u)); switch (t) { case 0x50d7d8u: goto L_0050d7d8; case 0x50d810u: goto L_0050d810; case 0x50d837u: goto L_0050d837; case 0x50d86bu: goto L_0050d86b; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); return; } }
L_0050d7d8:;
  // 0x50d7d8: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50d7db: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d7dd: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d7df: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x50d7e4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50d7e5: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x50d7ea: push 0x135
  { uint32_t v=0x135u; esp-=4; W32(esp,v); }
  // 0x50d7ef: call 0x46cdf0
  esp-=4; W32(esp,0x50d7f4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d7f4: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d7f7: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50d7fa: mov dword ptr [esi + 0xa8], eax
  W32((uint32_t)(esi+0xa8u),eax);
  // 0x50d800: je 0x50d891
  if ((fa==fb)) goto L_0050d891;
  // 0x50d806: mov word ptr [esi + 0xb0], 2
  W16((uint32_t)(esi+0xb0u),0x2u);
  // 0x50d80f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0050d810:;
  // 0x50d810: mov eax, dword ptr [esi + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xa8u)));
  // 0x50d816: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50d819: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50d81a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d81c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d81e: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x50d823: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50d824: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x50d829: push 0x135
  { uint32_t v=0x135u; esp-=4; W32(esp,v); }
  // 0x50d82e: call 0x46cfe0
  esp-=4; W32(esp,0x50d833u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cfe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d833: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d836: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0050d837:;
  // 0x50d837: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50d83a: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d83c: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d83e: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x50d843: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50d844: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x50d849: push 0x137
  { uint32_t v=0x137u; esp-=4; W32(esp,v); }
  // 0x50d84e: call 0x46cdf0
  esp-=4; W32(esp,0x50d853u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cdf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d853: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d856: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50d859: mov dword ptr [esi + 0xa8], eax
  W32((uint32_t)(esi+0xa8u),eax);
  // 0x50d85f: je 0x50d891
  if ((fa==fb)) goto L_0050d891;
  // 0x50d861: mov word ptr [esi + 0xb0], 4
  W16((uint32_t)(esi+0xb0u),0x4u);
  // 0x50d86a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0050d86b:;
  // 0x50d86b: mov edx, dword ptr [esi + 0xa8]
  edx=(uint32_t)(R32((uint32_t)(esi+0xa8u)));
  // 0x50d871: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50d874: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50d875: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d877: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x50d879: push 0x461c4000
  { uint32_t v=0x461c4000u; esp-=4; W32(esp,v); }
  // 0x50d87e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50d87f: push 0x3f800000
  { uint32_t v=0x3f800000u; esp-=4; W32(esp,v); }
  // 0x50d884: push 0x137
  { uint32_t v=0x137u; esp-=4; W32(esp,v); }
  // 0x50d889: call 0x46cfe0
  esp-=4; W32(esp,0x50d88eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046cfe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d88e: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0050d891:;
  // 0x50d891: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0050d8b0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50d8b0: movzx eax, word ptr [esi + 0xb0]
  eax=(uint32_t)(R16((uint32_t)(esi+0xb0u)));
  // 0x50d8b7: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50d8ba: je 0x50d8df
  if ((fa==fb)) goto L_0050d8df;
  // 0x50d8bc: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50d8bf: jne 0x50d8f3
  if ((fa!=fb)) goto L_0050d8f3;
  // 0x50d8c1: mov eax, dword ptr [esi + 0xa8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xa8u)));
  // 0x50d8c7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50d8c8: push 0x137
  { uint32_t v=0x137u; esp-=4; W32(esp,v); }
  // 0x50d8cd: call 0x46b270
  esp-=4; W32(esp,0x50d8d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d8d2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d8d5: mov word ptr [esi + 0xb0], 5
  W16((uint32_t)(esi+0xb0u),0x5u);
  // 0x50d8de: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_0050d8df:;
  // 0x50d8df: mov ecx, dword ptr [esi + 0xa8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xa8u)));
  // 0x50d8e5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50d8e6: push 0x135
  { uint32_t v=0x135u; esp-=4; W32(esp,v); }
  // 0x50d8eb: call 0x46b270
  esp-=4; W32(esp,0x50d8f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0046b270(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x50d8f0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_0050d8f3:;
  // 0x50d8f3: mov word ptr [esi + 0xb0], 5
  W16((uint32_t)(esi+0xb0u),0x5u);
  // 0x50d8fc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_0050d900(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50d900: fld dword ptr [ecx]
  y1=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x50d902: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1-v; }
  // 0x50d904: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x50d907: fsub dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2-v; }
  // 0x50d90a: fld dword ptr [ecx + 8]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0x8u))));
  // 0x50d90d: fsub dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y3=y3-v; }
  // 0x50d910: fld st(2)
  { double v=y1; y4=(v); }
  // 0x50d912: fmulp st(3)
  y1=y1*y4; (void)0;
  // 0x50d914: fld st(0)
  { double v=y3; y4=(v); }
  // 0x50d916: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x50d918: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x50d91a: fld st(1)
  { double v=y2; y4=(v); }
  // 0x50d91c: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x50d91e: faddp st(3)
  y1=y1+y4; (void)0;
  // 0x50d920: fxch st(2)
  { double v=y3; y3=y1; y1=v; }
  // 0x50d922: fsqrt 
  y3=sqrt(y3);
  // 0x50d924: fstp st(2)
  y1=y3; (void)0;
  // 0x50d926: fstp st(0)
  y2=y2; (void)0;
  // 0x50d928: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_0050d9d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50d9d0: sub esp, 0xc4
  { uint32_t a=esp, b=0xc4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50d9d6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50d9d7: mov esi, dword ptr [esp + 0xd4]
  esi=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x50d9de: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x50d9df: lea eax, [esi + 0x20]
  eax=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x50d9e2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50d9e3: lea ecx, [esp + 0x90]
  ecx=(uint32_t)((uint32_t)(esp+0x90u));
  // 0x50d9ea: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50d9eb: mov dword ptr [esp + 0x40], 0x43fa0000
  W32((uint32_t)(esp+0x40u),0x43fa0000u);
  // 0x50d9f3: mov dword ptr [esp + 0x44], 0
  W32((uint32_t)(esp+0x44u),0x0u);
  // 0x50d9fb: mov dword ptr [esp + 0x48], 0
  W32((uint32_t)(esp+0x48u),0x0u);
  // 0x50da03: mov dword ptr [esp + 0x4c], 0
  W32((uint32_t)(esp+0x4cu),0x0u);
  // 0x50da0b: call 0x60bf10
  esp-=4; W32(esp,0x50da10u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50da10: mov eax, dword ptr [esp + 0xe4]
  eax=(uint32_t)(R32((uint32_t)(esp+0xe4u)));
  // 0x50da17: mov esi, dword ptr [esi + 0x70]
  esi=(uint32_t)(R32((uint32_t)(esi+0x70u)));
  // 0x50da1a: add eax, 0xffffff66
  { uint32_t a=eax, b=0xffffff66u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50da1f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50da22: cmp eax, 0x15
  { uint32_t a=eax, b=0x15u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x50da25: ja 0x50da51
  if ((fa>fb)) goto L_0050da51;
  // 0x50da27: movzx edx, byte ptr [eax + 0x50dba4]
  edx=(uint32_t)(R8((uint32_t)(eax+0x50dba4u)));
  // 0x50da2e: jmp dword ptr [edx*4 + 0x50db94]
  { uint32_t t=R32((uint32_t)(edx*4u+0x50db94u)); switch (t) { case 0x50da35u: goto L_0050da35; case 0x50da3cu: goto L_0050da3c; case 0x50da43u: goto L_0050da43; case 0x50da4au: goto L_0050da4a; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_0050da35:;
  // 0x50da35: mov eax, 0x19
  eax=(uint32_t)(0x19u);
  // 0x50da3a: jmp 0x50da55
  goto L_0050da55;
L_0050da3c:;
  // 0x50da3c: mov eax, 0x1b
  eax=(uint32_t)(0x1bu);
  // 0x50da41: jmp 0x50da55
  goto L_0050da55;
L_0050da43:;
  // 0x50da43: mov eax, 0x18
  eax=(uint32_t)(0x18u);
  // 0x50da48: jmp 0x50da55
  goto L_0050da55;
L_0050da4a:;
  // 0x50da4a: mov eax, 0x1a
  eax=(uint32_t)(0x1au);
  // 0x50da4f: jmp 0x50da55
  goto L_0050da55;
L_0050da51:;
  // 0x50da51: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
L_0050da55:;
  // 0x50da55: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x50da57: jle 0x50da66
  if (((fr==0||((fr>>31)&1u)))) goto L_0050da66;
  // 0x50da59: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_0050da60:;
  // 0x50da60: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x50da61: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x50da64: jne 0x50da60
  if (!zf) goto L_0050da60;
L_0050da66:;
  // 0x50da66: lea eax, [esi + 8]
  eax=(uint32_t)((uint32_t)(esi+0x8u));
  // 0x50da69: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50da6a: lea ecx, [esp + 0x50]
  ecx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x50da6e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50da6f: call 0x60bf10
  esp-=4; W32(esp,0x50da74u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50da74: lea edi, [esi + 0x38]
  edi=(uint32_t)((uint32_t)(esi+0x38u));
  // 0x50da77: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x50da79: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x50da7b: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x50da7f: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x50da82: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x50da86: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x50da89: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x50da8d: mov ecx, dword ptr [edx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x50da90: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50da93: lea edx, [esp + 0x8c]
  edx=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x50da9a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50da9b: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x50da9f: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x50daa3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50daa4: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x50daa8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50daa9: mov dword ptr [esp + 0x90], 0
  W32((uint32_t)(esp+0x90u),0x0u);
  // 0x50dab4: mov dword ptr [esp + 0x8c], 0
  W32((uint32_t)(esp+0x8cu),0x0u);
  // 0x50dabf: mov dword ptr [esp + 0x88], 0
  W32((uint32_t)(esp+0x88u),0x0u);
  // 0x50daca: mov dword ptr [esp + 0x94], 0x3f800000
  W32((uint32_t)(esp+0x94u),0x3f800000u);
  // 0x50dad5: call 0x62ade0
  esp-=4; W32(esp,0x50dadau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50dada: mov eax, dword ptr [esp + 0xd0]
  eax=(uint32_t)(R32((uint32_t)(esp+0xd0u)));
  // 0x50dae1: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x50dae5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50dae6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50dae7: call 0x60bf30
  esp-=4; W32(esp,0x50daecu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50daec: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50daef: lea ecx, [esp + 0x4c]
  ecx=(uint32_t)((uint32_t)(esp+0x4cu));
  // 0x50daf3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50daf4: lea edx, [esp + 0x3c]
  edx=(uint32_t)((uint32_t)(esp+0x3cu));
  // 0x50daf8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50daf9: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x50dafd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50dafe: call 0x62ade0
  esp-=4; W32(esp,0x50db03u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50db03: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x50db07: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x50db09: lea edx, [esp + 0x8c]
  edx=(uint32_t)((uint32_t)(esp+0x8cu));
  // 0x50db10: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50db11: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x50db15: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x50db19: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50db1a: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x50db1e: fadd dword ptr [esi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x3cu))); y1=y1+v; }
  // 0x50db21: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x50db25: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x50db29: fadd dword ptr [esi + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x40u))); y1=y1+v; }
  // 0x50db2c: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x50db30: mov ecx, dword ptr [esi + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x50db33: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x50db37: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x50db3b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50db3c: call 0x62ade0
  esp-=4; W32(esp,0x50db41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50db41: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x50db45: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x50db49: mov esi, dword ptr [esp + 0xd4]
  esi=(uint32_t)(R32((uint32_t)(esp+0xd4u)));
  // 0x50db50: lea edx, [esp + 0x28]
  edx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x50db54: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x50db55: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x50db59: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x50db5a: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x50db5e: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x50db62: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x50db66: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x50db6a: fsub dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1-v; }
  // 0x50db6e: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x50db72: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x50db76: fsub dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1-v; }
  // 0x50db7a: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x50db7e: call 0x62a5f0
  esp-=4; W32(esp,0x50db83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a5f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50db83: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x50db87: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x50db88: mov dword ptr [esi + 0xc], eax
  W32((uint32_t)(esi+0xcu),eax);
  // 0x50db8b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x50db8c: add esp, 0xc4
  { uint32_t a=esp, b=0xc4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50db92: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_0050dbc0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x50dbc0: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x50dbc3: fld dword ptr [edx + 0x180]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x180u))));
  // 0x50dbc9: mov ecx, dword ptr [edx + 0x160]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x160u)));
  // 0x50dbcf: fsub dword ptr [edx + 0x15c]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x15cu))); y1=y1-v; }
  // 0x50dbd5: add edx, 0x134
  { uint32_t a=edx, b=0x134u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x50dbdb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x50dbdc: fstp dword ptr [edx + 0x4c]
  W32((uint32_t)(edx+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x50dbdf: call 0x50ce40
  esp-=4; W32(esp,0x50dbe4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0050ce40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50dbe4: fld dword ptr [edx + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x2cu))));
  // 0x50dbe7: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x50dbea: fadd dword ptr [eax + 0x98]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x98u))); y1=y1+v; }
  // 0x50dbf0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x50dbf1: fstp dword ptr [eax + 0x98]
  W32((uint32_t)(eax+0x98u), rt_u32f((float)y1)); (void)0;
  // 0x50dbf7: call 0x472fe0
  esp-=4; W32(esp,0x50dbfcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x50dbfc: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x50dbff: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
