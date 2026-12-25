#include "x86rt.h"
#include "x86_funcs.h"

void F_004cfdf0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4cfdf0: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cfdf3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4cfdf4: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4cfdf5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4cfdf6: mov esi, dword ptr [esp + 0x54]
  esi=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4cfdfa: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4cfdfc: fld dword ptr [ecx + 0x88]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x88u))));
  // 0x4cfe02: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4cfe03: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x4cfe09: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4cfe0b: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x4cfe0f: fabs 
  y1=fabs(y1);
  // 0x4cfe11: fcomp qword ptr [0x692748]
  { double v=rt_f64(R64((uint32_t)(0x692748u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cfe17: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cfe19: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cfe1c: je 0x4cfe54
  if ((fr==0)) goto L_004cfe54;
  // 0x4cfe1e: fld dword ptr [ecx + 0x8c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8cu))));
  // 0x4cfe24: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x4cfe2a: fabs 
  y1=fabs(y1);
  // 0x4cfe2c: fcomp qword ptr [0x692748]
  { double v=rt_f64(R64((uint32_t)(0x692748u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cfe32: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cfe34: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cfe37: je 0x4cfe54
  if ((fr==0)) goto L_004cfe54;
  // 0x4cfe39: fld dword ptr [ecx + 0x90]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x90u))));
  // 0x4cfe3f: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x4cfe45: fabs 
  y1=fabs(y1);
  // 0x4cfe47: fcomp qword ptr [0x692748]
  { double v=rt_f64(R64((uint32_t)(0x692748u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4cfe4d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4cfe4f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cfe52: jne 0x4cfe5c
  if ((fr!=0)) goto L_004cfe5c;
L_004cfe54:;
  // 0x4cfe54: mov dword ptr [esp + 0x10], 1
  W32((uint32_t)(esp+0x10u),0x1u);
L_004cfe5c:;
  // 0x4cfe5c: mov al, byte ptr [esi + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x8u)))&0xffu);
  // 0x4cfe5f: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4cfe61: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cfe63: jbe 0x4cff26
  if ((fr==0)) goto L_004cff26;
  // 0x4cfe69: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004cfe70:;
  // 0x4cfe70: mov eax, dword ptr [esi + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cfe76: movsx ecx, word ptr [eax + edi + 0x70]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+edi+0x70u)));
  // 0x4cfe7b: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cfe7d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cfe7e: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4cfe80: mov dx, word ptr [esi + 6]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x6u)))&0xffffu);
  // 0x4cfe84: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4cfe86: mov cx, word ptr [esi + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x4u)))&0xffffu);
  // 0x4cfe8a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4cfe8b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cfe8c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cfe8d: call 0x46a050
  esp-=4; W32(esp,0x4cfe92u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cfe92: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4cfe96: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cfe99: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cfe9b: je 0x4cfec3
  if ((fr==0)) goto L_004cfec3;
  // 0x4cfe9d: mov edx, dword ptr [esi + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cfea3: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4cfea5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4cfea6: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4cfeaa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cfeab: call 0x678070
  esp-=4; W32(esp,0x4cfeb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cfeb0: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4cfeb4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4cfeb5: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4cfeb9: call 0x4cf2a0
  esp-=4; W32(esp,0x4cfebeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004cf2a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cfebe: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4cfec1: jmp 0x4cfed4
  goto L_004cfed4;
L_004cfec3:;
  // 0x4cfec3: mov eax, dword ptr [esi + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cfec9: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4cfecb: lea ebx, [esp + 0x14]
  ebx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4cfecf: call 0x4ce140
  esp-=4; W32(esp,0x4cfed4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ce140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004cfed4:;
  // 0x4cfed4: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4cfed8: mov ecx, dword ptr [esi + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cfede: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4cfee2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4cfee3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4cfee4: lea edx, [edi + ecx + 0x40]
  edx=(uint32_t)((uint32_t)(edi+ecx+0x40u));
  // 0x4cfee8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4cfee9: call 0x62ade0
  esp-=4; W32(esp,0x4cfeeeu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4cfeee: mov eax, dword ptr [esi + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cfef4: mov ecx, dword ptr [esi + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x4cfef7: mov dword ptr [edi + eax + 0x50], ecx
  W32((uint32_t)(edi+eax+0x50u),ecx);
  // 0x4cfefb: movsx edx, word ptr [esi + 0x1a]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x1au)));
  // 0x4cfeff: mov eax, dword ptr [esi + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cff05: mov dword ptr [edi + eax + 0x54], edx
  W32((uint32_t)(edi+eax+0x54u),edx);
  // 0x4cff09: mov ecx, dword ptr [esi + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cff0f: mov edx, dword ptr [esi + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4cff12: mov dword ptr [edi + ecx + 0x58], edx
  W32((uint32_t)(edi+ecx+0x58u),edx);
  // 0x4cff16: movzx eax, byte ptr [esi + 8]
  eax=(uint32_t)(R8((uint32_t)(esi+0x8u)));
  // 0x4cff1a: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4cff1b: add edi, 0x78
  { uint32_t a=edi, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4cff1e: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cff20: jl 0x4cfe70
  if (((int32_t)fa<(int32_t)fb)) goto L_004cfe70;
L_004cff26:;
  // 0x4cff26: mov eax, 0x712d884
  eax=(uint32_t)(0x712d884u);
  // 0x4cff2b: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x4cff2f: nop 
L_004cff30:;
  // 0x4cff30: mov cx, word ptr [eax - 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0xfffffffcu)))&0xffffu);
  // 0x4cff34: cmp cx, word ptr [esi + 4]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(esi+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cff38: jne 0x4d0024
  if ((fa!=fb)) goto L_004d0024;
  // 0x4cff3e: movzx edx, word ptr [esi + 6]
  edx=(uint32_t)(R16((uint32_t)(esi+0x6u)));
  // 0x4cff42: movsx ecx, word ptr [eax - 2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0xfffffffeu)));
  // 0x4cff46: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cff48: jne 0x4d0024
  if ((fa!=fb)) goto L_004d0024;
  // 0x4cff4e: cmp word ptr [eax], 0x3e7
  { uint32_t a=R16((uint32_t)(eax)), b=0x3e7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cff53: jne 0x4cffac
  if ((fa!=fb)) goto L_004cffac;
  // 0x4cff55: mov dl, byte ptr [esi + 8]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x8u)))&0xffu);
  // 0x4cff58: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4cff5a: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cff5c: jbe 0x4d0024
  if ((fr==0)) goto L_004d0024;
  // 0x4cff62: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4cff64: jmp 0x4cff70
  goto L_004cff70;
L_004cff70:;
  // 0x4cff70: mov eax, dword ptr [esi + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cff76: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x4cff79: fadd dword ptr [edx + eax + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(edx+eax+0x30u))); y1=y1+v; }
  // 0x4cff7d: lea eax, [edx + eax + 0x30]
  eax=(uint32_t)((uint32_t)(edx+eax+0x30u));
  // 0x4cff81: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4cff82: add edx, 0x78
  { uint32_t a=edx, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4cff85: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x4cff87: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4cff8a: fadd dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); y1=y1+v; }
  // 0x4cff8d: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4cff90: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4cff93: fadd dword ptr [esi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x2cu))); y1=y1+v; }
  // 0x4cff96: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4cff99: fld dword ptr [eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x4cff9c: fadd dword ptr [esi + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x30u))); y1=y1+v; }
  // 0x4cff9f: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4cffa2: movzx eax, byte ptr [esi + 8]
  eax=(uint32_t)(R8((uint32_t)(esi+0x8u)));
  // 0x4cffa6: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cffa8: jl 0x4cff70
  if (((int32_t)fa<(int32_t)fb)) goto L_004cff70;
  // 0x4cffaa: jmp 0x4d0020
  goto L_004d0020;
L_004cffac:;
  // 0x4cffac: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4cffae: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4cffb0: jmp 0x4cffb6
  goto L_004cffb6;
L_004cffb2:;
  // 0x4cffb2: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
L_004cffb6:;
  // 0x4cffb6: mov di, word ptr [ebx]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx)))&0xffffu);
  // 0x4cffb9: cmp di, -1
  { uint32_t a=(edi&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cffbd: je 0x4d0024
  if ((fa==fb)) goto L_004d0024;
  // 0x4cffbf: movzx edx, byte ptr [esi + 8]
  edx=(uint32_t)(R8((uint32_t)(esi+0x8u)));
  // 0x4cffc3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cffc5: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cffc7: jle 0x4cffdf
  if (((fr==0||((fr>>31)&1u)))) goto L_004cffdf;
  // 0x4cffc9: mov ecx, dword ptr [esi + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cffcf: add ecx, 0x70
  { uint32_t a=ecx, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_004cffd2:;
  // 0x4cffd2: cmp word ptr [ecx], di
  { uint32_t a=R16((uint32_t)(ecx)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cffd5: je 0x4cffdf
  if ((fa==fb)) goto L_004cffdf;
  // 0x4cffd7: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cffd8: add ecx, 0x78
  { uint32_t a=ecx, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4cffdb: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cffdd: jl 0x4cffd2
  if (((int32_t)fa<(int32_t)fb)) goto L_004cffd2;
L_004cffdf:;
  // 0x4cffdf: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cffe1: jge 0x4d0017
  if (((int32_t)fa>=(int32_t)fb)) goto L_004d0017;
  // 0x4cffe3: mov ecx, dword ptr [esi + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cffe9: imul eax, eax, 0x78
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4cffec: fld dword ptr [eax + ecx + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(eax+ecx+0x30u))));
  // 0x4cfff0: fadd dword ptr [esi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x24u))); y1=y1+v; }
  // 0x4cfff3: fstp dword ptr [eax + ecx + 0x30]
  W32((uint32_t)(eax+ecx+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4cfff7: fld dword ptr [esi + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x28u))));
  // 0x4cfffa: fadd dword ptr [eax + ecx + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ecx+0x34u))); y1=y1+v; }
  // 0x4cfffe: lea eax, [eax + ecx + 0x30]
  eax=(uint32_t)((uint32_t)(eax+ecx+0x30u));
  // 0x4d0002: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4d0005: fld dword ptr [esi + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x2cu))));
  // 0x4d0008: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1+v; }
  // 0x4d000b: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4d000e: fld dword ptr [esi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x4d0011: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1+v; }
  // 0x4d0014: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y1)); (void)0;
L_004d0017:;
  // 0x4d0017: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4d0018: add ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4d001b: cmp ebp, 0x16
  { uint32_t a=ebp, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d001e: jl 0x4cffb2
  if (((int32_t)fa<(int32_t)fb)) goto L_004cffb2;
L_004d0020:;
  // 0x4d0020: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
L_004d0024:;
  // 0x4d0024: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4d0027: cmp eax, 0x712d944
  { uint32_t a=eax, b=0x712d944u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d002c: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x4d0030: jl 0x4cff30
  if (((int32_t)fa<(int32_t)fb)) goto L_004cff30;
  // 0x4d0036: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d0037: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d0038: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4d0039: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d003a: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d003d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004d0000(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_004d0000;
L_004cff30:;
  // 0x4cff30: mov cx, word ptr [eax - 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0xfffffffcu)))&0xffffu);
  // 0x4cff34: cmp cx, word ptr [esi + 4]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(esi+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cff38: jne 0x4d0024
  if ((fa!=fb)) goto L_004d0024;
  // 0x4cff3e: movzx edx, word ptr [esi + 6]
  edx=(uint32_t)(R16((uint32_t)(esi+0x6u)));
  // 0x4cff42: movsx ecx, word ptr [eax - 2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0xfffffffeu)));
  // 0x4cff46: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cff48: jne 0x4d0024
  if ((fa!=fb)) goto L_004d0024;
  // 0x4cff4e: cmp word ptr [eax], 0x3e7
  { uint32_t a=R16((uint32_t)(eax)), b=0x3e7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cff53: jne 0x4cffac
  if ((fa!=fb)) goto L_004cffac;
  // 0x4cff55: mov dl, byte ptr [esi + 8]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x8u)))&0xffu);
  // 0x4cff58: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4cff5a: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cff5c: jbe 0x4d0024
  if ((fr==0)) goto L_004d0024;
  // 0x4cff62: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4cff64: jmp 0x4cff70
  goto L_004cff70;
L_004cff70:;
  // 0x4cff70: mov eax, dword ptr [esi + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cff76: fld dword ptr [esi + 0x24]
  x0=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x4cff79: fadd dword ptr [edx + eax + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(edx+eax+0x30u))); x0=x0+v; }
  // 0x4cff7d: lea eax, [edx + eax + 0x30]
  eax=(uint32_t)((uint32_t)(edx+eax+0x30u));
  // 0x4cff81: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4cff82: add edx, 0x78
  { uint32_t a=edx, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4cff85: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)x0)); (void)0;
  // 0x4cff87: fld dword ptr [eax + 4]
  x0=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4cff8a: fadd dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); x0=x0+v; }
  // 0x4cff8d: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)x0)); (void)0;
  // 0x4cff90: fld dword ptr [eax + 8]
  x0=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4cff93: fadd dword ptr [esi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x2cu))); x0=x0+v; }
  // 0x4cff96: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)x0)); (void)0;
  // 0x4cff99: fld dword ptr [eax + 0xc]
  x0=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x4cff9c: fadd dword ptr [esi + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x30u))); x0=x0+v; }
  // 0x4cff9f: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)x0)); (void)0;
  // 0x4cffa2: movzx eax, byte ptr [esi + 8]
  eax=(uint32_t)(R8((uint32_t)(esi+0x8u)));
  // 0x4cffa6: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cffa8: jl 0x4cff70
  if (((int32_t)fa<(int32_t)fb)) goto L_004cff70;
  // 0x4cffaa: jmp 0x4d0020
  goto L_004d0020;
L_004cffac:;
  // 0x4cffac: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4cffae: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4cffb0: jmp 0x4cffb6
  goto L_004cffb6;
L_004cffb2:;
  // 0x4cffb2: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
L_004cffb6:;
  // 0x4cffb6: mov di, word ptr [ebx]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx)))&0xffffu);
  // 0x4cffb9: cmp di, -1
  { uint32_t a=(edi&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cffbd: je 0x4d0024
  if ((fa==fb)) goto L_004d0024;
  // 0x4cffbf: movzx edx, byte ptr [esi + 8]
  edx=(uint32_t)(R8((uint32_t)(esi+0x8u)));
  // 0x4cffc3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cffc5: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cffc7: jle 0x4cffdf
  if (((fr==0||((fr>>31)&1u)))) goto L_004cffdf;
  // 0x4cffc9: mov ecx, dword ptr [esi + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cffcf: add ecx, 0x70
  { uint32_t a=ecx, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_004cffd2:;
  // 0x4cffd2: cmp word ptr [ecx], di
  { uint32_t a=R16((uint32_t)(ecx)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cffd5: je 0x4cffdf
  if ((fa==fb)) goto L_004cffdf;
  // 0x4cffd7: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cffd8: add ecx, 0x78
  { uint32_t a=ecx, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4cffdb: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cffdd: jl 0x4cffd2
  if (((int32_t)fa<(int32_t)fb)) goto L_004cffd2;
L_004cffdf:;
  // 0x4cffdf: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cffe1: jge 0x4d0017
  if (((int32_t)fa>=(int32_t)fb)) goto L_004d0017;
  // 0x4cffe3: mov ecx, dword ptr [esi + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cffe9: imul eax, eax, 0x78
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4cffec: fld dword ptr [eax + ecx + 0x30]
  x0=((double)rt_f32(R32((uint32_t)(eax+ecx+0x30u))));
  // 0x4cfff0: fadd dword ptr [esi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x24u))); x0=x0+v; }
  // 0x4cfff3: fstp dword ptr [eax + ecx + 0x30]
  W32((uint32_t)(eax+ecx+0x30u), rt_u32f((float)x0)); (void)0;
  // 0x4cfff7: fld dword ptr [esi + 0x28]
  x0=((double)rt_f32(R32((uint32_t)(esi+0x28u))));
  // 0x4cfffa: fadd dword ptr [eax + ecx + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ecx+0x34u))); x0=x0+v; }
  // 0x4cfffe: lea eax, [eax + ecx + 0x30]
  eax=(uint32_t)((uint32_t)(eax+ecx+0x30u));
  goto L_004d0002;
L_004d0000:;
  // 0x4d0000: or byte ptr [eax], dh
  { uint32_t r=R8((uint32_t)(eax))|((edx>>8)&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(eax),r); }
L_004d0002:;
  // 0x4d0002: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)x0)); (void)0;
  // 0x4d0005: fld dword ptr [esi + 0x2c]
  x0=((double)rt_f32(R32((uint32_t)(esi+0x2cu))));
  // 0x4d0008: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); x0=x0+v; }
  // 0x4d000b: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)x0)); (void)0;
  // 0x4d000e: fld dword ptr [esi + 0x30]
  x0=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x4d0011: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); x0=x0+v; }
  // 0x4d0014: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)x0)); (void)0;
L_004d0017:;
  // 0x4d0017: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4d0018: add ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4d001b: cmp ebp, 0x16
  { uint32_t a=ebp, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d001e: jl 0x4cffb2
  if (((int32_t)fa<(int32_t)fb)) goto L_004cffb2;
L_004d0020:;
  // 0x4d0020: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
L_004d0024:;
  // 0x4d0024: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4d0027: cmp eax, 0x712d944
  { uint32_t a=eax, b=0x712d944u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d002c: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x4d0030: jl 0x4cff30
  if (((int32_t)fa<(int32_t)fb)) goto L_004cff30;
  // 0x4d0036: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d0037: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d0038: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4d0039: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d003a: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d003d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_004d0029(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0,x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_004d0029;
L_004cff30:;
  // 0x4cff30: mov cx, word ptr [eax - 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0xfffffffcu)))&0xffffu);
  // 0x4cff34: cmp cx, word ptr [esi + 4]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(esi+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cff38: jne 0x4d0024
  if ((fa!=fb)) goto L_004d0024;
  // 0x4cff3e: movzx edx, word ptr [esi + 6]
  edx=(uint32_t)(R16((uint32_t)(esi+0x6u)));
  // 0x4cff42: movsx ecx, word ptr [eax - 2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0xfffffffeu)));
  // 0x4cff46: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cff48: jne 0x4d0024
  if ((fa!=fb)) goto L_004d0024;
  // 0x4cff4e: cmp word ptr [eax], 0x3e7
  { uint32_t a=R16((uint32_t)(eax)), b=0x3e7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cff53: jne 0x4cffac
  if ((fa!=fb)) goto L_004cffac;
  // 0x4cff55: mov dl, byte ptr [esi + 8]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x8u)))&0xffu);
  // 0x4cff58: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4cff5a: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cff5c: jbe 0x4d0024
  if ((fr==0)) goto L_004d0024;
  // 0x4cff62: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4cff64: jmp 0x4cff70
  goto L_004cff70;
L_004cff70:;
  // 0x4cff70: mov eax, dword ptr [esi + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cff76: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x4cff79: fadd dword ptr [edx + eax + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(edx+eax+0x30u))); y1=y1+v; }
  // 0x4cff7d: lea eax, [edx + eax + 0x30]
  eax=(uint32_t)((uint32_t)(edx+eax+0x30u));
  // 0x4cff81: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4cff82: add edx, 0x78
  { uint32_t a=edx, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4cff85: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x4cff87: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4cff8a: fadd dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); y1=y1+v; }
  // 0x4cff8d: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4cff90: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4cff93: fadd dword ptr [esi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x2cu))); y1=y1+v; }
  // 0x4cff96: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4cff99: fld dword ptr [eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x4cff9c: fadd dword ptr [esi + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x30u))); y1=y1+v; }
  // 0x4cff9f: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4cffa2: movzx eax, byte ptr [esi + 8]
  eax=(uint32_t)(R8((uint32_t)(esi+0x8u)));
  // 0x4cffa6: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cffa8: jl 0x4cff70
  if (((int32_t)fa<(int32_t)fb)) goto L_004cff70;
  // 0x4cffaa: jmp 0x4d0020
  goto L_004d0020;
L_004cffac:;
  // 0x4cffac: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4cffae: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4cffb0: jmp 0x4cffb6
  goto L_004cffb6;
L_004cffb2:;
  // 0x4cffb2: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
L_004cffb6:;
  // 0x4cffb6: mov di, word ptr [ebx]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx)))&0xffffu);
  // 0x4cffb9: cmp di, -1
  { uint32_t a=(edi&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cffbd: je 0x4d0024
  if ((fa==fb)) goto L_004d0024;
  // 0x4cffbf: movzx edx, byte ptr [esi + 8]
  edx=(uint32_t)(R8((uint32_t)(esi+0x8u)));
  // 0x4cffc3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cffc5: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cffc7: jle 0x4cffdf
  if (((fr==0||((fr>>31)&1u)))) goto L_004cffdf;
  // 0x4cffc9: mov ecx, dword ptr [esi + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cffcf: add ecx, 0x70
  { uint32_t a=ecx, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_004cffd2:;
  // 0x4cffd2: cmp word ptr [ecx], di
  { uint32_t a=R16((uint32_t)(ecx)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cffd5: je 0x4cffdf
  if ((fa==fb)) goto L_004cffdf;
  // 0x4cffd7: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cffd8: add ecx, 0x78
  { uint32_t a=ecx, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4cffdb: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cffdd: jl 0x4cffd2
  if (((int32_t)fa<(int32_t)fb)) goto L_004cffd2;
L_004cffdf:;
  // 0x4cffdf: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cffe1: jge 0x4d0017
  if (((int32_t)fa>=(int32_t)fb)) goto L_004d0017;
  // 0x4cffe3: mov ecx, dword ptr [esi + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cffe9: imul eax, eax, 0x78
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4cffec: fld dword ptr [eax + ecx + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(eax+ecx+0x30u))));
  // 0x4cfff0: fadd dword ptr [esi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x24u))); y1=y1+v; }
  // 0x4cfff3: fstp dword ptr [eax + ecx + 0x30]
  W32((uint32_t)(eax+ecx+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4cfff7: fld dword ptr [esi + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x28u))));
  // 0x4cfffa: fadd dword ptr [eax + ecx + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ecx+0x34u))); y1=y1+v; }
  // 0x4cfffe: lea eax, [eax + ecx + 0x30]
  eax=(uint32_t)((uint32_t)(eax+ecx+0x30u));
  // 0x4d0002: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4d0005: fld dword ptr [esi + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x2cu))));
  // 0x4d0008: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1+v; }
  // 0x4d000b: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4d000e: fld dword ptr [esi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x4d0011: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1+v; }
  // 0x4d0014: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y1)); (void)0;
L_004d0017:;
  // 0x4d0017: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4d0018: add ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4d001b: cmp ebp, 0x16
  { uint32_t a=ebp, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d001e: jl 0x4cffb2
  if (((int32_t)fa<(int32_t)fb)) goto L_004cffb2;
L_004d0020:;
  // 0x4d0020: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
L_004d0024:;
  // 0x4d0024: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4d0027: cmp eax, 0x712d944
  { uint32_t a=eax, b=0x712d944u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  goto L_004d002c;
L_004d0029:;
  // 0x4d0029: fst dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)x0));
  // 0x4d002b: pop es
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_unimpl(c, 0x4d002bu, "pop (intraduisible)");
L_004d002c:;
  // 0x4d002c: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x4d0030: jl 0x4cff30
  if ((sf!=of)) goto L_004cff30;
  // 0x4d0036: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d0037: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d0038: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4d0039: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d003a: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d003d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004d002e(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  goto L_004d002e;
L_004cff30:;
  // 0x4cff30: mov cx, word ptr [eax - 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0xfffffffcu)))&0xffffu);
  // 0x4cff34: cmp cx, word ptr [esi + 4]
  { uint32_t a=(ecx&0xffffu), b=R16((uint32_t)(esi+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cff38: jne 0x4d0024
  if ((fa!=fb)) goto L_004d0024;
  // 0x4cff3e: movzx edx, word ptr [esi + 6]
  edx=(uint32_t)(R16((uint32_t)(esi+0x6u)));
  // 0x4cff42: movsx ecx, word ptr [eax - 2]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0xfffffffeu)));
  // 0x4cff46: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cff48: jne 0x4d0024
  if ((fa!=fb)) goto L_004d0024;
  // 0x4cff4e: cmp word ptr [eax], 0x3e7
  { uint32_t a=R16((uint32_t)(eax)), b=0x3e7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cff53: jne 0x4cffac
  if ((fa!=fb)) goto L_004cffac;
  // 0x4cff55: mov dl, byte ptr [esi + 8]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x8u)))&0xffu);
  // 0x4cff58: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4cff5a: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4cff5c: jbe 0x4d0024
  if ((fr==0)) goto L_004d0024;
  // 0x4cff62: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4cff64: jmp 0x4cff70
  goto L_004cff70;
L_004cff70:;
  // 0x4cff70: mov eax, dword ptr [esi + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cff76: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x4cff79: fadd dword ptr [edx + eax + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(edx+eax+0x30u))); y1=y1+v; }
  // 0x4cff7d: lea eax, [edx + eax + 0x30]
  eax=(uint32_t)((uint32_t)(edx+eax+0x30u));
  // 0x4cff81: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4cff82: add edx, 0x78
  { uint32_t a=edx, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4cff85: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x4cff87: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4cff8a: fadd dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); y1=y1+v; }
  // 0x4cff8d: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4cff90: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4cff93: fadd dword ptr [esi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x2cu))); y1=y1+v; }
  // 0x4cff96: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4cff99: fld dword ptr [eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x4cff9c: fadd dword ptr [esi + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x30u))); y1=y1+v; }
  // 0x4cff9f: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4cffa2: movzx eax, byte ptr [esi + 8]
  eax=(uint32_t)(R8((uint32_t)(esi+0x8u)));
  // 0x4cffa6: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cffa8: jl 0x4cff70
  if (((int32_t)fa<(int32_t)fb)) goto L_004cff70;
  // 0x4cffaa: jmp 0x4d0020
  goto L_004d0020;
L_004cffac:;
  // 0x4cffac: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4cffae: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4cffb0: jmp 0x4cffb6
  goto L_004cffb6;
L_004cffb2:;
  // 0x4cffb2: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
L_004cffb6:;
  // 0x4cffb6: mov di, word ptr [ebx]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx)))&0xffffu);
  // 0x4cffb9: cmp di, -1
  { uint32_t a=(edi&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cffbd: je 0x4d0024
  if ((fa==fb)) goto L_004d0024;
  // 0x4cffbf: movzx edx, byte ptr [esi + 8]
  edx=(uint32_t)(R8((uint32_t)(esi+0x8u)));
  // 0x4cffc3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cffc5: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4cffc7: jle 0x4cffdf
  if (((fr==0||((fr>>31)&1u)))) goto L_004cffdf;
  // 0x4cffc9: mov ecx, dword ptr [esi + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cffcf: add ecx, 0x70
  { uint32_t a=ecx, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_004cffd2:;
  // 0x4cffd2: cmp word ptr [ecx], di
  { uint32_t a=R16((uint32_t)(ecx)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cffd5: je 0x4cffdf
  if ((fa==fb)) goto L_004cffdf;
  // 0x4cffd7: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4cffd8: add ecx, 0x78
  { uint32_t a=ecx, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4cffdb: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cffdd: jl 0x4cffd2
  if (((int32_t)fa<(int32_t)fb)) goto L_004cffd2;
L_004cffdf:;
  // 0x4cffdf: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4cffe1: jge 0x4d0017
  if (((int32_t)fa>=(int32_t)fb)) goto L_004d0017;
  // 0x4cffe3: mov ecx, dword ptr [esi + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4cffe9: imul eax, eax, 0x78
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4cffec: fld dword ptr [eax + ecx + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(eax+ecx+0x30u))));
  // 0x4cfff0: fadd dword ptr [esi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x24u))); y1=y1+v; }
  // 0x4cfff3: fstp dword ptr [eax + ecx + 0x30]
  W32((uint32_t)(eax+ecx+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4cfff7: fld dword ptr [esi + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x28u))));
  // 0x4cfffa: fadd dword ptr [eax + ecx + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ecx+0x34u))); y1=y1+v; }
  // 0x4cfffe: lea eax, [eax + ecx + 0x30]
  eax=(uint32_t)((uint32_t)(eax+ecx+0x30u));
  // 0x4d0002: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4d0005: fld dword ptr [esi + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x2cu))));
  // 0x4d0008: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1+v; }
  // 0x4d000b: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4d000e: fld dword ptr [esi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x4d0011: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1+v; }
  // 0x4d0014: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y1)); (void)0;
L_004d0017:;
  // 0x4d0017: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4d0018: add ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4d001b: cmp ebp, 0x16
  { uint32_t a=ebp, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d001e: jl 0x4cffb2
  if (((int32_t)fa<(int32_t)fb)) goto L_004cffb2;
L_004d0020:;
  // 0x4d0020: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
L_004d0024:;
  // 0x4d0024: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4d0027: cmp eax, 0x712d944
  { uint32_t a=eax, b=0x712d944u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d002c: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  goto L_004d0030;
L_004d002e:;
  // 0x4d002e: and al, 0x58
  { uint32_t r=(eax&0xffu)&0x58u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
L_004d0030:;
  // 0x4d0030: jl 0x4cff30
  if ((sf!=of)) goto L_004cff30;
  // 0x4d0036: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d0037: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d0038: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4d0039: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d003a: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d003d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004d0035(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d0035: call ptr [edi + 0x5e]
  { uint32_t t=R32((uint32_t)(edi+0x5eu)); esp-=4; W32(esp,0x4d0038u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; rt_call(c,t); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi; }
  // 0x4d0038: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4d0039: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d003a: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d003d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d0040(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d0040: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d0043: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4d0044: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4d0045: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d0046: mov esi, dword ptr [esp + 0x54]
  esi=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4d004a: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4d004c: fld dword ptr [ecx + 0x88]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x88u))));
  // 0x4d0052: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4d0053: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x4d0059: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4d005b: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x4d005f: fabs 
  y1=fabs(y1);
  // 0x4d0061: fcomp qword ptr [0x692748]
  { double v=rt_f64(R64((uint32_t)(0x692748u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4d0067: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4d0069: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d006c: je 0x4d00a4
  if ((fr==0)) goto L_004d00a4;
  // 0x4d006e: fld dword ptr [ecx + 0x8c]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x8cu))));
  // 0x4d0074: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x4d007a: fabs 
  y1=fabs(y1);
  // 0x4d007c: fcomp qword ptr [0x692748]
  { double v=rt_f64(R64((uint32_t)(0x692748u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4d0082: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4d0084: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d0087: je 0x4d00a4
  if ((fr==0)) goto L_004d00a4;
  // 0x4d0089: fld dword ptr [ecx + 0x90]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x90u))));
  // 0x4d008f: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
  // 0x4d0095: fabs 
  y1=fabs(y1);
  // 0x4d0097: fcomp qword ptr [0x692748]
  { double v=rt_f64(R64((uint32_t)(0x692748u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4d009d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4d009f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d00a2: jne 0x4d00ac
  if ((fr!=0)) goto L_004d00ac;
L_004d00a4:;
  // 0x4d00a4: mov dword ptr [esp + 0x10], 1
  W32((uint32_t)(esp+0x10u),0x1u);
L_004d00ac:;
  // 0x4d00ac: mov al, byte ptr [esi + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x8u)))&0xffu);
  // 0x4d00af: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4d00b1: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d00b3: jbe 0x4d01cc
  if ((fr==0)) goto L_004d01cc;
  // 0x4d00b9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004d00c0:;
  // 0x4d00c0: mov eax, dword ptr [esi + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4d00c6: movsx ecx, word ptr [eax + edi + 0x70]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+edi+0x70u)));
  // 0x4d00cb: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4d00cd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4d00ce: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4d00d0: mov dx, word ptr [esi + 6]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x6u)))&0xffffu);
  // 0x4d00d4: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4d00d6: mov cx, word ptr [esi + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esi+0x4u)))&0xffffu);
  // 0x4d00da: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4d00db: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4d00dc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4d00dd: call 0x46a050
  esp-=4; W32(esp,0x4d00e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046a050(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4d00e2: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4d00e6: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d00e9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4d00eb: je 0x4d0113
  if ((fr==0)) goto L_004d0113;
  // 0x4d00ed: mov edx, dword ptr [esi + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4d00f3: add edx, edi
  { uint32_t a=edx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4d00f5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4d00f6: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4d00fa: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4d00fb: call 0x678070
  esp-=4; W32(esp,0x4d0100u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4d0100: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4d0104: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4d0105: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4d0109: call 0x4cf2a0
  esp-=4; W32(esp,0x4d010eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004cf2a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4d010e: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d0111: jmp 0x4d0124
  goto L_004d0124;
L_004d0113:;
  // 0x4d0113: mov eax, dword ptr [esi + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4d0119: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4d011b: lea ebx, [esp + 0x14]
  ebx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4d011f: call 0x4ce140
  esp-=4; W32(esp,0x4d0124u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ce140(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
L_004d0124:;
  // 0x4d0124: mov eax, dword ptr [esp + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x5cu)));
  // 0x4d0128: mov ecx, dword ptr [esi + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4d012e: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4d0132: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4d0133: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4d0134: lea edx, [edi + ecx + 0x40]
  edx=(uint32_t)((uint32_t)(edi+ecx+0x40u));
  // 0x4d0138: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4d0139: call 0x62ade0
  esp-=4; W32(esp,0x4d013eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4d013e: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4d0140: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4d0142: mov cx, word ptr [eax + 0x80]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x80u)))&0xffffu);
  // 0x4d0149: and ecx, 0xffffff00
  { uint32_t r=ecx&0xffffff00u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4d014f: cmp cx, 0x200
  { uint32_t a=(ecx&0xffffu), b=0x200u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d0154: jne 0x4d0194
  if ((fa!=fb)) goto L_004d0194;
  // 0x4d0156: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4d0157: call 0x4cc510
  esp-=4; W32(esp,0x4d015cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004cc510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4d015c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d015f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4d0161: je 0x4d0194
  if ((fr==0)) goto L_004d0194;
  // 0x4d0163: cmp word ptr [esi + 0xc], 0
  { uint32_t a=R16((uint32_t)(esi+0xcu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d0168: jne 0x4d0194
  if ((fa!=fb)) goto L_004d0194;
  // 0x4d016a: cmp word ptr [esi + 0xe], 0
  { uint32_t a=R16((uint32_t)(esi+0xeu)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d016f: jne 0x4d0194
  if ((fa!=fb)) goto L_004d0194;
  // 0x4d0171: mov edx, dword ptr [esi + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4d0177: mov dword ptr [edi + edx + 0x50], 0x43960000
  W32((uint32_t)(edi+edx+0x50u),0x43960000u);
  // 0x4d017f: mov eax, dword ptr [esi + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4d0185: mov ecx, dword ptr [edi + eax + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(edi+eax+0x54u)));
  // 0x4d0189: lea eax, [edi + eax + 0x54]
  eax=(uint32_t)((uint32_t)(edi+eax+0x54u));
  // 0x4d018d: or ecx, 4
  { uint32_t r=ecx|0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4d0190: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4d0192: jmp 0x4d01af
  goto L_004d01af;
L_004d0194:;
  // 0x4d0194: mov ecx, dword ptr [esi + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4d019a: mov edx, dword ptr [esi + 0x10]
  edx=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x4d019d: mov dword ptr [edi + ecx + 0x50], edx
  W32((uint32_t)(edi+ecx+0x50u),edx);
  // 0x4d01a1: movsx eax, word ptr [esi + 0x1a]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0x1au)));
  // 0x4d01a5: mov ecx, dword ptr [esi + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4d01ab: mov dword ptr [edi + ecx + 0x54], eax
  W32((uint32_t)(edi+ecx+0x54u),eax);
L_004d01af:;
  // 0x4d01af: mov edx, dword ptr [esi + 0xac]
  edx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4d01b5: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4d01b8: mov dword ptr [edi + edx + 0x58], eax
  W32((uint32_t)(edi+edx+0x58u),eax);
  // 0x4d01bc: movzx ecx, byte ptr [esi + 8]
  ecx=(uint32_t)(R8((uint32_t)(esi+0x8u)));
  // 0x4d01c0: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4d01c1: add edi, 0x78
  { uint32_t a=edi, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4d01c4: cmp ebp, ecx
  { uint32_t a=ebp, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d01c6: jl 0x4d00c0
  if (((int32_t)fa<(int32_t)fb)) goto L_004d00c0;
L_004d01cc:;
  // 0x4d01cc: mov eax, 0x712d884
  eax=(uint32_t)(0x712d884u);
  // 0x4d01d1: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x4d01d5: jmp 0x4d01e0
  goto L_004d01e0;
L_004d01e0:;
  // 0x4d01e0: mov dx, word ptr [eax - 4]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0xfffffffcu)))&0xffffu);
  // 0x4d01e4: cmp dx, word ptr [esi + 4]
  { uint32_t a=(edx&0xffffu), b=R16((uint32_t)(esi+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d01e8: jne 0x4d02d4
  if ((fa!=fb)) goto L_004d02d4;
  // 0x4d01ee: movzx ecx, word ptr [esi + 6]
  ecx=(uint32_t)(R16((uint32_t)(esi+0x6u)));
  // 0x4d01f2: movsx edx, word ptr [eax - 2]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(eax+0xfffffffeu)));
  // 0x4d01f6: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d01f8: jne 0x4d02d4
  if ((fa!=fb)) goto L_004d02d4;
  // 0x4d01fe: cmp word ptr [eax], 0x3e7
  { uint32_t a=R16((uint32_t)(eax)), b=0x3e7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d0203: jne 0x4d025c
  if ((fa!=fb)) goto L_004d025c;
  // 0x4d0205: mov dl, byte ptr [esi + 8]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x8u)))&0xffu);
  // 0x4d0208: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4d020a: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d020c: jbe 0x4d02d4
  if ((fr==0)) goto L_004d02d4;
  // 0x4d0212: xor edx, edx
  { uint32_t r=edx^edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4d0214: jmp 0x4d0220
  goto L_004d0220;
L_004d0220:;
  // 0x4d0220: mov eax, dword ptr [esi + 0xac]
  eax=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4d0226: fld dword ptr [esi + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x24u))));
  // 0x4d0229: fadd dword ptr [edx + eax + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(edx+eax+0x30u))); y1=y1+v; }
  // 0x4d022d: lea eax, [edx + eax + 0x30]
  eax=(uint32_t)((uint32_t)(edx+eax+0x30u));
  // 0x4d0231: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4d0232: add edx, 0x78
  { uint32_t a=edx, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4d0235: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y1)); (void)0;
  // 0x4d0237: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4d023a: fadd dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); y1=y1+v; }
  // 0x4d023d: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4d0240: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4d0243: fadd dword ptr [esi + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x2cu))); y1=y1+v; }
  // 0x4d0246: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4d0249: fld dword ptr [eax + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xcu))));
  // 0x4d024c: fadd dword ptr [esi + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x30u))); y1=y1+v; }
  // 0x4d024f: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4d0252: movzx eax, byte ptr [esi + 8]
  eax=(uint32_t)(R8((uint32_t)(esi+0x8u)));
  // 0x4d0256: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d0258: jl 0x4d0220
  if (((int32_t)fa<(int32_t)fb)) goto L_004d0220;
  // 0x4d025a: jmp 0x4d02d0
  goto L_004d02d0;
L_004d025c:;
  // 0x4d025c: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4d025e: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4d0260: jmp 0x4d0266
  goto L_004d0266;
L_004d0262:;
  // 0x4d0262: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
L_004d0266:;
  // 0x4d0266: mov di, word ptr [ebx]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(ebx)))&0xffffu);
  // 0x4d0269: cmp di, -1
  { uint32_t a=(edi&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d026d: je 0x4d02d4
  if ((fa==fb)) goto L_004d02d4;
  // 0x4d026f: movzx edx, byte ptr [esi + 8]
  edx=(uint32_t)(R8((uint32_t)(esi+0x8u)));
  // 0x4d0273: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4d0275: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4d0277: jle 0x4d028f
  if (((fr==0||((fr>>31)&1u)))) goto L_004d028f;
  // 0x4d0279: mov ecx, dword ptr [esi + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4d027f: add ecx, 0x70
  { uint32_t a=ecx, b=0x70u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_004d0282:;
  // 0x4d0282: cmp word ptr [ecx], di
  { uint32_t a=R16((uint32_t)(ecx)), b=(edi&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d0285: je 0x4d028f
  if ((fa==fb)) goto L_004d028f;
  // 0x4d0287: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4d0288: add ecx, 0x78
  { uint32_t a=ecx, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4d028b: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d028d: jl 0x4d0282
  if (((int32_t)fa<(int32_t)fb)) goto L_004d0282;
L_004d028f:;
  // 0x4d028f: cmp eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d0291: jge 0x4d02c7
  if (((int32_t)fa>=(int32_t)fb)) goto L_004d02c7;
  // 0x4d0293: mov ecx, dword ptr [esi + 0xac]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4d0299: imul eax, eax, 0x78
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4d029c: fld dword ptr [eax + ecx + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(eax+ecx+0x30u))));
  // 0x4d02a0: fadd dword ptr [esi + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x24u))); y1=y1+v; }
  // 0x4d02a3: fstp dword ptr [eax + ecx + 0x30]
  W32((uint32_t)(eax+ecx+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4d02a7: fld dword ptr [esi + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x28u))));
  // 0x4d02aa: fadd dword ptr [eax + ecx + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(eax+ecx+0x34u))); y1=y1+v; }
  // 0x4d02ae: lea eax, [eax + ecx + 0x30]
  eax=(uint32_t)((uint32_t)(eax+ecx+0x30u));
  // 0x4d02b2: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4d02b5: fld dword ptr [esi + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x2cu))));
  // 0x4d02b8: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1+v; }
  // 0x4d02bb: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4d02be: fld dword ptr [esi + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x30u))));
  // 0x4d02c1: fadd dword ptr [eax + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0xcu))); y1=y1+v; }
  // 0x4d02c4: fstp dword ptr [eax + 0xc]
  W32((uint32_t)(eax+0xcu), rt_u32f((float)y1)); (void)0;
L_004d02c7:;
  // 0x4d02c7: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4d02c8: add ebx, 2
  { uint32_t a=ebx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4d02cb: cmp ebp, 0x16
  { uint32_t a=ebp, b=0x16u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d02ce: jl 0x4d0262
  if (((int32_t)fa<(int32_t)fb)) goto L_004d0262;
L_004d02d0:;
  // 0x4d02d0: mov eax, dword ptr [esp + 0x58]
  eax=(uint32_t)(R32((uint32_t)(esp+0x58u)));
L_004d02d4:;
  // 0x4d02d4: add eax, 0x30
  { uint32_t a=eax, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4d02d7: cmp eax, 0x712d944
  { uint32_t a=eax, b=0x712d944u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d02dc: mov dword ptr [esp + 0x58], eax
  W32((uint32_t)(esp+0x58u),eax);
  // 0x4d02e0: jl 0x4d01e0
  if (((int32_t)fa<(int32_t)fb)) goto L_004d01e0;
  // 0x4d02e6: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d02e7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d02e8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4d02e9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d02ea: add esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d02ed: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004d02f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d02f0: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d02f3: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4d02f7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4d02f8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d02f9: mov esi, dword ptr [esp + 0x40]
  esi=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4d02fd: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4d0300: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4d0301: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4d0303: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4d0305: mov dword ptr [esp + 0xc], edi
  W32((uint32_t)(esp+0xcu),edi);
  // 0x4d0309: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4d030c: mov dword ptr [esp + 0x10], edi
  W32((uint32_t)(esp+0x10u),edi);
  // 0x4d0310: mov edi, dword ptr [ecx + 8]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4d0313: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4d0316: or ebx, 0xffffffff
  { uint32_t r=ebx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4d0319: cmp word ptr [esp + 0x10], 0
  { uint32_t a=R16((uint32_t)(esp+0x10u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d031f: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4d0323: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x4d0327: lea ecx, [eax + 0x10]
  ecx=(uint32_t)((uint32_t)(eax+0x10u));
  // 0x4d032a: je 0x4d03f5
  if ((fa==fb)) goto L_004d03f5;
  // 0x4d0330: mov esi, dword ptr [esp + 0x40]
  esi=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4d0334: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
L_004d0335:;
  // 0x4d0335: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4d0337: mov edi, dword ptr [eax]
  edi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4d0339: mov dword ptr [esp + 0x20], edi
  W32((uint32_t)(esp+0x20u),edi);
  // 0x4d033d: mov edi, dword ptr [eax + 4]
  edi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4d0340: mov dword ptr [esp + 0x24], edi
  W32((uint32_t)(esp+0x24u),edi);
  // 0x4d0344: mov edi, dword ptr [eax + 8]
  edi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4d0347: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4d034a: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x4d034c: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4d034d: mov dword ptr [edx + 4], 1
  W32((uint32_t)(edx+0x4u),0x1u);
  // 0x4d0354: add ecx, 0x10
  { uint32_t a=ecx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4d0357: cmp word ptr [esi + 4], 0x202
  { uint32_t a=R16((uint32_t)(esi+0x4u)), b=0x202u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d035d: mov dword ptr [esp + 0x28], edi
  W32((uint32_t)(esp+0x28u),edi);
  // 0x4d0361: mov di, word ptr [esp + 0x24]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x24u)))&0xffffu);
  // 0x4d0366: mov dword ptr [esp + 0x2c], eax
  W32((uint32_t)(esp+0x2cu),eax);
  // 0x4d036a: jne 0x4d0379
  if ((fa!=fb)) goto L_004d0379;
  // 0x4d036c: movsx eax, di
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(edi&0xffffu));
  // 0x4d036f: call 0x4ced30
  esp-=4; W32(esp,0x4d0374u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004ced30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d0374: cmp eax, -1
  { uint32_t a=eax, b=0xffffffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d0377: jne 0x4d037c
  if ((fa!=fb)) goto L_004d037c;
L_004d0379:;
  // 0x4d0379: movsx eax, bx
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)(ebx&0xffffu));
L_004d037c:;
  // 0x4d037c: mov ebp, dword ptr [esi + 0xac]
  ebp=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4d0382: imul eax, eax, 0x78
  { int64_t p=(int64_t)(int32_t)eax*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); eax=(uint32_t)(r); }
  // 0x4d0385: mov dword ptr [eax + ebp + 0x64], edx
  W32((uint32_t)(eax+ebp+0x64u),edx);
  // 0x4d0389: mov ebp, dword ptr [esi + 0xac]
  ebp=(uint32_t)(R32((uint32_t)(esi+0xacu)));
  // 0x4d038f: mov word ptr [eax + ebp + 0x70], di
  W16((uint32_t)(eax+ebp+0x70u),(edi&0xffffu));
  // 0x4d0394: mov ax, word ptr [esp + 0x26]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x26u)))&0xffffu);
  // 0x4d0399: add ecx, 0x50
  { uint32_t a=ecx, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4d039c: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4d039f: je 0x4d03ce
  if ((fr==0)) goto L_004d03ce;
L_004d03a1:;
  // 0x4d03a1: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x4d03a3: mov ebp, dword ptr [edi]
  ebp=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4d03a5: mov dword ptr [esp + 0x30], ebp
  W32((uint32_t)(esp+0x30u),ebp);
  // 0x4d03a9: mov ebp, dword ptr [edi + 4]
  ebp=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4d03ac: mov dword ptr [esp + 0x34], ebp
  W32((uint32_t)(esp+0x34u),ebp);
  // 0x4d03b0: mov ebp, dword ptr [edi + 8]
  ebp=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4d03b3: mov edi, dword ptr [edi + 0xc]
  edi=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x4d03b6: mov dword ptr [esp + 0x3c], edi
  W32((uint32_t)(esp+0x3cu),edi);
  // 0x4d03ba: mov edi, dword ptr [esp + 0x34]
  edi=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4d03be: sar edi, 0x10
  { uint32_t n=0x10u, a=edi, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4d03c1: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4d03c4: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4d03c6: dec ax
  { uint32_t a=(eax&0xffffu); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4d03c8: mov dword ptr [esp + 0x38], ebp
  W32((uint32_t)(esp+0x38u),ebp);
  // 0x4d03cc: jne 0x4d03a1
  if (!zf) goto L_004d03a1;
L_004d03ce:;
  // 0x4d03ce: mov ax, word ptr [esp + 0x14]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x14u)))&0xffffu);
  // 0x4d03d3: dec ax
  { uint32_t a=(eax&0xffffu); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4d03d5: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4d03d8: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4d03db: mov word ptr [esp + 0x14], ax
  W16((uint32_t)(esp+0x14u),(eax&0xffffu));
  // 0x4d03e0: jne 0x4d0335
  if ((fr!=0)) goto L_004d0335;
  // 0x4d03e6: mov ecx, dword ptr [esp + 0x48]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4d03ea: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4d03eb: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d03ec: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d03ed: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x4d03f0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d03f1: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d03f4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004d03f5:;
  // 0x4d03f5: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d03f6: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x4d03f9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d03fa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d03fb: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d03fe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d0400(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d0400: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d0403: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4d0405: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4d0407: mov dword ptr [esp], edx
  W32((uint32_t)(esp),edx);
  // 0x4d040b: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4d040e: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x4d0412: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4d0415: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4d0418: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4d041a: cmp word ptr [esp + 4], cx
  { uint32_t a=R16((uint32_t)(esp+0x4u)), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d041f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4d0420: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x4d0424: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4d0428: lea edx, [ebx + 0x10]
  edx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x4d042b: mov edi, 1
  edi=(uint32_t)(0x1u);
  // 0x4d0430: je 0x4d04db
  if ((fa==fb)) goto L_004d04db;
  // 0x4d0436: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4d0437: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
L_004d0438:;
  // 0x4d0438: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4d043a: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4d043c: mov dword ptr [esp + 0x2c], esi
  W32((uint32_t)(esp+0x2cu),esi);
  // 0x4d0440: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4d0443: mov dword ptr [esp + 0x30], esi
  W32((uint32_t)(esp+0x30u),esi);
  // 0x4d0447: mov esi, dword ptr [eax + 8]
  esi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4d044a: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4d044d: mov dword ptr [esp + 0x34], esi
  W32((uint32_t)(esp+0x34u),esi);
  // 0x4d0451: mov esi, dword ptr [esp + 0x30]
  esi=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4d0455: shr esi, 0x10
  { uint32_t n=0x10u, a=esi, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); } }
  // 0x4d0458: add edx, 0x60
  { uint32_t a=edx, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4d045b: add ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4d045e: test si, si
  { uint32_t r=(esi&0xffffu)&(esi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4d0461: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x4d0465: je 0x4d04cc
  if ((fr==0)) goto L_004d04cc;
L_004d0467:;
  // 0x4d0467: mov eax, edx
  eax=(uint32_t)(edx);
  // 0x4d0469: mov ebp, dword ptr [eax]
  ebp=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4d046b: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x4d046f: mov ebp, dword ptr [eax + 4]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4d0472: mov dword ptr [esp + 0x20], ebp
  W32((uint32_t)(esp+0x20u),ebp);
  // 0x4d0476: mov ebp, dword ptr [eax + 8]
  ebp=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4d0479: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4d047c: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4d0480: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4d0484: shr eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4d0487: cmp ax, 1
  { uint32_t a=(eax&0xffffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d048b: mov dword ptr [esp + 0x24], ebp
  W32((uint32_t)(esp+0x24u),ebp);
  // 0x4d048f: je 0x4d04b9
  if ((fa==fb)) goto L_004d04b9;
  // 0x4d0491: cmp ax, 2
  { uint32_t a=(eax&0xffffu), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d0495: je 0x4d04b9
  if ((fa==fb)) goto L_004d04b9;
  // 0x4d0497: cmp ax, 5
  { uint32_t a=(eax&0xffffu), b=0x5u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d049b: je 0x4d04b4
  if ((fa==fb)) goto L_004d04b4;
  // 0x4d049d: cmp ax, 6
  { uint32_t a=(eax&0xffffu), b=0x6u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d04a1: je 0x4d04b4
  if ((fa==fb)) goto L_004d04b4;
  // 0x4d04a3: cmp ax, 3
  { uint32_t a=(eax&0xffffu), b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d04a7: je 0x4d04af
  if ((fa==fb)) goto L_004d04af;
  // 0x4d04a9: cmp ax, 4
  { uint32_t a=(eax&0xffffu), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d04ad: jne 0x4d04bc
  if ((fa!=fb)) goto L_004d04bc;
L_004d04af:;
  // 0x4d04af: add ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4d04b2: jmp 0x4d04bc
  goto L_004d04bc;
L_004d04b4:;
  // 0x4d04b4: add ecx, 2
  { uint32_t a=ecx, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4d04b7: jmp 0x4d04bc
  goto L_004d04bc;
L_004d04b9:;
  // 0x4d04b9: add ecx, 3
  { uint32_t a=ecx, b=0x3u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
L_004d04bc:;
  // 0x4d04bc: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4d04c0: sar eax, 0x10
  { uint32_t n=0x10u, a=eax, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4d04c3: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4d04c6: add edx, eax
  { uint32_t a=edx, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4d04c8: dec si
  { uint32_t a=(esi&0xffffu); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); esi=(esi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4d04ca: jne 0x4d0467
  if (!zf) goto L_004d0467;
L_004d04cc:;
  // 0x4d04cc: inc ecx
  { uint32_t r=(ecx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4d04cd: inc edi
  { uint32_t r=(edi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4d04ce: dec word ptr [esp + 0x10]
  { uint32_t a=R16((uint32_t)(esp+0x10u)); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esp+0x10u),r); }
  // 0x4d04d3: jne 0x4d0438
  if (!zf) goto L_004d0438;
  // 0x4d04d9: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d04da: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_004d04db:;
  // 0x4d04db: shl ecx, 4
  { uint32_t n=0x4u, a=ecx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4d04de: shl edi, 4
  { uint32_t n=0x4u, a=edi, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); } }
  // 0x4d04e1: mov word ptr [ebx + 8], di
  W16((uint32_t)(ebx+0x8u),(edi&0xffffu));
  // 0x4d04e5: mov word ptr [ebx + 6], cx
  W16((uint32_t)(ebx+0x6u),(ecx&0xffffu));
  // 0x4d04e9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d04ea: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d04ed: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d04f0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d04f0: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d04f3: mov eax, dword ptr [esi + 0x40]
  eax=(uint32_t)(R32((uint32_t)(esi+0x40u)));
  // 0x4d04f6: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4d04fa: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4d04fd: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4d04fe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4d04ff: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4d0501: mov ebx, dword ptr [edi]
  ebx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4d0503: mov dword ptr [esp + 8], ebx
  W32((uint32_t)(esp+0x8u),ebx);
  // 0x4d0507: mov ebx, dword ptr [edi + 4]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4d050a: mov dword ptr [esp + 0xc], ebx
  W32((uint32_t)(esp+0xcu),ebx);
  // 0x4d050e: mov ebx, dword ptr [edi + 8]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4d0511: mov edi, dword ptr [edi + 0xc]
  edi=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x4d0514: mov dword ptr [esp + 0x14], edi
  W32((uint32_t)(esp+0x14u),edi);
  // 0x4d0518: mov di, word ptr [esp + 0xc]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0xcu)))&0xffffu);
  // 0x4d051d: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4d0520: test di, di
  { uint32_t r=(edi&0xffffu)&(edi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4d0523: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x4d0527: je 0x4d05c9
  if ((fr==0)) goto L_004d05c9;
  // 0x4d052d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4d052e: mov edi, edi
  edi=(uint32_t)(edi);
L_004d0530:;
  // 0x4d0530: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4d0532: mov ebx, dword ptr [ecx]
  ebx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4d0534: mov dword ptr [esp + 0xc], ebx
  W32((uint32_t)(esp+0xcu),ebx);
  // 0x4d0538: mov ebx, dword ptr [ecx + 4]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4d053b: mov dword ptr [esp + 0x10], ebx
  W32((uint32_t)(esp+0x10u),ebx);
  // 0x4d053f: mov ebx, dword ptr [ecx + 8]
  ebx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4d0542: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4d0545: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4d0549: movsx ecx, word ptr [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x10u)));
  // 0x4d054e: imul ecx, ecx, 0x78
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4d0551: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4d0553: mov dword ptr [edx + 4], 1
  W32((uint32_t)(edx+0x4u),0x1u);
  // 0x4d055a: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x4d055e: mov ebx, dword ptr [esi + 0x44]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x4d0561: mov dword ptr [ebx + ecx + 0x68], eax
  W32((uint32_t)(ebx+ecx+0x68u),eax);
  // 0x4d0565: mov ebx, dword ptr [esi + 0x44]
  ebx=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x4d0568: mov dword ptr [ebx + ecx + 0x64], edx
  W32((uint32_t)(ebx+ecx+0x64u),edx);
  // 0x4d056c: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4d0570: shr ecx, 0x10
  { uint32_t n=0x10u, a=ecx, r; { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); } }
  // 0x4d0573: add eax, 0x60
  { uint32_t a=eax, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4d0576: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4d0579: je 0x4d05ad
  if ((fr==0)) goto L_004d05ad;
  // 0x4d057b: jmp 0x4d0580
  goto L_004d0580;
L_004d0580:;
  // 0x4d0580: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4d0582: mov ebp, dword ptr [ebx]
  ebp=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4d0584: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x4d0588: mov ebp, dword ptr [ebx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4d058b: mov dword ptr [esp + 0x20], ebp
  W32((uint32_t)(esp+0x20u),ebp);
  // 0x4d058f: mov ebp, dword ptr [ebx + 8]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4d0592: mov ebx, dword ptr [ebx + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x4d0595: mov dword ptr [esp + 0x28], ebx
  W32((uint32_t)(esp+0x28u),ebx);
  // 0x4d0599: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4d059d: sar ebx, 0x10
  { uint32_t n=0x10u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4d05a0: shl ebx, 4
  { uint32_t n=0x4u, a=ebx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4d05a3: add eax, ebx
  { uint32_t a=eax, b=ebx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4d05a5: dec cx
  { uint32_t a=(ecx&0xffffu); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); ecx=(ecx&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4d05a7: mov dword ptr [esp + 0x24], ebp
  W32((uint32_t)(esp+0x24u),ebp);
  // 0x4d05ab: jne 0x4d0580
  if (!zf) goto L_004d0580;
L_004d05ad:;
  // 0x4d05ad: dec di
  { uint32_t a=(edi&0xffffu); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); edi=(edi&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4d05af: add edx, 0x10
  { uint32_t a=edx, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4d05b2: test di, di
  { uint32_t r=(edi&0xffffu)&(edi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4d05b5: jne 0x4d0530
  if ((fr!=0)) goto L_004d0530;
  // 0x4d05bb: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4d05bf: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4d05c0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d05c1: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4d05c4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d05c5: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d05c8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004d05c9:;
  // 0x4d05c9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d05ca: mov dword ptr [ecx + 4], edx
  W32((uint32_t)(ecx+0x4u),edx);
  // 0x4d05cd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d05ce: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d05d1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d05bd(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d05bd: and al, 0x30
  { uint32_t r=(eax&0xffu)&0x30u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4d05bf: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4d05c0: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d05c1: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4d05c4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d05c5: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d05c8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d05e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d05e0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4d05e4: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4d05e7: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4d05e8: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4d05ea: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4d05ec: mov dword ptr [eax + 4], 3
  W32((uint32_t)(eax+0x4u),0x3u);
  // 0x4d05f3: mov dword ptr [eax + 8], ebp
  W32((uint32_t)(eax+0x8u),ebp);
  // 0x4d05f6: mov dword ptr [eax + 0xc], ebp
  W32((uint32_t)(eax+0xcu),ebp);
  // 0x4d05f9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d05fa: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4d05fd: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4d05ff: cmp word ptr [edx + 0xe], bp
  { uint32_t a=R16((uint32_t)(edx+0xeu)), b=(ebp&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d0603: jle 0x4d062f
  if (((int16_t)fa<=(int16_t)fb)) goto L_004d062f;
  // 0x4d0605: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4d0606: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4d0607: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4d0609: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004d0610:;
  // 0x4d0610: mov ecx, dword ptr [edx + 0x44]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x44u)));
  // 0x4d0613: mov ebx, dword ptr [ecx + edi + 0x64]
  ebx=(uint32_t)(R32((uint32_t)(ecx+edi+0x64u)));
  // 0x4d0617: add ecx, edi
  { uint32_t a=ecx, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4d0619: mov dword ptr [ecx + 0x6c], eax
  W32((uint32_t)(ecx+0x6cu),eax);
  // 0x4d061c: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x4d061e: movsx ecx, word ptr [edx + 0xe]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edx+0xeu)));
  // 0x4d0622: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4d0625: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4d0626: add edi, 0x78
  { uint32_t a=edi, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4d0629: cmp esi, ecx
  { uint32_t a=esi, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d062b: jl 0x4d0610
  if (((int32_t)fa<(int32_t)fb)) goto L_004d0610;
  // 0x4d062d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d062e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004d062f:;
  // 0x4d062f: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4d0633: mov dword ptr [eax], ebp
  W32((uint32_t)(eax),ebp);
  // 0x4d0635: mov dword ptr [eax + 4], ebp
  W32((uint32_t)(eax+0x4u),ebp);
  // 0x4d0638: mov dword ptr [eax + 8], ebp
  W32((uint32_t)(eax+0x8u),ebp);
  // 0x4d063b: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d063c: mov dword ptr [eax + 0xc], 1
  W32((uint32_t)(eax+0xcu),0x1u);
  // 0x4d0643: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x4d0646: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4d0647: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d0650(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d0650: mov ax, word ptr [0x711a1c0]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x711a1c0u)))&0xffffu);
  // 0x4d0656: mov cx, word ptr [esp + 4]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x4u)))&0xffffu);
  // 0x4d065b: cmp ax, cx
  { uint32_t a=(eax&0xffffu), b=(ecx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d065e: je 0x4d067d
  if ((fa==fb)) goto L_004d067d;
  // 0x4d0660: or edx, 0xffffffff
  { uint32_t r=edx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4d0663: cmp ax, dx
  { uint32_t a=(eax&0xffffu), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d0666: jne 0x4d0683
  if ((fa!=fb)) goto L_004d0683;
  // 0x4d0668: mov word ptr [0x711a1c0], cx
  W16((uint32_t)(0x711a1c0u),(ecx&0xffffu));
  // 0x4d066f: mov word ptr [0x711a1c2], dx
  W16((uint32_t)(0x711a1c2u),(edx&0xffffu));
  // 0x4d0676: mov word ptr [0x711a1d2], dx
  W16((uint32_t)(0x711a1d2u),(edx&0xffffu));
L_004d067d:;
  // 0x4d067d: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4d0682: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004d0683:;
  // 0x4d0683: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4d0685: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d0690(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d0690: mov ax, word ptr [0x711a1c0]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x711a1c0u)))&0xffffu);
  // 0x4d0696: cmp ax, word ptr [esp + 4]
  { uint32_t a=(eax&0xffffu), b=R16((uint32_t)(esp+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d069b: je 0x4d06a0
  if ((fa==fb)) goto L_004d06a0;
  // 0x4d069d: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4d069f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004d06a0:;
  // 0x4d06a0: mov dx, word ptr [esp + 8]
  edx=(edx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x8u)))&0xffffu);
  // 0x4d06a5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4d06a7: jmp 0x4d06b0
  goto L_004d06b0;
L_004d06b0:;
  // 0x4d06b0: mov cx, word ptr [eax*2 + 0x711a1c2]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax*2u+0x711a1c2u)))&0xffffu);
  // 0x4d06b8: cmp cx, dx
  { uint32_t a=(ecx&0xffffu), b=(edx&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d06bb: je 0x4d06f8
  if ((fa==fb)) goto L_004d06f8;
  // 0x4d06bd: cmp cx, -1
  { uint32_t a=(ecx&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d06c1: je 0x4d06c9
  if ((fa==fb)) goto L_004d06c9;
  // 0x4d06c3: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4d06c4: cmp eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d06c7: jl 0x4d06b0
  if (((int32_t)fa<(int32_t)fb)) goto L_004d06b0;
L_004d06c9:;
  // 0x4d06c9: cmp eax, 7
  { uint32_t a=eax, b=0x7u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d06cc: mov cx, word ptr [esp + 0xc]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0xcu)))&0xffffu);
  // 0x4d06d1: mov word ptr [eax*2 + 0x711a1c2], dx
  W16((uint32_t)(eax*2u+0x711a1c2u),(edx&0xffffu));
  // 0x4d06d9: mov word ptr [eax*2 + 0x711a1d2], cx
  W16((uint32_t)(eax*2u+0x711a1d2u),(ecx&0xffffu));
  // 0x4d06e1: jge 0x4d06f7
  if (((int32_t)fa>=(int32_t)fb)) goto L_004d06f7;
  // 0x4d06e3: mov word ptr [eax*2 + 0x711a1c4], 0xffff
  W16((uint32_t)(eax*2u+0x711a1c4u),0xffffu);
  // 0x4d06ed: mov word ptr [eax*2 + 0x711a1d4], 0xffff
  W16((uint32_t)(eax*2u+0x711a1d4u),0xffffu);
L_004d06f7:;
  // 0x4d06f7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004d06f8:;
  // 0x4d06f8: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4d06fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d07a0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d07a0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4d07a1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4d07a3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4d07a6: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d07a9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d07aa: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4d07ac: cmp ebx, esi
  { uint32_t a=ebx, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d07ae: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4d07af: jne 0x4d07c0
  if ((fa!=fb)) goto L_004d07c0;
  // 0x4d07b1: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4d07b6: lea edi, [esp + 0x20]
  edi=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4d07ba: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4d07bc: lea esi, [esp + 0x20]
  esi=(uint32_t)((uint32_t)(esp+0x20u));
L_004d07c0:;
  // 0x4d07c0: lea eax, [esi + 0x30]
  eax=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x4d07c3: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4d07c5: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4d07c8: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4d07cc: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4d07cf: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4d07d3: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4d07d6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d07d7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4d07d8: mov dword ptr [esp + 0x20], ecx
  W32((uint32_t)(esp+0x20u),ecx);
  // 0x4d07dc: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x4d07e0: call 0x62b1e5
  esp-=4; W32(esp,0x4d07e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062b1e5(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4d07e5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4d07e6: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4d07ea: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4d07eb: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4d07ef: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4d07f0: call 0x62a89d
  esp-=4; W32(esp,0x4d07f5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062a89d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4d07f5: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4d07f9: fchs 
  y1=-y1;
  // 0x4d07fb: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4d07fd: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4d0801: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d0802: fchs 
  y2=-y2;
  // 0x4d0804: mov dword ptr [ebx + 0x3c], 0x3f800000
  W32((uint32_t)(ebx+0x3cu),0x3f800000u);
  // 0x4d080b: fld dword ptr [esp + 0x14]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4d080f: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x4d0812: fchs 
  y3=-y3;
  // 0x4d0814: mov dword ptr [ebx + 0x1c], eax
  W32((uint32_t)(ebx+0x1cu),eax);
  // 0x4d0817: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y3)); (void)0;
  // 0x4d081b: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4d081f: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4d0821: mov dword ptr [ebx + 0x38], edx
  W32((uint32_t)(ebx+0x38u),edx);
  // 0x4d0824: fstp dword ptr [ebx + 0x30]
  W32((uint32_t)(ebx+0x30u), rt_u32f((float)y2)); (void)0;
  // 0x4d0827: mov dword ptr [ebx + 0x2c], eax
  W32((uint32_t)(ebx+0x2cu),eax);
  // 0x4d082a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d082b: fstp dword ptr [ebx + 0x34]
  W32((uint32_t)(ebx+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4d082e: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4d0830: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4d0831: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004d0890(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d0890: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4d0892: mov dword ptr [0x711a3e0], eax
  W32((uint32_t)(0x711a3e0u),eax);
  // 0x4d0897: mov word ptr [0x7119fa0], ax
  W16((uint32_t)(0x7119fa0u),(eax&0xffffu));
  // 0x4d089d: mov word ptr [0x7119fa2], ax
  W16((uint32_t)(0x7119fa2u),(eax&0xffffu));
  // 0x4d08a3: mov dword ptr [0x7119fa8], eax
  W32((uint32_t)(0x7119fa8u),eax);
  // 0x4d08a8: mov dword ptr [0x7119fac], eax
  W32((uint32_t)(0x7119facu),eax);
  // 0x4d08ad: mov dword ptr [0x7119fb0], eax
  W32((uint32_t)(0x7119fb0u),eax);
  // 0x4d08b2: push 0x1400
  { uint32_t v=0x1400u; esp-=4; W32(esp,v); }
  // 0x4d08b7: push 0xbade78
  { uint32_t v=0xbade78u; esp-=4; W32(esp,v); }
  // 0x4d08bc: mov word ptr [0x7119fa4], 1
  W16((uint32_t)(0x7119fa4u),0x1u);
  // 0x4d08c5: mov dword ptr [0x7119fb4], eax
  W32((uint32_t)(0x7119fb4u),eax);
  // 0x4d08ca: call 0x6834d0
  esp-=4; W32(esp,0x4d08cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_006834d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d08cf: push 0xbaca78
  { uint32_t v=0xbaca78u; esp-=4; W32(esp,v); }
  // 0x4d08d4: push 0x7119fc0
  { uint32_t v=0x7119fc0u; esp-=4; W32(esp,v); }
  // 0x4d08d9: mov dword ptr [0x711a1e8], eax
  W32((uint32_t)(0x711a1e8u),eax);
  // 0x4d08de: call 0x4cd660
  esp-=4; W32(esp,0x4d08e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cd660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d08e3: push 0xbaf278
  { uint32_t v=0xbaf278u; esp-=4; W32(esp,v); }
  // 0x4d08e8: push 0x7119fb8
  { uint32_t v=0x7119fb8u; esp-=4; W32(esp,v); }
  // 0x4d08ed: call 0x4cd660
  esp-=4; W32(esp,0x4d08f2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cd660(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d08f2: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d08f5: or ecx, 0xffffffff
  { uint32_t r=ecx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4d08f8: mov word ptr [0x711a1c0], cx
  W16((uint32_t)(0x711a1c0u),(ecx&0xffffu));
  // 0x4d08ff: mov eax, 0x711a1d2
  eax=(uint32_t)(0x711a1d2u);
L_004d0904:;
  // 0x4d0904: mov word ptr [eax - 0x10], cx
  W16((uint32_t)(eax+0xfffffff0u),(ecx&0xffffu));
  // 0x4d0908: mov word ptr [eax], cx
  W16((uint32_t)(eax),(ecx&0xffffu));
  // 0x4d090b: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4d090e: cmp eax, 0x711a1e2
  { uint32_t a=eax, b=0x711a1e2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d0913: jl 0x4d0904
  if (((int32_t)fa<(int32_t)fb)) goto L_004d0904;
  // 0x4d0915: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d0920(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d0920: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d0921: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4d0922: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4d0924: mov dword ptr [0x711a3e0], edi
  W32((uint32_t)(0x711a3e0u),edi);
  // 0x4d092a: mov word ptr [0x7119fa0], di
  W16((uint32_t)(0x7119fa0u),(edi&0xffffu));
  // 0x4d0931: mov word ptr [0x7119fa2], di
  W16((uint32_t)(0x7119fa2u),(edi&0xffffu));
  // 0x4d0938: mov word ptr [0x7119fa4], 1
  W16((uint32_t)(0x7119fa4u),0x1u);
  // 0x4d0941: mov esi, 0x7119fa8
  esi=(uint32_t)(0x7119fa8u);
L_004d0946:;
  // 0x4d0946: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4d0948: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d094a: je 0x4d0967
  if ((fa==fb)) goto L_004d0967;
  // 0x4d094c: mov eax, dword ptr [eax + 0x44]
  eax=(uint32_t)(R32((uint32_t)(eax+0x44u)));
  // 0x4d094f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4d0950: call 0x683630
  esp-=4; W32(esp,0x4d0955u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00683630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d0955: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4d0957: mov dword ptr [ecx + 0x44], edi
  W32((uint32_t)(ecx+0x44u),edi);
  // 0x4d095a: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4d095c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4d095d: call 0x683630
  esp-=4; W32(esp,0x4d0962u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00683630(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d0962: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d0965: mov dword ptr [esi], edi
  W32((uint32_t)(esi),edi);
L_004d0967:;
  // 0x4d0967: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4d096a: cmp esi, 0x7119fb8
  { uint32_t a=esi, b=0x7119fb8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d0970: jl 0x4d0946
  if (((int32_t)fa<(int32_t)fb)) goto L_004d0946;
  // 0x4d0972: push 0x7119fb8
  { uint32_t v=0x7119fb8u; esp-=4; W32(esp,v); }
  // 0x4d0977: call 0x4cd670
  esp-=4; W32(esp,0x4d097cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cd670(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d097c: push 0x7119fc0
  { uint32_t v=0x7119fc0u; esp-=4; W32(esp,v); }
  // 0x4d0981: call 0x4cd670
  esp-=4; W32(esp,0x4d0986u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cd670(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d0986: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d0989: or ecx, 0xffffffff
  { uint32_t r=ecx|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4d098c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d098d: mov word ptr [0x711a1c0], cx
  W16((uint32_t)(0x711a1c0u),(ecx&0xffffu));
  // 0x4d0994: mov eax, 0x711a1d2
  eax=(uint32_t)(0x711a1d2u);
  // 0x4d0999: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d099a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004d09a0:;
  // 0x4d09a0: mov word ptr [eax - 0x10], cx
  W16((uint32_t)(eax+0xfffffff0u),(ecx&0xffffu));
  // 0x4d09a4: mov word ptr [eax], cx
  W16((uint32_t)(eax),(ecx&0xffffu));
  // 0x4d09a7: add eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4d09aa: cmp eax, 0x711a1e2
  { uint32_t a=eax, b=0x711a1e2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d09af: jl 0x4d09a0
  if (((int32_t)fa<(int32_t)fb)) goto L_004d09a0;
  // 0x4d09b1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d09c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d09c0: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d09c3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4d09c4: mov dword ptr [esi + 8], 0x47c35000
  W32((uint32_t)(esi+0x8u),0x47c35000u);
  // 0x4d09cb: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4d09cc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4d09cd: mov edi, dword ptr [esp + 0x40]
  edi=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4d09d1: mov dword ptr [esi + 0x40], edi
  W32((uint32_t)(esi+0x40u),edi);
  // 0x4d09d4: mov di, word ptr [esp + 0x44]
  edi=(edi&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x44u)))&0xffffu);
  // 0x4d09d9: mov word ptr [esi], di
  W16((uint32_t)(esi),(edi&0xffffu));
  // 0x4d09dc: mov edi, dword ptr [esp + 0x48]
  edi=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4d09e0: mov dword ptr [esi + 4], edi
  W32((uint32_t)(esi+0x4u),edi);
  // 0x4d09e3: mov ebx, dword ptr [edx]
  ebx=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4d09e5: lea edi, [esi + 0x10]
  edi=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x4d09e8: mov dword ptr [edi], ebx
  W32((uint32_t)(edi),ebx);
  // 0x4d09ea: mov ebx, dword ptr [edx + 4]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4d09ed: mov dword ptr [edi + 4], ebx
  W32((uint32_t)(edi+0x4u),ebx);
  // 0x4d09f0: mov ebx, dword ptr [edx + 8]
  ebx=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4d09f3: mov dword ptr [edi + 8], ebx
  W32((uint32_t)(edi+0x8u),ebx);
  // 0x4d09f6: mov edx, dword ptr [edx + 0xc]
  edx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4d09f9: mov dword ptr [edi + 0xc], edx
  W32((uint32_t)(edi+0xcu),edx);
  // 0x4d09fc: mov dword ptr [esi + 0x1c], 0x3f800000
  W32((uint32_t)(esi+0x1cu),0x3f800000u);
  // 0x4d0a03: mov edi, dword ptr [ecx]
  edi=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4d0a05: mov ebx, dword ptr [esp + 0x40]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4d0a09: lea edx, [esi + 0x20]
  edx=(uint32_t)((uint32_t)(esi+0x20u));
  // 0x4d0a0c: mov dword ptr [edx], edi
  W32((uint32_t)(edx),edi);
  // 0x4d0a0e: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4d0a11: mov dword ptr [edx + 4], edi
  W32((uint32_t)(edx+0x4u),edi);
  // 0x4d0a14: mov edi, dword ptr [ecx + 8]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4d0a17: mov dword ptr [edx + 8], edi
  W32((uint32_t)(edx+0x8u),edi);
  // 0x4d0a1a: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4d0a1d: mov dword ptr [edx + 0xc], ecx
  W32((uint32_t)(edx+0xcu),ecx);
  // 0x4d0a20: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4d0a22: lea edx, [esi + 0x30]
  edx=(uint32_t)((uint32_t)(esi+0x30u));
  // 0x4d0a25: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x4d0a27: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4d0a2a: mov dword ptr [edx + 4], ecx
  W32((uint32_t)(edx+0x4u),ecx);
  // 0x4d0a2d: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4d0a30: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x4d0a33: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4d0a36: mov dword ptr [edx + 0xc], eax
  W32((uint32_t)(edx+0xcu),eax);
  // 0x4d0a39: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x4d0a3b: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4d0a3d: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4d0a40: mov dword ptr [esp + 0xc], edx
  W32((uint32_t)(esp+0xcu),edx);
  // 0x4d0a44: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4d0a47: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4d0a4b: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4d0a4e: lea ecx, [esp + 0x44]
  ecx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4d0a52: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4d0a56: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4d0a57: lea edx, [esp + 0x44]
  edx=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4d0a5b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4d0a5c: or ebp, 0xffffffff
  { uint32_t r=ebp|0xffffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4d0a5f: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4d0a63: call 0x4cc540
  esp-=4; W32(esp,0x4d0a68u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cc540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d0a68: mov ax, word ptr [esp + 0x4c]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x4cu)))&0xffffu);
  // 0x4d0a6d: mov word ptr [esi + 0xc], ax
  W16((uint32_t)(esi+0xcu),(eax&0xffffu));
  // 0x4d0a71: mov ax, word ptr [esp + 0x18]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x18u)))&0xffffu);
  // 0x4d0a76: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d0a79: test ax, ax
  { uint32_t r=(eax&0xffffu)&(eax&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4d0a7c: mov word ptr [esi + 0xe], ax
  W16((uint32_t)(esi+0xeu),(eax&0xffffu));
  // 0x4d0a80: lea edi, [ebx + 0x10]
  edi=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x4d0a83: je 0x4d0b2f
  if ((fr==0)) goto L_004d0b2f;
  // 0x4d0a89: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004d0a90:;
  // 0x4d0a90: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4d0a92: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4d0a94: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4d0a97: mov dword ptr [esp + 0x2c], edx
  W32((uint32_t)(esp+0x2cu),edx);
  // 0x4d0a9b: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4d0a9e: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4d0aa2: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4d0aa5: mov dword ptr [esp + 0x34], edx
  W32((uint32_t)(esp+0x34u),edx);
  // 0x4d0aa9: add edi, 0x60
  { uint32_t a=edi, b=0x60u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4d0aac: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4d0aae: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4d0ab0: mov dword ptr [esp + 0x38], eax
  W32((uint32_t)(esp+0x38u),eax);
  // 0x4d0ab4: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4d0ab7: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x4d0abb: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4d0abe: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x4d0ac2: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4d0ac3: movsx edx, bp
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)(ebp&0xffffu));
  // 0x4d0ac6: imul edx, edx, 0x78
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4d0ac9: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4d0acd: mov eax, dword ptr [ecx + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4d0ad0: lea ecx, [edi - 0x40]
  ecx=(uint32_t)((uint32_t)(edi+0xffffffc0u));
  // 0x4d0ad3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4d0ad4: add edx, dword ptr [esi + 0x44]
  { uint32_t a=edx, b=R32((uint32_t)(esi+0x44u)); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4d0ad7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4d0ad8: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4d0adc: call 0x678070
  esp-=4; W32(esp,0x4d0ae1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00678070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d0ae1: movsx eax, word ptr [esp + 0x2a]
  eax=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esp+0x2au)));
  // 0x4d0ae6: shl eax, 4
  { uint32_t n=0x4u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4d0ae9: add edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4d0aeb: mov ax, word ptr [esp + 0x3a]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(esp+0x3au)))&0xffffu);
  // 0x4d0af0: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d0af3: dec ax
  { uint32_t a=(eax&0xffffu); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4d0af5: je 0x4d0b24
  if (zf) goto L_004d0b24;
L_004d0af7:;
  // 0x4d0af7: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4d0af9: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4d0afb: mov dword ptr [esp + 0x1c], edx
  W32((uint32_t)(esp+0x1cu),edx);
  // 0x4d0aff: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4d0b02: mov dword ptr [esp + 0x20], edx
  W32((uint32_t)(esp+0x20u),edx);
  // 0x4d0b06: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4d0b09: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4d0b0c: mov dword ptr [esp + 0x24], edx
  W32((uint32_t)(esp+0x24u),edx);
  // 0x4d0b10: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4d0b14: sar edx, 0x10
  { uint32_t n=0x10u, a=edx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4d0b17: shl edx, 4
  { uint32_t n=0x4u, a=edx, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4d0b1a: add edi, edx
  { uint32_t a=edi, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4d0b1c: dec ax
  { uint32_t a=(eax&0xffffu); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); eax=(eax&0xffff0000u)|((uint32_t)(r)&0xffffu); }
  // 0x4d0b1e: mov dword ptr [esp + 0x28], ecx
  W32((uint32_t)(esp+0x28u),ecx);
  // 0x4d0b22: jne 0x4d0af7
  if (!zf) goto L_004d0af7;
L_004d0b24:;
  // 0x4d0b24: dec word ptr [esp + 0x10]
  { uint32_t a=R16((uint32_t)(esp+0x10u)); uint32_t r=(a-1u)&0xffffu; of=(a==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(esp+0x10u),r); }
  // 0x4d0b29: jne 0x4d0a90
  if (!zf) goto L_004d0a90;
L_004d0b2f:;
  // 0x4d0b2f: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4d0b31: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4d0b33: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4d0b36: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x4d0b3a: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4d0b3d: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4d0b41: cmp word ptr [esp + 0x12], 0
  { uint32_t a=R16((uint32_t)(esp+0x12u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d0b47: mov edx, dword ptr [eax + 0xc]
  edx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4d0b4a: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4d0b4e: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4d0b52: jne 0x4d0b62
  if ((fa!=fb)) goto L_004d0b62;
  // 0x4d0b54: test cx, cx
  { uint32_t r=(ecx&0xffffu)&(ecx&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4d0b57: jne 0x4d0b62
  if ((fr!=0)) goto L_004d0b62;
  // 0x4d0b59: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d0b5a: call 0x4d0400
  esp-=4; W32(esp,0x4d0b5fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d0400(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d0b5f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004d0b62:;
  // 0x4d0b62: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d0b63: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4d0b64: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d0b65: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d0b68: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d0b70(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d0b70: sub esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d0b73: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4d0b74: call 0x466fd0
  esp-=4; W32(esp,0x4d0b79u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fd0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4d0b79: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4d0b7b: mov dword ptr [esp + 8], ebx
  W32((uint32_t)(esp+0x8u),ebx);
  // 0x4d0b7f: call 0x466fc0
  esp-=4; W32(esp,0x4d0b84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00466fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4d0b84: fst dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1));
  // 0x4d0b88: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4d0b8e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4d0b90: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d0b93: jp 0x4d0b9e
  if (pf) goto L_004d0b9e;
  // 0x4d0b95: call 0x467be0
  esp-=4; W32(esp,0x4d0b9au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00467be0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4d0b9a: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
L_004d0b9e:;
  // 0x4d0b9e: cmp word ptr [0x7119fa0], 0
  { uint32_t a=R16((uint32_t)(0x7119fa0u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d0ba6: jle 0x4d0edf
  if (((int16_t)fa<=(int16_t)fb)) goto L_004d0edf;
  // 0x4d0bac: mov ax, word ptr [0x711a1c0]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(0x711a1c0u)))&0xffffu);
  // 0x4d0bb2: cmp ax, word ptr [esi + 0xc]
  { uint32_t a=(eax&0xffffu), b=R16((uint32_t)(esi+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d0bb6: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4d0bb7: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4d0bb8: jne 0x4d0bed
  if ((fa!=fb)) goto L_004d0bed;
  // 0x4d0bba: mov edi, 0x711a1c2
  edi=(uint32_t)(0x711a1c2u);
  // 0x4d0bbf: nop 
L_004d0bc0:;
  // 0x4d0bc0: mov ax, word ptr [edi]
  eax=(eax&0xffff0000u)|((uint32_t)(R16((uint32_t)(edi)))&0xffffu);
  // 0x4d0bc3: cmp ax, 0xffff
  { uint32_t a=(eax&0xffffu), b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d0bc7: je 0x4d0bed
  if ((fa==fb)) goto L_004d0bed;
  // 0x4d0bc9: mov edx, dword ptr [esi + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x4d0bcc: movsx ecx, ax
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)(eax&0xffffu));
  // 0x4d0bcf: imul ecx, ecx, 0x78
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4d0bd2: add ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ecx=(uint32_t)(r); }
  // 0x4d0bd4: movsx edx, word ptr [edi + 0x10]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(edi+0x10u)));
  // 0x4d0bd8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4d0bd9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4d0bda: call 0x450bb0
  esp-=4; W32(esp,0x4d0bdfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00450bb0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4d0bdf: add edi, 2
  { uint32_t a=edi, b=0x2u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4d0be2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d0be5: cmp edi, 0x711a1d2
  { uint32_t a=edi, b=0x711a1d2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d0beb: jl 0x4d0bc0
  if (((int32_t)fa<(int32_t)fb)) goto L_004d0bc0;
L_004d0bed:;
  // 0x4d0bed: xor ebp, ebp
  { uint32_t r=ebp^ebp; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4d0bef: cmp word ptr [esi + 0xe], bp
  { uint32_t a=R16((uint32_t)(esi+0xeu)), b=(ebp&0xffffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d0bf3: jle 0x4d0edd
  if (((int16_t)fa<=(int16_t)fb)) goto L_004d0edd;
  // 0x4d0bf9: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4d0bfb: jmp 0x4d0c01
  goto L_004d0c01;
L_004d0bfd:;
  // 0x4d0bfd: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
L_004d0c01:;
  // 0x4d0c01: cmp ebx, 3
  { uint32_t a=ebx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d0c04: jne 0x4d0d57
  if ((fa!=fb)) goto L_004d0d57;
  // 0x4d0c0a: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4d0c0e: fcomp dword ptr [0x69278c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69278cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4d0c14: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4d0c16: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d0c19: jne 0x4d0c2c
  if ((fr!=0)) goto L_004d0c2c;
  // 0x4d0c1b: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4d0c1f: fcomp dword ptr [0x692788]
  { double v=(double)rt_f32(R32((uint32_t)(0x692788u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4d0c25: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4d0c27: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d0c2a: jnp 0x4d0c56
  if (!pf) goto L_004d0c56;
L_004d0c2c:;
  // 0x4d0c2c: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4d0c30: fcomp dword ptr [0x692784]
  { double v=(double)rt_f32(R32((uint32_t)(0x692784u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4d0c36: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4d0c38: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d0c3b: jne 0x4d0e8b
  if ((fr!=0)) goto L_004d0e8b;
  // 0x4d0c41: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4d0c45: fcomp dword ptr [0x692780]
  { double v=(double)rt_f32(R32((uint32_t)(0x692780u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4d0c4b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4d0c4d: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d0c50: jp 0x4d0e8b
  if (pf) goto L_004d0e8b;
L_004d0c56:;
  // 0x4d0c56: mov eax, dword ptr [0xbb2e84]
  eax=(uint32_t)(R32((uint32_t)(0xbb2e84u)));
  // 0x4d0c5b: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4d0c5e: je 0x4d0cb0
  if ((fa==fb)) goto L_004d0cb0;
  // 0x4d0c60: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4d0c61: je 0x4d0c8d
  if (zf) goto L_004d0c8d;
  // 0x4d0c63: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4d0c64: jne 0x4d0ce4
  if (!zf) goto L_004d0ce4;
  // 0x4d0c6a: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4d0c6e: fcomp dword ptr [0x690870]
  { double v=(double)rt_f32(R32((uint32_t)(0x690870u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4d0c74: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4d0c76: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d0c79: jne 0x4d0ce4
  if ((fr!=0)) goto L_004d0ce4;
  // 0x4d0c7b: fld dword ptr [0x6900a8]
  y1=((double)rt_f32(R32((uint32_t)(0x6900a8u))));
  // 0x4d0c81: mov dword ptr [0xbb2e84], 0
  W32((uint32_t)(0xbb2e84u),0x0u);
  // 0x4d0c8b: jmp 0x4d0cea
  goto L_004d0cea;
L_004d0c8d:;
  // 0x4d0c8d: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4d0c91: fcomp dword ptr [0x69277c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69277cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4d0c97: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4d0c99: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d0c9c: jne 0x4d0ce4
  if ((fr!=0)) goto L_004d0ce4;
  // 0x4d0c9e: fld dword ptr [0x6900a8]
  y1=((double)rt_f32(R32((uint32_t)(0x6900a8u))));
  // 0x4d0ca4: mov dword ptr [0xbb2e84], 2
  W32((uint32_t)(0xbb2e84u),0x2u);
  // 0x4d0cae: jmp 0x4d0cea
  goto L_004d0cea;
L_004d0cb0:;
  // 0x4d0cb0: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4d0cb4: fcomp dword ptr [0x6907b0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907b0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4d0cba: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4d0cbc: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d0cbf: jne 0x4d0ce4
  if ((fr!=0)) goto L_004d0ce4;
  // 0x4d0cc1: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4d0cc5: fcomp dword ptr [0x69277c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69277cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4d0ccb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4d0ccd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d0cd0: jp 0x4d0ce4
  if (pf) goto L_004d0ce4;
  // 0x4d0cd2: fld dword ptr [0x6900a8]
  y1=((double)rt_f32(R32((uint32_t)(0x6900a8u))));
  // 0x4d0cd8: mov dword ptr [0xbb2e84], 1
  W32((uint32_t)(0xbb2e84u),0x1u);
  // 0x4d0ce2: jmp 0x4d0cea
  goto L_004d0cea;
L_004d0ce4:;
  // 0x4d0ce4: fld dword ptr [0xbb2e80]
  y1=((double)rt_f32(R32((uint32_t)(0xbb2e80u))));
L_004d0cea:;
  // 0x4d0cea: fsub dword ptr [0x692778]
  { double v=(double)rt_f32(R32((uint32_t)(0x692778u))); y1=y1-v; }
  // 0x4d0cf0: fst dword ptr [0xbb2e80]
  W32((uint32_t)(0xbb2e80u), rt_u32f((float)y1));
  // 0x4d0cf6: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4d0cfc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4d0cfe: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d0d01: jp 0x4d0d0d
  if (pf) goto L_004d0d0d;
  // 0x4d0d03: mov dword ptr [0xbb2e80], 0
  W32((uint32_t)(0xbb2e80u),0x0u);
L_004d0d0d:;
  // 0x4d0d0d: fld dword ptr [0xbb2e7c]
  y1=((double)rt_f32(R32((uint32_t)(0xbb2e7cu))));
  // 0x4d0d13: fadd qword ptr [0x692770]
  { double v=rt_f64(R64((uint32_t)(0x692770u))); y1=y1+v; }
  // 0x4d0d19: fst dword ptr [0xbb2e7c]
  W32((uint32_t)(0xbb2e7cu), rt_u32f((float)y1));
  // 0x4d0d1f: fcomp qword ptr [0x692768]
  { double v=rt_f64(R64((uint32_t)(0x692768u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4d0d25: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4d0d27: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d0d2a: jne 0x4d0d3e
  if ((fr!=0)) goto L_004d0d3e;
  // 0x4d0d2c: fld dword ptr [0xbb2e7c]
  y1=((double)rt_f32(R32((uint32_t)(0xbb2e7cu))));
  // 0x4d0d32: fsub qword ptr [0x692768]
  { double v=rt_f64(R64((uint32_t)(0x692768u))); y1=y1-v; }
  // 0x4d0d38: fstp dword ptr [0xbb2e7c]
  W32((uint32_t)(0xbb2e7cu), rt_u32f((float)y1)); (void)0;
L_004d0d3e:;
  // 0x4d0d3e: fld dword ptr [0xbb2e7c]
  y1=((double)rt_f32(R32((uint32_t)(0xbb2e7cu))));
  // 0x4d0d44: fsin 
  y1=sin(y1); c->fsw&=~FSW_C2;
  // 0x4d0d46: fmul dword ptr [0xbb2e80]
  { double v=(double)rt_f32(R32((uint32_t)(0xbb2e80u))); y1=y1*v; }
  // 0x4d0d4c: fadd dword ptr [esi + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x10u))); y1=y1+v; }
  // 0x4d0d4f: fstp dword ptr [esi + 0x10]
  W32((uint32_t)(esi+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4d0d52: jmp 0x4d0e8b
  goto L_004d0e8b;
L_004d0d57:;
  // 0x4d0d57: cmp ebx, 0x42
  { uint32_t a=ebx, b=0x42u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d0d5a: jne 0x4d0e8b
  if ((fa!=fb)) goto L_004d0e8b;
  // 0x4d0d60: mov eax, dword ptr [0x6d08a4]
  eax=(uint32_t)(R32((uint32_t)(0x6d08a4u)));
  // 0x4d0d65: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4d0d6b: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d0d6d: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x4d0d75: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x4d0d7d: jne 0x4d0e89
  if ((fa!=fb)) goto L_004d0e89;
  // 0x4d0d83: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4d0d87: fcomp dword ptr [0x692764]
  { double v=(double)rt_f32(R32((uint32_t)(0x692764u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4d0d8d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4d0d8f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d0d92: jne 0x4d0db2
  if ((fr!=0)) goto L_004d0db2;
  // 0x4d0d94: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4d0d98: fcomp dword ptr [0x6907e8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6907e8u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4d0d9e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4d0da0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d0da3: jp 0x4d0db2
  if (pf) goto L_004d0db2;
  // 0x4d0da5: mov dword ptr [esp + 0x18], 0x44fa0000
  W32((uint32_t)(esp+0x18u),0x44fa0000u);
  // 0x4d0dad: jmp 0x4d0e60
  goto L_004d0e60;
L_004d0db2:;
  // 0x4d0db2: fstp st(0)
  y1=y1; (void)0;
  // 0x4d0db4: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4d0db8: fcomp dword ptr [0x68ec10]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4d0dbe: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4d0dc0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d0dc3: jne 0x4d0de1
  if ((fr!=0)) goto L_004d0de1;
  // 0x4d0dc5: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4d0dc9: fcomp dword ptr [0x692760]
  { double v=(double)rt_f32(R32((uint32_t)(0x692760u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4d0dcf: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4d0dd1: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d0dd4: jp 0x4d0de1
  if (pf) goto L_004d0de1;
  // 0x4d0dd6: fld dword ptr [0x68ef78]
  y1=((double)rt_f32(R32((uint32_t)(0x68ef78u))));
  // 0x4d0ddc: jmp 0x4d0e60
  goto L_004d0e60;
L_004d0de1:;
  // 0x4d0de1: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4d0de5: fcomp dword ptr [0x69275c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69275cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4d0deb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4d0ded: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d0df0: jne 0x4d0e13
  if ((fr!=0)) goto L_004d0e13;
  // 0x4d0df2: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4d0df6: fcomp dword ptr [0x692758]
  { double v=(double)rt_f32(R32((uint32_t)(0x692758u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4d0dfc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4d0dfe: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d0e01: jp 0x4d0e13
  if (pf) goto L_004d0e13;
  // 0x4d0e03: fld dword ptr [0x69072c]
  y1=((double)rt_f32(R32((uint32_t)(0x69072cu))));
  // 0x4d0e09: mov dword ptr [esp + 0x18], 0xc4160000
  W32((uint32_t)(esp+0x18u),0xc4160000u);
  // 0x4d0e11: jmp 0x4d0e60
  goto L_004d0e60;
L_004d0e13:;
  // 0x4d0e13: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4d0e17: fcomp dword ptr [0x692754]
  { double v=(double)rt_f32(R32((uint32_t)(0x692754u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4d0e1d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4d0e1f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d0e22: jne 0x4d0e46
  if ((fr!=0)) goto L_004d0e46;
  // 0x4d0e24: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4d0e28: fcomp dword ptr [0x692750]
  { double v=(double)rt_f32(R32((uint32_t)(0x692750u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4d0e2e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4d0e30: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d0e33: jp 0x4d0e46
  if (pf) goto L_004d0e46;
  // 0x4d0e35: mov eax, dword ptr [0x6d08a8]
  eax=(uint32_t)(R32((uint32_t)(0x6d08a8u)));
  // 0x4d0e3a: fld dword ptr [0x6d08ac]
  y1=((double)rt_f32(R32((uint32_t)(0x6d08acu))));
  // 0x4d0e40: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4d0e44: jmp 0x4d0e60
  goto L_004d0e60;
L_004d0e46:;
  // 0x4d0e46: mov ecx, dword ptr [0xbb2e88]
  ecx=(uint32_t)(R32((uint32_t)(0xbb2e88u)));
  // 0x4d0e4c: fld dword ptr [0xbb2e90]
  y1=((double)rt_f32(R32((uint32_t)(0xbb2e90u))));
  // 0x4d0e52: mov edx, dword ptr [0xbb2e8c]
  edx=(uint32_t)(R32((uint32_t)(0xbb2e8cu)));
  // 0x4d0e58: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4d0e5c: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
L_004d0e60:;
  // 0x4d0e60: mov eax, dword ptr [esi + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x4d0e63: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4d0e67: fadd dword ptr [edi + eax + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(edi+eax+0x30u))); y2=y2+v; }
  // 0x4d0e6b: lea eax, [edi + eax + 0x30]
  eax=(uint32_t)((uint32_t)(edi+eax+0x30u));
  // 0x4d0e6f: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y2)); (void)0;
  // 0x4d0e71: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4d0e75: fadd dword ptr [eax + 4]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x4u))); y2=y2+v; }
  // 0x4d0e78: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x4d0e7b: fadd dword ptr [eax + 8]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x8u))); y1=y1+v; }
  // 0x4d0e7e: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4d0e81: mov ecx, dword ptr [eax + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4d0e84: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x4d0e87: jmp 0x4d0e8b
  goto L_004d0e8b;
L_004d0e89:;
  // 0x4d0e89: fstp st(0)
  y1=y1; (void)0;
L_004d0e8b:;
  // 0x4d0e8b: mov eax, dword ptr [esi + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x4d0e8e: add eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4d0e90: lea ebx, [esp + 0x24]
  ebx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4d0e94: call 0x4d07a0
  esp-=4; W32(esp,0x4d0e99u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004d07a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4d0e99: lea edx, [esp + 0x24]
  edx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4d0e9d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4d0e9e: lea eax, [esi + 0x10]
  eax=(uint32_t)((uint32_t)(esi+0x10u));
  // 0x4d0ea1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4d0ea2: mov eax, dword ptr [esi + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x4d0ea5: lea ecx, [edi + eax + 0x40]
  ecx=(uint32_t)((uint32_t)(edi+eax+0x40u));
  // 0x4d0ea9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4d0eaa: call 0x62ade0
  esp-=4; W32(esp,0x4d0eafu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0062ade0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4d0eaf: mov edx, dword ptr [esi + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x4d0eb2: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4d0eb5: mov dword ptr [edi + edx + 0x50], eax
  W32((uint32_t)(edi+edx+0x50u),eax);
  // 0x4d0eb9: movsx ecx, word ptr [esi]
  ecx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi)));
  // 0x4d0ebc: mov edx, dword ptr [esi + 0x44]
  edx=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x4d0ebf: mov dword ptr [edi + edx + 0x54], ecx
  W32((uint32_t)(edi+edx+0x54u),ecx);
  // 0x4d0ec3: mov eax, dword ptr [esi + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esi+0x44u)));
  // 0x4d0ec6: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4d0ec9: mov dword ptr [edi + eax + 0x58], ecx
  W32((uint32_t)(edi+eax+0x58u),ecx);
  // 0x4d0ecd: movsx edx, word ptr [esi + 0xe]
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)R16((uint32_t)(esi+0xeu)));
  // 0x4d0ed1: inc ebp
  { uint32_t r=(ebp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebp=(uint32_t)(r); }
  // 0x4d0ed2: add edi, 0x78
  { uint32_t a=edi, b=0x78u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4d0ed5: cmp ebp, edx
  { uint32_t a=ebp, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d0ed7: jl 0x4d0bfd
  if (((int32_t)fa<(int32_t)fb)) goto L_004d0bfd;
L_004d0edd:;
  // 0x4d0edd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d0ede: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_004d0edf:;
  // 0x4d0edf: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d0ee0: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d0ee3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004d0ef0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d0ef0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d0ef3: cmp word ptr [0x7119fa0], 4
  { uint32_t a=R16((uint32_t)(0x7119fa0u)), b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d0efb: jl 0x4d0f03
  if (((int16_t)fa<(int16_t)fb)) goto L_004d0f03;
  // 0x4d0efd: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4d0eff: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d0f02: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004d0f03:;
  // 0x4d0f03: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4d0f04: mov ebx, dword ptr [esp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4d0f08: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4d0f0a: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4d0f0c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d0f0d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4d0f0e: mov edi, dword ptr [eax + 4]
  edi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4d0f11: test di, di
  { uint32_t r=(edi&0xffffu)&(edi&0xffffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>15)&1u;pf=PF(r);  }
  // 0x4d0f14: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4d0f17: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4d0f1a: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x4d0f1e: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4d0f22: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4d0f26: jg 0x4d0f31
  if (((fr!=0&&!((fr>>15)&1u)))) goto L_004d0f31;
L_004d0f28:;
  // 0x4d0f28: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d0f29: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d0f2a: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4d0f2c: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d0f2d: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d0f30: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004d0f31:;
  // 0x4d0f31: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_004d0f33:;
  // 0x4d0f33: mov eax, dword ptr [esi*4 + 0x7119fa8]
  eax=(uint32_t)(R32((uint32_t)(esi*4u+0x7119fa8u)));
  // 0x4d0f3a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4d0f3c: je 0x4d0f44
  if ((fr==0)) goto L_004d0f44;
  // 0x4d0f3e: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4d0f3f: cmp esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d0f42: jle 0x4d0f33
  if (((int32_t)fa<=(int32_t)fb)) goto L_004d0f33;
L_004d0f44:;
  // 0x4d0f44: cmp esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d0f47: je 0x4d0f28
  if ((fa==fb)) goto L_004d0f28;
  // 0x4d0f49: mov ecx, dword ptr [0x711a1e8]
  ecx=(uint32_t)(R32((uint32_t)(0x711a1e8u)));
  // 0x4d0f4f: push 0x48
  { uint32_t v=0x48u; esp-=4; W32(esp,v); }
  // 0x4d0f51: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4d0f52: call 0x683550
  esp-=4; W32(esp,0x4d0f57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00683550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d0f57: movsx edx, di
  edx=(uint32_t)((uint32_t)(int32_t)(int16_t)(edi&0xffffu));
  // 0x4d0f5a: imul edx, edx, 0x78
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x78u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4d0f5d: mov dword ptr [esi*4 + 0x7119fa8], eax
  W32((uint32_t)(esi*4u+0x7119fa8u),eax);
  // 0x4d0f64: mov eax, dword ptr [0x711a1e8]
  eax=(uint32_t)(R32((uint32_t)(0x711a1e8u)));
  // 0x4d0f69: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4d0f6a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4d0f6b: call 0x683550
  esp-=4; W32(esp,0x4d0f70u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00683550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d0f70: mov ecx, dword ptr [esi*4 + 0x7119fa8]
  ecx=(uint32_t)(R32((uint32_t)(esi*4u+0x7119fa8u)));
  // 0x4d0f77: mov edx, dword ptr [esp + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esp+0x38u)));
  // 0x4d0f7b: mov dword ptr [ecx + 0x44], eax
  W32((uint32_t)(ecx+0x44u),eax);
  // 0x4d0f7e: mov eax, dword ptr [esp + 0x34]
  eax=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4d0f82: inc word ptr [0x7119fa0]
  { uint32_t r=(R16((uint32_t)(0x7119fa0u))+1u)&0xffffu; of=(r==0x8000u); zf=(r==0);sf=(r>>15)&1u;pf=PF(r); W16((uint32_t)(0x7119fa0u),r); }
  // 0x4d0f89: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4d0f8d: mov esi, dword ptr [esi*4 + 0x7119fa8]
  esi=(uint32_t)(R32((uint32_t)(esi*4u+0x7119fa8u)));
  // 0x4d0f94: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4d0f95: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4d0f99: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4d0f9a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4d0f9b: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4d0f9f: call 0x4d09c0
  esp-=4; W32(esp,0x4d0fa4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d09c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d0fa4: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d0fa7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d0fa8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d0fa9: mov word ptr [0x7119fa2], 1
  W16((uint32_t)(0x7119fa2u),0x1u);
  // 0x4d0fb2: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d0fb3: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d0fb6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d0fc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d0fc0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d0fc1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4d0fc2: push 0x711a3e0
  { uint32_t v=0x711a3e0u; esp-=4; W32(esp,v); }
  // 0x4d0fc7: push 0x7119fe0
  { uint32_t v=0x7119fe0u; esp-=4; W32(esp,v); }
  // 0x4d0fcc: call 0x4d16e0
  esp-=4; W32(esp,0x4d0fd1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d16e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d0fd1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d0fd4: mov edi, 0x7119fa8
  edi=(uint32_t)(0x7119fa8u);
  // 0x4d0fd9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004d0fe0:;
  // 0x4d0fe0: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4d0fe2: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4d0fe4: je 0x4d0feb
  if ((fr==0)) goto L_004d0feb;
  // 0x4d0fe6: call 0x4d0b70
  esp-=4; W32(esp,0x4d0febu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d0b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_004d0feb:;
  // 0x4d0feb: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4d0fee: cmp edi, 0x7119fb8
  { uint32_t a=edi, b=0x7119fb8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d0ff4: jl 0x4d0fe0
  if (((int32_t)fa<(int32_t)fb)) goto L_004d0fe0;
  // 0x4d0ff6: cmp word ptr [0x7119fa4], 0
  { uint32_t a=R16((uint32_t)(0x7119fa4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d0ffe: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d0fff: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d1000: je 0x4d1014
  if ((fa==fb)) goto L_004d1014;
  // 0x4d1002: push 0x711a3e0
  { uint32_t v=0x711a3e0u; esp-=4; W32(esp,v); }
  // 0x4d1007: push 0x711a200
  { uint32_t v=0x711a200u; esp-=4; W32(esp,v); }
  // 0x4d100c: call 0x4d16e0
  esp-=4; W32(esp,0x4d1011u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d16e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d1011: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004d1014:;
  // 0x4d1014: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d1020(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d1020: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d1023: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d1024: push 0x711a3e0
  { uint32_t v=0x711a3e0u; esp-=4; W32(esp,v); }
  // 0x4d1029: call 0x488ab0
  esp-=4; W32(esp,0x4d102eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00488ab0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d102e: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4d1032: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4d1033: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4d1037: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4d1038: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4d103c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4d103d: call 0x4cc610
  esp-=4; W32(esp,0x4d1042u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004cc610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d1042: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d1045: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
L_004d1047:;
  // 0x4d1047: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d1048: call 0x447220
  esp-=4; W32(esp,0x4d104du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00447220(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d104d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d1050: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4d1052: je 0x4d1078
  if ((fr==0)) goto L_004d1078;
  // 0x4d1054: mov edx, dword ptr [esp + 0x2c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4d1058: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4d105c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4d105d: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4d1061: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4d1062: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4d1063: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4d1065: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4d1067: call 0x447280
  esp-=4; W32(esp,0x4d106cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00447280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d106c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d106f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4d1070: call 0x4d0ef0
  esp-=4; W32(esp,0x4d1075u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d0ef0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d1075: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004d1078:;
  // 0x4d1078: inc esi
  { uint32_t r=(esi+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4d1079: cmp esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d107c: jl 0x4d1047
  if (((int32_t)fa<(int32_t)fb)) goto L_004d1047;
  // 0x4d107e: cmp word ptr [0x7119fa2], 0
  { uint32_t a=R16((uint32_t)(0x7119fa2u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d1086: jne 0x4d108f
  if ((fa!=fb)) goto L_004d108f;
  // 0x4d1088: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4d108a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d108b: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d108e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004d108f:;
  // 0x4d108f: mov esi, 0x7119fa8
  esi=(uint32_t)(0x7119fa8u);
L_004d1094:;
  // 0x4d1094: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4d1096: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4d1098: je 0x4d10a3
  if ((fr==0)) goto L_004d10a3;
  // 0x4d109a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4d109b: call 0x5a2fe0
  esp-=4; W32(esp,0x4d10a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_005a2fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d10a0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004d10a3:;
  // 0x4d10a3: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4d10a6: cmp esi, 0x7119fb8
  { uint32_t a=esi, b=0x7119fb8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d10ac: jl 0x4d1094
  if (((int32_t)fa<(int32_t)fb)) goto L_004d1094;
  // 0x4d10ae: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4d10af: push 0x7119fe0
  { uint32_t v=0x7119fe0u; esp-=4; W32(esp,v); }
  // 0x4d10b4: call 0x4d12e0
  esp-=4; W32(esp,0x4d10b9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d12e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d10b9: push 0x711a1e4
  { uint32_t v=0x711a1e4u; esp-=4; W32(esp,v); }
  // 0x4d10be: push 0x7119fc0
  { uint32_t v=0x7119fc0u; esp-=4; W32(esp,v); }
  // 0x4d10c3: push 0x7119fe0
  { uint32_t v=0x7119fe0u; esp-=4; W32(esp,v); }
  // 0x4d10c8: call 0x4d1350
  esp-=4; W32(esp,0x4d10cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d1350(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d10cd: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d10d0: mov edi, 0x7119fa8
  edi=(uint32_t)(0x7119fa8u);
L_004d10d5:;
  // 0x4d10d5: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4d10d7: test esi, esi
  { uint32_t r=esi&esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4d10d9: je 0x4d10f4
  if ((fr==0)) goto L_004d10f4;
  // 0x4d10db: push 0x7119fb8
  { uint32_t v=0x7119fb8u; esp-=4; W32(esp,v); }
  // 0x4d10e0: call 0x4d04f0
  esp-=4; W32(esp,0x4d10e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d04f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d10e5: mov edx, dword ptr [edi]
  edx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4d10e7: push 0x7119fc0
  { uint32_t v=0x7119fc0u; esp-=4; W32(esp,v); }
  // 0x4d10ec: call 0x4d05e0
  esp-=4; W32(esp,0x4d10f1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d05e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d10f1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004d10f4:;
  // 0x4d10f4: add edi, 4
  { uint32_t a=edi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4d10f7: cmp edi, 0x7119fb8
  { uint32_t a=edi, b=0x7119fb8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d10fd: jl 0x4d10d5
  if (((int32_t)fa<(int32_t)fb)) goto L_004d10d5;
  // 0x4d10ff: mov eax, dword ptr [0xbb2e78]
  eax=(uint32_t)(R32((uint32_t)(0xbb2e78u)));
  // 0x4d1104: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4d1106: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d1107: je 0x4d115e
  if ((fr==0)) goto L_004d115e;
  // 0x4d1109: cmp word ptr [0x7119fa4], 0
  { uint32_t a=R16((uint32_t)(0x7119fa4u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d1111: je 0x4d115e
  if ((fa==fb)) goto L_004d115e;
  // 0x4d1113: push 0x711a200
  { uint32_t v=0x711a200u; esp-=4; W32(esp,v); }
  // 0x4d1118: call 0x4d12e0
  esp-=4; W32(esp,0x4d111du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d12e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d111d: push 0x711a594
  { uint32_t v=0x711a594u; esp-=4; W32(esp,v); }
  // 0x4d1122: push 0x7119fc0
  { uint32_t v=0x7119fc0u; esp-=4; W32(esp,v); }
  // 0x4d1127: push 0x711a200
  { uint32_t v=0x711a200u; esp-=4; W32(esp,v); }
  // 0x4d112c: call 0x4d1350
  esp-=4; W32(esp,0x4d1131u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d1350(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d1131: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d1134: mov esi, 0x7119fa8
  esi=(uint32_t)(0x7119fa8u);
  // 0x4d1139: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004d1140:;
  // 0x4d1140: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4d1142: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4d1144: je 0x4d1153
  if ((fr==0)) goto L_004d1153;
  // 0x4d1146: push 0x7119fc0
  { uint32_t v=0x7119fc0u; esp-=4; W32(esp,v); }
  // 0x4d114b: call 0x4d05e0
  esp-=4; W32(esp,0x4d1150u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d05e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d1150: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004d1153:;
  // 0x4d1153: add esi, 4
  { uint32_t a=esi, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4d1156: cmp esi, 0x7119fb8
  { uint32_t a=esi, b=0x7119fb8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d115c: jl 0x4d1140
  if (((int32_t)fa<(int32_t)fb)) goto L_004d1140;
L_004d115e:;
  // 0x4d115e: call 0x4d0fc0
  esp-=4; W32(esp,0x4d1163u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d0fc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d1163: mov eax, dword ptr [0x7119fc0]
  eax=(uint32_t)(R32((uint32_t)(0x7119fc0u)));
  // 0x4d1168: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d1169: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d116c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d1170(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d1170: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4d1174: mov ecx, 8
  ecx=(uint32_t)(0x8u);
  // 0x4d1179: mov dword ptr [eax + 0xc0], ecx
  W32((uint32_t)(eax+0xc0u),ecx);
  // 0x4d117f: mov dword ptr [eax + 0xc4], ecx
  W32((uint32_t)(eax+0xc4u),ecx);
  // 0x4d1185: mov dword ptr [eax + 0xc8], ecx
  W32((uint32_t)(eax+0xc8u),ecx);
  // 0x4d118b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4d118d: mov dword ptr [eax + 0xcc], 0x80
  W32((uint32_t)(eax+0xccu),0x80u);
  // 0x4d1197: mov dword ptr [eax + 0x1a0], 1
  W32((uint32_t)(eax+0x1a0u),0x1u);
  // 0x4d11a1: mov dword ptr [eax + 0x1a4], ecx
  W32((uint32_t)(eax+0x1a4u),ecx);
  // 0x4d11a7: mov dword ptr [eax + 0x1a8], ecx
  W32((uint32_t)(eax+0x1a8u),ecx);
  // 0x4d11ad: mov dword ptr [eax + 0x1ac], ecx
  W32((uint32_t)(eax+0x1acu),ecx);
  // 0x4d11b3: mov dword ptr [eax + 0x1b0], ecx
  W32((uint32_t)(eax+0x1b0u),ecx);
  // 0x4d11b9: mov dword ptr [eax + 0x1b4], 0x3f800000
  W32((uint32_t)(eax+0x1b4u),0x3f800000u);
  // 0x4d11c3: mov dword ptr [eax + 0x1b8], ecx
  W32((uint32_t)(eax+0x1b8u),ecx);
  // 0x4d11c9: mov dword ptr [eax + 0x1bc], ecx
  W32((uint32_t)(eax+0x1bcu),ecx);
  // 0x4d11cf: mov dword ptr [eax + 0x1f0], ecx
  W32((uint32_t)(eax+0x1f0u),ecx);
  // 0x4d11d5: mov dword ptr [eax + 0x1f4], ecx
  W32((uint32_t)(eax+0x1f4u),ecx);
  // 0x4d11db: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d11e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d11e0: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4d11e4: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4d11e7: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4d11eb: mov dword ptr [ecx + 0x1f0], eax
  W32((uint32_t)(ecx+0x1f0u),eax);
  // 0x4d11f1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d11f2: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4d11f6: mov dword ptr [ecx + 0x1f4], esi
  W32((uint32_t)(ecx+0x1f4u),esi);
  // 0x4d11fc: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4d11fe: mov dword ptr [eax + 4], 0
  W32((uint32_t)(eax+0x4u),0x0u);
  // 0x4d1205: mov dword ptr [eax + 0xc], 2
  W32((uint32_t)(eax+0xcu),0x2u);
  // 0x4d120c: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4d120f: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x4d1215: mov dword ptr [eax + 0xc], 3
  W32((uint32_t)(eax+0xcu),0x3u);
  // 0x4d121c: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x4d121f: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d1220: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d1230(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d1230: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4d1234: mov ecx, 8
  ecx=(uint32_t)(0x8u);
  // 0x4d1239: mov dword ptr [eax + 0xc0], ecx
  W32((uint32_t)(eax+0xc0u),ecx);
  // 0x4d123f: mov dword ptr [eax + 0xc4], ecx
  W32((uint32_t)(eax+0xc4u),ecx);
  // 0x4d1245: mov dword ptr [eax + 0xc8], ecx
  W32((uint32_t)(eax+0xc8u),ecx);
  // 0x4d124b: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4d124d: mov dword ptr [eax + 0xcc], 0x80
  W32((uint32_t)(eax+0xccu),0x80u);
  // 0x4d1257: mov dword ptr [eax + 0x1a0], 1
  W32((uint32_t)(eax+0x1a0u),0x1u);
  // 0x4d1261: mov dword ptr [eax + 0x1a4], ecx
  W32((uint32_t)(eax+0x1a4u),ecx);
  // 0x4d1267: mov dword ptr [eax + 0x1a8], ecx
  W32((uint32_t)(eax+0x1a8u),ecx);
  // 0x4d126d: mov dword ptr [eax + 0x1ac], ecx
  W32((uint32_t)(eax+0x1acu),ecx);
  // 0x4d1273: mov dword ptr [eax + 0x1b0], ecx
  W32((uint32_t)(eax+0x1b0u),ecx);
  // 0x4d1279: mov dword ptr [eax + 0x1b4], 0x3f800000
  W32((uint32_t)(eax+0x1b4u),0x3f800000u);
  // 0x4d1283: mov dword ptr [eax + 0x1b8], ecx
  W32((uint32_t)(eax+0x1b8u),ecx);
  // 0x4d1289: mov dword ptr [eax + 0x1bc], ecx
  W32((uint32_t)(eax+0x1bcu),ecx);
  // 0x4d128f: mov dword ptr [eax + 0x210], ecx
  W32((uint32_t)(eax+0x210u),ecx);
  // 0x4d1295: mov dword ptr [eax + 0x214], ecx
  W32((uint32_t)(eax+0x214u),ecx);
  // 0x4d129b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d12a0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d12a0: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4d12a4: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4d12a7: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4d12ab: mov dword ptr [edx + 0x210], ecx
  W32((uint32_t)(edx+0x210u),ecx);
  // 0x4d12b1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d12b2: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4d12b6: mov dword ptr [edx + 0x214], esi
  W32((uint32_t)(edx+0x214u),esi);
  // 0x4d12bc: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4d12be: mov edx, 2
  edx=(uint32_t)(0x2u);
  // 0x4d12c3: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4d12c6: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4d12c9: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4d12cc: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x4d12d2: mov dword ptr [eax + 0xc], 3
  W32((uint32_t)(eax+0xcu),0x3u);
  // 0x4d12d9: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4d12dc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d12dd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d12e0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d12e0: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4d12e4: mov ecx, 8
  ecx=(uint32_t)(0x8u);
  // 0x4d12e9: mov dword ptr [eax + 0x80], ecx
  W32((uint32_t)(eax+0x80u),ecx);
  // 0x4d12ef: mov dword ptr [eax + 0x84], ecx
  W32((uint32_t)(eax+0x84u),ecx);
  // 0x4d12f5: mov dword ptr [eax + 0x88], ecx
  W32((uint32_t)(eax+0x88u),ecx);
  // 0x4d12fb: xor ecx, ecx
  { uint32_t r=ecx^ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4d12fd: mov dword ptr [eax + 0x8c], 0x80
  W32((uint32_t)(eax+0x8cu),0x80u);
  // 0x4d1307: mov dword ptr [eax + 0x160], 1
  W32((uint32_t)(eax+0x160u),0x1u);
  // 0x4d1311: mov dword ptr [eax + 0x164], ecx
  W32((uint32_t)(eax+0x164u),ecx);
  // 0x4d1317: mov dword ptr [eax + 0x168], ecx
  W32((uint32_t)(eax+0x168u),ecx);
  // 0x4d131d: mov dword ptr [eax + 0x16c], ecx
  W32((uint32_t)(eax+0x16cu),ecx);
  // 0x4d1323: mov dword ptr [eax + 0x17c], ecx
  W32((uint32_t)(eax+0x17cu),ecx);
  // 0x4d1329: mov dword ptr [eax + 0x178], ecx
  W32((uint32_t)(eax+0x178u),ecx);
  // 0x4d132f: mov dword ptr [eax + 0x170], ecx
  W32((uint32_t)(eax+0x170u),ecx);
  // 0x4d1335: mov dword ptr [eax + 0x174], 0x3f800000
  W32((uint32_t)(eax+0x174u),0x3f800000u);
  // 0x4d133f: mov dword ptr [eax + 0x1c0], ecx
  W32((uint32_t)(eax+0x1c0u),ecx);
  // 0x4d1345: mov dword ptr [eax + 0x1c4], ecx
  W32((uint32_t)(eax+0x1c4u),ecx);
  // 0x4d134b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d1350(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d1350: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4d1354: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4d1357: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4d135b: mov dword ptr [edx + 0x1c0], ecx
  W32((uint32_t)(edx+0x1c0u),ecx);
  // 0x4d1361: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d1362: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4d1366: mov dword ptr [edx + 0x1c4], esi
  W32((uint32_t)(edx+0x1c4u),esi);
  // 0x4d136c: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4d136e: mov edx, 3
  edx=(uint32_t)(0x3u);
  // 0x4d1373: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4d1376: mov dword ptr [eax + 0xc], 2
  W32((uint32_t)(eax+0xcu),0x2u);
  // 0x4d137d: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4d1380: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x4d1386: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4d1389: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4d138c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d138d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d1390(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d1390: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4d1394: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4d1397: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4d139b: mov dword ptr [edx + 0x140], ecx
  W32((uint32_t)(edx+0x140u),ecx);
  // 0x4d13a1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d13a2: mov esi, dword ptr [esp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4d13a6: mov dword ptr [edx + 0x144], esi
  W32((uint32_t)(edx+0x144u),esi);
  // 0x4d13ac: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4d13ae: mov dword ptr [eax + 4], 1
  W32((uint32_t)(eax+0x4u),0x1u);
  // 0x4d13b5: mov dword ptr [eax + 0xc], 2
  W32((uint32_t)(eax+0xcu),0x2u);
  // 0x4d13bc: add eax, 0x10
  { uint32_t a=eax, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4d13bf: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x4d13c5: mov dword ptr [eax + 0xc], 3
  W32((uint32_t)(eax+0xcu),0x3u);
  // 0x4d13cc: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4d13cf: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d13d0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d151e(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d151e: nop 
  // 0x4d151f: nop 
  // 0x4d1520: jmp 0x4503a0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004503a0(c); return;
}

void F_004d1550(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d1550: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4d1554: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4d1555: mov ebx, dword ptr [esp + 8]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4d1559: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d155a: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4d155e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4d155f: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4d1564: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x4d1566: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4d1568: lea esi, [eax + 0x134]
  esi=(uint32_t)((uint32_t)(eax+0x134u));
  // 0x4d156e: lea edi, [ebx + 0x40]
  edi=(uint32_t)((uint32_t)(ebx+0x40u));
  // 0x4d1571: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4d1576: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4d1578: lea esi, [eax + 0x174]
  esi=(uint32_t)((uint32_t)(eax+0x174u));
  // 0x4d157e: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4d1582: lea edi, [ebx + 0x80]
  edi=(uint32_t)((uint32_t)(ebx+0x80u));
  // 0x4d1588: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4d158d: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4d158f: lea ecx, [ebx + 0x1c0]
  ecx=(uint32_t)((uint32_t)(ebx+0x1c0u));
  // 0x4d1595: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4d1596: mov dword ptr [ebx + 0x1f8], eax
  W32((uint32_t)(ebx+0x1f8u),eax);
  // 0x4d159c: call 0x471800
  esp-=4; W32(esp,0x4d15a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d15a1: lea edx, [ebx + 0x1d0]
  edx=(uint32_t)((uint32_t)(ebx+0x1d0u));
  // 0x4d15a7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4d15a8: call 0x43a760
  esp-=4; W32(esp,0x4d15adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0043a760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d15ad: mov eax, dword ptr [0x6d08b0]
  eax=(uint32_t)(R32((uint32_t)(0x6d08b0u)));
  // 0x4d15b2: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4d15b6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d15b9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d15ba: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d15bb: mov dword ptr [ebx + 0x1e0], eax
  W32((uint32_t)(ebx+0x1e0u),eax);
  // 0x4d15c1: mov dword ptr [ebx + 0x1a8], ecx
  W32((uint32_t)(ebx+0x1a8u),ecx);
  // 0x4d15c7: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d15c8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d15d0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0,x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d15d0: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d15d3: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4d15d7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4d15d8: mov ebx, dword ptr [esp + 0x48]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4d15dc: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d15dd: mov esi, dword ptr [esp + 0x54]
  esi=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4d15e1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4d15e2: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4d15e7: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x4d15e9: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4d15eb: lea esi, [eax + 0x134]
  esi=(uint32_t)((uint32_t)(eax+0x134u));
  // 0x4d15f1: lea edi, [ebx + 0x40]
  edi=(uint32_t)((uint32_t)(ebx+0x40u));
  // 0x4d15f4: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4d15f9: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4d15fb: lea esi, [eax + 0x174]
  esi=(uint32_t)((uint32_t)(eax+0x174u));
  // 0x4d1601: lea edi, [ebx + 0x80]
  edi=(uint32_t)((uint32_t)(ebx+0x80u));
  // 0x4d1607: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4d160c: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4d160e: lea edi, [ebx + 0x1c0]
  edi=(uint32_t)((uint32_t)(ebx+0x1c0u));
  // 0x4d1614: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4d1615: call 0x471800
  esp-=4; W32(esp,0x4d161au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x4d161a: lea esi, [ebx + 0x1d0]
  esi=(uint32_t)((uint32_t)(ebx+0x1d0u));
  // 0x4d1620: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d1621: call 0x43a760
  esp-=4; W32(esp,0x4d1626u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_0043a760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x4d1626: call 0x4503a0
  esp-=4; W32(esp,0x4d162bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_004503a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x4d162b: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)x0)); (void)0;
  // 0x4d162f: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4d1633: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4d1634: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4d1638: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4d1639: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4d163d: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4d163e: call 0x4cc610
  esp-=4; W32(esp,0x4d1643u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004cc610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4d1643: fld dword ptr [esp + 0x6c]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x6cu))));
  // 0x4d1647: fadd dword ptr [0x68eac0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eac0u))); x0=x0+v; }
  // 0x4d164d: mov eax, dword ptr [0x6d08b4]
  eax=(uint32_t)(R32((uint32_t)(0x6d08b4u)));
  // 0x4d1652: mov ecx, dword ptr [0x6d08b8]
  ecx=(uint32_t)(R32((uint32_t)(0x6d08b8u)));
  // 0x4d1658: mov edx, dword ptr [0x6d08bc]
  edx=(uint32_t)(R32((uint32_t)(0x6d08bcu)));
  // 0x4d165e: fld st(0)
  { double v=x0; y1=(v); }
  // 0x4d1660: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d1663: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1*v; }
  // 0x4d1665: fld st(1)
  { double v=x0; y2=(v); }
  // 0x4d1667: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2*v; }
  // 0x4d166a: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x4d166e: fxch st(1)
  { double v=y1; y1=x0; x0=v; }
  // 0x4d1670: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1*v; }
  // 0x4d1673: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4d1677: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); x0=x0+v; }
  // 0x4d1679: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4d167d: fadd dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1+v; }
  // 0x4d1680: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4d1684: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x4d1687: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d1688: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2*v; }
  // 0x4d168b: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4d168d: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2*v; }
  // 0x4d1690: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4d1692: fxch st(1)
  { double v=y1; y1=x0; x0=v; }
  // 0x4d1694: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1*v; }
  // 0x4d1696: mov dword ptr [ebx + 0x1f0], eax
  W32((uint32_t)(ebx+0x1f0u),eax);
  // 0x4d169c: mov eax, dword ptr [0x6d08c0]
  eax=(uint32_t)(R32((uint32_t)(0x6d08c0u)));
  // 0x4d16a1: mov dword ptr [ebx + 0x1f4], ecx
  W32((uint32_t)(ebx+0x1f4u),ecx);
  // 0x4d16a7: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4d16ab: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x4d16ad: mov dword ptr [ebx + 0x1f8], edx
  W32((uint32_t)(ebx+0x1f8u),edx);
  // 0x4d16b3: mov edx, dword ptr [esp + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esp+0x58u)));
  // 0x4d16b7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d16b8: fstp dword ptr [ebx + 0x1dc]
  W32((uint32_t)(ebx+0x1dcu), rt_u32f((float)x0)); (void)0;
  // 0x4d16be: mov dword ptr [ebx + 0x1fc], eax
  W32((uint32_t)(ebx+0x1fcu),eax);
  // 0x4d16c4: mov dword ptr [ebx + 0x1e0], ecx
  W32((uint32_t)(ebx+0x1e0u),ecx);
  // 0x4d16ca: mov dword ptr [ebx + 0x1a8], edx
  W32((uint32_t)(ebx+0x1a8u),edx);
  // 0x4d16d0: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d16d1: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d16d4: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_004d16e0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0,x0=0.0; x0=c->st[(ft0+0)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d16e0: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d16e3: mov eax, dword ptr [esp + 0x48]
  eax=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4d16e7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4d16e8: mov ebx, dword ptr [esp + 0x48]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4d16ec: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d16ed: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4d16ee: lea esi, [eax + 0x134]
  esi=(uint32_t)((uint32_t)(eax+0x134u));
  // 0x4d16f4: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4d16f9: mov edi, ebx
  edi=(uint32_t)(ebx);
  // 0x4d16fb: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4d16fd: lea esi, [eax + 0x174]
  esi=(uint32_t)((uint32_t)(eax+0x174u));
  // 0x4d1703: lea edi, [ebx + 0x40]
  edi=(uint32_t)((uint32_t)(ebx+0x40u));
  // 0x4d1706: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4d170b: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4d170d: lea edi, [ebx + 0x180]
  edi=(uint32_t)((uint32_t)(ebx+0x180u));
  // 0x4d1713: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4d1714: call 0x471800
  esp-=4; W32(esp,0x4d1719u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_00471800(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x4d1719: lea esi, [ebx + 0x190]
  esi=(uint32_t)((uint32_t)(ebx+0x190u));
  // 0x4d171f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d1720: call 0x43a760
  esp-=4; W32(esp,0x4d1725u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_0043a760(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x4d1725: call 0x4503a0
  esp-=4; W32(esp,0x4d172au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u;c->st[(ft0+(0))&7u]=x0; F_004503a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;x0=c->st[(ft0+(0))&7u];
  // 0x4d172a: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)x0)); (void)0;
  // 0x4d172e: lea eax, [esp + 0x44]
  eax=(uint32_t)((uint32_t)(esp+0x44u));
  // 0x4d1732: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4d1733: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4d1737: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4d1738: lea edx, [esp + 0x2c]
  edx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4d173c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4d173d: call 0x4cc610
  esp-=4; W32(esp,0x4d1742u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; F_004cc610(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(-1))&7u;
  // 0x4d1742: fld dword ptr [esp + 0x68]
  x0=((double)rt_f32(R32((uint32_t)(esp+0x68u))));
  // 0x4d1746: fadd dword ptr [0x68eac0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eac0u))); x0=x0+v; }
  // 0x4d174c: mov eax, dword ptr [esp + 0x68]
  eax=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4d1750: mov ecx, dword ptr [0x6d08c4]
  ecx=(uint32_t)(R32((uint32_t)(0x6d08c4u)));
  // 0x4d1756: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d1759: fld st(0)
  { double v=x0; y1=(v); }
  // 0x4d175b: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1*v; }
  // 0x4d175d: fld st(1)
  { double v=x0; y2=(v); }
  // 0x4d175f: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2*v; }
  // 0x4d1762: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x4d1766: fxch st(1)
  { double v=y1; y1=x0; x0=v; }
  // 0x4d1768: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y1=y1*v; }
  // 0x4d176b: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4d176f: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); x0=x0+v; }
  // 0x4d1771: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4d1775: fadd dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1+v; }
  // 0x4d1778: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4d177c: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2+v; }
  // 0x4d177f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d1780: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2*v; }
  // 0x4d1783: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4d1785: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2*v; }
  // 0x4d1788: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4d178a: fxch st(1)
  { double v=y1; y1=x0; x0=v; }
  // 0x4d178c: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1*v; }
  // 0x4d178e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d178f: mov dword ptr [ebx + 0x1a0], eax
  W32((uint32_t)(ebx+0x1a0u),eax);
  // 0x4d1795: mov dword ptr [ebx + 0x1b0], ecx
  W32((uint32_t)(ebx+0x1b0u),ecx);
  // 0x4d179b: faddp st(1)
  x0=x0+y1; (void)0;
  // 0x4d179d: fstp dword ptr [ebx + 0x19c]
  W32((uint32_t)(ebx+0x19cu), rt_u32f((float)x0)); (void)0;
  // 0x4d17a3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d17a4: add esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d17a7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-1))&7u; return;
}

void F_004d17b0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d17b0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4d17b1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4d17b3: sub esp, 0x40
  { uint32_t a=esp, b=0x40u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d17b6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4d17b7: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4d17ba: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d17bb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4d17bc: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4d17c1: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4d17c6: lea edi, [ebp - 0x40]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x4d17c9: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4d17cb: lea edi, [ebx + 0x40]
  edi=(uint32_t)((uint32_t)(ebx+0x40u));
  // 0x4d17ce: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4d17d3: lea esi, [ebp - 0x40]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x4d17d6: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4d17d8: lea edi, [ebx + 0x80]
  edi=(uint32_t)((uint32_t)(ebx+0x80u));
  // 0x4d17de: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4d17e3: lea esi, [ebp - 0x40]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x4d17e6: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4d17e8: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4d17eb: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4d17ee: mov dword ptr [ebx + 0xc0], eax
  W32((uint32_t)(ebx+0xc0u),eax);
  // 0x4d17f4: mov ecx, dword ptr [esi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4d17f7: mov dword ptr [ebx + 0xc4], ecx
  W32((uint32_t)(ebx+0xc4u),ecx);
  // 0x4d17fd: mov edx, dword ptr [esi + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4d1800: mov dword ptr [ebx + 0xc8], edx
  W32((uint32_t)(ebx+0xc8u),edx);
  // 0x4d1806: mov dword ptr [ebx + 0xcc], 0x80
  W32((uint32_t)(ebx+0xccu),0x80u);
  // 0x4d1810: call 0x43a990
  esp-=4; W32(esp,0x4d1815u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4d1815: fstp dword ptr [ebx + 0x108]
  W32((uint32_t)(ebx+0x108u), rt_u32f((float)y1)); (void)0;
  // 0x4d181b: call 0x43a9a0
  esp-=4; W32(esp,0x4d1820u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0043a9a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4d1820: fstp dword ptr [ebx + 0x10c]
  W32((uint32_t)(ebx+0x10cu), rt_u32f((float)y1)); (void)0;
  // 0x4d1826: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4d1829: mov dword ptr [ebx + 0x120], eax
  W32((uint32_t)(ebx+0x120u),eax);
  // 0x4d182f: mov ecx, dword ptr [esi + 8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4d1832: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4d1834: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d1835: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d1836: mov dword ptr [ebx + 0x124], ecx
  W32((uint32_t)(ebx+0x124u),ecx);
  // 0x4d183c: mov dword ptr [ebx + 0x128], eax
  W32((uint32_t)(ebx+0x128u),eax);
  // 0x4d1842: mov dword ptr [ebx + 0x12c], eax
  W32((uint32_t)(ebx+0x12cu),eax);
  // 0x4d1848: mov dword ptr [ebx + 0x130], eax
  W32((uint32_t)(ebx+0x130u),eax);
  // 0x4d184e: mov dword ptr [ebx + 0x140], eax
  W32((uint32_t)(ebx+0x140u),eax);
  // 0x4d1854: mov dword ptr [ebx + 0x144], eax
  W32((uint32_t)(ebx+0x144u),eax);
  // 0x4d185a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d185b: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4d185d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4d185e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004d1860(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d1860: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4d1864: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4d1868: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d1869: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4d186a: lea esi, [eax + 0x134]
  esi=(uint32_t)((uint32_t)(eax+0x134u));
  // 0x4d1870: lea edi, [edx + 0x40]
  edi=(uint32_t)((uint32_t)(edx+0x40u));
  // 0x4d1873: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4d1878: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4d187a: lea esi, [eax + 0x174]
  esi=(uint32_t)((uint32_t)(eax+0x174u));
  // 0x4d1880: lea edi, [edx + 0x80]
  edi=(uint32_t)((uint32_t)(edx+0x80u));
  // 0x4d1886: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4d188b: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4d188d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d188e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d188f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d1970(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d1970: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4d1974: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4d1977: mov dl, byte ptr [ecx + 0x15]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x15u)))&0xffu);
  // 0x4d197a: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d197c: jne 0x4d198c
  if ((fr!=0)) goto L_004d198c;
  // 0x4d197e: mov edi, edi
  edi=(uint32_t)(edi);
L_004d1980:;
  // 0x4d1980: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4d1982: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4d1985: mov dl, byte ptr [ecx + 0x15]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x15u)))&0xffu);
  // 0x4d1988: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d198a: je 0x4d1980
  if ((fr==0)) goto L_004d1980;
L_004d198c:;
  // 0x4d198c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d1990(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d1990: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4d1994: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4d1996: mov dl, byte ptr [ecx + 0x15]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x15u)))&0xffu);
  // 0x4d1999: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d199b: jne 0x4d19ab
  if ((fr!=0)) goto L_004d19ab;
  // 0x4d199d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004d19a0:;
  // 0x4d19a0: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4d19a2: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4d19a4: mov dl, byte ptr [ecx + 0x15]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x15u)))&0xffu);
  // 0x4d19a7: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d19a9: je 0x4d19a0
  if ((fr==0)) goto L_004d19a0;
L_004d19ab:;
  // 0x4d19ab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d19d0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d19d0: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4d19d4: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4d19d6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4d19d7: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d19d8: mov esi, dword ptr [eax + 8]
  esi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4d19db: mov dword ptr [edx], esi
  W32((uint32_t)(edx),esi);
  // 0x4d19dd: mov esi, dword ptr [eax + 8]
  esi=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4d19e0: mov bl, byte ptr [esi + 0x15]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x15u)))&0xffu);
  // 0x4d19e3: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d19e5: jne 0x4d19ea
  if ((fr!=0)) goto L_004d19ea;
  // 0x4d19e7: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
L_004d19ea:;
  // 0x4d19ea: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4d19ed: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
  // 0x4d19f0: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4d19f3: cmp edx, dword ptr [ecx + 4]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d19f6: jne 0x4d1a06
  if ((fa!=fb)) goto L_004d1a06;
  // 0x4d19f8: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4d19fb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d19fc: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x4d19ff: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x4d1a02: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d1a03: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004d1a06:;
  // 0x4d1a06: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4d1a09: cmp edx, dword ptr [ecx + 8]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d1a0c: jne 0x4d1a1c
  if ((fa!=fb)) goto L_004d1a1c;
  // 0x4d1a0e: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x4d1a11: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d1a12: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x4d1a15: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x4d1a18: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d1a19: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004d1a1c:;
  // 0x4d1a1c: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4d1a1e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d1a1f: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x4d1a22: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x4d1a25: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d1a26: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d1ae0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d1ae0: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4d1ae2: mov dl, byte ptr [eax + 0x15]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x15u)))&0xffu);
  // 0x4d1ae5: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d1ae7: je 0x4d1aef
  if ((fr==0)) goto L_004d1aef;
  // 0x4d1ae9: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4d1aec: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4d1aee: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004d1aef:;
  // 0x4d1aef: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4d1af1: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4d1af2: mov bl, byte ptr [edx + 0x15]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x15u)))&0xffu);
  // 0x4d1af5: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d1af7: jne 0x4d1b13
  if ((fr!=0)) goto L_004d1b13;
  // 0x4d1af9: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4d1afc: mov bl, byte ptr [eax + 0x15]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x15u)))&0xffu);
  // 0x4d1aff: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d1b01: jne 0x4d1b0f
  if ((fr!=0)) goto L_004d1b0f;
L_004d1b03:;
  // 0x4d1b03: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4d1b05: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4d1b08: mov bl, byte ptr [eax + 0x15]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x15u)))&0xffu);
  // 0x4d1b0b: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d1b0d: je 0x4d1b03
  if ((fr==0)) goto L_004d1b03;
L_004d1b0f:;
  // 0x4d1b0f: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4d1b11: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d1b12: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004d1b13:;
  // 0x4d1b13: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4d1b16: mov dl, byte ptr [eax + 0x15]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x15u)))&0xffu);
  // 0x4d1b19: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d1b1b: jne 0x4d1b3b
  if ((fr!=0)) goto L_004d1b3b;
  // 0x4d1b1d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004d1b20:;
  // 0x4d1b20: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4d1b22: cmp edx, dword ptr [eax]
  { uint32_t a=edx, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d1b24: jne 0x4d1b32
  if ((fa!=fb)) goto L_004d1b32;
  // 0x4d1b26: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4d1b28: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4d1b2b: mov dl, byte ptr [eax + 0x15]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x15u)))&0xffu);
  // 0x4d1b2e: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d1b30: je 0x4d1b20
  if ((fr==0)) goto L_004d1b20;
L_004d1b32:;
  // 0x4d1b32: mov dl, byte ptr [eax + 0x15]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x15u)))&0xffu);
  // 0x4d1b35: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d1b37: jne 0x4d1b3b
  if ((fr!=0)) goto L_004d1b3b;
  // 0x4d1b39: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
L_004d1b3b:;
  // 0x4d1b3b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d1b3c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d1b40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d1b40: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4d1b42: mov dl, byte ptr [eax + 0x15]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x15u)))&0xffu);
  // 0x4d1b45: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d1b47: jne 0x4d1b96
  if ((fr!=0)) goto L_004d1b96;
  // 0x4d1b49: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4d1b4c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4d1b4d: mov bl, byte ptr [edx + 0x15]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x15u)))&0xffu);
  // 0x4d1b50: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d1b52: jne 0x4d1b6f
  if ((fr!=0)) goto L_004d1b6f;
  // 0x4d1b54: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4d1b56: mov bl, byte ptr [eax + 0x15]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x15u)))&0xffu);
  // 0x4d1b59: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d1b5b: jne 0x4d1b6b
  if ((fr!=0)) goto L_004d1b6b;
  // 0x4d1b5d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004d1b60:;
  // 0x4d1b60: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4d1b62: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4d1b64: mov bl, byte ptr [eax + 0x15]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x15u)))&0xffu);
  // 0x4d1b67: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d1b69: je 0x4d1b60
  if ((fr==0)) goto L_004d1b60;
L_004d1b6b:;
  // 0x4d1b6b: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4d1b6d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d1b6e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004d1b6f:;
  // 0x4d1b6f: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4d1b72: mov dl, byte ptr [eax + 0x15]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x15u)))&0xffu);
  // 0x4d1b75: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d1b77: jne 0x4d1b93
  if ((fr!=0)) goto L_004d1b93;
  // 0x4d1b79: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004d1b80:;
  // 0x4d1b80: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4d1b82: cmp edx, dword ptr [eax + 8]
  { uint32_t a=edx, b=R32((uint32_t)(eax+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d1b85: jne 0x4d1b93
  if ((fa!=fb)) goto L_004d1b93;
  // 0x4d1b87: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4d1b89: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4d1b8c: mov dl, byte ptr [eax + 0x15]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x15u)))&0xffu);
  // 0x4d1b8f: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d1b91: je 0x4d1b80
  if ((fr==0)) goto L_004d1b80;
L_004d1b93:;
  // 0x4d1b93: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4d1b95: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004d1b96:;
  // 0x4d1b96: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d1ca0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d1ca0: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4d1ca4: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4d1ca7: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4d1ca8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d1ca9: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4d1cab: mov dword ptr [edx + 8], esi
  W32((uint32_t)(edx+0x8u),esi);
  // 0x4d1cae: mov esi, dword ptr [eax]
  esi=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4d1cb0: mov bl, byte ptr [esi + 0x15]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x15u)))&0xffu);
  // 0x4d1cb3: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d1cb5: jne 0x4d1cba
  if ((fr!=0)) goto L_004d1cba;
  // 0x4d1cb7: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
L_004d1cba:;
  // 0x4d1cba: mov esi, dword ptr [edx + 4]
  esi=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4d1cbd: mov dword ptr [eax + 4], esi
  W32((uint32_t)(eax+0x4u),esi);
  // 0x4d1cc0: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4d1cc3: cmp edx, dword ptr [ecx + 4]
  { uint32_t a=edx, b=R32((uint32_t)(ecx+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d1cc6: jne 0x4d1cd5
  if ((fa!=fb)) goto L_004d1cd5;
  // 0x4d1cc8: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4d1ccb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d1ccc: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4d1cce: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x4d1cd1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d1cd2: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004d1cd5:;
  // 0x4d1cd5: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4d1cd8: cmp edx, dword ptr [ecx]
  { uint32_t a=edx, b=R32((uint32_t)(ecx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d1cda: jne 0x4d1ce8
  if ((fa!=fb)) goto L_004d1ce8;
  // 0x4d1cdc: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4d1cde: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d1cdf: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4d1ce1: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x4d1ce4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d1ce5: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004d1ce8:;
  // 0x4d1ce8: mov dword ptr [ecx + 8], eax
  W32((uint32_t)(ecx+0x8u),eax);
  // 0x4d1ceb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d1cec: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4d1cee: mov dword ptr [edx + 4], eax
  W32((uint32_t)(edx+0x4u),eax);
  // 0x4d1cf1: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d1cf2: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d1d30(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d1d30: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d1d31: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4d1d33: call 0x4d1b40
  esp-=4; W32(esp,0x4d1d38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d1b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d1d38: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4d1d3a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d1d3b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d1d40(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d1d40: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d1d41: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4d1d43: call 0x4d1ae0
  esp-=4; W32(esp,0x4d1d48u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d1ae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d1d48: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4d1d4a: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d1d4b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d1dc0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d1dc0: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4d1dc1: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d1dc2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4d1dc3: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4d1dc7: mov al, byte ptr [edi + 0x15]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x15u)))&0xffu);
  // 0x4d1dca: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d1dcc: mov ebx, ecx
  ebx=(uint32_t)(ecx);
  // 0x4d1dce: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4d1dd0: jne 0x4d1df1
  if ((fr!=0)) goto L_004d1df1;
L_004d1dd2:;
  // 0x4d1dd2: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4d1dd5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4d1dd6: mov ecx, ebx
  ecx=(uint32_t)(ebx);
  // 0x4d1dd8: call 0x4d1dc0
  esp-=4; W32(esp,0x4d1dddu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d1dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d1ddd: mov esi, dword ptr [esi]
  esi=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4d1ddf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4d1de0: call 0x66205d
  esp-=4; W32(esp,0x4d1de5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d1de5: mov al, byte ptr [esi + 0x15]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x15u)))&0xffu);
  // 0x4d1de8: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d1deb: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d1ded: mov edi, esi
  edi=(uint32_t)(esi);
  // 0x4d1def: je 0x4d1dd2
  if ((fr==0)) goto L_004d1dd2;
L_004d1df1:;
  // 0x4d1df1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d1df2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d1df3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d1df4: ret 4
  esp+=8u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d1ec0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d1ec0: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x4d1ec2: call 0x662062
  esp-=4; W32(esp,0x4d1ec7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d1ec7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d1eca: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4d1ecc: je 0x4d1efc
  if ((fr==0)) goto L_004d1efc;
  // 0x4d1ece: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4d1ed2: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4d1ed6: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4d1ed8: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4d1edc: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4d1edf: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4d1ee3: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4d1ee6: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4d1ee8: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4d1eeb: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4d1eee: mov dl, byte ptr [esp + 0x14]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x14u)))&0xffu);
  // 0x4d1ef2: mov dword ptr [eax + 0x10], ecx
  W32((uint32_t)(eax+0x10u),ecx);
  // 0x4d1ef5: mov byte ptr [eax + 0x14], dl
  W8((uint32_t)(eax+0x14u),(edx&0xffu));
  // 0x4d1ef8: mov byte ptr [eax + 0x15], 0
  W8((uint32_t)(eax+0x15u),0x0u);
L_004d1efc:;
  // 0x4d1efc: ret 0x14
  esp+=24u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d1f00(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d1f00: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d1f01: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4d1f03: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4d1f06: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4d1f09: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4d1f0a: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4d1f0c: call 0x4d1dc0
  esp-=4; W32(esp,0x4d1f11u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d1dc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d1f11: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4d1f14: mov dword ptr [eax + 4], eax
  W32((uint32_t)(eax+0x4u),eax);
  // 0x4d1f17: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4d1f1a: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x4d1f21: mov dword ptr [eax], eax
  W32((uint32_t)(eax),eax);
  // 0x4d1f23: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4d1f26: mov dword ptr [esi + 8], esi
  W32((uint32_t)(esi+0x8u),esi);
  // 0x4d1f29: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d1f2a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d1f60(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d1f60: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4d1f61: mov ecx, dword ptr [ecx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4d1f64: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4d1f67: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4d1f68: mov bl, byte ptr [eax + 0x15]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x15u)))&0xffu);
  // 0x4d1f6b: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d1f6d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d1f6e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4d1f6f: mov edi, dword ptr [esp + 0x18]
  edi=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4d1f73: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4d1f75: jne 0x4d1f95
  if ((fr!=0)) goto L_004d1f95;
  // 0x4d1f77: mov esi, dword ptr [edi]
  esi=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4d1f79: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004d1f80:;
  // 0x4d1f80: cmp dword ptr [eax + 0x10], esi
  { uint32_t a=R32((uint32_t)(eax+0x10u)), b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d1f83: jge 0x4d1f8a
  if (((int32_t)fa>=(int32_t)fb)) goto L_004d1f8a;
  // 0x4d1f85: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4d1f88: jmp 0x4d1f8e
  goto L_004d1f8e;
L_004d1f8a:;
  // 0x4d1f8a: mov edx, eax
  edx=(uint32_t)(eax);
  // 0x4d1f8c: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
L_004d1f8e:;
  // 0x4d1f8e: mov bl, byte ptr [eax + 0x15]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x15u)))&0xffu);
  // 0x4d1f91: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d1f93: je 0x4d1f80
  if ((fr==0)) goto L_004d1f80;
L_004d1f95:;
  // 0x4d1f95: cmp edx, ecx
  { uint32_t a=edx, b=ecx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d1f97: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4d1f9b: je 0x4d1fb8
  if ((fa==fb)) goto L_004d1fb8;
  // 0x4d1f9d: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4d1fa0: cmp eax, dword ptr [edx + 0xc]
  { uint32_t a=eax, b=R32((uint32_t)(edx+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d1fa3: jl 0x4d1fb8
  if (((int32_t)fa<(int32_t)fb)) goto L_004d1fb8;
  // 0x4d1fa5: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4d1fa9: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4d1fab: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4d1faf: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d1fb0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d1fb1: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4d1fb3: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d1fb4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4d1fb5: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004d1fb8:;
  // 0x4d1fb8: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4d1fbc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d1fbd: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x4d1fc1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4d1fc3: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4d1fc7: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d1fc8: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4d1fca: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d1fcb: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4d1fcc: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d1fe0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d1fe0: push 0x18
  { uint32_t v=0x18u; esp-=4; W32(esp,v); }
  // 0x4d1fe2: call 0x662062
  esp-=4; W32(esp,0x4d1fe7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662062(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d1fe7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d1fea: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4d1fec: je 0x4d1ff4
  if ((fr==0)) goto L_004d1ff4;
  // 0x4d1fee: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
L_004d1ff4:;
  // 0x4d1ff4: lea ecx, [eax + 4]
  ecx=(uint32_t)((uint32_t)(eax+0x4u));
  // 0x4d1ff7: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4d1ff9: je 0x4d2001
  if ((fr==0)) goto L_004d2001;
  // 0x4d1ffb: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
L_004d2001:;
  // 0x4d2001: lea ecx, [eax + 8]
  ecx=(uint32_t)((uint32_t)(eax+0x8u));
  // 0x4d2004: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4d2006: je 0x4d200e
  if ((fr==0)) goto L_004d200e;
  // 0x4d2008: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
L_004d200e:;
  // 0x4d200e: mov byte ptr [eax + 0x14], 1
  W8((uint32_t)(eax+0x14u),0x1u);
  // 0x4d2012: mov byte ptr [eax + 0x15], 0
  W8((uint32_t)(eax+0x15u),0x0u);
  // 0x4d2016: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d2020(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d2020: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d2021: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4d2023: call 0x4d1fe0
  esp-=4; W32(esp,0x4d2028u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d1fe0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d2028: mov dword ptr [esi + 4], eax
  W32((uint32_t)(esi+0x4u),eax);
  // 0x4d202b: mov byte ptr [eax + 0x15], 1
  W8((uint32_t)(eax+0x15u),0x1u);
  // 0x4d202f: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4d2032: mov dword ptr [eax + 4], eax
  W32((uint32_t)(eax+0x4u),eax);
  // 0x4d2035: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4d2038: mov dword ptr [eax], eax
  W32((uint32_t)(eax),eax);
  // 0x4d203a: mov eax, dword ptr [esi + 4]
  eax=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4d203d: mov dword ptr [eax + 8], eax
  W32((uint32_t)(eax+0x8u),eax);
  // 0x4d2040: mov dword ptr [esi + 8], 0
  W32((uint32_t)(esi+0x8u),0x0u);
  // 0x4d2047: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d2048: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d2090(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d2090: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x4d2096: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x4d2098: push 0x689128
  { uint32_t v=0x689128u; esp-=4; W32(esp,v); }
  // 0x4d209d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4d209e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x4d20a5: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d20a8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d20a9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4d20aa: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x4d20ac: cmp dword ptr [edi + 8], 0x1ffffffe
  { uint32_t a=R32((uint32_t)(edi+0x8u)), b=0x1ffffffeu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d20b3: jb 0x4d2111
  if ((fa<fb)) goto L_004d2111;
  // 0x4d20b5: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4d20b7: mov eax, 0x68e994
  eax=(uint32_t)(0x68e994u);
  // 0x4d20bc: mov dword ptr [esp + 0x20], 0xf
  W32((uint32_t)(esp+0x20u),0xfu);
  // 0x4d20c4: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x4d20c8: mov byte ptr [esp + 0xc], 0
  W8((uint32_t)(esp+0xcu),0x0u);
  // 0x4d20cd: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
L_004d20d0:;
  // 0x4d20d0: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x4d20d2: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4d20d3: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d20d5: jne 0x4d20d0
  if ((fr!=0)) goto L_004d20d0;
  // 0x4d20d7: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4d20d9: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4d20da: push 0x68e994
  { uint32_t v=0x68e994u; esp-=4; W32(esp,v); }
  // 0x4d20df: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4d20e3: call 0x401a70
  esp-=4; W32(esp,0x4d20e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401a70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d20e8: lea eax, [esp + 8]
  eax=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4d20ec: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4d20ed: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4d20f1: mov dword ptr [esp + 0x58], esi
  W32((uint32_t)(esp+0x58u),esi);
  // 0x4d20f5: call 0x401b70
  esp-=4; W32(esp,0x4d20fau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d20fa: push 0x6acaac
  { uint32_t v=0x6acaacu; esp-=4; W32(esp,v); }
  // 0x4d20ff: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4d2103: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4d2104: mov dword ptr [esp + 0x2c], 0x6aa264
  W32((uint32_t)(esp+0x2cu),0x6aa264u);
  // 0x4d210c: call 0x662070
  esp-=4; W32(esp,0x4d2111u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_004d2111:;
  // 0x4d2111: mov edx, dword ptr [esp + 0x68]
  edx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4d2115: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4d2118: mov esi, dword ptr [esp + 0x64]
  esi=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4d211c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4d211d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4d211f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4d2120: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4d2121: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d2122: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4d2123: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4d2125: call 0x4d1ec0
  esp-=4; W32(esp,0x4d212au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d1ec0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d212a: mov ebx, dword ptr [edi + 8]
  ebx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4d212d: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4d212f: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4d2132: inc ebx
  { uint32_t r=(ebx+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4d2133: cmp esi, eax
  { uint32_t a=esi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d2135: mov dword ptr [esp + 0x6c], ecx
  W32((uint32_t)(esp+0x6cu),ecx);
  // 0x4d2139: mov dword ptr [edi + 8], ebx
  W32((uint32_t)(edi+0x8u),ebx);
  // 0x4d213c: jne 0x4d214e
  if ((fa!=fb)) goto L_004d214e;
  // 0x4d213e: mov dword ptr [eax + 4], ecx
  W32((uint32_t)(eax+0x4u),ecx);
  // 0x4d2141: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4d2144: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4d2146: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4d2149: mov dword ptr [edx + 8], ecx
  W32((uint32_t)(edx+0x8u),ecx);
  // 0x4d214c: jmp 0x4d2171
  goto L_004d2171;
L_004d214e:;
  // 0x4d214e: mov al, byte ptr [esp + 0x64]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esp+0x64u)))&0xffu);
  // 0x4d2152: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d2154: je 0x4d2163
  if ((fr==0)) goto L_004d2163;
  // 0x4d2156: mov dword ptr [esi], ecx
  W32((uint32_t)(esi),ecx);
  // 0x4d2158: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4d215b: cmp esi, dword ptr [eax]
  { uint32_t a=esi, b=R32((uint32_t)(eax)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d215d: jne 0x4d2171
  if ((fa!=fb)) goto L_004d2171;
  // 0x4d215f: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4d2161: jmp 0x4d2171
  goto L_004d2171;
L_004d2163:;
  // 0x4d2163: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x4d2166: mov eax, dword ptr [edi + 4]
  eax=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4d2169: cmp esi, dword ptr [eax + 8]
  { uint32_t a=esi, b=R32((uint32_t)(eax+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d216c: jne 0x4d2171
  if ((fa!=fb)) goto L_004d2171;
  // 0x4d216e: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
L_004d2171:;
  // 0x4d2171: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4d2174: cmp byte ptr [edx + 0x14], 0
  { uint32_t a=R8((uint32_t)(edx+0x14u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d2178: lea eax, [ecx + 4]
  eax=(uint32_t)((uint32_t)(ecx+0x4u));
  // 0x4d217b: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4d217d: mov bl, 1
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x4d217f: jne 0x4d223e
  if ((fa!=fb)) goto L_004d223e;
  // 0x4d2185: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
L_004d2186:;
  // 0x4d2186: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4d2188: mov ebp, dword ptr [ecx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4d218b: mov edx, dword ptr [ebp]
  edx=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4d218e: cmp ecx, edx
  { uint32_t a=ecx, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d2190: jne 0x4d21e0
  if ((fa!=fb)) goto L_004d21e0;
  // 0x4d2192: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4d2195: cmp byte ptr [edx + 0x14], 0
  { uint32_t a=R8((uint32_t)(edx+0x14u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d2199: jne 0x4d21b1
  if ((fa!=fb)) goto L_004d21b1;
  // 0x4d219b: mov byte ptr [ecx + 0x14], bl
  W8((uint32_t)(ecx+0x14u),(ebx&0xffu));
  // 0x4d219e: mov byte ptr [edx + 0x14], bl
  W8((uint32_t)(edx+0x14u),(ebx&0xffu));
  // 0x4d21a1: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4d21a3: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4d21a6: mov byte ptr [edx + 0x14], 0
  W8((uint32_t)(edx+0x14u),0x0u);
  // 0x4d21aa: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4d21ac: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4d21af: jmp 0x4d2228
  goto L_004d2228;
L_004d21b1:;
  // 0x4d21b1: cmp esi, dword ptr [ecx + 8]
  { uint32_t a=esi, b=R32((uint32_t)(ecx+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d21b4: jne 0x4d21c0
  if ((fa!=fb)) goto L_004d21c0;
  // 0x4d21b6: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4d21b8: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d21b9: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4d21bb: call 0x4d1ca0
  esp-=4; W32(esp,0x4d21c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d1ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_004d21c0:;
  // 0x4d21c0: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4d21c3: mov byte ptr [ecx + 0x14], bl
  W8((uint32_t)(ecx+0x14u),(ebx&0xffu));
  // 0x4d21c6: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4d21c9: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4d21cc: mov byte ptr [eax + 0x14], 0
  W8((uint32_t)(eax+0x14u),0x0u);
  // 0x4d21d0: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4d21d3: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4d21d6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4d21d7: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4d21d9: call 0x4d19d0
  esp-=4; W32(esp,0x4d21deu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d19d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d21de: jmp 0x4d2228
  goto L_004d2228;
L_004d21e0:;
  // 0x4d21e0: cmp byte ptr [edx + 0x14], 0
  { uint32_t a=R8((uint32_t)(edx+0x14u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d21e4: jne 0x4d21fc
  if ((fa!=fb)) goto L_004d21fc;
  // 0x4d21e6: mov byte ptr [ecx + 0x14], bl
  W8((uint32_t)(ecx+0x14u),(ebx&0xffu));
  // 0x4d21e9: mov byte ptr [edx + 0x14], bl
  W8((uint32_t)(edx+0x14u),(ebx&0xffu));
  // 0x4d21ec: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4d21ee: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4d21f1: mov byte ptr [edx + 0x14], 0
  W8((uint32_t)(edx+0x14u),0x0u);
  // 0x4d21f5: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4d21f7: mov esi, dword ptr [eax + 4]
  esi=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4d21fa: jmp 0x4d2228
  goto L_004d2228;
L_004d21fc:;
  // 0x4d21fc: cmp esi, dword ptr [ecx]
  { uint32_t a=esi, b=R32((uint32_t)(ecx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d21fe: jne 0x4d220a
  if ((fa!=fb)) goto L_004d220a;
  // 0x4d2200: mov esi, ecx
  esi=(uint32_t)(ecx);
  // 0x4d2202: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d2203: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4d2205: call 0x4d19d0
  esp-=4; W32(esp,0x4d220au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d19d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_004d220a:;
  // 0x4d220a: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4d220d: mov byte ptr [ecx + 0x14], bl
  W8((uint32_t)(ecx+0x14u),(ebx&0xffu));
  // 0x4d2210: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4d2213: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4d2216: mov byte ptr [eax + 0x14], 0
  W8((uint32_t)(eax+0x14u),0x0u);
  // 0x4d221a: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4d221d: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4d2220: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4d2221: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4d2223: call 0x4d1ca0
  esp-=4; W32(esp,0x4d2228u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d1ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_004d2228:;
  // 0x4d2228: mov ecx, dword ptr [esi + 4]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4d222b: mov dl, byte ptr [ecx + 0x14]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ecx+0x14u)))&0xffu);
  // 0x4d222e: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d2230: lea eax, [esi + 4]
  eax=(uint32_t)((uint32_t)(esi+0x4u));
  // 0x4d2233: je 0x4d2186
  if ((fr==0)) goto L_004d2186;
  // 0x4d2239: mov ecx, dword ptr [esp + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x4d223d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
L_004d223e:;
  // 0x4d223e: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4d2241: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4d2244: mov byte ptr [eax + 0x14], bl
  W8((uint32_t)(eax+0x14u),(ebx&0xffu));
  // 0x4d2247: mov eax, dword ptr [esp + 0x60]
  eax=(uint32_t)(R32((uint32_t)(esp+0x60u)));
  // 0x4d224b: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d224c: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4d224e: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4d2252: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d2253: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d2254: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x4d225b: add esp, 0x50
  { uint32_t a=esp, b=0x50u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d225e: ret 0x10
  esp+=20u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d2270(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d2270: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4d2271: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4d2272: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4d2273: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d2274: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4d2275: mov edi, ecx
  edi=(uint32_t)(ecx);
  // 0x4d2277: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4d227a: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4d227d: mov bl, byte ptr [eax + 0x15]
  ebx=(ebx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x15u)))&0xffu);
  // 0x4d2280: mov cl, 1
  ecx=(ecx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x4d2282: test bl, bl
  { uint32_t r=(ebx&0xffu)&(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d2284: mov ebx, dword ptr [esp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4d2288: mov esi, edx
  esi=(uint32_t)(edx);
  // 0x4d228a: mov byte ptr [esp + 0x10], cl
  W8((uint32_t)(esp+0x10u),(ecx&0xffu));
  // 0x4d228e: jne 0x4d22b0
  if ((fr!=0)) goto L_004d22b0;
  // 0x4d2290: mov ebp, dword ptr [ebx + 4]
  ebp=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
L_004d2293:;
  // 0x4d2293: cmp ebp, dword ptr [eax + 0xc]
  { uint32_t a=ebp, b=R32((uint32_t)(eax+0xcu)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d2296: setl cl
  ecx=(ecx&0xffffff00u)|((uint32_t)((((int32_t)fa<(int32_t)fb)?1u:0u))&0xffu);
  // 0x4d2299: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d229b: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4d229d: mov byte ptr [esp + 0x10], cl
  W8((uint32_t)(esp+0x10u),(ecx&0xffu));
  // 0x4d22a1: je 0x4d22a7
  if ((fr==0)) goto L_004d22a7;
  // 0x4d22a3: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4d22a5: jmp 0x4d22aa
  goto L_004d22aa;
L_004d22a7:;
  // 0x4d22a7: mov eax, dword ptr [eax + 8]
  eax=(uint32_t)(R32((uint32_t)(eax+0x8u)));
L_004d22aa:;
  // 0x4d22aa: cmp byte ptr [eax + 0x15], 0
  { uint32_t a=R8((uint32_t)(eax+0x15u)), b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d22ae: je 0x4d2293
  if ((fa==fb)) goto L_004d2293;
L_004d22b0:;
  // 0x4d22b0: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d22b2: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x4d22b4: mov dword ptr [esp + 0x1c], ebp
  W32((uint32_t)(esp+0x1cu),ebp);
  // 0x4d22b8: je 0x4d22ef
  if ((fr==0)) goto L_004d22ef;
  // 0x4d22ba: cmp esi, dword ptr [edx]
  { uint32_t a=esi, b=R32((uint32_t)(edx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d22bc: jne 0x4d22e2
  if ((fa!=fb)) goto L_004d22e2;
  // 0x4d22be: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4d22bf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d22c0: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4d22c2: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4d22c6: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4d22c7: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4d22c9: call 0x4d2090
  esp-=4; W32(esp,0x4d22ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d2090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d22ce: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4d22d0: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4d22d4: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d22d5: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d22d6: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4d22d7: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4d22d9: mov byte ptr [eax + 4], 1
  W8((uint32_t)(eax+0x4u),0x1u);
  // 0x4d22dd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d22de: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4d22df: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004d22e2:;
  // 0x4d22e2: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4d22e6: call 0x4d1ae0
  esp-=4; W32(esp,0x4d22ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d1ae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d22eb: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_004d22ef:;
  // 0x4d22ef: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4d22f2: cmp edx, dword ptr [ebx]
  { uint32_t a=edx, b=R32((uint32_t)(ebx)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d22f4: jge 0x4d231d
  if (((int32_t)fa>=(int32_t)fb)) goto L_004d231d;
  // 0x4d22f6: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4d22fa: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4d22fb: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d22fc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4d22fd: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4d2301: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4d2302: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4d2304: call 0x4d2090
  esp-=4; W32(esp,0x4d2309u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d2090(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d2309: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4d230b: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4d230f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d2310: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d2311: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4d2312: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4d2314: mov byte ptr [eax + 4], 1
  W8((uint32_t)(eax+0x4u),0x1u);
  // 0x4d2318: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d2319: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4d231a: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004d231d:;
  // 0x4d231d: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4d2321: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d2322: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d2323: mov dword ptr [eax], ebp
  W32((uint32_t)(eax),ebp);
  // 0x4d2325: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4d2326: mov byte ptr [eax + 4], 0
  W8((uint32_t)(eax+0x4u),0x0u);
  // 0x4d232a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d232b: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4d232c: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004d2330(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4d2330: push -1
  { uint32_t v=0xffffffffu; esp-=4; W32(esp,v); }
  // 0x4d2332: push 0x689148
  { uint32_t v=0x689148u; esp-=4; W32(esp,v); }
  // 0x4d2337: mov eax, dword ptr fs:[0]
  eax=(uint32_t)(R32((c->fs_base+(uint32_t)(0x0u))));
  // 0x4d233d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4d233e: mov dword ptr fs:[0], esp
  W32((c->fs_base+(uint32_t)(0x0u)),esp);
  // 0x4d2345: sub esp, 0x4c
  { uint32_t a=esp, b=0x4cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d2348: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d2349: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4d234a: mov edi, dword ptr [esp + 0x68]
  edi=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4d234e: mov al, byte ptr [edi + 0x15]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x15u)))&0xffu);
  // 0x4d2351: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d2353: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x4d2357: je 0x4d23b5
  if ((fr==0)) goto L_004d23b5;
  // 0x4d2359: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4d235b: mov eax, 0x68e9bc
  eax=(uint32_t)(0x68e9bcu);
  // 0x4d2360: mov dword ptr [esp + 0x28], 0xf
  W32((uint32_t)(esp+0x28u),0xfu);
  // 0x4d2368: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
  // 0x4d236c: mov byte ptr [esp + 0x14], 0
  W8((uint32_t)(esp+0x14u),0x0u);
  // 0x4d2371: lea edx, [eax + 1]
  edx=(uint32_t)((uint32_t)(eax+0x1u));
L_004d2374:;
  // 0x4d2374: mov cl, byte ptr [eax]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax)))&0xffu);
  // 0x4d2376: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4d2377: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d2379: jne 0x4d2374
  if ((fr!=0)) goto L_004d2374;
  // 0x4d237b: sub eax, edx
  { uint32_t a=eax, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4d237d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4d237e: push 0x68e9bc
  { uint32_t v=0x68e9bcu; esp-=4; W32(esp,v); }
  // 0x4d2383: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4d2387: call 0x401a70
  esp-=4; W32(esp,0x4d238cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401a70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d238c: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4d2390: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4d2391: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4d2395: mov dword ptr [esp + 0x60], esi
  W32((uint32_t)(esp+0x60u),esi);
  // 0x4d2399: call 0x401b70
  esp-=4; W32(esp,0x4d239eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00401b70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d239e: push 0x6ad944
  { uint32_t v=0x6ad944u; esp-=4; W32(esp,v); }
  // 0x4d23a3: lea ecx, [esp + 0x30]
  ecx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4d23a7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4d23a8: mov dword ptr [esp + 0x34], 0x6aa270
  W32((uint32_t)(esp+0x34u),0x6aa270u);
  // 0x4d23b0: call 0x662070
  esp-=4; W32(esp,0x4d23b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00662070(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_004d23b5:;
  // 0x4d23b5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4d23b6: mov ebx, edi
  ebx=(uint32_t)(edi);
  // 0x4d23b8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4d23b9: lea ecx, [esp + 0x70]
  ecx=(uint32_t)((uint32_t)(esp+0x70u));
  // 0x4d23bd: mov dword ptr [esp + 0x14], ebx
  W32((uint32_t)(esp+0x14u),ebx);
  // 0x4d23c1: call 0x4d1b40
  esp-=4; W32(esp,0x4d23c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d1b40(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d23c6: mov ebp, dword ptr [edi]
  ebp=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4d23c8: mov al, byte ptr [ebp + 0x15]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x15u)))&0xffu);
  // 0x4d23cb: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d23cd: lea eax, [edi + 8]
  eax=(uint32_t)((uint32_t)(edi+0x8u));
  // 0x4d23d0: jne 0x4d23e4
  if ((fr!=0)) goto L_004d23e4;
  // 0x4d23d2: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4d23d4: mov cl, byte ptr [edx + 0x15]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(edx+0x15u)))&0xffu);
  // 0x4d23d7: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d23d9: jne 0x4d23e6
  if ((fr!=0)) goto L_004d23e6;
  // 0x4d23db: mov eax, dword ptr [esp + 0x70]
  eax=(uint32_t)(R32((uint32_t)(esp+0x70u)));
  // 0x4d23df: mov edi, eax
  edi=(uint32_t)(eax);
  // 0x4d23e1: add eax, 8
  { uint32_t a=eax, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
L_004d23e4:;
  // 0x4d23e4: mov ebp, dword ptr [eax]
  ebp=(uint32_t)(R32((uint32_t)(eax)));
L_004d23e6:;
  // 0x4d23e6: cmp edi, ebx
  { uint32_t a=edi, b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d23e8: jne 0x4d2458
  if ((fa!=fb)) goto L_004d2458;
  // 0x4d23ea: mov al, byte ptr [ebp + 0x15]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x15u)))&0xffu);
  // 0x4d23ed: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d23ef: mov esi, dword ptr [ebx + 4]
  esi=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4d23f2: jne 0x4d23f7
  if ((fr!=0)) goto L_004d23f7;
  // 0x4d23f4: mov dword ptr [ebp + 4], esi
  W32((uint32_t)(ebp+0x4u),esi);
L_004d23f7:;
  // 0x4d23f7: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4d23fb: mov eax, dword ptr [ecx + 4]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4d23fe: cmp dword ptr [eax + 4], ebx
  { uint32_t a=R32((uint32_t)(eax+0x4u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d2401: jne 0x4d2408
  if ((fa!=fb)) goto L_004d2408;
  // 0x4d2403: mov dword ptr [eax + 4], ebp
  W32((uint32_t)(eax+0x4u),ebp);
  // 0x4d2406: jmp 0x4d2413
  goto L_004d2413;
L_004d2408:;
  // 0x4d2408: cmp dword ptr [esi], ebx
  { uint32_t a=R32((uint32_t)(esi)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d240a: jne 0x4d2410
  if ((fa!=fb)) goto L_004d2410;
  // 0x4d240c: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x4d240e: jmp 0x4d2413
  goto L_004d2413;
L_004d2410:;
  // 0x4d2410: mov dword ptr [esi + 8], ebp
  W32((uint32_t)(esi+0x8u),ebp);
L_004d2413:;
  // 0x4d2413: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4d2416: cmp dword ptr [edi], ebx
  { uint32_t a=R32((uint32_t)(edi)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d2418: jne 0x4d2434
  if ((fa!=fb)) goto L_004d2434;
  // 0x4d241a: mov al, byte ptr [ebp + 0x15]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x15u)))&0xffu);
  // 0x4d241d: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d241f: je 0x4d2425
  if ((fr==0)) goto L_004d2425;
  // 0x4d2421: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4d2423: jmp 0x4d2432
  goto L_004d2432;
L_004d2425:;
  // 0x4d2425: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4d2426: call 0x4d1990
  esp-=4; W32(esp,0x4d242bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d1990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d242b: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4d242f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004d2432:;
  // 0x4d2432: mov dword ptr [edi], eax
  W32((uint32_t)(edi),eax);
L_004d2434:;
  // 0x4d2434: mov edi, dword ptr [ecx + 4]
  edi=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4d2437: cmp dword ptr [edi + 8], ebx
  { uint32_t a=R32((uint32_t)(edi+0x8u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d243a: jne 0x4d24b5
  if ((fa!=fb)) goto L_004d24b5;
  // 0x4d243c: mov al, byte ptr [ebp + 0x15]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x15u)))&0xffu);
  // 0x4d243f: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d2441: je 0x4d244a
  if ((fr==0)) goto L_004d244a;
  // 0x4d2443: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4d2445: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x4d2448: jmp 0x4d24b5
  goto L_004d24b5;
L_004d244a:;
  // 0x4d244a: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4d244b: call 0x4d1970
  esp-=4; W32(esp,0x4d2450u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d1970(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d2450: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d2453: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
  // 0x4d2456: jmp 0x4d24b5
  goto L_004d24b5;
L_004d2458:;
  // 0x4d2458: mov ecx, dword ptr [ebx]
  ecx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4d245a: mov dword ptr [ecx + 4], edi
  W32((uint32_t)(ecx+0x4u),edi);
  // 0x4d245d: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4d245f: mov dword ptr [edi], edx
  W32((uint32_t)(edi),edx);
  // 0x4d2461: cmp edi, dword ptr [ebx + 8]
  { uint32_t a=edi, b=R32((uint32_t)(ebx+0x8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d2464: jne 0x4d246a
  if ((fa!=fb)) goto L_004d246a;
  // 0x4d2466: mov esi, edi
  esi=(uint32_t)(edi);
  // 0x4d2468: jmp 0x4d2484
  goto L_004d2484;
L_004d246a:;
  // 0x4d246a: mov cl, byte ptr [ebp + 0x15]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebp+0x15u)))&0xffu);
  // 0x4d246d: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d246f: mov esi, dword ptr [edi + 4]
  esi=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4d2472: jne 0x4d2477
  if ((fr!=0)) goto L_004d2477;
  // 0x4d2474: mov dword ptr [ebp + 4], esi
  W32((uint32_t)(ebp+0x4u),esi);
L_004d2477:;
  // 0x4d2477: mov dword ptr [esi], ebp
  W32((uint32_t)(esi),ebp);
  // 0x4d2479: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4d247c: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4d247e: mov edx, dword ptr [ebx + 8]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4d2481: mov dword ptr [edx + 4], edi
  W32((uint32_t)(edx+0x4u),edi);
L_004d2484:;
  // 0x4d2484: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4d2488: mov eax, dword ptr [eax + 4]
  eax=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4d248b: cmp dword ptr [eax + 4], ebx
  { uint32_t a=R32((uint32_t)(eax+0x4u)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d248e: jne 0x4d2495
  if ((fa!=fb)) goto L_004d2495;
  // 0x4d2490: mov dword ptr [eax + 4], edi
  W32((uint32_t)(eax+0x4u),edi);
  // 0x4d2493: jmp 0x4d24a3
  goto L_004d24a3;
L_004d2495:;
  // 0x4d2495: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4d2498: cmp dword ptr [eax], ebx
  { uint32_t a=R32((uint32_t)(eax)), b=ebx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d249a: jne 0x4d24a0
  if ((fa!=fb)) goto L_004d24a0;
  // 0x4d249c: mov dword ptr [eax], edi
  W32((uint32_t)(eax),edi);
  // 0x4d249e: jmp 0x4d24a3
  goto L_004d24a3;
L_004d24a0:;
  // 0x4d24a0: mov dword ptr [eax + 8], edi
  W32((uint32_t)(eax+0x8u),edi);
L_004d24a3:;
  // 0x4d24a3: mov ecx, dword ptr [ebx + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4d24a6: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x4d24a9: mov dl, byte ptr [ebx + 0x14]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0x14u)))&0xffu);
  // 0x4d24ac: mov al, byte ptr [edi + 0x14]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(edi+0x14u)))&0xffu);
  // 0x4d24af: mov byte ptr [edi + 0x14], dl
  W8((uint32_t)(edi+0x14u),(edx&0xffu));
  // 0x4d24b2: mov byte ptr [ebx + 0x14], al
  W8((uint32_t)(ebx+0x14u),(eax&0xffu));
L_004d24b5:;
  // 0x4d24b5: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4d24b9: mov cl, byte ptr [eax + 0x14]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x14u)))&0xffu);
  // 0x4d24bc: mov edi, dword ptr [esp + 0x10]
  edi=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4d24c0: mov bl, 1
  ebx=(ebx&0xffffff00u)|((uint32_t)(0x1u)&0xffu);
  // 0x4d24c2: cmp cl, bl
  { uint32_t a=(ecx&0xffu), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d24c4: jne 0x4d25c7
  if ((fa!=fb)) goto L_004d25c7;
  // 0x4d24ca: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4d24cd: cmp ebp, dword ptr [ecx + 4]
  { uint32_t a=ebp, b=R32((uint32_t)(ecx+0x4u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d24d0: je 0x4d25c4
  if ((fa==fb)) goto L_004d25c4;
L_004d24d6:;
  // 0x4d24d6: cmp byte ptr [ebp + 0x14], bl
  { uint32_t a=R8((uint32_t)(ebp+0x14u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d24d9: jne 0x4d25c4
  if ((fa!=fb)) goto L_004d25c4;
  // 0x4d24df: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4d24e1: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d24e3: jne 0x4d254c
  if ((fa!=fb)) goto L_004d254c;
  // 0x4d24e5: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4d24e8: mov cl, byte ptr [eax + 0x14]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x14u)))&0xffu);
  // 0x4d24eb: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d24ed: jne 0x4d2501
  if ((fr!=0)) goto L_004d2501;
  // 0x4d24ef: mov byte ptr [eax + 0x14], bl
  W8((uint32_t)(eax+0x14u),(ebx&0xffu));
  // 0x4d24f2: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d24f3: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4d24f5: mov byte ptr [esi + 0x14], 0
  W8((uint32_t)(esi+0x14u),0x0u);
  // 0x4d24f9: call 0x4d1ca0
  esp-=4; W32(esp,0x4d24feu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d1ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d24fe: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
L_004d2501:;
  // 0x4d2501: mov cl, byte ptr [eax + 0x15]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x15u)))&0xffu);
  // 0x4d2504: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d2506: jne 0x4d257e
  if ((fr!=0)) goto L_004d257e;
  // 0x4d2508: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4d250a: cmp byte ptr [edx + 0x14], bl
  { uint32_t a=R8((uint32_t)(edx+0x14u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d250d: jne 0x4d2517
  if ((fa!=fb)) goto L_004d2517;
  // 0x4d250f: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4d2512: cmp byte ptr [ecx + 0x14], bl
  { uint32_t a=R8((uint32_t)(ecx+0x14u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d2515: je 0x4d257a
  if ((fa==fb)) goto L_004d257a;
L_004d2517:;
  // 0x4d2517: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4d251a: cmp byte ptr [ecx + 0x14], bl
  { uint32_t a=R8((uint32_t)(ecx+0x14u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d251d: jne 0x4d2533
  if ((fa!=fb)) goto L_004d2533;
  // 0x4d251f: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4d2521: mov byte ptr [edx + 0x14], bl
  W8((uint32_t)(edx+0x14u),(ebx&0xffu));
  // 0x4d2524: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4d2525: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4d2527: mov byte ptr [eax + 0x14], 0
  W8((uint32_t)(eax+0x14u),0x0u);
  // 0x4d252b: call 0x4d19d0
  esp-=4; W32(esp,0x4d2530u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d19d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d2530: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
L_004d2533:;
  // 0x4d2533: mov cl, byte ptr [esi + 0x14]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x14u)))&0xffu);
  // 0x4d2536: mov byte ptr [eax + 0x14], cl
  W8((uint32_t)(eax+0x14u),(ecx&0xffu));
  // 0x4d2539: mov byte ptr [esi + 0x14], bl
  W8((uint32_t)(esi+0x14u),(ebx&0xffu));
  // 0x4d253c: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4d253f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d2540: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4d2542: mov byte ptr [edx + 0x14], bl
  W8((uint32_t)(edx+0x14u),(ebx&0xffu));
  // 0x4d2545: call 0x4d1ca0
  esp-=4; W32(esp,0x4d254au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d1ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d254a: jmp 0x4d25c4
  goto L_004d25c4;
L_004d254c:;
  // 0x4d254c: mov cl, byte ptr [eax + 0x14]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x14u)))&0xffu);
  // 0x4d254f: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d2551: jne 0x4d2564
  if ((fr!=0)) goto L_004d2564;
  // 0x4d2553: mov byte ptr [eax + 0x14], bl
  W8((uint32_t)(eax+0x14u),(ebx&0xffu));
  // 0x4d2556: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d2557: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4d2559: mov byte ptr [esi + 0x14], 0
  W8((uint32_t)(esi+0x14u),0x0u);
  // 0x4d255d: call 0x4d19d0
  esp-=4; W32(esp,0x4d2562u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d19d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d2562: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
L_004d2564:;
  // 0x4d2564: mov cl, byte ptr [eax + 0x15]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x15u)))&0xffu);
  // 0x4d2567: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4d2569: jne 0x4d257e
  if ((fr!=0)) goto L_004d257e;
  // 0x4d256b: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4d256e: cmp byte ptr [edx + 0x14], bl
  { uint32_t a=R8((uint32_t)(edx+0x14u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d2571: jne 0x4d2593
  if ((fa!=fb)) goto L_004d2593;
  // 0x4d2573: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4d2575: cmp byte ptr [ecx + 0x14], bl
  { uint32_t a=R8((uint32_t)(ecx+0x14u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d2578: jne 0x4d2593
  if ((fa!=fb)) goto L_004d2593;
L_004d257a:;
  // 0x4d257a: mov byte ptr [eax + 0x14], 0
  W8((uint32_t)(eax+0x14u),0x0u);
L_004d257e:;
  // 0x4d257e: mov edx, dword ptr [edi + 4]
  edx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4d2581: mov eax, dword ptr [edx + 4]
  eax=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4d2584: mov ebp, esi
  ebp=(uint32_t)(esi);
  // 0x4d2586: cmp ebp, eax
  { uint32_t a=ebp, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d2588: mov esi, dword ptr [esi + 4]
  esi=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4d258b: jne 0x4d24d6
  if ((fa!=fb)) goto L_004d24d6;
  // 0x4d2591: jmp 0x4d25c4
  goto L_004d25c4;
L_004d2593:;
  // 0x4d2593: mov ecx, dword ptr [eax]
  ecx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4d2595: cmp byte ptr [ecx + 0x14], bl
  { uint32_t a=R8((uint32_t)(ecx+0x14u)), b=(ebx&0xffu); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4d2598: jne 0x4d25ae
  if ((fa!=fb)) goto L_004d25ae;
  // 0x4d259a: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4d259d: mov byte ptr [edx + 0x14], bl
  W8((uint32_t)(edx+0x14u),(ebx&0xffu));
  // 0x4d25a0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4d25a1: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4d25a3: mov byte ptr [eax + 0x14], 0
  W8((uint32_t)(eax+0x14u),0x0u);
  // 0x4d25a7: call 0x4d1ca0
  esp-=4; W32(esp,0x4d25acu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d1ca0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d25ac: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
L_004d25ae:;
  // 0x4d25ae: mov cl, byte ptr [esi + 0x14]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x14u)))&0xffu);
  // 0x4d25b1: mov byte ptr [eax + 0x14], cl
  W8((uint32_t)(eax+0x14u),(ecx&0xffu));
  // 0x4d25b4: mov byte ptr [esi + 0x14], bl
  W8((uint32_t)(esi+0x14u),(ebx&0xffu));
  // 0x4d25b7: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4d25b9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4d25ba: mov ecx, edi
  ecx=(uint32_t)(edi);
  // 0x4d25bc: mov byte ptr [edx + 0x14], bl
  W8((uint32_t)(edx+0x14u),(ebx&0xffu));
  // 0x4d25bf: call 0x4d19d0
  esp-=4; W32(esp,0x4d25c4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004d19d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
L_004d25c4:;
  // 0x4d25c4: mov byte ptr [ebp + 0x14], bl
  W8((uint32_t)(ebp+0x14u),(ebx&0xffu));
L_004d25c7:;
  // 0x4d25c7: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4d25cb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4d25cc: call 0x66205d
  esp-=4; W32(esp,0x4d25d1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0066205d(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4d25d1: mov eax, dword ptr [edi + 8]
  eax=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4d25d4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d25d7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4d25d9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4d25da: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4d25db: jbe 0x4d25e1
  if ((fr==0)) goto L_004d25e1;
  // 0x4d25dd: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4d25de: mov dword ptr [edi + 8], eax
  W32((uint32_t)(edi+0x8u),eax);
L_004d25e1:;
  // 0x4d25e1: mov ecx, dword ptr [esp + 0x68]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x68u)));
  // 0x4d25e5: mov eax, dword ptr [esp + 0x64]
  eax=(uint32_t)(R32((uint32_t)(esp+0x64u)));
  // 0x4d25e9: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4d25eb: mov ecx, dword ptr [esp + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4d25ef: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4d25f0: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4d25f1: mov dword ptr fs:[0], ecx
  W32((c->fs_base+(uint32_t)(0x0u)),ecx);
  // 0x4d25f8: add esp, 0x58
  { uint32_t a=esp, b=0x58u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4d25fb: ret 8
  esp+=12u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
