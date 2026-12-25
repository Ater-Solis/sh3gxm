#include "x86rt.h"
#include "x86_funcs.h"

void F_004bfdd0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bfdd0: mov al, byte ptr [esi + 8]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(esi+0x8u)))&0xffu);
  // 0x4bfdd3: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bfdd6: test al, 4
  { uint32_t r=(eax&0xffu)&0x4u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4bfdd8: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4bfdd9: mov ebp, dword ptr [esp + 0x2c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4bfddd: je 0x4bfe2e
  if ((fr==0)) goto L_004bfe2e;
  // 0x4bfddf: fld dword ptr [esi + 0x50]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x50u))));
  // 0x4bfde2: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bfde5: fsub dword ptr [esi + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x60u))); y1=y1-v; }
  // 0x4bfde8: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4bfdec: fld dword ptr [esi + 0x58]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x58u))));
  // 0x4bfdef: fsub dword ptr [esi + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x68u))); y1=y1-v; }
  // 0x4bfdf2: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4bfdf5: call 0x60baf0
  esp-=4; W32(esp,0x4bfdfau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4bfdfa: mov eax, dword ptr [esi + 0x50]
  eax=(uint32_t)(R32((uint32_t)(esi+0x50u)));
  // 0x4bfdfd: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4bfe00: mov ecx, dword ptr [esi + 0x54]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x54u)));
  // 0x4bfe03: mov edx, dword ptr [esi + 0x58]
  edx=(uint32_t)(R32((uint32_t)(esi+0x58u)));
  // 0x4bfe06: mov dword ptr [esi + 0x60], eax
  W32((uint32_t)(esi+0x60u),eax);
  // 0x4bfe09: mov eax, dword ptr [esi + 0x5c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x5cu)));
  // 0x4bfe0c: mov dword ptr [esi + 0x64], ecx
  W32((uint32_t)(esi+0x64u),ecx);
  // 0x4bfe0f: mov dword ptr [esi + 0x68], edx
  W32((uint32_t)(esi+0x68u),edx);
  // 0x4bfe12: mov dword ptr [esi + 0x6c], eax
  W32((uint32_t)(esi+0x6cu),eax);
  // 0x4bfe15: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bfe18: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4bfe1a: mov dword ptr [esi + 0x74], eax
  W32((uint32_t)(esi+0x74u),eax);
  // 0x4bfe1d: mov dword ptr [esi + 0x78], eax
  W32((uint32_t)(esi+0x78u),eax);
  // 0x4bfe20: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
  // 0x4bfe23: mov dword ptr [esi + 0x80], eax
  W32((uint32_t)(esi+0x80u),eax);
  // 0x4bfe29: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4bfe2a: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bfe2d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004bfe2e:;
  // 0x4bfe2e: mov ecx, dword ptr [ebp + 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x4bfe31: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4bfe32: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4bfe33: lea edi, [esi + 0x60]
  edi=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x4bfe36: mov edx, edi
  edx=(uint32_t)(edi);
  // 0x4bfe38: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4bfe3a: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4bfe3e: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4bfe42: fmul dword ptr [0x69103c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69103cu))); y1=y1*v; }
  // 0x4bfe48: mov dword ptr [esp + 0xc], ecx
  W32((uint32_t)(esp+0xcu),ecx);
  // 0x4bfe4c: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4bfe4f: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4bfe52: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4bfe56: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x4bfe5a: mov ecx, dword ptr [edx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4bfe5d: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4bfe61: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4bfe65: lea edx, [esi + 0x50]
  edx=(uint32_t)((uint32_t)(esi+0x50u));
  // 0x4bfe68: fmul dword ptr [0x69103c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69103cu))); y1=y1*v; }
  // 0x4bfe6e: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4bfe70: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4bfe74: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x4bfe78: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4bfe7b: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4bfe7e: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y1)); (void)0;
  // 0x4bfe82: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4bfe86: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4bfe8a: fmul dword ptr [0x69103c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69103cu))); y1=y1*v; }
  // 0x4bfe90: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4bfe93: push 0x45bb8000
  { uint32_t v=0x45bb8000u; esp-=4; W32(esp,v); }
  // 0x4bfe98: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4bfe9c: mov ecx, dword ptr [edx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4bfe9f: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4bfea2: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4bfea6: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4bfeaa: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bfeab: fmul dword ptr [0x69103c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69103cu))); y1=y1*v; }
  // 0x4bfeb1: mov dword ptr [esp + 0x24], ecx
  W32((uint32_t)(esp+0x24u),ecx);
  // 0x4bfeb5: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4bfeb9: lea ebx, [esi + 0x74]
  ebx=(uint32_t)((uint32_t)(esi+0x74u));
  // 0x4bfebc: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4bfec0: fld dword ptr [ebp]
  y1=((double)rt_f32(R32((uint32_t)(ebp))));
  // 0x4bfec3: fmul dword ptr [0x68f114]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f114u))); y1=y1*v; }
  // 0x4bfec9: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4bfecc: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bfecd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bfece: push 0x3dcccccd
  { uint32_t v=0x3dcccccdu; esp-=4; W32(esp,v); }
  // 0x4bfed3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bfed4: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4bfed8: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bfed9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4bfeda: call 0x4bde90
  esp-=4; W32(esp,0x4bfedfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bde90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4bfedf: fld dword ptr [esi + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x54u))));
  // 0x4bfee2: mov eax, dword ptr [esp + 0x2c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4bfee6: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4bfee9: mov edx, dword ptr [ebp + 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x4bfeec: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bfeef: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bfef0: mov eax, dword ptr [esi + 0x78]
  eax=(uint32_t)(R32((uint32_t)(esi+0x78u)));
  // 0x4bfef3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bfef4: fmul dword ptr [0x69103c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69103cu))); y1=y1*v; }
  // 0x4bfefa: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bfefb: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bfefe: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4bff02: fld dword ptr [esi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x64u))));
  // 0x4bff05: fmul dword ptr [0x69103c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69103cu))); y1=y1*v; }
  // 0x4bff0b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4bff0e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bff0f: call 0x4be000
  esp-=4; W32(esp,0x4bff14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004be000(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4bff14: fstp dword ptr [esi + 0x78]
  W32((uint32_t)(esi+0x78u), rt_u32f((float)y1)); (void)0;
  // 0x4bff17: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4bff18: call 0x60bae0
  esp-=4; W32(esp,0x4bff1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4bff1d: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bff20: fstp dword ptr [esi + 0x70]
  W32((uint32_t)(esi+0x70u), rt_u32f((float)y1)); (void)0;
  // 0x4bff23: call 0x60d8e0
  esp-=4; W32(esp,0x4bff28u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4bff28: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4bff2a: fmul dword ptr [ebx]
  { double v=(double)rt_f32(R32((uint32_t)(ebx))); y2=y2*v; }
  // 0x4bff2c: fld st(1)
  { double v=y1; y3=(v); }
  // 0x4bff2e: fmul dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y3=y3*v; }
  // 0x4bff31: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y3)); (void)0;
  // 0x4bff35: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4bff37: fmul dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y2=y2*v; }
  // 0x4bff3a: fstp dword ptr [esp + 0x28]
  W32((uint32_t)(esp+0x28u), rt_u32f((float)y2)); (void)0;
  // 0x4bff3e: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x4bff40: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4bff42: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4bff46: fadd dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1+v; }
  // 0x4bff49: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4bff4c: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4bff50: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1+v; }
  // 0x4bff53: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4bff56: mov ecx, dword ptr [edi + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edi+0xcu)));
  // 0x4bff59: mov dword ptr [edi + 0xc], ecx
  W32((uint32_t)(edi+0xcu),ecx);
  // 0x4bff5c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4bff5d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4bff5e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4bff5f: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bff62: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004bff70(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bff70: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4bff71: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4bff73: sub esp, 0x140
  { uint32_t a=esp, b=0x140u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4bff79: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4bff7a: mov ebx, dword ptr [ebp + 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4bff7d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4bff7e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4bff7f: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4bff84: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4bff89: lea edi, [ebp - 0x140]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffec0u));
  // 0x4bff8f: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4bff91: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4bff96: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4bff9b: lea edi, [ebp - 0x100]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff00u));
  // 0x4bffa1: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4bffa3: lea eax, [ebp - 0x100]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff00u));
  // 0x4bffa9: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4bffae: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4bffb3: lea edi, [ebp - 0x40]
  edi=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x4bffb6: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4bffb8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4bffb9: add ebx, 0x128
  { uint32_t a=ebx, b=0x128u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4bffbf: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4bffc4: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4bffc9: lea edi, [ebp - 0xc0]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff40u));
  // 0x4bffcf: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4bffd0: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4bffd2: call 0x4bdc60
  esp-=4; W32(esp,0x4bffd7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bdc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bffd7: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4bffda: lea ecx, [ebp - 0x40]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x4bffdd: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4bffde: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4bffdf: call 0x4bdc60
  esp-=4; W32(esp,0x4bffe4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bdc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4bffe4: mov eax, dword ptr [ebp - 0x30]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd0u)));
  // 0x4bffe7: mov edx, dword ptr [ebp - 0x3c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x4bffea: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4bffef: lea esi, [ebp - 0x40]
  esi=(uint32_t)((uint32_t)(ebp+0xffffffc0u));
  // 0x4bfff2: lea edi, [ebp - 0x80]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff80u));
  // 0x4bfff5: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4bfff7: mov ecx, dword ptr [ebp - 0x20]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffe0u)));
  // 0x4bfffa: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4bfffd: mov dword ptr [ebp - 0x7c], eax
  W32((uint32_t)(ebp+0xffffff84u),eax);
  // 0x4c0000: mov eax, dword ptr [ebp - 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffe4u)));
  // 0x4c0003: mov dword ptr [ebp - 0x68], eax
  W32((uint32_t)(ebp+0xffffff98u),eax);
  // 0x4c0006: lea eax, [ebp - 0xc0]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff40u));
  // 0x4c000c: mov dword ptr [ebp - 0x78], ecx
  W32((uint32_t)(ebp+0xffffff88u),ecx);
  // 0x4c000f: mov ecx, dword ptr [ebp - 0x38]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x4c0012: mov dword ptr [ebp - 0x70], edx
  W32((uint32_t)(ebp+0xffffff90u),edx);
  // 0x4c0015: mov edx, dword ptr [ebp - 0x28]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x4c0018: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c0019: add esi, 0x108
  { uint32_t a=esi, b=0x108u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4c001f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c0020: mov dword ptr [ebp - 0x60], ecx
  W32((uint32_t)(ebp+0xffffffa0u),ecx);
  // 0x4c0023: mov dword ptr [ebp - 0x5c], edx
  W32((uint32_t)(ebp+0xffffffa4u),edx);
  // 0x4c0026: call 0x4bdc60
  esp-=4; W32(esp,0x4c002bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bdc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c002b: lea ecx, [ebp - 0x100]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff00u));
  // 0x4c0031: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c0032: lea edx, [ebp - 0x80]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff80u));
  // 0x4c0035: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c0036: lea eax, [ebp - 0x140]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffec0u));
  // 0x4c003c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c003d: call 0x60bc80
  esp-=4; W32(esp,0x4c0042u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bc80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c0042: lea ecx, [ebp - 0xc0]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff40u));
  // 0x4c0048: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c0049: lea edx, [ebp - 0x140]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffec0u));
  // 0x4c004f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c0050: lea eax, [ebp - 0xc0]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff40u));
  // 0x4c0056: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c0057: call 0x60bc80
  esp-=4; W32(esp,0x4c005cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bc80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c005c: lea ecx, [ebp - 0xc0]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff40u));
  // 0x4c0062: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c0063: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c0064: call 0x4be2e0
  esp-=4; W32(esp,0x4c0069u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004be2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c0069: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4c006c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4c006e: mov dword ptr [ebx], edx
  W32((uint32_t)(ebx),edx);
  // 0x4c0070: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4c0073: mov dword ptr [ebx + 4], ecx
  W32((uint32_t)(ebx+0x4u),ecx);
  // 0x4c0076: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4c0079: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x4c007c: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4c007f: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0082: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x4c0085: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c0086: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c0087: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c0088: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4c008a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c008b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004bffff(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4bffff: test byte ptr [ebx + 0x4589e445], cl
  { uint32_t r=R8((uint32_t)(ebx+0x4589e445u))&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004c0005(c); return;
}

void F_004c0005(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c0005: cwde 
  eax=(uint32_t)(int32_t)(int16_t)eax;
  // 0x4c0006: lea eax, [ebp - 0xc0]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff40u));
  // 0x4c000c: mov dword ptr [ebp - 0x78], ecx
  W32((uint32_t)(ebp+0xffffff88u),ecx);
  // 0x4c000f: mov ecx, dword ptr [ebp - 0x38]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x4c0012: mov dword ptr [ebp - 0x70], edx
  W32((uint32_t)(ebp+0xffffff90u),edx);
  // 0x4c0015: mov edx, dword ptr [ebp - 0x28]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd8u)));
  // 0x4c0018: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c0019: add esi, 0x108
  { uint32_t a=esi, b=0x108u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4c001f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c0020: mov dword ptr [ebp - 0x60], ecx
  W32((uint32_t)(ebp+0xffffffa0u),ecx);
  // 0x4c0023: mov dword ptr [ebp - 0x5c], edx
  W32((uint32_t)(ebp+0xffffffa4u),edx);
  // 0x4c0026: call 0x4bdc60
  esp-=4; W32(esp,0x4c002bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bdc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c002b: lea ecx, [ebp - 0x100]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff00u));
  // 0x4c0031: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c0032: lea edx, [ebp - 0x80]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff80u));
  // 0x4c0035: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c0036: lea eax, [ebp - 0x140]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffec0u));
  // 0x4c003c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c003d: call 0x60bc80
  esp-=4; W32(esp,0x4c0042u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bc80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c0042: lea ecx, [ebp - 0xc0]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff40u));
  // 0x4c0048: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c0049: lea edx, [ebp - 0x140]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffec0u));
  // 0x4c004f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c0050: lea eax, [ebp - 0xc0]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff40u));
  // 0x4c0056: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c0057: call 0x60bc80
  esp-=4; W32(esp,0x4c005cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bc80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c005c: lea ecx, [ebp - 0xc0]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff40u));
  // 0x4c0062: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c0063: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c0064: call 0x4be2e0
  esp-=4; W32(esp,0x4c0069u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004be2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c0069: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4c006c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4c006e: mov dword ptr [ebx], edx
  W32((uint32_t)(ebx),edx);
  // 0x4c0070: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4c0073: mov dword ptr [ebx + 4], ecx
  W32((uint32_t)(ebx+0x4u),ecx);
  // 0x4c0076: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4c0079: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x4c007c: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4c007f: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0082: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x4c0085: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c0086: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c0087: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c0088: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4c008a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c008b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c001b(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c001b: or byte ptr [ecx], al
  { uint32_t r=R8((uint32_t)(ecx))|(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); W8((uint32_t)(ecx),r); }
  // 0x4c001d: add byte ptr [eax], al
  { uint32_t a=R8((uint32_t)(eax)), b=(eax&0xffu); uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^r)&(b^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; W8((uint32_t)(eax),r); }
  // 0x4c001f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c0020: mov dword ptr [ebp - 0x60], ecx
  W32((uint32_t)(ebp+0xffffffa0u),ecx);
  // 0x4c0023: mov dword ptr [ebp - 0x5c], edx
  W32((uint32_t)(ebp+0xffffffa4u),edx);
  // 0x4c0026: call 0x4bdc60
  esp-=4; W32(esp,0x4c002bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004bdc60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c002b: lea ecx, [ebp - 0x100]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff00u));
  // 0x4c0031: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c0032: lea edx, [ebp - 0x80]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff80u));
  // 0x4c0035: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c0036: lea eax, [ebp - 0x140]
  eax=(uint32_t)((uint32_t)(ebp+0xfffffec0u));
  // 0x4c003c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c003d: call 0x60bc80
  esp-=4; W32(esp,0x4c0042u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bc80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c0042: lea ecx, [ebp - 0xc0]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff40u));
  // 0x4c0048: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c0049: lea edx, [ebp - 0x140]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffec0u));
  // 0x4c004f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c0050: lea eax, [ebp - 0xc0]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff40u));
  // 0x4c0056: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c0057: call 0x60bc80
  esp-=4; W32(esp,0x4c005cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_0060bc80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c005c: lea ecx, [ebp - 0xc0]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff40u));
  // 0x4c0062: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c0063: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c0064: call 0x4be2e0
  esp-=4; W32(esp,0x4c0069u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004be2e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4c0069: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4c006c: mov edx, dword ptr [eax]
  edx=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4c006e: mov dword ptr [ebx], edx
  W32((uint32_t)(ebx),edx);
  // 0x4c0070: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4c0073: mov dword ptr [ebx + 4], ecx
  W32((uint32_t)(ebx+0x4u),ecx);
  // 0x4c0076: mov edx, dword ptr [eax + 8]
  edx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4c0079: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x4c007c: mov eax, dword ptr [eax + 0xc]
  eax=(uint32_t)(R32((uint32_t)(eax+0xcu)));
  // 0x4c007f: add esp, 0x38
  { uint32_t a=esp, b=0x38u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0082: mov dword ptr [ebx + 0xc], eax
  W32((uint32_t)(ebx+0xcu),eax);
  // 0x4c0085: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c0086: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c0087: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c0088: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4c008a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c008b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c0090(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c0090: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0093: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x4c0096: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c0097: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y1=y1-v; }
  // 0x4c009a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c009d: call 0x60baa0
  esp-=4; W32(esp,0x4c00a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c00a2: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4c00a6: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4c00aa: fld dword ptr [eax]
  y1=((double)rt_f32(R32((uint32_t)(eax))));
  // 0x4c00ac: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4c00ae: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c00b1: call 0x60baa0
  esp-=4; W32(esp,0x4c00b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c00b6: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c00ba: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4c00bc: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4c00be: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c00c1: call 0x60baa0
  esp-=4; W32(esp,0x4c00c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c00c6: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4c00ca: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c00cd: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4c00d1: fcomp dword ptr [edi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x3cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c00d4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c00d6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c00d9: jne 0x4c00f4
  if ((fr!=0)) goto L_004c00f4;
  // 0x4c00db: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4c00df: fsub dword ptr [edi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x3cu))); y1=y1-v; }
L_004c00e2:;
  // 0x4c00e2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c00e3: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c00e6: call 0x60baa0
  esp-=4; W32(esp,0x4c00ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c00eb: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4c00ef: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c00f2: jmp 0x4c0115
  goto L_004c0115;
L_004c00f4:;
  // 0x4c00f4: fld dword ptr [edi + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x3cu))));
  // 0x4c00f7: fchs 
  y1=-y1;
  // 0x4c00f9: fcomp dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c00fd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c00ff: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0102: jne 0x4c010d
  if ((fr!=0)) goto L_004c010d;
  // 0x4c0104: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4c0108: fadd dword ptr [edi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x3cu))); y1=y1+v; }
  // 0x4c010b: jmp 0x4c00e2
  goto L_004c00e2;
L_004c010d:;
  // 0x4c010d: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
L_004c0115:;
  // 0x4c0115: fld dword ptr [edi + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x38u))));
  // 0x4c0118: fchs 
  y1=-y1;
  // 0x4c011a: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c011e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c0120: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0123: jne 0x4c012e
  if ((fr!=0)) goto L_004c012e;
  // 0x4c0125: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c0129: fadd dword ptr [edi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x38u))); y1=y1+v; }
  // 0x4c012c: jmp 0x4c0134
  goto L_004c0134;
L_004c012e:;
  // 0x4c012e: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_004c0134:;
  // 0x4c0134: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4c0138: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x4c013a: fcom dword ptr [edi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x38u))); rt_fcom(c, y2, v);  }
  // 0x4c013d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4c013f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0142: jne 0x4c014b
  if ((fr!=0)) goto L_004c014b;
  // 0x4c0144: fsub dword ptr [edi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x38u))); y2=y2-v; }
  // 0x4c0147: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4c0149: jmp 0x4c014d
  goto L_004c014d;
L_004c014b:;
  // 0x4c014b: fstp st(0)
  y2=y2; (void)0;
L_004c014d:;
  // 0x4c014d: fcom dword ptr [0x691ee0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ee0u))); rt_fcom(c, y1, v);  }
  // 0x4c0153: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c0155: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0158: jp 0x4c0174
  if (pf) goto L_004c0174;
  // 0x4c015a: fstp st(0)
  y1=y1; (void)0;
  // 0x4c015c: fld dword ptr [0x691ee0]
  y1=((double)rt_f32(R32((uint32_t)(0x691ee0u))));
  // 0x4c0162: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4c0166: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2+v; }
  // 0x4c0169: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x4c016c: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4c016e: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4c0170: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0173: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c0174:;
  // 0x4c0174: fcom dword ptr [0x691b78]
  { double v=(double)rt_f32(R32((uint32_t)(0x691b78u))); rt_fcom(c, y1, v);  }
  // 0x4c017a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c017c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c017f: jne 0x4c0189
  if ((fr!=0)) goto L_004c0189;
  // 0x4c0181: fstp st(0)
  y1=y1; (void)0;
  // 0x4c0183: fld dword ptr [0x691b78]
  y1=((double)rt_f32(R32((uint32_t)(0x691b78u))));
L_004c0189:;
  // 0x4c0189: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4c018d: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2+v; }
  // 0x4c0190: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x4c0193: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4c0195: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4c0197: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c019a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c00af(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c00af: sbb al, 0x24
  { uint32_t a=(eax&0xffu), b=0x24u; uint64_t t=(uint64_t)a-b-cf; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4c00b1: call 0x60baa0
  esp-=4; W32(esp,0x4c00b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c00b6: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c00ba: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4c00bc: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4c00be: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c00c1: call 0x60baa0
  esp-=4; W32(esp,0x4c00c6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c00c6: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4c00ca: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c00cd: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4c00d1: fcomp dword ptr [edi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x3cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c00d4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c00d6: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c00d9: jne 0x4c00f4
  if ((fr!=0)) goto L_004c00f4;
  // 0x4c00db: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4c00df: fsub dword ptr [edi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x3cu))); y1=y1-v; }
L_004c00e2:;
  // 0x4c00e2: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c00e3: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c00e6: call 0x60baa0
  esp-=4; W32(esp,0x4c00ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c00eb: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4c00ef: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c00f2: jmp 0x4c0115
  goto L_004c0115;
L_004c00f4:;
  // 0x4c00f4: fld dword ptr [edi + 0x3c]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x3cu))));
  // 0x4c00f7: fchs 
  y1=-y1;
  // 0x4c00f9: fcomp dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c00fd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c00ff: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0102: jne 0x4c010d
  if ((fr!=0)) goto L_004c010d;
  // 0x4c0104: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4c0108: fadd dword ptr [edi + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x3cu))); y1=y1+v; }
  // 0x4c010b: jmp 0x4c00e2
  goto L_004c00e2;
L_004c010d:;
  // 0x4c010d: mov dword ptr [esp + 0x10], 0
  W32((uint32_t)(esp+0x10u),0x0u);
L_004c0115:;
  // 0x4c0115: fld dword ptr [edi + 0x38]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x38u))));
  // 0x4c0118: fchs 
  y1=-y1;
  // 0x4c011a: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c011e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c0120: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0123: jne 0x4c012e
  if ((fr!=0)) goto L_004c012e;
  // 0x4c0125: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c0129: fadd dword ptr [edi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x38u))); y1=y1+v; }
  // 0x4c012c: jmp 0x4c0134
  goto L_004c0134;
L_004c012e:;
  // 0x4c012e: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_004c0134:;
  // 0x4c0134: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4c0138: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x4c013a: fcom dword ptr [edi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x38u))); rt_fcom(c, y2, v);  }
  // 0x4c013d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(2)))&0xffffu);
  // 0x4c013f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0142: jne 0x4c014b
  if ((fr!=0)) goto L_004c014b;
  // 0x4c0144: fsub dword ptr [edi + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x38u))); y2=y2-v; }
  // 0x4c0147: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4c0149: jmp 0x4c014d
  goto L_004c014d;
L_004c014b:;
  // 0x4c014b: fstp st(0)
  y2=y2; (void)0;
L_004c014d:;
  // 0x4c014d: fcom dword ptr [0x691ee0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ee0u))); rt_fcom(c, y1, v);  }
  // 0x4c0153: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c0155: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0158: jp 0x4c0174
  if (pf) goto L_004c0174;
  // 0x4c015a: fstp st(0)
  y1=y1; (void)0;
  // 0x4c015c: fld dword ptr [0x691ee0]
  y1=((double)rt_f32(R32((uint32_t)(0x691ee0u))));
  // 0x4c0162: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4c0166: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2+v; }
  // 0x4c0169: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x4c016c: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4c016e: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4c0170: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0173: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c0174:;
  // 0x4c0174: fcom dword ptr [0x691b78]
  { double v=(double)rt_f32(R32((uint32_t)(0x691b78u))); rt_fcom(c, y1, v);  }
  // 0x4c017a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c017c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c017f: jne 0x4c0189
  if ((fr!=0)) goto L_004c0189;
  // 0x4c0181: fstp st(0)
  y1=y1; (void)0;
  // 0x4c0183: fld dword ptr [0x691b78]
  y1=((double)rt_f32(R32((uint32_t)(0x691b78u))));
L_004c0189:;
  // 0x4c0189: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4c018d: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2+v; }
  // 0x4c0190: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x4c0193: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1+v; }
  // 0x4c0195: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4c0197: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c019a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c0163(CPU *c) {
  uint32_t ft0=c->ftop; double x0=0.0,x1=0.0; x0=c->st[(ft0+0)&7u];x1=c->st[(ft0+1)&7u];
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c0163: inc esp
  { uint32_t r=(esp+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4c0164: and al, 0x10
  { uint32_t r=(eax&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); eax=(eax&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4c0166: fadd dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); x0=x0+v; }
  // 0x4c0169: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)x0)); (void)0;
  // 0x4c016c: fadd dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); x1=x1+v; }
  // 0x4c016e: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)x1)); (void)0;
  // 0x4c0170: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0173: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(-2))&7u; return;
}

void F_004c01a0(CPU *c) {
  uint32_t ft0=c->ftop; double y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c01a0: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c01a3: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4c01a5: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4c01a8: fmul dword ptr [0x68efa4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa4u))); y1=y1*v; }
  // 0x4c01ae: mov edx, dword ptr [ebx]
  edx=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4c01b0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c01b1: mov ebp, dword ptr [esp + 0x18]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4c01b5: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4c01b9: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c01bd: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x4c01c0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c01c1: mov eax, dword ptr [ebp]
  eax=(uint32_t)(R32((uint32_t)(ebp)));
  // 0x4c01c4: fmul dword ptr [0x68efc8]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efc8u))); y1=y1*v; }
  // 0x4c01ca: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c01cb: mov ecx, dword ptr [edi]
  ecx=(uint32_t)(R32((uint32_t)(edi)));
  // 0x4c01cd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c01ce: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4c01d2: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4c01d4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c01d5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c01d6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c01d7: call 0x4be0b0
  esp-=4; W32(esp,0x4c01dcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004be0b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c01dc: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4c01de: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4c01e2: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x4c01e5: mov edx, dword ptr [ebx + 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4c01e8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c01e9: mov eax, dword ptr [ebp + 4]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x4u)));
  // 0x4c01ec: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c01ed: mov ecx, dword ptr [edi + 4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x4u)));
  // 0x4c01f0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c01f1: mov edx, dword ptr [esi + 4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x4u)));
  // 0x4c01f4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c01f5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c01f6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c01f7: call 0x4be0b0
  esp-=4; W32(esp,0x4c01fcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004be0b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c01fc: fstp dword ptr [esi + 4]
  W32((uint32_t)(esi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4c01ff: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4c0202: mov ecx, dword ptr [edi + 8]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x8u)));
  // 0x4c0205: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4c0208: push 0x4196cbe4
  { uint32_t v=0x4196cbe4u; esp-=4; W32(esp,v); }
  // 0x4c020d: push 0x4020d97c
  { uint32_t v=0x4020d97cu; esp-=4; W32(esp,v); }
  // 0x4c0212: push 0x4020d97c
  { uint32_t v=0x4020d97cu; esp-=4; W32(esp,v); }
  // 0x4c0217: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c0218: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c0219: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c021a: call 0x4be0b0
  esp-=4; W32(esp,0x4c021fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004be0b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c021f: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c0222: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0225: call 0x60d8e0
  esp-=4; W32(esp,0x4c022au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c022a: fld st(0)
  { double v=y1; y2=(v); }
  // 0x4c022c: fmul dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y2=y2*v; }
  // 0x4c022e: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c022f: fld st(1)
  { double v=y1; y3=(v); }
  // 0x4c0231: fmul dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y3=y3*v; }
  // 0x4c0234: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y3)); (void)0;
  // 0x4c0238: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4c023a: fmul dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y2=y2*v; }
  // 0x4c023d: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4c0241: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x4c0243: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4c0245: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c0249: fadd dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1+v; }
  // 0x4c024c: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4c024f: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4c0253: fadd dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1+v; }
  // 0x4c0256: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c0259: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c025c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c0260(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c0260: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c0264: mov dword ptr [0x711a634], eax
  W32((uint32_t)(0x711a634u),eax);
  // 0x4c0269: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c0270(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c0270: fld dword ptr [0x711fb94]
  y1=((double)rt_f32(R32((uint32_t)(0x711fb94u))));
  // 0x4c0276: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c0277: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x4c027b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c027e: call 0x60baa0
  esp-=4; W32(esp,0x4c0283u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c0283: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4c0287: fld dword ptr [0x711fb94]
  y1=((double)rt_f32(R32((uint32_t)(0x711fb94u))));
  // 0x4c028d: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x4c0291: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c0294: call 0x60baa0
  esp-=4; W32(esp,0x4c0299u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c0299: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4c029d: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4c02a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c02a2: call 0x60bb70
  esp-=4; W32(esp,0x4c02a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c02a7: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4c02ab: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4c02af: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c02b0: call 0x60bb70
  esp-=4; W32(esp,0x4c02b5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c02b5: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x4c02b9: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c02bc: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4c02c2: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x4c02c6: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004c02d0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c02d0: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c02d4: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c02d8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c02da: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c02dd: jne 0x4c02ed
  if ((fr!=0)) goto L_004c02ed;
  // 0x4c02df: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4c02e3: fsub dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1-v; }
  // 0x4c02e7: fst dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1));
  // 0x4c02e9: fchs 
  y1=-y1;
  // 0x4c02eb: jmp 0x4c0335
  goto L_004c0335;
L_004c02ed:;
  // 0x4c02ed: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c02f1: fcomp dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c02f5: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4c02f9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c02fb: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c02fe: jp 0x4c0308
  if (pf) goto L_004c0308;
  // 0x4c0300: fsub dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1-v; }
  // 0x4c0304: fst dword ptr [ecx]
  W32((uint32_t)(ecx), rt_u32f((float)y1));
  // 0x4c0306: jmp 0x4c0335
  goto L_004c0335;
L_004c0308:;
  // 0x4c0308: fadd dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1+v; }
  // 0x4c030c: mov dword ptr [ecx], 0
  W32((uint32_t)(ecx),0x0u);
  // 0x4c0312: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4c0318: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c031c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c031e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0321: jp 0x4c032d
  if (pf) goto L_004c032d;
  // 0x4c0323: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c0327: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x4c032b: jmp 0x4c0335
  goto L_004c0335;
L_004c032d:;
  // 0x4c032d: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4c0331: fsub dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1-v; }
L_004c0335:;
  // 0x4c0335: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4c0339: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4c033d: fcomp dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c0341: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c0343: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0346: jne 0x4c0356
  if ((fr!=0)) goto L_004c0356;
  // 0x4c0348: fld dword ptr [esp + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4c034c: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1-v; }
  // 0x4c0350: fst dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y1));
  // 0x4c0352: fchs 
  y1=-y1;
  // 0x4c0354: jmp 0x4c039e
  goto L_004c039e;
L_004c0356:;
  // 0x4c0356: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4c035a: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c035e: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4c0362: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c0364: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0367: jp 0x4c0371
  if (pf) goto L_004c0371;
  // 0x4c0369: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1-v; }
  // 0x4c036d: fst dword ptr [edx]
  W32((uint32_t)(edx), rt_u32f((float)y1));
  // 0x4c036f: jmp 0x4c039e
  goto L_004c039e;
L_004c0371:;
  // 0x4c0371: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1+v; }
  // 0x4c0375: mov dword ptr [edx], 0
  W32((uint32_t)(edx),0x0u);
  // 0x4c037b: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4c0381: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c0385: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c0387: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c038a: jp 0x4c0396
  if (pf) goto L_004c0396;
  // 0x4c038c: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4c0390: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x4c0394: jmp 0x4c039e
  goto L_004c039e;
L_004c0396:;
  // 0x4c0396: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4c039a: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1-v; }
L_004c039e:;
  // 0x4c039e: fld dword ptr [esp + 4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c03a2: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4c03a8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c03aa: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4c03b0: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c03b3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c03b5: jne 0x4c03c2
  if ((fr!=0)) goto L_004c03c2;
  // 0x4c03b7: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c03ba: jne 0x4c03d4
  if ((fr!=0)) goto L_004c03d4;
  // 0x4c03bc: fadd dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1+v; }
  // 0x4c03c0: jmp 0x4c03da
  goto L_004c03da;
L_004c03c2:;
  // 0x4c03c2: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c03c5: je 0x4c03da
  if ((fr==0)) goto L_004c03da;
  // 0x4c03c7: fld dword ptr [esp + 4]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c03cb: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4c03cd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c03cf: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c03d2: jne 0x4c03da
  if ((fr!=0)) goto L_004c03da;
L_004c03d4:;
  // 0x4c03d4: fstp st(0)
  y1=y1; (void)0;
  // 0x4c03d6: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
L_004c03da:;
  // 0x4c03da: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4c03de: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c03e0: jne 0x4c03f7
  if ((fr!=0)) goto L_004c03f7;
  // 0x4c03e2: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4c03e8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c03ea: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c03ed: jp 0x4c03f7
  if (pf) goto L_004c03f7;
  // 0x4c03ef: fstp st(0)
  y1=y1; (void)0;
  // 0x4c03f1: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_004c03f7:;
  // 0x4c03f7: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004c0430(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c0430: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c0434: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c043a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c043c: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c043f: jp 0x4c044d
  if (pf) goto L_004c044d;
  // 0x4c0441: mov dword ptr [0x711fba0], 0x43e00000
  W32((uint32_t)(0x711fba0u),0x43e00000u);
  // 0x4c044b: jmp 0x4c0456
  goto L_004c0456;
L_004c044d:;
  // 0x4c044d: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c0451: mov dword ptr [0x711fba0], eax
  W32((uint32_t)(0x711fba0u),eax);
L_004c0456:;
  // 0x4c0456: call 0x4a0530
  esp-=4; W32(esp,0x4c045bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a0530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c045b: fstp dword ptr [0x711fba4]
  W32((uint32_t)(0x711fba4u), rt_u32f((float)y1)); (void)0;
  // 0x4c0461: test byte ptr [0x711a608], 0x40
  { uint32_t r=R8((uint32_t)(0x711a608u))&0x40u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0468: je 0x4c047c
  if ((fr==0)) goto L_004c047c;
  // 0x4c046a: and dword ptr [0x711a608], 0xffffffbf
  { uint32_t r=R32((uint32_t)(0x711a608u))&0xffffffbfu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x711a608u),r); }
  // 0x4c0471: mov dword ptr [0x711fbac], 2
  W32((uint32_t)(0x711fbacu),0x2u);
  // 0x4c047b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c047c:;
  // 0x4c047c: mov ecx, dword ptr [esp + 8]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4c0480: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4c0485: cmp ecx, eax
  { uint32_t a=ecx, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c0487: jg 0x4c0494
  if (((int32_t)fa>(int32_t)fb)) goto L_004c0494;
  // 0x4c0489: mov dword ptr [0x711fbac], 2
  W32((uint32_t)(0x711fbacu),0x2u);
  // 0x4c0493: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c0494:;
  // 0x4c0494: fld dword ptr [0x711fba0]
  y1=((double)rt_f32(R32((uint32_t)(0x711fba0u))));
  // 0x4c049a: mov dword ptr [0x711fbac], eax
  W32((uint32_t)(0x711fbacu),eax);
  // 0x4c049f: fsub dword ptr [0x711fba4]
  { double v=(double)rt_f32(R32((uint32_t)(0x711fba4u))); y1=y1-v; }
  // 0x4c04a5: fild dword ptr [esp + 8]
  y2=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x4c04a9: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x4c04ab: fstp dword ptr [0x711fba8]
  W32((uint32_t)(0x711fba8u), rt_u32f((float)y1)); (void)0;
  // 0x4c04b1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c04c0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c04c0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c04c1: mov eax, dword ptr [0x711fbac]
  eax=(uint32_t)(R32((uint32_t)(0x711fbacu)));
  // 0x4c04c6: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c04c7: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4c04c9: cmp eax, esi
  { uint32_t a=eax, b=esi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c04cb: jne 0x4c04d6
  if ((fa!=fb)) goto L_004c04d6;
  // 0x4c04cd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c04ce: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c04d1: jmp 0x4a0ac0
  c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a0ac0(c); return;
L_004c04d6:;
  // 0x4c04d6: cmp eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c04d9: jne 0x4c04e6
  if ((fa!=fb)) goto L_004c04e6;
  // 0x4c04db: mov eax, dword ptr [0x711fba0]
  eax=(uint32_t)(R32((uint32_t)(0x711fba0u)));
  // 0x4c04e0: mov dword ptr [esp + 4], eax
  W32((uint32_t)(esp+0x4u),eax);
  // 0x4c04e4: jmp 0x4c0530
  goto L_004c0530;
L_004c04e6:;
  // 0x4c04e6: call 0x4a0530
  esp-=4; W32(esp,0x4c04ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a0530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c04eb: fadd dword ptr [0x711fba8]
  { double v=(double)rt_f32(R32((uint32_t)(0x711fba8u))); y1=y1+v; }
  // 0x4c04f1: fst dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1));
  // 0x4c04f5: fld dword ptr [0x711fba0]
  y2=((double)rt_f32(R32((uint32_t)(0x711fba0u))));
  // 0x4c04fb: fcomp dword ptr [0x711fba4]
  { double v=(double)rt_f32(R32((uint32_t)(0x711fba4u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4c0501: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c0503: fcomp dword ptr [0x711fba0]
  { double v=(double)rt_f32(R32((uint32_t)(0x711fba0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c0509: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c050c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c050e: jne 0x4c0521
  if ((fr!=0)) goto L_004c0521;
  // 0x4c0510: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0513: jne 0x4c0536
  if ((fr!=0)) goto L_004c0536;
  // 0x4c0515: mov ecx, dword ptr [0x711fba0]
  ecx=(uint32_t)(R32((uint32_t)(0x711fba0u)));
  // 0x4c051b: mov dword ptr [esp + 4], ecx
  W32((uint32_t)(esp+0x4u),ecx);
  // 0x4c051f: jmp 0x4c0530
  goto L_004c0530;
L_004c0521:;
  // 0x4c0521: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0524: jp 0x4c0536
  if (pf) goto L_004c0536;
  // 0x4c0526: mov edx, dword ptr [0x711fba0]
  edx=(uint32_t)(R32((uint32_t)(0x711fba0u)));
  // 0x4c052c: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
L_004c0530:;
  // 0x4c0530: mov dword ptr [0x711fbac], esi
  W32((uint32_t)(0x711fbacu),esi);
L_004c0536:;
  // 0x4c0536: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c053a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c053b: call 0x4a0f20
  esp-=4; W32(esp,0x4c0540u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a0f20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c0540: call 0x4a0540
  esp-=4; W32(esp,0x4c0545u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a0540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c0545: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c0548: call 0x4a0530
  esp-=4; W32(esp,0x4c054du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a0530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c054d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c054e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c0551: call 0x60baf0
  esp-=4; W32(esp,0x4c0556u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c0556: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4c055c: mov esi, dword ptr [esp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4c0560: fstp dword ptr [esi + 0x3c]
  W32((uint32_t)(esi+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x4c0563: call 0x4a0550
  esp-=4; W32(esp,0x4c0568u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a0550(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c0568: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c056b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c056e: call 0x4a0530
  esp-=4; W32(esp,0x4c0573u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a0530(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c0573: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c0574: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c0577: call 0x60baf0
  esp-=4; W32(esp,0x4c057cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c057c: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4c0582: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0585: fstp dword ptr [esi + 0x38]
  W32((uint32_t)(esi+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4c0588: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c0589: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4c058a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c05c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c05c0: mov ecx, dword ptr [0xba99c4]
  ecx=(uint32_t)(R32((uint32_t)(0xba99c4u)));
  // 0x4c05c6: mov eax, dword ptr [esp + 4]
  eax=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c05ca: mov dword ptr [eax], ecx
  W32((uint32_t)(eax),ecx);
  // 0x4c05cc: mov edx, dword ptr [0xba99c8]
  edx=(uint32_t)(R32((uint32_t)(0xba99c8u)));
  // 0x4c05d2: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4c05d5: mov ecx, dword ptr [0xba99cc]
  ecx=(uint32_t)(R32((uint32_t)(0xba99ccu)));
  // 0x4c05db: mov dword ptr [eax + 8], ecx
  W32((uint32_t)(eax+0x8u),ecx);
  // 0x4c05de: mov edx, dword ptr [0xba99d0]
  edx=(uint32_t)(R32((uint32_t)(0xba99d0u)));
  // 0x4c05e4: mov ecx, dword ptr [esp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4c05e8: mov dword ptr [eax + 0xc], edx
  W32((uint32_t)(eax+0xcu),edx);
  // 0x4c05eb: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4c05ef: mov dword ptr [eax], 1
  W32((uint32_t)(eax),0x1u);
  // 0x4c05f5: mov edx, dword ptr [0xba99d4]
  edx=(uint32_t)(R32((uint32_t)(0xba99d4u)));
  // 0x4c05fb: mov dword ptr [ecx], edx
  W32((uint32_t)(ecx),edx);
  // 0x4c05fd: mov eax, dword ptr [0xba99d8]
  eax=(uint32_t)(R32((uint32_t)(0xba99d8u)));
  // 0x4c0602: mov dword ptr [ecx + 4], eax
  W32((uint32_t)(ecx+0x4u),eax);
  // 0x4c0605: mov edx, dword ptr [0xba99dc]
  edx=(uint32_t)(R32((uint32_t)(0xba99dcu)));
  // 0x4c060b: mov dword ptr [ecx + 8], edx
  W32((uint32_t)(ecx+0x8u),edx);
  // 0x4c060e: mov eax, dword ptr [0xba99e0]
  eax=(uint32_t)(R32((uint32_t)(0xba99e0u)));
  // 0x4c0613: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4c0617: mov dword ptr [ecx + 0xc], eax
  W32((uint32_t)(ecx+0xcu),eax);
  // 0x4c061a: mov ecx, dword ptr [esp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4c061e: mov dword ptr [ecx], 1
  W32((uint32_t)(ecx),0x1u);
  // 0x4c0624: mov dword ptr [edx], 0
  W32((uint32_t)(edx),0x0u);
  // 0x4c062a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004c0650(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c0650: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c0654: fcomp dword ptr [0x691dc0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691dc0u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c065a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c065c: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c065f: jnp 0x4c0679
  if (!pf) goto L_004c0679;
  // 0x4c0661: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c0665: fcomp dword ptr [0x691dbc]
  { double v=(double)rt_f32(R32((uint32_t)(0x691dbcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c066b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c066d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0670: je 0x4c0679
  if ((fr==0)) goto L_004c0679;
  // 0x4c0672: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4c0678: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_004c0679:;
  // 0x4c0679: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c067d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004c0760(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c0760: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c0761: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4c0763: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4c0766: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0769: mov eax, dword ptr [0x711a6b8]
  eax=(uint32_t)(R32((uint32_t)(0x711a6b8u)));
  // 0x4c076e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c076f: call 0x60bb70
  esp-=4; W32(esp,0x4c0774u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c0774: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c0778: mov ecx, dword ptr [0x711a6b8]
  ecx=(uint32_t)(R32((uint32_t)(0x711a6b8u)));
  // 0x4c077e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c077f: call 0x60bb60
  esp-=4; W32(esp,0x4c0784u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c0784: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4c0788: mov edx, dword ptr [0x711a6bc]
  edx=(uint32_t)(R32((uint32_t)(0x711a6bcu)));
  // 0x4c078e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c078f: call 0x60bb70
  esp-=4; W32(esp,0x4c0794u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c0794: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4c0798: mov eax, dword ptr [0x711a6bc]
  eax=(uint32_t)(R32((uint32_t)(0x711a6bcu)));
  // 0x4c079d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c079e: call 0x60bb60
  esp-=4; W32(esp,0x4c07a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c07a3: fld dword ptr [0x711a660]
  y2=((double)rt_f32(R32((uint32_t)(0x711a660u))));
  // 0x4c07a9: fsub dword ptr [0x711a69c]
  { double v=(double)rt_f32(R32((uint32_t)(0x711a69cu))); y2=y2-v; }
  // 0x4c07af: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4c07b2: fld dword ptr [0x711a664]
  y3=((double)rt_f32(R32((uint32_t)(0x711a664u))));
  // 0x4c07b8: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c07bb: fsub dword ptr [0x711a6a0]
  { double v=(double)rt_f32(R32((uint32_t)(0x711a6a0u))); y3=y3-v; }
  // 0x4c07c1: fld dword ptr [0x711a668]
  y4=((double)rt_f32(R32((uint32_t)(0x711a668u))));
  // 0x4c07c7: fsub dword ptr [0x711a6a4]
  { double v=(double)rt_f32(R32((uint32_t)(0x711a6a4u))); y4=y4-v; }
  // 0x4c07cd: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4c07cf: fmulp st(3)
  y2=y2*y5; (void)0;
  // 0x4c07d1: fld st(0)
  { double v=y4; y5=(v); }
  // 0x4c07d3: fmul st(1)
  { double v=y4; y5=y5*v; }
  // 0x4c07d5: faddp st(3)
  y2=y2+y5; (void)0;
  // 0x4c07d7: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4c07d9: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4c07db: faddp st(3)
  y2=y2+y5; (void)0;
  // 0x4c07dd: fxch st(2)
  { double v=y4; y4=y2; y2=v; }
  // 0x4c07df: fsqrt 
  y4=sqrt(y4);
  // 0x4c07e1: fstp st(2)
  y2=y4; (void)0;
  // 0x4c07e3: fstp st(0)
  y3=y3; (void)0;
  // 0x4c07e5: fld st(0)
  { double v=y2; y3=(v); }
  // 0x4c07e7: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4c07e9: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y3=y3*v; }
  // 0x4c07ed: fadd dword ptr [0x711a660]
  { double v=(double)rt_f32(R32((uint32_t)(0x711a660u))); y3=y3+v; }
  // 0x4c07f3: fstp dword ptr [eax]
  W32((uint32_t)(eax), rt_u32f((float)y3)); (void)0;
  // 0x4c07f5: fld dword ptr [esp + 8]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4c07f9: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4c07fb: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y3=y3*v; }
  // 0x4c07ff: fadd dword ptr [0x711a668]
  { double v=(double)rt_f32(R32((uint32_t)(0x711a668u))); y3=y3+v; }
  // 0x4c0805: fstp dword ptr [eax + 8]
  W32((uint32_t)(eax+0x8u), rt_u32f((float)y3)); (void)0;
  // 0x4c0808: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y2=y2*v; }
  // 0x4c080c: fsubr dword ptr [0x711a664]
  { double v=(double)rt_f32(R32((uint32_t)(0x711a664u))); y2=v-y2; }
  // 0x4c0812: fstp dword ptr [eax + 4]
  W32((uint32_t)(eax+0x4u), rt_u32f((float)y2)); (void)0;
  // 0x4c0815: fstp st(0)
  y1=y1; (void)0;
  // 0x4c0817: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4c0819: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c081a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c0890(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c0890: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c0891: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4c0893: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4c0896: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0899: call 0x60d8c0
  esp-=4; W32(esp,0x4c089eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8c0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c089e: mov dword ptr [esp + 8], eax
  W32((uint32_t)(esp+0x8u),eax);
  // 0x4c08a2: fild dword ptr [esp + 8]
  y1=((double)(int32_t)R32((uint32_t)(esp+0x8u)));
  // 0x4c08a6: fcom dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); rt_fcom(c, y1, v);  }
  // 0x4c08ac: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c08ae: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c08b1: jp 0x4c08bd
  if (pf) goto L_004c08bd;
  // 0x4c08b3: fstp st(0)
  y1=y1; (void)0;
  // 0x4c08b5: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4c08bb: jmp 0x4c08d2
  goto L_004c08d2;
L_004c08bd:;
  // 0x4c08bd: fcom dword ptr [0x68efa0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa0u))); rt_fcom(c, y1, v);  }
  // 0x4c08c3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c08c5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c08c8: jne 0x4c08d2
  if ((fr!=0)) goto L_004c08d2;
  // 0x4c08ca: fstp st(0)
  y1=y1; (void)0;
  // 0x4c08cc: fld dword ptr [0x68efa0]
  y1=((double)rt_f32(R32((uint32_t)(0x68efa0u))));
L_004c08d2:;
  // 0x4c08d2: fld dword ptr [esi]
  y2=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4c08d4: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2-v; }
  // 0x4c08d6: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x4c08da: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4c08dd: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2-v; }
  // 0x4c08e0: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y2)); (void)0;
  // 0x4c08e4: fld dword ptr [esi + 8]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4c08e7: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2-v; }
  // 0x4c08ea: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x4c08ee: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4c08f4: fdiv st(1)
  { double v=y1; y2=y2/v; }
  // 0x4c08f6: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y2)); (void)0;
  // 0x4c08fa: fstp st(0)
  y1=y1; (void)0;
  // 0x4c08fc: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4c0900: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x4c0904: fld dword ptr [esp + 0x18]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x18u))));
  // 0x4c0908: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y2=y2*v; }
  // 0x4c090c: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4c090e: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4c0912: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2*v; }
  // 0x4c0916: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4c0918: fsqrt 
  y1=sqrt(y1);
  // 0x4c091a: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4c091e: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4c0920: fcomp dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); rt_fcom(c, y2, v); (void)0; }
  // 0x4c0926: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c0928: fstp st(0)
  y1=y1; (void)0;
  // 0x4c092a: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c092d: je 0x4c0988
  if ((fr==0)) goto L_004c0988;
  // 0x4c092f: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4c0931: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4c0934: fsub dword ptr [ecx]
  { double v=(double)rt_f32(R32((uint32_t)(ecx))); y1=y1-v; }
  // 0x4c0936: fabs 
  y1=fabs(y1);
  // 0x4c0938: fld dword ptr [esp + 8]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4c093c: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4c093e: fcomp dword ptr [0x691ee4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ee4u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4c0944: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c0946: fstp st(0)
  y1=y1; (void)0;
  // 0x4c0948: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c094b: je 0x4c0988
  if ((fr==0)) goto L_004c0988;
  // 0x4c094d: fld dword ptr [ebx + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x4c0950: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c0951: fsub dword ptr [ecx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x4u))); y1=y1-v; }
  // 0x4c0954: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c0957: call 0x60baa0
  esp-=4; W32(esp,0x4c095cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c095c: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4c095e: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4c0962: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c0963: call 0x60bb70
  esp-=4; W32(esp,0x4c0968u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c0968: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4c096c: fabs 
  y2=fabs(y2);
  // 0x4c096e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0971: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y2));
  // 0x4c0975: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y2=y2*v; }
  // 0x4c0979: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x4c097b: fcomp dword ptr [0x691b78]
  { double v=(double)rt_f32(R32((uint32_t)(0x691b78u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c0981: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c0983: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0986: jne 0x4c098e
  if ((fr!=0)) goto L_004c098e;
L_004c0988:;
  // 0x4c0988: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c098a: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4c098c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c098d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c098e:;
  // 0x4c098e: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4c0993: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4c0995: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c0996: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c09a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c09a0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c09a1: mov eax, dword ptr [esi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x4c09a4: mov dword ptr [esp], eax
  W32((uint32_t)(esp),eax);
  // 0x4c09a8: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x4c09ab: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c09ad: je 0x4c09df
  if ((fr==0)) goto L_004c09df;
  // 0x4c09af: fld dword ptr [esi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x4c09b2: fcomp dword ptr [0x68f034]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f034u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c09b8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c09ba: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c09bd: jne 0x4c09e6
  if ((fr!=0)) goto L_004c09e6;
  // 0x4c09bf: fld dword ptr [esi + 0x5524]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x5524u))));
  // 0x4c09c5: fcomp dword ptr [0x68f04c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f04cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c09cb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c09cd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c09d0: jp 0x4c09e6
  if (pf) goto L_004c09e6;
  // 0x4c09d2: cmp dword ptr [esi + 0x14], 2
  { uint32_t a=R32((uint32_t)(esi+0x14u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c09d6: jne 0x4c09df
  if ((fa!=fb)) goto L_004c09df;
L_004c09d8:;
  // 0x4c09d8: or dword ptr [0x711a608], 0x1c
  { uint32_t r=R32((uint32_t)(0x711a608u))|0x1cu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(0x711a608u),r); }
L_004c09df:;
  // 0x4c09df: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4c09e4: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4c09e5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c09e6:;
  // 0x4c09e6: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4c09ea: fcomp dword ptr [0x68f250]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f250u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c09f0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c09f2: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c09f5: je 0x4c09df
  if ((fr==0)) goto L_004c09df;
  // 0x4c09f7: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4c09fb: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c0a01: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c0a03: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0a06: jne 0x4c0a54
  if ((fr!=0)) goto L_004c0a54;
  // 0x4c0a08: fld dword ptr [esi + 0x164]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x164u))));
  // 0x4c0a0e: mov ecx, dword ptr [esi + 0x1a0]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1a0u)));
  // 0x4c0a14: fsub dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); y1=y1-v; }
  // 0x4c0a17: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0a1a: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x4c0a1e: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4c0a22: fld dword ptr [esi + 0x16c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x16cu))));
  // 0x4c0a28: fsub dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); y1=y1-v; }
  // 0x4c0a2b: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c0a2e: call 0x60baf0
  esp-=4; W32(esp,0x4c0a33u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c0a33: fsubr dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=v-y1; }
  // 0x4c0a37: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0a3a: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c0a3d: call 0x60baa0
  esp-=4; W32(esp,0x4c0a42u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c0a42: fabs 
  y1=fabs(y1);
  // 0x4c0a44: fcomp dword ptr [0x691ee8]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ee8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c0a4a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0a4d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c0a4f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0a52: je 0x4c09df
  if ((fr==0)) goto L_004c09df;
L_004c0a54:;
  // 0x4c0a54: cmp dword ptr [esi + 0x14], 2
  { uint32_t a=R32((uint32_t)(esi+0x14u)), b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c0a58: jne 0x4c0a82
  if ((fa!=fb)) goto L_004c0a82;
  // 0x4c0a5a: fld dword ptr [esi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x4c0a5d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c0a5e: fsub dword ptr [esi + 0x1a0]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x1a0u))); y1=y1-v; }
  // 0x4c0a64: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c0a67: call 0x60baa0
  esp-=4; W32(esp,0x4c0a6cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c0a6c: fabs 
  y1=fabs(y1);
  // 0x4c0a6e: fcomp dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c0a74: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0a77: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c0a79: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0a7c: je 0x4c09d8
  if ((fr==0)) goto L_004c09d8;
L_004c0a82:;
  // 0x4c0a82: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c0a84: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4c0a85: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c0a90(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c0a90: mov edx, dword ptr [0x711a608]
  edx=(uint32_t)(R32((uint32_t)(0x711a608u)));
  // 0x4c0a96: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0a99: test edx, 0x102
  { uint32_t r=edx&0x102u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c0a9f: jne 0x4c0bac
  if ((fr!=0)) goto L_004c0bac;
  // 0x4c0aa5: mov edx, dword ptr [esi + 0x53d8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x53d8u)));
  // 0x4c0aab: test dword ptr [edx + 0x44], 0x800
  { uint32_t r=R32((uint32_t)(edx+0x44u))&0x800u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c0ab2: jne 0x4c0bac
  if ((fr!=0)) goto L_004c0bac;
  // 0x4c0ab8: cmp ecx, 0xf
  { uint32_t a=ecx, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c0abb: ja 0x4c0bac
  if ((fa>fb)) goto L_004c0bac;
  // 0x4c0ac1: movzx ecx, byte ptr [ecx + 0x4c0bcc]
  ecx=(uint32_t)(R8((uint32_t)(ecx+0x4c0bccu)));
  // 0x4c0ac8: jmp dword ptr [ecx*4 + 0x4c0bb8]
  { uint32_t t=R32((uint32_t)(ecx*4u+0x4c0bb8u)); switch (t) { case 0x4c0acfu: goto L_004c0acf; case 0x4c0afeu: goto L_004c0afe; case 0x4c0b10u: goto L_004c0b10; case 0x4c0bacu: goto L_004c0bac; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004c0acf:;
  // 0x4c0acf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c0ad1: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4c0ad7: fst dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1));
  // 0x4c0adb: je 0x4c0afa
  if ((fr==0)) goto L_004c0afa;
  // 0x4c0add: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4c0adf: fstp st(0)
  y1=y1; (void)0;
  // 0x4c0ae1: call 0x4649f0
  esp-=4; W32(esp,0x4c0ae6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004649f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c0ae6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0ae9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c0aeb: jne 0x4c0af6
  if ((fr!=0)) goto L_004c0af6;
  // 0x4c0aed: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c0aee: call 0x5a1a30
  esp-=4; W32(esp,0x4c0af3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a1a30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c0af3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004c0af6:;
  // 0x4c0af6: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
L_004c0afa:;
  // 0x4c0afa: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0afd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_004c0afe:;
  // 0x4c0afe: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c0b00: je 0x4c0bac
  if ((fr==0)) goto L_004c0bac;
L_004c0b06:;
  // 0x4c0b06: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4c0b0c: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0b0f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_004c0b10:;
  // 0x4c0b10: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c0b12: jne 0x4c0b06
  if ((fr!=0)) goto L_004c0b06;
  // 0x4c0b14: mov edx, dword ptr [esi + 0x30]
  edx=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x4c0b17: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x4c0b1b: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c0b1f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c0b20: fmul dword ptr [0x691ef0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ef0u))); y1=y1*v; }
  // 0x4c0b26: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c0b27: fsubr dword ptr [0x68eff0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eff0u))); y1=v-y1; }
  // 0x4c0b2d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c0b30: call 0x4be570
  esp-=4; W32(esp,0x4c0b35u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004be570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c0b35: fst dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1));
  // 0x4c0b39: fld dword ptr [esp + 0xc]
  y2=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4c0b3d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0b40: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4c0b46: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c0b48: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0b4b: jne 0x4c0afa
  if ((fr!=0)) goto L_004c0afa;
  // 0x4c0b4d: mov eax, dword ptr [esi + 0x1a0]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1a0u)));
  // 0x4c0b53: fstp st(0)
  y1=y1; (void)0;
  // 0x4c0b55: fld dword ptr [esi + 0x164]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x164u))));
  // 0x4c0b5b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4c0b5d: fsub dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); y1=y1-v; }
  // 0x4c0b60: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0b63: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4c0b67: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4c0b6b: fld dword ptr [esi + 0x16c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x16cu))));
  // 0x4c0b71: fsub dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); y1=y1-v; }
  // 0x4c0b74: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c0b77: call 0x60baf0
  esp-=4; W32(esp,0x4c0b7cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c0b7c: fsubr dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=v-y1; }
  // 0x4c0b80: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0b83: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c0b86: call 0x60baa0
  esp-=4; W32(esp,0x4c0b8bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c0b8b: fabs 
  y1=fabs(y1);
  // 0x4c0b8d: fsubr dword ptr [0x691ee8]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ee8u))); y1=v-y1; }
  // 0x4c0b93: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1*v; }
  // 0x4c0b97: fmul dword ptr [0x691eec]
  { double v=(double)rt_f32(R32((uint32_t)(0x691eecu))); y1=y1*v; }
  // 0x4c0b9d: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c0ba0: call 0x4be570
  esp-=4; W32(esp,0x4c0ba5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004be570(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c0ba5: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0ba8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0bab: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_004c0bac:;
  // 0x4c0bac: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4c0bb2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0bb5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004c0be0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c0be0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c0be1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4c0be3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4c0be6: sub esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0be9: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c0bec: je 0x4c0bfd
  if ((fa==fb)) goto L_004c0bfd;
  // 0x4c0bee: cmp eax, 0xf
  { uint32_t a=eax, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c0bf1: je 0x4c0c07
  if ((fa==fb)) goto L_004c0c07;
  // 0x4c0bf3: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4c0bf9: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4c0bfb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c0bfc: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_004c0bfd:;
  // 0x4c0bfd: mov dword ptr [esp + 8], 0x3f800000
  W32((uint32_t)(esp+0x8u),0x3f800000u);
  // 0x4c0c05: jmp 0x4c0c0f
  goto L_004c0c0f;
L_004c0c07:;
  // 0x4c0c07: mov dword ptr [esp + 8], 0x3eb33333
  W32((uint32_t)(esp+0x8u),0x3eb33333u);
L_004c0c0f:;
  // 0x4c0c0f: fld dword ptr [ecx + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x60u))));
  // 0x4c0c12: fsub dword ptr [ecx + 0x184]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x184u))); y1=y1-v; }
  // 0x4c0c18: fld dword ptr [ecx + 0x64]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x64u))));
  // 0x4c0c1b: fsub dword ptr [ecx + 0x188]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x188u))); y2=y2-v; }
  // 0x4c0c21: fld dword ptr [ecx + 0x68]
  y3=((double)rt_f32(R32((uint32_t)(ecx+0x68u))));
  // 0x4c0c24: fsub dword ptr [ecx + 0x18c]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x18cu))); y3=y3-v; }
  // 0x4c0c2a: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4c0c2c: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4c0c2e: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4c0c30: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4c0c32: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4c0c34: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4c0c36: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4c0c38: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4c0c3a: fsqrt 
  y4=sqrt(y4);
  // 0x4c0c3c: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y4)); (void)0;
  // 0x4c0c40: fstp st(0)
  y3=y3; (void)0;
  // 0x4c0c42: fstp st(0)
  y2=y2; (void)0;
  // 0x4c0c44: fstp st(0)
  y1=y1; (void)0;
  // 0x4c0c46: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4c0c4a: fcomp dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c0c50: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c0c52: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0c55: jp 0x4c0c5d
  if (pf) goto L_004c0c5d;
  // 0x4c0c57: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4c0c5b: jmp 0x4c0c8a
  goto L_004c0c8a;
L_004c0c5d:;
  // 0x4c0c5d: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4c0c61: fcomp dword ptr [0x68f04c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f04cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c0c67: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c0c69: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0c6c: jne 0x4c0c76
  if ((fr!=0)) goto L_004c0c76;
  // 0x4c0c6e: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4c0c74: jmp 0x4c0c8a
  goto L_004c0c8a;
L_004c0c76:;
  // 0x4c0c76: fld dword ptr [0x68f04c]
  y1=((double)rt_f32(R32((uint32_t)(0x68f04cu))));
  // 0x4c0c7c: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x4c0c80: fmul dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1*v; }
  // 0x4c0c84: fmul dword ptr [0x691ef4]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ef4u))); y1=y1*v; }
L_004c0c8a:;
  // 0x4c0c8a: fld dword ptr [ecx + 0x5524]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x5524u))));
  // 0x4c0c90: fcomp dword ptr [0x68ebd4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebd4u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4c0c96: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c0c98: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0c9b: jne 0x4c0ca5
  if ((fr!=0)) goto L_004c0ca5;
  // 0x4c0c9d: fld dword ptr [0x68a754]
  y2=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4c0ca3: jmp 0x4c0cd2
  goto L_004c0cd2;
L_004c0ca5:;
  // 0x4c0ca5: fld dword ptr [ecx + 0x5524]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x5524u))));
  // 0x4c0cab: fcomp dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); rt_fcom(c, y2, v); (void)0; }
  // 0x4c0cb1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c0cb3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0cb6: jp 0x4c0cc0
  if (pf) goto L_004c0cc0;
  // 0x4c0cb8: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4c0cbe: jmp 0x4c0cd2
  goto L_004c0cd2;
L_004c0cc0:;
  // 0x4c0cc0: fld dword ptr [ecx + 0x5524]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x5524u))));
  // 0x4c0cc6: fsub dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y2=y2-v; }
  // 0x4c0ccc: fmul dword ptr [0x68ee8c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ee8cu))); y2=y2*v; }
L_004c0cd2:;
  // 0x4c0cd2: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x4c0cd4: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4c0cda: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c0cdc: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0cdf: jp 0x4c0ced
  if (pf) goto L_004c0ced;
  // 0x4c0ce1: fstp st(0)
  y1=y1; (void)0;
  // 0x4c0ce3: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4c0ce9: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4c0ceb: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c0cec: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_004c0ced:;
  // 0x4c0ced: fcom dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v);  }
  // 0x4c0cf1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c0cf3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0cf6: jne 0x4c0cfe
  if ((fr!=0)) goto L_004c0cfe;
  // 0x4c0cf8: fstp st(0)
  y1=y1; (void)0;
  // 0x4c0cfa: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
L_004c0cfe:;
  // 0x4c0cfe: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4c0d00: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c0d01: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004c0d10(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c0d10: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c0d11: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4c0d13: sub esp, 0x108
  { uint32_t a=esp, b=0x108u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0d19: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4c0d1c: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4c0d1f: mov dword ptr [eax + 0x53d4], 0
  W32((uint32_t)(eax+0x53d4u),0x0u);
  // 0x4c0d29: mov eax, dword ptr [ecx]
  eax=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4c0d2b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c0d2d: mov dword ptr [ebp - 0x1c], 0
  W32((uint32_t)(ebp+0xffffffe4u),0x0u);
  // 0x4c0d34: mov dword ptr [ebp - 0x18], 0
  W32((uint32_t)(ebp+0xffffffe8u),0x0u);
  // 0x4c0d3b: mov dword ptr [ebp - 0x14], 0
  W32((uint32_t)(ebp+0xffffffecu),0x0u);
  // 0x4c0d42: mov dword ptr [ebp - 0x10], 0x3f800000
  W32((uint32_t)(ebp+0xfffffff0u),0x3f800000u);
  // 0x4c0d49: je 0x4c1218
  if ((fr==0)) goto L_004c1218;
  // 0x4c0d4f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c0d50: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c0d51: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
L_004c0d52:;
  // 0x4c0d52: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4c0d55: mov cl, byte ptr [eax + 0x44]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x44u)))&0xffu);
  // 0x4c0d58: add edx, 4
  { uint32_t a=edx, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edx=(uint32_t)(r); }
  // 0x4c0d5b: test cl, 1
  { uint32_t r=(ecx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0d5e: mov dword ptr [ebp + 0xc], edx
  W32((uint32_t)(ebp+0xcu),edx);
  // 0x4c0d61: jne 0x4c1208
  if ((fr!=0)) goto L_004c1208;
  // 0x4c0d67: lea ebx, [eax + 0x24]
  ebx=(uint32_t)((uint32_t)(eax+0x24u));
  // 0x4c0d6a: mov dword ptr [ebp - 8], ebx
  W32((uint32_t)(ebp+0xfffffff8u),ebx);
  // 0x4c0d6d: lea ecx, [ecx]
  ecx=(uint32_t)((uint32_t)(ecx));
L_004c0d70:;
  // 0x4c0d70: fld dword ptr [ebx - 4]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xfffffffcu))));
  // 0x4c0d73: fsub dword ptr [ebx + 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x4u))); y1=y1-v; }
  // 0x4c0d76: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x4c0d79: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4c0d7b: mov edx, dword ptr [ebp - 4]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4c0d7e: fsub dword ptr [ebx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x8u))); y1=y1-v; }
  // 0x4c0d81: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c0d82: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x4c0d85: mov eax, dword ptr [ebp - 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x4c0d88: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c0d89: call 0x60baf0
  esp-=4; W32(esp,0x4c0d8eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c0d8e: fstp dword ptr [ebp - 0x4c]
  W32((uint32_t)(ebp+0xffffffb4u), rt_u32f((float)y1)); (void)0;
  // 0x4c0d91: fld dword ptr [ebp - 0x4c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb4u))));
  // 0x4c0d94: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0d97: fchs 
  y1=-y1;
  // 0x4c0d99: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4c0d9e: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4c0da3: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c0da6: lea edi, [ebp - 0x108]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffef8u));
  // 0x4c0dac: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4c0dae: call 0x60baa0
  esp-=4; W32(esp,0x4c0db3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c0db3: lea ecx, [ebp - 0x108]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffef8u));
  // 0x4c0db9: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c0dbc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c0dbd: lea edx, [ebp - 0x108]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffef8u));
  // 0x4c0dc3: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c0dc4: call 0x60c280
  esp-=4; W32(esp,0x4c0dc9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c0dc9: mov eax, dword ptr [ebx + 4]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x4u)));
  // 0x4c0dcc: mov dword ptr [ebp - 0xd8], eax
  W32((uint32_t)(ebp+0xffffff28u),eax);
  // 0x4c0dd2: mov ecx, dword ptr [ebx + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0x8u)));
  // 0x4c0dd5: mov dword ptr [ebp - 0xd0], ecx
  W32((uint32_t)(ebp+0xffffff30u),ecx);
  // 0x4c0ddb: mov edx, dword ptr [ebx - 4]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xfffffffcu)));
  // 0x4c0dde: mov dword ptr [ebp - 0x1c], edx
  W32((uint32_t)(ebp+0xffffffe4u),edx);
  // 0x4c0de1: mov eax, dword ptr [ebx]
  eax=(uint32_t)(R32((uint32_t)(ebx)));
  // 0x4c0de3: lea ecx, [ebp - 0x1c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x4c0de6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c0de7: lea edx, [ebp - 0x108]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffef8u));
  // 0x4c0ded: mov dword ptr [ebp - 0x14], eax
  W32((uint32_t)(ebp+0xffffffecu),eax);
  // 0x4c0df0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c0df1: lea eax, [ebp - 0x88]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff78u));
  // 0x4c0df7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c0df8: call 0x5a1500
  esp-=4; W32(esp,0x4c0dfdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a1500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c0dfd: mov ecx, dword ptr [ebx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xcu)));
  // 0x4c0e00: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x4c0e03: mov edx, dword ptr [ebx + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x10u)));
  // 0x4c0e06: lea eax, [ebp - 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x4c0e09: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c0e0a: lea ecx, [ebp - 0x108]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffef8u));
  // 0x4c0e10: mov dword ptr [ebp - 0x14], edx
  W32((uint32_t)(ebp+0xffffffecu),edx);
  // 0x4c0e13: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c0e14: lea edx, [ebp - 0x2c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x4c0e17: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c0e18: call 0x5a1500
  esp-=4; W32(esp,0x4c0e1du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a1500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c0e1d: fld dword ptr [ebp - 0x88]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffff78u))));
  // 0x4c0e23: fcom dword ptr [ebp - 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))); rt_fcom(c, y1, v);  }
  // 0x4c0e26: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0e29: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c0e2b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0e2e: jne 0x4c0e3b
  if ((fr!=0)) goto L_004c0e3b;
  // 0x4c0e30: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x4c0e33: fstp dword ptr [ebp - 0x64]
  W32((uint32_t)(ebp+0xffffff9cu), rt_u32f((float)y1)); (void)0;
  // 0x4c0e36: mov dword ptr [ebp - 0x68], eax
  W32((uint32_t)(ebp+0xffffff98u),eax);
  // 0x4c0e39: jmp 0x4c0e44
  goto L_004c0e44;
L_004c0e3b:;
  // 0x4c0e3b: mov ecx, dword ptr [ebp - 0x2c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x4c0e3e: fstp dword ptr [ebp - 0x68]
  W32((uint32_t)(ebp+0xffffff98u), rt_u32f((float)y1)); (void)0;
  // 0x4c0e41: mov dword ptr [ebp - 0x64], ecx
  W32((uint32_t)(ebp+0xffffff9cu),ecx);
L_004c0e44:;
  // 0x4c0e44: fld dword ptr [ebp - 0x80]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffff80u))));
  // 0x4c0e47: fcom dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); rt_fcom(c, y1, v);  }
  // 0x4c0e4a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c0e4c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0e4f: jne 0x4c0e5c
  if ((fr!=0)) goto L_004c0e5c;
  // 0x4c0e51: mov edx, dword ptr [ebp - 0x24]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x4c0e54: fstp dword ptr [ebp - 0x5c]
  W32((uint32_t)(ebp+0xffffffa4u), rt_u32f((float)y1)); (void)0;
  // 0x4c0e57: mov dword ptr [ebp - 0x60], edx
  W32((uint32_t)(ebp+0xffffffa0u),edx);
  // 0x4c0e5a: jmp 0x4c0e65
  goto L_004c0e65;
L_004c0e5c:;
  // 0x4c0e5c: mov eax, dword ptr [ebp - 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x4c0e5f: fstp dword ptr [ebp - 0x60]
  W32((uint32_t)(ebp+0xffffffa0u), rt_u32f((float)y1)); (void)0;
  // 0x4c0e62: mov dword ptr [ebp - 0x5c], eax
  W32((uint32_t)(ebp+0xffffffa4u),eax);
L_004c0e65:;
  // 0x4c0e65: fld dword ptr [ebx - 0x24]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xffffffdcu))));
  // 0x4c0e68: fsub dword ptr [ebx - 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xffffffe4u))); y1=y1-v; }
  // 0x4c0e6b: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y1)); (void)0;
  // 0x4c0e6e: fld dword ptr [ebx - 0x20]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0xffffffe0u))));
  // 0x4c0e71: mov ecx, dword ptr [ebp - 4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xfffffffcu)));
  // 0x4c0e74: fsub dword ptr [ebx - 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0xffffffe8u))); y1=y1-v; }
  // 0x4c0e77: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c0e78: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x4c0e7b: mov edx, dword ptr [ebp - 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff4u)));
  // 0x4c0e7e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c0e7f: call 0x60baf0
  esp-=4; W32(esp,0x4c0e84u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c0e84: fstp dword ptr [ebp - 0x50]
  W32((uint32_t)(ebp+0xffffffb0u), rt_u32f((float)y1)); (void)0;
  // 0x4c0e87: fld dword ptr [ebp - 0x50]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffb0u))));
  // 0x4c0e8a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0e8d: fchs 
  y1=-y1;
  // 0x4c0e8f: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4c0e94: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4c0e99: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c0e9c: lea edi, [ebp - 0xc8]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff38u));
  // 0x4c0ea2: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4c0ea4: call 0x60baa0
  esp-=4; W32(esp,0x4c0ea9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c0ea9: lea eax, [ebp - 0xc8]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff38u));
  // 0x4c0eaf: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c0eb2: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c0eb3: lea ecx, [ebp - 0xc8]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff38u));
  // 0x4c0eb9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c0eba: call 0x60c280
  esp-=4; W32(esp,0x4c0ebfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c0ebf: mov edx, dword ptr [ebx - 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xffffffe4u)));
  // 0x4c0ec2: mov dword ptr [ebp - 0x98], edx
  W32((uint32_t)(ebp+0xffffff68u),edx);
  // 0x4c0ec8: mov eax, dword ptr [ebx - 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xffffffe8u)));
  // 0x4c0ecb: mov dword ptr [ebp - 0x90], eax
  W32((uint32_t)(ebp+0xffffff70u),eax);
  // 0x4c0ed1: mov ecx, dword ptr [ebx - 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xffffffdcu)));
  // 0x4c0ed4: mov dword ptr [ebp - 0x1c], ecx
  W32((uint32_t)(ebp+0xffffffe4u),ecx);
  // 0x4c0ed7: mov edx, dword ptr [ebx - 0x20]
  edx=(uint32_t)(R32((uint32_t)(ebx+0xffffffe0u)));
  // 0x4c0eda: lea eax, [ebp - 0x1c]
  eax=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x4c0edd: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c0ede: lea ecx, [ebp - 0xc8]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff38u));
  // 0x4c0ee4: mov dword ptr [ebp - 0x14], edx
  W32((uint32_t)(ebp+0xffffffecu),edx);
  // 0x4c0ee7: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c0ee8: lea edx, [ebp - 0x88]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff78u));
  // 0x4c0eee: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c0eef: call 0x5a1500
  esp-=4; W32(esp,0x4c0ef4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a1500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c0ef4: mov eax, dword ptr [ebx - 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebx+0xffffffecu)));
  // 0x4c0ef7: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x4c0efa: mov ecx, dword ptr [ebx - 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebx+0xfffffff0u)));
  // 0x4c0efd: lea edx, [ebp - 0x1c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x4c0f00: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c0f01: lea eax, [ebp - 0xc8]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff38u));
  // 0x4c0f07: mov dword ptr [ebp - 0x14], ecx
  W32((uint32_t)(ebp+0xffffffecu),ecx);
  // 0x4c0f0a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c0f0b: lea ecx, [ebp - 0x2c]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffffd4u));
  // 0x4c0f0e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c0f0f: call 0x5a1500
  esp-=4; W32(esp,0x4c0f14u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a1500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c0f14: fld dword ptr [ebp - 0x88]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffff78u))));
  // 0x4c0f1a: fcom dword ptr [ebp - 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffd4u))); rt_fcom(c, y1, v);  }
  // 0x4c0f1d: add esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0f20: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c0f22: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0f25: jne 0x4c0f32
  if ((fr!=0)) goto L_004c0f32;
  // 0x4c0f27: mov edx, dword ptr [ebp - 0x2c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x4c0f2a: fstp dword ptr [ebp - 0x40]
  W32((uint32_t)(ebp+0xffffffc0u), rt_u32f((float)y1)); (void)0;
  // 0x4c0f2d: mov dword ptr [ebp - 0x44], edx
  W32((uint32_t)(ebp+0xffffffbcu),edx);
  // 0x4c0f30: jmp 0x4c0f3b
  goto L_004c0f3b;
L_004c0f32:;
  // 0x4c0f32: mov eax, dword ptr [ebp - 0x2c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffd4u)));
  // 0x4c0f35: fstp dword ptr [ebp - 0x44]
  W32((uint32_t)(ebp+0xffffffbcu), rt_u32f((float)y1)); (void)0;
  // 0x4c0f38: mov dword ptr [ebp - 0x40], eax
  W32((uint32_t)(ebp+0xffffffc0u),eax);
L_004c0f3b:;
  // 0x4c0f3b: fld dword ptr [ebp - 0x80]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffff80u))));
  // 0x4c0f3e: fcom dword ptr [ebp - 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffdcu))); rt_fcom(c, y1, v);  }
  // 0x4c0f41: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c0f43: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0f46: jne 0x4c0f53
  if ((fr!=0)) goto L_004c0f53;
  // 0x4c0f48: mov ecx, dword ptr [ebp - 0x24]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x4c0f4b: fstp dword ptr [ebp - 0x38]
  W32((uint32_t)(ebp+0xffffffc8u), rt_u32f((float)y1)); (void)0;
  // 0x4c0f4e: mov dword ptr [ebp - 0x3c], ecx
  W32((uint32_t)(ebp+0xffffffc4u),ecx);
  // 0x4c0f51: jmp 0x4c0f5c
  goto L_004c0f5c;
L_004c0f53:;
  // 0x4c0f53: mov edx, dword ptr [ebp - 0x24]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffdcu)));
  // 0x4c0f56: fstp dword ptr [ebp - 0x3c]
  W32((uint32_t)(ebp+0xffffffc4u), rt_u32f((float)y1)); (void)0;
  // 0x4c0f59: mov dword ptr [ebp - 0x38], edx
  W32((uint32_t)(ebp+0xffffffc8u),edx);
L_004c0f5c:;
  // 0x4c0f5c: mov esi, dword ptr [ebp + 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4c0f5f: mov eax, dword ptr [esi + 0x164]
  eax=(uint32_t)(R32((uint32_t)(esi+0x164u)));
  // 0x4c0f65: mov ecx, dword ptr [esi + 0x16c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x16cu)));
  // 0x4c0f6b: lea edx, [ebp - 0x1c]
  edx=(uint32_t)((uint32_t)(ebp+0xffffffe4u));
  // 0x4c0f6e: mov dword ptr [ebp - 0x1c], eax
  W32((uint32_t)(ebp+0xffffffe4u),eax);
  // 0x4c0f71: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c0f72: lea eax, [ebp - 0xc8]
  eax=(uint32_t)((uint32_t)(ebp+0xffffff38u));
  // 0x4c0f78: mov dword ptr [ebp - 0x14], ecx
  W32((uint32_t)(ebp+0xffffffecu),ecx);
  // 0x4c0f7b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c0f7c: lea ecx, [ebp - 0x78]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff88u));
  // 0x4c0f7f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c0f80: call 0x5a1500
  esp-=4; W32(esp,0x4c0f85u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a1500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c0f85: fld dword ptr [ebp - 0x78]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffff88u))));
  // 0x4c0f88: fsub dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y1=y1-v; }
  // 0x4c0f8b: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c0f8e: fstp dword ptr [ebp - 0xc]
  W32((uint32_t)(ebp+0xfffffff4u), rt_u32f((float)y1)); (void)0;
  // 0x4c0f91: fld dword ptr [ebp - 0x78]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffff88u))));
  // 0x4c0f94: fadd dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y1=y1+v; }
  // 0x4c0f97: fld dword ptr [ebp - 0x70]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffff90u))));
  // 0x4c0f9a: fsub dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y2=y2-v; }
  // 0x4c0f9d: fstp dword ptr [ebp - 0x48]
  W32((uint32_t)(ebp+0xffffffb8u), rt_u32f((float)y2)); (void)0;
  // 0x4c0fa0: fld dword ptr [ebp - 0x70]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffff90u))));
  // 0x4c0fa3: fadd dword ptr [ebp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x10u))); y2=y2+v; }
  // 0x4c0fa6: fstp dword ptr [ebp - 4]
  W32((uint32_t)(ebp+0xfffffffcu), rt_u32f((float)y2)); (void)0;
  // 0x4c0fa9: fld dword ptr [ebp - 0x44]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffbcu))));
  // 0x4c0fac: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4c0fae: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c0fb0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0fb3: je 0x4c0fdc
  if ((fr==0)) goto L_004c0fdc;
  // 0x4c0fb5: fld dword ptr [ebp - 0x40]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc0u))));
  // 0x4c0fb8: fcomp dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4c0fbb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c0fbd: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0fc0: jnp 0x4c0fdc
  if (!pf) goto L_004c0fdc;
  // 0x4c0fc2: fld dword ptr [ebp - 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc4u))));
  // 0x4c0fc5: fcomp dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); rt_fcom(c, y2, v); (void)0; }
  // 0x4c0fc8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c0fca: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0fcd: je 0x4c0fdc
  if ((fr==0)) goto L_004c0fdc;
  // 0x4c0fcf: fld dword ptr [ebp - 0x38]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffffc8u))));
  // 0x4c0fd2: fcomp dword ptr [ebp - 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb8u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4c0fd5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c0fd7: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0fda: jp 0x4c1023
  if (pf) goto L_004c1023;
L_004c0fdc:;
  // 0x4c0fdc: fld dword ptr [ebp - 0x68]
  y2=((double)rt_f32(R32((uint32_t)(ebp+0xffffff98u))));
  // 0x4c0fdf: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4c0fe1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c0fe3: fstp st(0)
  y1=y1; (void)0;
  // 0x4c0fe5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0fe8: je 0x4c11f1
  if ((fr==0)) goto L_004c11f1;
  // 0x4c0fee: fld dword ptr [ebp - 0x64]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffff9cu))));
  // 0x4c0ff1: fcomp dword ptr [ebp - 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffff4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c0ff4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c0ff6: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c0ff9: jnp 0x4c11f1
  if (!pf) goto L_004c11f1;
  // 0x4c0fff: fld dword ptr [ebp - 0x60]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa0u))));
  // 0x4c1002: fcomp dword ptr [ebp - 4]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xfffffffcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c1005: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c1007: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c100a: je 0x4c11f1
  if ((fr==0)) goto L_004c11f1;
  // 0x4c1010: fld dword ptr [ebp - 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0xffffffa4u))));
  // 0x4c1013: fcomp dword ptr [ebp - 0x48]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0xffffffb8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c1016: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c1018: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c101b: jnp 0x4c11f1
  if (!pf) goto L_004c11f1;
  // 0x4c1021: jmp 0x4c1025
  goto L_004c1025;
L_004c1023:;
  // 0x4c1023: fstp st(0)
  y1=y1; (void)0;
L_004c1025:;
  // 0x4c1025: mov edx, dword ptr [esi + 0x53d4]
  edx=(uint32_t)(R32((uint32_t)(esi+0x53d4u)));
  // 0x4c102b: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x4c102e: imul edx, edx, 0x148
  { int64_t p=(int64_t)(int32_t)edx*(int32_t)0x148u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); edx=(uint32_t)(r); }
  // 0x4c1034: mov ecx, dword ptr [ebp - 0x38]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x4c1037: lea ebx, [edx + esi + 0x1d4]
  ebx=(uint32_t)((uint32_t)(edx+esi+0x1d4u));
  // 0x4c103e: mov esi, dword ptr [ebp - 8]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x4c1041: mov edx, dword ptr [ebp - 0x3c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x4c1044: add eax, -0x24
  { uint32_t a=eax, b=0xffffffdcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c1047: mov dword ptr [ebx], eax
  W32((uint32_t)(ebx),eax);
  // 0x4c1049: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x4c104c: and eax, 0x80
  { uint32_t r=eax&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c1051: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c1052: mov eax, dword ptr [ebp - 0x40]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x4c1055: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c1056: mov ecx, dword ptr [ebp - 0x44]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x4c1059: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c105a: mov edx, dword ptr [ebp - 0x70]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffff90u)));
  // 0x4c105d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c105e: mov eax, dword ptr [ebp - 0x78]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff88u)));
  // 0x4c1061: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c1062: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c1063: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c1064: lea edx, [ebx + 0x14]
  edx=(uint32_t)((uint32_t)(ebx+0x14u));
  // 0x4c1067: lea ecx, [ebx + 0x10]
  ecx=(uint32_t)((uint32_t)(ebx+0x10u));
  // 0x4c106a: call 0x4c02d0
  esp-=4; W32(esp,0x4c106fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c02d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c106f: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4c1072: fst dword ptr [ebx + 0xc]
  W32((uint32_t)(ebx+0xcu), rt_u32f((float)y1));
  // 0x4c1075: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c1078: fld dword ptr [ebx + 0x40]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x40u))));
  // 0x4c107b: fcomp dword ptr [ecx + 0x168]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x168u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4c1081: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c1083: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c1086: jp 0x4c1095
  if (pf) goto L_004c1095;
  // 0x4c1088: fld dword ptr [ecx + 0x168]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x168u))));
  // 0x4c108e: fsub dword ptr [ebx + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x40u))); y2=y2-v; }
  // 0x4c1091: fabs 
  y2=fabs(y2);
  // 0x4c1093: jmp 0x4c10b8
  goto L_004c10b8;
L_004c1095:;
  // 0x4c1095: fld dword ptr [ebx + 0x44]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x44u))));
  // 0x4c1098: fcomp dword ptr [ecx + 0x168]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x168u))); rt_fcom(c, y2, v); (void)0; }
  // 0x4c109e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c10a0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c10a3: jne 0x4c10b2
  if ((fr!=0)) goto L_004c10b2;
  // 0x4c10a5: fld dword ptr [ebx + 0x40]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x40u))));
  // 0x4c10a8: fsub dword ptr [ecx + 0x168]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x168u))); y2=y2-v; }
  // 0x4c10ae: fabs 
  y2=fabs(y2);
  // 0x4c10b0: jmp 0x4c10b8
  goto L_004c10b8;
L_004c10b2:;
  // 0x4c10b2: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_004c10b8:;
  // 0x4c10b8: mov eax, dword ptr [ebp - 0x68]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffff98u)));
  // 0x4c10bb: fxch st(1)
  { double v=y2; y2=y1; y1=v; }
  // 0x4c10bd: fadd st(1)
  { double v=y1; y2=y2+v; }
  // 0x4c10bf: lea edi, [ebx + 0x48]
  edi=(uint32_t)((uint32_t)(ebx+0x48u));
  // 0x4c10c2: fstp dword ptr [ebx + 0xc]
  W32((uint32_t)(ebx+0xcu), rt_u32f((float)y2)); (void)0;
  // 0x4c10c5: mov ecx, dword ptr [esi + 0x38]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x4c10c8: mov dword ptr [ebx + 4], ecx
  W32((uint32_t)(ebx+0x4u),ecx);
  // 0x4c10cb: mov edx, dword ptr [esi + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esi+0x28u)));
  // 0x4c10ce: fstp st(0)
  y1=y1; (void)0;
  // 0x4c10d0: mov ecx, dword ptr [ebp - 0x64]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffff9cu)));
  // 0x4c10d3: mov dword ptr [ebx + 0x1c], ecx
  W32((uint32_t)(ebx+0x1cu),ecx);
  // 0x4c10d6: mov ecx, dword ptr [ebp - 0x44]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffbcu)));
  // 0x4c10d9: mov dword ptr [ebx + 8], edx
  W32((uint32_t)(ebx+0x8u),edx);
  // 0x4c10dc: mov edx, dword ptr [ebp - 0x60]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffa0u)));
  // 0x4c10df: mov dword ptr [ebx + 0x18], eax
  W32((uint32_t)(ebx+0x18u),eax);
  // 0x4c10e2: mov eax, dword ptr [ebp - 0x5c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffa4u)));
  // 0x4c10e5: mov dword ptr [ebx + 0x30], ecx
  W32((uint32_t)(ebx+0x30u),ecx);
  // 0x4c10e8: mov ecx, dword ptr [ebp - 0x38]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc8u)));
  // 0x4c10eb: mov dword ptr [ebx + 0x20], edx
  W32((uint32_t)(ebx+0x20u),edx);
  // 0x4c10ee: mov edx, dword ptr [ebp - 0x40]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xffffffc0u)));
  // 0x4c10f1: mov dword ptr [ebx + 0x24], eax
  W32((uint32_t)(ebx+0x24u),eax);
  // 0x4c10f4: mov eax, dword ptr [ebp - 0x3c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffc4u)));
  // 0x4c10f7: mov dword ptr [ebx + 0x3c], ecx
  W32((uint32_t)(ebx+0x3cu),ecx);
  // 0x4c10fa: mov dword ptr [ebx + 0x34], edx
  W32((uint32_t)(ebx+0x34u),edx);
  // 0x4c10fd: mov dword ptr [ebx + 0x38], eax
  W32((uint32_t)(ebx+0x38u),eax);
  // 0x4c1100: mov edx, dword ptr [esi - 0xc]
  edx=(uint32_t)(R32((uint32_t)(esi+0xfffffff4u)));
  // 0x4c1103: mov dword ptr [ebx + 0x40], edx
  W32((uint32_t)(ebx+0x40u),edx);
  // 0x4c1106: mov eax, dword ptr [esi - 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0xfffffff8u)));
  // 0x4c1109: mov dword ptr [ebx + 0x44], eax
  W32((uint32_t)(ebx+0x44u),eax);
  // 0x4c110c: mov ecx, dword ptr [esi + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4c110f: mov eax, dword ptr [ebp - 0x4c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb4u)));
  // 0x4c1112: mov dword ptr [ebx + 0x28], ecx
  W32((uint32_t)(ebx+0x28u),ecx);
  // 0x4c1115: mov edx, dword ptr [esi + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x4c1118: mov dword ptr [ebx + 0x2c], edx
  W32((uint32_t)(ebx+0x2cu),edx);
  // 0x4c111b: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4c1120: lea esi, [ebp - 0x108]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffef8u));
  // 0x4c1126: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4c1128: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4c112d: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4c1132: lea edi, [ebp - 0x108]
  edi=(uint32_t)((uint32_t)(ebp+0xfffffef8u));
  // 0x4c1138: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4c113a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c113b: lea ecx, [ebp - 0x108]
  ecx=(uint32_t)((uint32_t)(ebp+0xfffffef8u));
  // 0x4c1141: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c1142: lea edx, [ebp - 0x108]
  edx=(uint32_t)((uint32_t)(ebp+0xfffffef8u));
  // 0x4c1148: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c1149: call 0x60c280
  esp-=4; W32(esp,0x4c114eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c114e: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x4c1151: lea edi, [ebx + 0x88]
  edi=(uint32_t)((uint32_t)(ebx+0x88u));
  // 0x4c1157: fld dword ptr [eax + 4]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4c115a: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4c115f: fchs 
  y1=-y1;
  // 0x4c1161: lea esi, [ebp - 0x108]
  esi=(uint32_t)((uint32_t)(ebp+0xfffffef8u));
  // 0x4c1167: fstp dword ptr [ebp - 0xd8]
  W32((uint32_t)(ebp+0xffffff28u), rt_u32f((float)y1)); (void)0;
  // 0x4c116d: lea edx, [ebp - 0xc8]
  edx=(uint32_t)((uint32_t)(ebp+0xffffff38u));
  // 0x4c1173: fld dword ptr [eax + 8]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x8u))));
  // 0x4c1176: mov eax, dword ptr [ebp - 0x50]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xffffffb0u)));
  // 0x4c1179: fchs 
  y1=-y1;
  // 0x4c117b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c117c: fstp dword ptr [ebp - 0xd0]
  W32((uint32_t)(ebp+0xffffff30u), rt_u32f((float)y1)); (void)0;
  // 0x4c1182: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4c1184: lea edi, [ebx + 0xc8]
  edi=(uint32_t)((uint32_t)(ebx+0xc8u));
  // 0x4c118a: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4c118f: lea esi, [ebp - 0xc8]
  esi=(uint32_t)((uint32_t)(ebp+0xffffff38u));
  // 0x4c1195: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4c1197: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4c119c: mov esi, 0x6b0980
  esi=(uint32_t)(0x6b0980u);
  // 0x4c11a1: lea edi, [ebp - 0xc8]
  edi=(uint32_t)((uint32_t)(ebp+0xffffff38u));
  // 0x4c11a7: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4c11a9: lea ecx, [ebp - 0xc8]
  ecx=(uint32_t)((uint32_t)(ebp+0xffffff38u));
  // 0x4c11af: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c11b0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c11b1: call 0x60c280
  esp-=4; W32(esp,0x4c11b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c280(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c11b6: mov eax, dword ptr [ebp - 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x4c11b9: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c11bc: fld dword ptr [eax - 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xffffffe4u))));
  // 0x4c11bf: fchs 
  y1=-y1;
  // 0x4c11c1: fstp dword ptr [ebp - 0x98]
  W32((uint32_t)(ebp+0xffffff68u), rt_u32f((float)y1)); (void)0;
  // 0x4c11c7: fld dword ptr [eax - 0x18]
  y1=((double)rt_f32(R32((uint32_t)(eax+0xffffffe8u))));
  // 0x4c11ca: fchs 
  y1=-y1;
  // 0x4c11cc: fstp dword ptr [ebp - 0x90]
  W32((uint32_t)(ebp+0xffffff70u), rt_u32f((float)y1)); (void)0;
  // 0x4c11d2: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4c11d5: lea edi, [ebx + 0x108]
  edi=(uint32_t)((uint32_t)(ebx+0x108u));
  // 0x4c11db: mov ebx, dword ptr [ebp - 8]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xfffffff8u)));
  // 0x4c11de: mov ecx, 0x10
  ecx=(uint32_t)(0x10u);
  // 0x4c11e3: lea esi, [ebp - 0xc8]
  esi=(uint32_t)((uint32_t)(ebp+0xffffff38u));
  // 0x4c11e9: rep movsd dword ptr es:[edi], dword ptr [esi]
  { int32_t st=c->df?-4:4; if (!c->df && (uint32_t)(edi-esi) >= ecx*4u) { memmove(mb+edi, mb+esi, ecx*4u); esi+=ecx*4u; edi+=ecx*4u; ecx=0; } else for (; ecx; ecx--) { W32(edi,R32(esi)); esi+=st; edi+=st; } }
  // 0x4c11eb: inc dword ptr [eax + 0x53d4]
  { uint32_t r=(R32((uint32_t)(eax+0x53d4u))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(eax+0x53d4u),r); }
L_004c11f1:;
  // 0x4c11f1: mov al, byte ptr [ebx + 0xa0]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(ebx+0xa0u)))&0xffu);
  // 0x4c11f7: add ebx, 0x80
  { uint32_t a=ebx, b=0x80u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebx=(uint32_t)(r); }
  // 0x4c11fd: test al, 1
  { uint32_t r=(eax&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c11ff: mov dword ptr [ebp - 8], ebx
  W32((uint32_t)(ebp+0xfffffff8u),ebx);
  // 0x4c1202: je 0x4c0d70
  if ((fr==0)) goto L_004c0d70;
L_004c1208:;
  // 0x4c1208: mov eax, dword ptr [ebp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4c120b: mov eax, dword ptr [eax]
  eax=(uint32_t)(R32((uint32_t)(eax)));
  // 0x4c120d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c120f: jne 0x4c0d52
  if ((fr!=0)) goto L_004c0d52;
  // 0x4c1215: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c1216: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c1217: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
L_004c1218:;
  // 0x4c1218: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4c121a: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c121b: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c12d0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c12d0: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c12d3: mov ecx, dword ptr [edi + 0x53d4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x53d4u)));
  // 0x4c12d9: imul ecx, ecx, 0x148
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x148u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4c12df: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c12e0: mov ebp, dword ptr [esp + 0x44]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4c12e4: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c12e5: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c12e7: lea esi, [edi + 0x1d4]
  esi=(uint32_t)((uint32_t)(edi+0x1d4u));
  // 0x4c12ed: lea edx, [ecx + edi + 0x1d4]
  edx=(uint32_t)((uint32_t)(ecx+edi+0x1d4u));
  // 0x4c12f4: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c12f6: mov dword ptr [esp + 0x20], eax
  W32((uint32_t)(esp+0x20u),eax);
  // 0x4c12fa: mov dword ptr [esp + 8], 0x7f7fffff
  W32((uint32_t)(esp+0x8u),0x7f7fffffu);
  // 0x4c1302: jae 0x4c14c3
  if ((fa>=fb)) goto L_004c14c3;
  // 0x4c1308: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c1309: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004c1310:;
  // 0x4c1310: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4c1312: mov ecx, dword ptr [eax + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4cu)));
  // 0x4c1315: cmp ecx, dword ptr [esp + 0x48]
  { uint32_t a=ecx, b=R32((uint32_t)(esp+0x48u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c1319: jne 0x4c148d
  if ((fa!=fb)) goto L_004c148d;
  // 0x4c131f: mov edx, dword ptr [esp + 0x50]
  edx=(uint32_t)(R32((uint32_t)(esp+0x50u)));
  // 0x4c1323: test edx, edx
  { uint32_t r=edx&edx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c1325: je 0x4c1332
  if ((fr==0)) goto L_004c1332;
  // 0x4c1327: mov dl, byte ptr [eax + 0x44]
  edx=(edx&0xffffff00u)|((uint32_t)(R8((uint32_t)(eax+0x44u)))&0xffu);
  // 0x4c132a: test dl, dl
  { uint32_t r=(edx&0xffu)&(edx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c132c: jns 0x4c148d
  if ((!((fr>>7)&1u))) goto L_004c148d;
L_004c1332:;
  // 0x4c1332: cmp ecx, 4
  { uint32_t a=ecx, b=0x4u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c1335: jne 0x4c13c2
  if ((fa!=fb)) goto L_004c13c2;
  // 0x4c133b: cmp eax, dword ptr [edi + 0x53d8]
  { uint32_t a=eax, b=R32((uint32_t)(edi+0x53d8u)); uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c1341: je 0x4c13c2
  if ((fa==fb)) goto L_004c13c2;
  // 0x4c1343: mov eax, dword ptr [eax + 0x64]
  eax=(uint32_t)(R32((uint32_t)(eax+0x64u)));
  // 0x4c1346: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c1348: jns 0x4c1387
  if ((!((fr>>31)&1u))) goto L_004c1387;
  // 0x4c134a: and eax, 0x7fffffff
  { uint32_t r=eax&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c134f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c1350: call 0x5a25b0
  esp-=4; W32(esp,0x4c1355u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a25b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c1355: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4c1357: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4c1359: mov ecx, dword ptr [eax + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x64u)));
  // 0x4c135c: and ecx, 0x7fffffff
  { uint32_t r=ecx&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c1362: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c1363: sar ebx, 5
  { uint32_t n=0x5u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4c1366: call 0x5a25b0
  esp-=4; W32(esp,0x4c136bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a25b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c136b: mov edx, dword ptr [ebx*4 + 0x715d060]
  edx=(uint32_t)(R32((uint32_t)(ebx*4u+0x715d060u)));
  // 0x4c1372: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4c1374: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c1377: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4c1379: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c137c: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c137f: je 0x4c148d
  if ((fr==0)) goto L_004c148d;
  // 0x4c1385: jmp 0x4c13c2
  goto L_004c13c2;
L_004c1387:;
  // 0x4c1387: and eax, 0x7fffffff
  { uint32_t r=eax&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c138c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c138d: call 0x5a25b0
  esp-=4; W32(esp,0x4c1392u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a25b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c1392: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4c1394: mov eax, dword ptr [esi]
  eax=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4c1396: mov ecx, dword ptr [eax + 0x64]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x64u)));
  // 0x4c1399: and ecx, 0x7fffffff
  { uint32_t r=ecx&0x7fffffffu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c139f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c13a0: sar ebx, 5
  { uint32_t n=0x5u, a=ebx, r; { r=(uint32_t)((int32_t)(int32_t)a>>n)&0xffffffffu; cf=(uint32_t)((int32_t)(int32_t)a>>(n-1u))&1u; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); } }
  // 0x4c13a3: call 0x5a25b0
  esp-=4; W32(esp,0x4c13a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a25b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c13a8: mov edx, dword ptr [ebx*4 + 0x715d060]
  edx=(uint32_t)(R32((uint32_t)(ebx*4u+0x715d060u)));
  // 0x4c13af: mov ecx, eax
  ecx=(uint32_t)(eax);
  // 0x4c13b1: and ecx, 0x1f
  { uint32_t r=ecx&0x1fu; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ecx=(uint32_t)(r); }
  // 0x4c13b4: shr edx, cl
  { uint32_t n=((ecx&0xffu)&31u), a=edx, r; if (n) { r=a>>n; cf=(a>>(n-1u))&1u; of=(a>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); } }
  // 0x4c13b6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c13b9: test dl, 1
  { uint32_t r=(edx&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c13bc: jne 0x4c148d
  if ((fr!=0)) goto L_004c148d;
L_004c13c2:;
  // 0x4c13c2: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4c13c6: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c13c9: je 0x4c13f0
  if ((fa==fb)) goto L_004c13f0;
  // 0x4c13cb: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c13cc: jne 0x4c148d
  if (!zf) goto L_004c148d;
  // 0x4c13d2: mov eax, dword ptr [esi + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esi+0x30u)));
  // 0x4c13d5: mov ecx, dword ptr [esi + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x34u)));
  // 0x4c13d8: mov edx, dword ptr [esi + 0x38]
  edx=(uint32_t)(R32((uint32_t)(esi+0x38u)));
  // 0x4c13db: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4c13df: mov eax, dword ptr [esi + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x3cu)));
  // 0x4c13e2: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
  // 0x4c13e6: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4c13ea: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4c13ee: jmp 0x4c140c
  goto L_004c140c;
L_004c13f0:;
  // 0x4c13f0: mov ecx, dword ptr [esi + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x18u)));
  // 0x4c13f3: mov edx, dword ptr [esi + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x4c13f6: mov eax, dword ptr [esi + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esi+0x20u)));
  // 0x4c13f9: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4c13fd: mov ecx, dword ptr [esi + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x4c1400: mov dword ptr [esp + 0x18], edx
  W32((uint32_t)(esp+0x18u),edx);
  // 0x4c1404: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4c1408: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
L_004c140c:;
  // 0x4c140c: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c140d: lea edx, [esi + 0xc8]
  edx=(uint32_t)((uint32_t)(esi+0xc8u));
  // 0x4c1413: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c1414: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4c1418: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c1419: call 0x5a1500
  esp-=4; W32(esp,0x4c141eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a1500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c141e: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4c1420: mov edx, dword ptr [ecx + 0x44]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x44u)));
  // 0x4c1423: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4c1427: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4c142b: and edx, 0x80
  { uint32_t r=edx&0x80u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edx=(uint32_t)(r); }
  // 0x4c1431: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c1432: mov edx, dword ptr [esp + 0x28]
  edx=(uint32_t)(R32((uint32_t)(esp+0x28u)));
  // 0x4c1436: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c1437: mov eax, dword ptr [esp + 0x30]
  eax=(uint32_t)(R32((uint32_t)(esp+0x30u)));
  // 0x4c143b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c143c: mov ecx, dword ptr [esp + 0x4c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4cu)));
  // 0x4c1440: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c1441: mov edx, dword ptr [esp + 0x48]
  edx=(uint32_t)(R32((uint32_t)(esp+0x48u)));
  // 0x4c1445: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c1446: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c1447: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c1448: lea edx, [esp + 0x50]
  edx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x4c144c: lea ecx, [esp + 0x50]
  ecx=(uint32_t)((uint32_t)(esp+0x50u));
  // 0x4c1450: call 0x4c02d0
  esp-=4; W32(esp,0x4c1455u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c02d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c1455: fst dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1));
  // 0x4c1459: fcomp dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c145d: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c1460: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c1462: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c1465: jp 0x4c148d
  if (pf) goto L_004c148d;
  // 0x4c1467: fld dword ptr [ebp + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x4c146a: fcomp dword ptr [esi + 0x40]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x40u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c146d: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c146f: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c1472: jp 0x4c148d
  if (pf) goto L_004c148d;
  // 0x4c1474: fld dword ptr [ebp + 4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x4u))));
  // 0x4c1477: fcomp dword ptr [esi + 0x44]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x44u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c147a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c147c: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c147f: jne 0x4c148d
  if ((fr!=0)) goto L_004c148d;
  // 0x4c1481: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4c1485: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4c1489: mov dword ptr [esp + 0x24], esi
  W32((uint32_t)(esp+0x24u),esi);
L_004c148d:;
  // 0x4c148d: mov ecx, dword ptr [edi + 0x53d4]
  ecx=(uint32_t)(R32((uint32_t)(edi+0x53d4u)));
  // 0x4c1493: imul ecx, ecx, 0x148
  { int64_t p=(int64_t)(int32_t)ecx*(int32_t)0x148u; uint32_t r=(uint32_t)p&0xffffffffu; cf=of=(p!=(int64_t)(int32_t)r); ecx=(uint32_t)(r); }
  // 0x4c1499: add esi, 0x148
  { uint32_t a=esi, b=0x148u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4c149f: lea edx, [ecx + edi + 0x1d4]
  edx=(uint32_t)((uint32_t)(ecx+edi+0x1d4u));
  // 0x4c14a6: cmp esi, edx
  { uint32_t a=esi, b=edx; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c14a8: jb 0x4c1310
  if ((fa<fb)) goto L_004c1310;
  // 0x4c14ae: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4c14b2: fld dword ptr [esp + 0xc]
  y1=((double)rt_f32(R32((uint32_t)(esp+0xcu))));
  // 0x4c14b6: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4c14ba: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c14bb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c14bc: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4c14be: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c14bf: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c14c2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_004c14c3:;
  // 0x4c14c3: mov edx, dword ptr [esp + 0x3c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4c14c7: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4c14cb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c14cc: mov dword ptr [edx], eax
  W32((uint32_t)(edx),eax);
  // 0x4c14ce: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c14cf: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c14d2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004c14e0(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c14e0: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4c14e4: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c14e5: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4c14e9: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c14ea: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c14eb: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x4c14f1: fld dword ptr [ebx + 0x164]
  y1=((double)rt_f32(R32((uint32_t)(ebx+0x164u))));
  // 0x4c14f7: fsub dword ptr [ebx + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x60u))); y1=y1-v; }
  // 0x4c14fa: lea esi, [ebx + 0x164]
  esi=(uint32_t)((uint32_t)(ebx+0x164u));
  // 0x4c1500: fld dword ptr [esi + 8]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4c1503: lea ecx, [ebx + 0x60]
  ecx=(uint32_t)((uint32_t)(ebx+0x60u));
  // 0x4c1506: fsub dword ptr [ecx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x8u))); y2=y2-v; }
  // 0x4c1509: mov ebp, dword ptr [esp + 0x1c]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4c150d: cmp ebp, 0xf
  { uint32_t a=ebp, b=0xfu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c1510: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c1511: fld st(0)
  { double v=y2; y3=(v); }
  // 0x4c1513: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4c1515: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4c1517: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4c1519: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x4c151b: fsqrt 
  y3=sqrt(y3);
  // 0x4c151d: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y3)); (void)0;
  // 0x4c1521: fstp st(0)
  y2=y2; (void)0;
  // 0x4c1523: fstp st(0)
  y1=y1; (void)0;
  // 0x4c1525: ja 0x4c156a
  if ((fa>fb)) goto L_004c156a;
  // 0x4c1527: movzx edx, byte ptr [ebp + 0x4c15f4]
  edx=(uint32_t)(R8((uint32_t)(ebp+0x4c15f4u)));
  // 0x4c152e: jmp dword ptr [edx*4 + 0x4c15e8]
  { uint32_t t=R32((uint32_t)(edx*4u+0x4c15e8u)); switch (t) { case 0x4c1535u: goto L_004c1535; case 0x4c156au: goto L_004c156a; default: c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; rt_call(c,t); return; } }
L_004c1535:;
  // 0x4c1535: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4c1539: fld dword ptr [eax*4 + 0x691e34]
  y1=((double)rt_f32(R32((uint32_t)(eax*4u+0x691e34u))));
  // 0x4c1540: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4c1544: fld dword ptr [eax*4 + 0x691e44]
  y1=((double)rt_f32(R32((uint32_t)(eax*4u+0x691e44u))));
  // 0x4c154b: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1+v; }
  // 0x4c154f: fld dword ptr [esp + 0x1c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4c1553: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4c1555: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c1557: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c155a: jp 0x4c1566
  if (pf) goto L_004c1566;
  // 0x4c155c: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1-v; }
  // 0x4c1560: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4c1564: jmp 0x4c1587
  goto L_004c1587;
L_004c1566:;
  // 0x4c1566: fstp st(0)
  y1=y1; (void)0;
  // 0x4c1568: jmp 0x4c157f
  goto L_004c157f;
L_004c156a:;
  // 0x4c156a: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4c156e: fld dword ptr [eax*4 + 0x691e34]
  y1=((double)rt_f32(R32((uint32_t)(eax*4u+0x691e34u))));
  // 0x4c1575: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4c157b: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
L_004c157f:;
  // 0x4c157f: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
L_004c1587:;
  // 0x4c1587: mov edx, dword ptr [0x711f9d8]
  edx=(uint32_t)(R32((uint32_t)(0x711f9d8u)));
  // 0x4c158d: mov eax, dword ptr [ebx + 0x1a0]
  eax=(uint32_t)(R32((uint32_t)(ebx+0x1a0u)));
  // 0x4c1593: fld dword ptr [edx + 0x54]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x54u))));
  // 0x4c1596: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4c159a: fadd dword ptr [ebx + 0x174]
  { double v=(double)rt_f32(R32((uint32_t)(ebx+0x174u))); y1=y1+v; }
  // 0x4c15a0: mov edi, dword ptr [esp + 0x14]
  edi=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4c15a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c15a5: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4c15a9: fstp dword ptr [esp + 0x24]
  W32((uint32_t)(esp+0x24u), rt_u32f((float)y1)); (void)0;
  // 0x4c15ad: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c15ae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c15af: mov eax, ecx
  eax=(uint32_t)(ecx);
  // 0x4c15b1: call 0x4bf2a0
  esp-=4; W32(esp,0x4c15b6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bf2a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c15b6: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c15b9: cmp ebp, 3
  { uint32_t a=ebp, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c15bc: je 0x4c15d1
  if ((fa==fb)) goto L_004c15d1;
  // 0x4c15be: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4c15c2: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x4c15c5: mov dword ptr [edi + 0xc], 0x3f800000
  W32((uint32_t)(edi+0xcu),0x3f800000u);
  // 0x4c15cc: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c15cd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c15ce: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c15cf: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c15d0: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c15d1:;
  // 0x4c15d1: mov edx, dword ptr [ebx + 0x17c]
  edx=(uint32_t)(R32((uint32_t)(ebx+0x17cu)));
  // 0x4c15d7: mov dword ptr [edi + 4], edx
  W32((uint32_t)(edi+0x4u),edx);
  // 0x4c15da: mov dword ptr [edi + 0xc], 0x3f800000
  W32((uint32_t)(edi+0xcu),0x3f800000u);
  // 0x4c15e1: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c15e2: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c15e3: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c15e4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c15e5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c1610(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c1610: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c1613: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x4c1619: mov eax, dword ptr [esi + 0x53d8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x53d8u)));
  // 0x4c161f: mov dword ptr [esp], 0
  W32((uint32_t)(esp),0x0u);
  // 0x4c1627: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x4c162f: mov dword ptr [esp + 8], 0
  W32((uint32_t)(esp+0x8u),0x0u);
  // 0x4c1637: mov dword ptr [esp + 0xc], 0x3f800000
  W32((uint32_t)(esp+0xcu),0x3f800000u);
  // 0x4c163f: mov ecx, dword ptr [eax + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x4c1642: mov dword ptr [esp], ecx
  W32((uint32_t)(esp),ecx);
  // 0x4c1646: fld dword ptr [eax + 0x74]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x74u))));
  // 0x4c1649: fadd dword ptr [esi + 0x1a8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x1a8u))); y1=y1+v; }
  // 0x4c164f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c1650: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c1653: call 0x60baa0
  esp-=4; W32(esp,0x4c1658u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c1658: mov edx, dword ptr [esi + 0x53d8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x53d8u)));
  // 0x4c165e: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c1662: mov eax, dword ptr [edx + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(edx+0x7cu)));
  // 0x4c1665: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c1666: lea ecx, [esp + 8]
  ecx=(uint32_t)((uint32_t)(esp+0x8u));
  // 0x4c166a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c166b: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4c166f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c1670: call 0x4bdb80
  esp-=4; W32(esp,0x4c1675u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bdb80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c1675: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4c1679: fadd dword ptr [esi + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x60u))); y1=y1+v; }
  // 0x4c167c: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4c167e: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4c1682: fadd dword ptr [esi + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x64u))); y1=y1+v; }
  // 0x4c1685: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4c1688: fld dword ptr [esp + 0x28]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x28u))));
  // 0x4c168c: fadd dword ptr [esi + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x68u))); y1=y1+v; }
  // 0x4c168f: mov dword ptr [edi + 0xc], 0x3f800000
  W32((uint32_t)(edi+0xcu),0x3f800000u);
  // 0x4c1696: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c1699: add esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c169c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c16a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c16a0: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c16a3: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x4c16a9: mov eax, dword ptr [esi + 0x53d8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x53d8u)));
  // 0x4c16af: mov dword ptr [esp], 0
  W32((uint32_t)(esp),0x0u);
  // 0x4c16b7: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x4c16bf: mov dword ptr [esp + 8], 0
  W32((uint32_t)(esp+0x8u),0x0u);
  // 0x4c16c7: mov dword ptr [esp + 0xc], 0x3f800000
  W32((uint32_t)(esp+0xcu),0x3f800000u);
  // 0x4c16cf: mov ecx, dword ptr [eax + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x4c16d2: mov dword ptr [esp], ecx
  W32((uint32_t)(esp),ecx);
  // 0x4c16d6: mov edx, dword ptr [eax + 0x74]
  edx=(uint32_t)(R32((uint32_t)(eax+0x74u)));
  // 0x4c16d9: mov dword ptr [esp + 4], edx
  W32((uint32_t)(esp+0x4u),edx);
  // 0x4c16dd: mov eax, dword ptr [eax + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(eax+0x7cu)));
  // 0x4c16e0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c16e1: lea ecx, [esp + 4]
  ecx=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4c16e5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c16e6: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4c16ea: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c16eb: call 0x4bdb80
  esp-=4; W32(esp,0x4c16f0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bdb80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c16f0: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4c16f4: fadd dword ptr [esi + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x60u))); y1=y1+v; }
  // 0x4c16f7: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4c16f9: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4c16fd: fadd dword ptr [esi + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x64u))); y1=y1+v; }
  // 0x4c1700: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4c1703: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4c1707: fadd dword ptr [esi + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x68u))); y1=y1+v; }
  // 0x4c170a: mov dword ptr [edi + 0xc], 0x3f800000
  W32((uint32_t)(edi+0xcu),0x3f800000u);
  // 0x4c1711: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c1714: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c1717: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c1720(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c1720: sub esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c1723: mov eax, dword ptr [esi + 0x53d8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x53d8u)));
  // 0x4c1729: mov ecx, dword ptr [eax + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x78u)));
  // 0x4c172c: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x4c172e: mov eax, dword ptr [esi + 0x53d8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x53d8u)));
  // 0x4c1734: mov dword ptr [esp], 0
  W32((uint32_t)(esp),0x0u);
  // 0x4c173c: mov dword ptr [esp + 4], 0
  W32((uint32_t)(esp+0x4u),0x0u);
  // 0x4c1744: mov dword ptr [esp + 8], 0
  W32((uint32_t)(esp+0x8u),0x0u);
  // 0x4c174c: mov dword ptr [esp + 0xc], 0x3f800000
  W32((uint32_t)(esp+0xcu),0x3f800000u);
  // 0x4c1754: mov ecx, dword ptr [eax + 0x70]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x70u)));
  // 0x4c1757: mov dword ptr [esp], ecx
  W32((uint32_t)(esp),ecx);
  // 0x4c175b: mov edx, dword ptr [eax + 0x74]
  edx=(uint32_t)(R32((uint32_t)(eax+0x74u)));
  // 0x4c175e: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x4c1763: lea eax, [esp + 4]
  eax=(uint32_t)((uint32_t)(esp+0x4u));
  // 0x4c1767: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c1768: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4c176c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c176d: mov dword ptr [esp + 0x10], edx
  W32((uint32_t)(esp+0x10u),edx);
  // 0x4c1771: call 0x4bdb80
  esp-=4; W32(esp,0x4c1776u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bdb80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c1776: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4c177a: fadd dword ptr [esi + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x60u))); y1=y1+v; }
  // 0x4c177d: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4c177f: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4c1783: fadd dword ptr [esi + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x64u))); y1=y1+v; }
  // 0x4c1786: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4c1789: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4c178d: fadd dword ptr [esi + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x68u))); y1=y1+v; }
  // 0x4c1790: mov dword ptr [edi + 0xc], 0x3f800000
  W32((uint32_t)(edi+0xcu),0x3f800000u);
  // 0x4c1797: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c179a: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c179d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c17a0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c17a0: sub esp, 0x30
  { uint32_t a=esp, b=0x30u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c17a3: mov dword ptr [eax], 0
  W32((uint32_t)(eax),0x0u);
  // 0x4c17a9: mov eax, dword ptr [0x711a608]
  eax=(uint32_t)(R32((uint32_t)(0x711a608u)));
  // 0x4c17ae: test ah, 2
  { uint32_t r=((eax>>8)&0xffu)&0x2u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c17b1: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x4c17b9: mov dword ptr [esp + 0x18], 0
  W32((uint32_t)(esp+0x18u),0x0u);
  // 0x4c17c1: mov dword ptr [esp + 0x1c], 0x3f800000
  W32((uint32_t)(esp+0x1cu),0x3f800000u);
  // 0x4c17c9: je 0x4c181c
  if ((fr==0)) goto L_004c181c;
  // 0x4c17cb: fld dword ptr [0x7119f80]
  y1=((double)rt_f32(R32((uint32_t)(0x7119f80u))));
  // 0x4c17d1: fcom dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v);  }
  // 0x4c17d7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c17d9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c17dc: jne 0x4c17e4
  if ((fr!=0)) goto L_004c17e4;
  // 0x4c17de: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
L_004c17e4:;
  // 0x4c17e4: fcom dword ptr [0x691ee0]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ee0u))); rt_fcom(c, y1, v);  }
  // 0x4c17ea: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c17ec: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c17ef: jp 0x4c17fd
  if (pf) goto L_004c17fd;
  // 0x4c17f1: fstp st(0)
  y1=y1; (void)0;
  // 0x4c17f3: mov dword ptr [esp + 0x10], 0xbf060a92
  W32((uint32_t)(esp+0x10u),0xbf060a92u);
  // 0x4c17fb: jmp 0x4c1824
  goto L_004c1824;
L_004c17fd:;
  // 0x4c17fd: fcom dword ptr [0x691efc]
  { double v=(double)rt_f32(R32((uint32_t)(0x691efcu))); rt_fcom(c, y1, v);  }
  // 0x4c1803: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c1805: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c1808: jne 0x4c1816
  if ((fr!=0)) goto L_004c1816;
  // 0x4c180a: fstp st(0)
  y1=y1; (void)0;
  // 0x4c180c: mov dword ptr [esp + 0x10], 0x3edf66f3
  W32((uint32_t)(esp+0x10u),0x3edf66f3u);
  // 0x4c1814: jmp 0x4c1824
  goto L_004c1824;
L_004c1816:;
  // 0x4c1816: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4c181a: jmp 0x4c1824
  goto L_004c1824;
L_004c181c:;
  // 0x4c181c: mov dword ptr [esp + 0x10], 0xbe2c7769
  W32((uint32_t)(esp+0x10u),0xbe2c7769u);
L_004c1824:;
  // 0x4c1824: fld dword ptr [0x7119f84]
  y1=((double)rt_f32(R32((uint32_t)(0x7119f84u))));
  // 0x4c182a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c182b: fmul dword ptr [0x68ec00]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ec00u))); y1=y1*v; }
  // 0x4c1831: fadd dword ptr [esi + 0x1a0]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x1a0u))); y1=y1+v; }
  // 0x4c1837: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c183a: call 0x60baa0
  esp-=4; W32(esp,0x4c183fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c183f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c1842: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c1846: call 0x60c590
  esp-=4; W32(esp,0x4c184bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060c590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c184b: cmp al, 8
  { uint32_t a=(eax&0xffu), b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c184d: jne 0x4c1854
  if ((fa!=fb)) goto L_004c1854;
  // 0x4c184f: mov ecx, dword ptr [esi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x4c1852: jmp 0x4c18c1
  goto L_004c18c1;
L_004c1854:;
  // 0x4c1854: fld dword ptr [esi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x4c1857: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c1858: fsub dword ptr [0x691ef8]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ef8u))); y1=y1-v; }
  // 0x4c185e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c1861: call 0x60baa0
  esp-=4; W32(esp,0x4c1866u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c1866: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c186a: fld dword ptr [esi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x4c186d: fadd dword ptr [0x691ef8]
  { double v=(double)rt_f32(R32((uint32_t)(0x691ef8u))); y1=y1+v; }
  // 0x4c1873: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c1876: call 0x60baa0
  esp-=4; W32(esp,0x4c187bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c187b: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4c187f: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c1882: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c1886: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c188a: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4c188e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c1890: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c1894: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c1897: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c1899: jp 0x4c1901
  if (pf) goto L_004c1901;
  // 0x4c189b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c189e: jp 0x4c18aa
  if (pf) goto L_004c18aa;
L_004c18a0:;
  // 0x4c18a0: mov edx, dword ptr [esp + 4]
  edx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c18a4: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4c18a8: jmp 0x4c18c5
  goto L_004c18c5;
L_004c18aa:;
  // 0x4c18aa: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4c18ae: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c18b2: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c18b4: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c18b7: je 0x4c1950
  if ((fr==0)) goto L_004c1950;
L_004c18bd:;
  // 0x4c18bd: mov ecx, dword ptr [esp]
  ecx=(uint32_t)(R32((uint32_t)(esp)));
L_004c18c1:;
  // 0x4c18c1: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
L_004c18c5:;
  // 0x4c18c5: push 0x44fa0000
  { uint32_t v=0x44fa0000u; esp-=4; W32(esp,v); }
  // 0x4c18ca: lea edx, [esp + 0x14]
  edx=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4c18ce: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c18cf: lea eax, [esp + 0x28]
  eax=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4c18d3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c18d4: call 0x4bdb80
  esp-=4; W32(esp,0x4c18d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bdb80(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c18d9: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4c18dd: fadd dword ptr [esi + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x60u))); y1=y1+v; }
  // 0x4c18e0: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4c18e2: fld dword ptr [esp + 0x30]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4c18e6: fadd dword ptr [esi + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x64u))); y1=y1+v; }
  // 0x4c18e9: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4c18ec: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x4c18f0: fadd dword ptr [esi + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x68u))); y1=y1+v; }
  // 0x4c18f3: mov dword ptr [edi + 0xc], 0x3f800000
  W32((uint32_t)(edi+0xcu),0x3f800000u);
  // 0x4c18fa: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c18fd: add esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c1900: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c1901:;
  // 0x4c1901: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c1904: je 0x4c18bd
  if ((fr==0)) goto L_004c18bd;
  // 0x4c1906: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4c190a: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c190e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c1910: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c1913: jnp 0x4c18bd
  if (!pf) goto L_004c18bd;
  // 0x4c1915: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4c1919: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c191a: fsub dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1-v; }
  // 0x4c191e: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c1921: call 0x60baa0
  esp-=4; W32(esp,0x4c1926u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c1926: fabs 
  y1=fabs(y1);
  // 0x4c1928: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4c192c: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c1930: fsub dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1-v; }
  // 0x4c1934: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c1937: call 0x60baa0
  esp-=4; W32(esp,0x4c193cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c193c: fabs 
  y1=fabs(y1);
  // 0x4c193e: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c1942: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c1945: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c1947: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c194a: je 0x4c18a0
  if ((fr==0)) goto L_004c18a0;
L_004c1950:;
  // 0x4c1950: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4c1954: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4c1958: jmp 0x4c18c5
  goto L_004c18c5;
}

void F_004c1960(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c1960: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c1961: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4c1963: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4c1966: sub esp, 0x3c
  { uint32_t a=esp, b=0x3cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c1969: fld dword ptr [eax*4 + 0x691e54]
  y1=((double)rt_f32(R32((uint32_t)(eax*4u+0x691e54u))));
  // 0x4c1970: mov eax, dword ptr [esi + 0x5520]
  eax=(uint32_t)(R32((uint32_t)(esi+0x5520u)));
  // 0x4c1976: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c1978: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4c197c: fld dword ptr [esi + 0x168]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x168u))));
  // 0x4c1982: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c1983: fsub dword ptr [0x691f0c]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f0cu))); y1=y1-v; }
  // 0x4c1989: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4c198d: jne 0x4c19a1
  if ((fr!=0)) goto L_004c19a1;
  // 0x4c198f: mov ecx, dword ptr [esi + 0x552c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x552cu)));
  // 0x4c1995: test ecx, ecx
  { uint32_t r=ecx&ecx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c1997: je 0x4c1aef
  if ((fr==0)) goto L_004c1aef;
  // 0x4c199d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c199f: je 0x4c19a9
  if ((fr==0)) goto L_004c19a9;
L_004c19a1:;
  // 0x4c19a1: fld dword ptr [esi + 0x5524]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x5524u))));
  // 0x4c19a7: jmp 0x4c19af
  goto L_004c19af;
L_004c19a9:;
  // 0x4c19a9: fld dword ptr [esi + 0x5530]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x5530u))));
L_004c19af:;
  // 0x4c19af: fcom dword ptr [0x691f08]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f08u))); rt_fcom(c, y1, v);  }
  // 0x4c19b5: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1));
  // 0x4c19b9: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c19bb: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c19be: jp 0x4c19ca
  if (pf) goto L_004c19ca;
  // 0x4c19c0: fld dword ptr [0x691f04]
  y2=((double)rt_f32(R32((uint32_t)(0x691f04u))));
  // 0x4c19c6: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4c19c8: jmp 0x4c19d0
  goto L_004c19d0;
L_004c19ca:;
  // 0x4c19ca: fld dword ptr [0x691f00]
  y2=((double)rt_f32(R32((uint32_t)(0x691f00u))));
L_004c19d0:;
  // 0x4c19d0: faddp st(1)
  y1=y1+y2; (void)0;
  // 0x4c19d2: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4c19d6: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4c19d8: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c19da: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c19dd: jne 0x4c19e5
  if ((fr!=0)) goto L_004c19e5;
  // 0x4c19df: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4c19e3: jmp 0x4c19e7
  goto L_004c19e7;
L_004c19e5:;
  // 0x4c19e5: fstp st(0)
  y1=y1; (void)0;
L_004c19e7:;
  // 0x4c19e7: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4c19eb: fcomp dword ptr [0x68f10c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f10cu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c19f1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c19f3: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c19f6: jp 0x4c1a00
  if (pf) goto L_004c1a00;
  // 0x4c19f8: mov dword ptr [esp + 0x14], 0x43480000
  W32((uint32_t)(esp+0x14u),0x43480000u);
L_004c1a00:;
  // 0x4c1a00: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4c1a04: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c1a05: call 0x472f00
  esp-=4; W32(esp,0x4c1a0au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00472f00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c1a0a: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4c1a0e: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4c1a14: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c1a17: fadd dword ptr [esi + 0x168]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x168u))); y1=y1+v; }
  // 0x4c1a1d: fsub dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); y1=y1-v; }
  // 0x4c1a23: fld dword ptr [esp + 0x10]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4c1a27: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4c1a29: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c1a2b: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c1a2e: jne 0x4c1a36
  if ((fr!=0)) goto L_004c1a36;
  // 0x4c1a30: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4c1a34: jmp 0x4c1a38
  goto L_004c1a38;
L_004c1a36:;
  // 0x4c1a36: fstp st(0)
  y1=y1; (void)0;
L_004c1a38:;
  // 0x4c1a38: mov eax, dword ptr [esi + 0x5520]
  eax=(uint32_t)(R32((uint32_t)(esi+0x5520u)));
  // 0x4c1a3e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c1a40: je 0x4c1a96
  if ((fr==0)) goto L_004c1a96;
  // 0x4c1a42: mov cx, word ptr [eax + 0x80]
  ecx=(ecx&0xffff0000u)|((uint32_t)(R16((uint32_t)(eax+0x80u)))&0xffffu);
  // 0x4c1a49: cmp cx, 0x20a
  { uint32_t a=(ecx&0xffffu), b=0x20au; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c1a4e: je 0x4c1a84
  if ((fa==fb)) goto L_004c1a84;
  // 0x4c1a50: cmp cx, 0x20b
  { uint32_t a=(ecx&0xffffu), b=0x20bu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c1a55: je 0x4c1a84
  if ((fa==fb)) goto L_004c1a84;
  // 0x4c1a57: cmp cx, 0x205
  { uint32_t a=(ecx&0xffffu), b=0x205u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffu; cf=(uint32_t)(t>>16)&1u; of=(((a^b)&(a^r))>>15)&1u; zf=(r==0);sf=(r>>15)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4c1a5c: je 0x4c1aef
  if ((fa==fb)) goto L_004c1aef;
  // 0x4c1a62: mov edx, dword ptr [eax + 4]
  edx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4c1a65: fld dword ptr [esi + 0x174]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x174u))));
  // 0x4c1a6b: fsub dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1-v; }
  // 0x4c1a71: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c1a72: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c1a73: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c1a76: call 0x4be590
  esp-=4; W32(esp,0x4c1a7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004be590(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c1a7b: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4c1a7f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c1a82: jmp 0x4c1aef
  goto L_004c1aef;
L_004c1a84:;
  // 0x4c1a84: fld dword ptr [esi + 0x174]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x174u))));
  // 0x4c1a8a: fsub dword ptr [0x690270]
  { double v=(double)rt_f32(R32((uint32_t)(0x690270u))); y1=y1-v; }
L_004c1a90:;
  // 0x4c1a90: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4c1a94: jmp 0x4c1aef
  goto L_004c1aef;
L_004c1a96:;
  // 0x4c1a96: mov eax, dword ptr [esi + 0x552c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x552cu)));
  // 0x4c1a9c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c1a9e: je 0x4c1aef
  if ((fr==0)) goto L_004c1aef;
  // 0x4c1aa0: fld dword ptr [esi + 0x174]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x174u))));
  // 0x4c1aa6: fsub dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1-v; }
  // 0x4c1aac: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4c1ab0: fld dword ptr [esi + 0x174]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x174u))));
  // 0x4c1ab6: fsub dword ptr [0x68f12c]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f12cu))); y1=y1-v; }
  // 0x4c1abc: fld dword ptr [eax + 4]
  y2=((double)rt_f32(R32((uint32_t)(eax+0x4u))));
  // 0x4c1abf: fst dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y2));
  // 0x4c1ac3: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4c1ac5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c1ac7: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c1aca: jnp 0x4c1a90
  if (!pf) goto L_004c1a90;
  // 0x4c1acc: fstp st(0)
  y1=y1; (void)0;
  // 0x4c1ace: fld dword ptr [esp + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x1cu))));
  // 0x4c1ad2: fcomp dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c1ad6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c1ad8: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c1adb: jne 0x4c1ae7
  if ((fr!=0)) goto L_004c1ae7;
  // 0x4c1add: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4c1ae1: mov dword ptr [esp + 0x10], eax
  W32((uint32_t)(esp+0x10u),eax);
  // 0x4c1ae5: jmp 0x4c1aef
  goto L_004c1aef;
L_004c1ae7:;
  // 0x4c1ae7: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4c1aeb: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
L_004c1aef:;
  // 0x4c1aef: fld dword ptr [0x7119f84]
  y1=((double)rt_f32(R32((uint32_t)(0x7119f84u))));
  // 0x4c1af5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c1af6: fadd dword ptr [esi + 0x1a0]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x1a0u))); y1=y1+v; }
  // 0x4c1afc: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c1aff: call 0x60baa0
  esp-=4; W32(esp,0x4c1b04u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c1b04: fstp dword ptr [esp + 0x20]
  W32((uint32_t)(esp+0x20u), rt_u32f((float)y1)); (void)0;
  // 0x4c1b08: mov ebx, dword ptr [esp + 0x20]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4c1b0c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c1b0d: call 0x60bb60
  esp-=4; W32(esp,0x4c1b12u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c1b12: fmul dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1*v; }
  // 0x4c1b16: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4c1b1a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c1b1b: fadd dword ptr [esi + 0x164]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x164u))); y1=y1+v; }
  // 0x4c1b21: mov dword ptr [edi + 4], edx
  W32((uint32_t)(edi+0x4u),edx);
  // 0x4c1b24: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4c1b26: call 0x60bb70
  esp-=4; W32(esp,0x4c1b2bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c1b2b: fmul dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1*v; }
  // 0x4c1b2f: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4c1b33: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c1b34: fadd dword ptr [esi + 0x16c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x16cu))); y1=y1+v; }
  // 0x4c1b3a: mov dword ptr [edi + 0xc], 0x3f800000
  W32((uint32_t)(edi+0xcu),0x3f800000u);
  // 0x4c1b41: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c1b44: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4c1b46: fsub dword ptr [esi + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x60u))); y1=y1-v; }
  // 0x4c1b49: fstp dword ptr [esp + 0x30]
  W32((uint32_t)(esp+0x30u), rt_u32f((float)y1)); (void)0;
  // 0x4c1b4d: fld dword ptr [edi + 4]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4c1b50: fsub dword ptr [esi + 0x64]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x64u))); y1=y1-v; }
  // 0x4c1b53: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4c1b57: fld dword ptr [edi + 8]
  y1=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4c1b5a: fsub dword ptr [esi + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x68u))); y1=y1-v; }
  // 0x4c1b5d: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4c1b61: fld dword ptr [0x68a754]
  y1=((double)rt_f32(R32((uint32_t)(0x68a754u))));
  // 0x4c1b67: fsub dword ptr [esi + 0x6c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x6cu))); y1=y1-v; }
  // 0x4c1b6a: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x4c1b6e: call 0x60bae0
  esp-=4; W32(esp,0x4c1b73u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c1b73: fstp dword ptr [esp + 0x2c]
  W32((uint32_t)(esp+0x2cu), rt_u32f((float)y1)); (void)0;
  // 0x4c1b77: mov ebx, dword ptr [esp + 0x2c]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x2cu)));
  // 0x4c1b7b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c1b7c: call 0x60bb60
  esp-=4; W32(esp,0x4c1b81u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c1b81: fmul dword ptr [esp + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x28u))); y1=y1*v; }
  // 0x4c1b85: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c1b86: fadd dword ptr [esi + 0x164]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x164u))); y1=y1+v; }
  // 0x4c1b8c: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4c1b8e: call 0x60bb70
  esp-=4; W32(esp,0x4c1b93u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c1b93: fmul dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1*v; }
  // 0x4c1b97: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4c1b9b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c1b9c: fadd dword ptr [esi + 0x16c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x16cu))); y1=y1+v; }
  // 0x4c1ba2: fst dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1));
  // 0x4c1ba5: fld dword ptr [esi + 0x64]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x64u))));
  // 0x4c1ba8: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2-v; }
  // 0x4c1bab: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y2)); (void)0;
  // 0x4c1baf: fld dword ptr [esi + 0x60]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x60u))));
  // 0x4c1bb2: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y2=y2-v; }
  // 0x4c1bb4: fld dword ptr [esi + 0x68]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x4c1bb7: fsub st(2)
  { double v=y1; y3=y3-v; }
  // 0x4c1bb9: fld st(1)
  { double v=y2; y4=(v); }
  // 0x4c1bbb: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x4c1bbd: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4c1bbf: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4c1bc1: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4c1bc3: fsqrt 
  y4=sqrt(y4);
  // 0x4c1bc5: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y4)); (void)0;
  // 0x4c1bc9: fstp st(0)
  y3=y3; (void)0;
  // 0x4c1bcb: fstp st(0)
  y2=y2; (void)0;
  // 0x4c1bcd: fstp st(0)
  y1=y1; (void)0;
  // 0x4c1bcf: call 0x60bae0
  esp-=4; W32(esp,0x4c1bd4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c1bd4: mov edx, dword ptr [0x7119f80]
  edx=(uint32_t)(R32((uint32_t)(0x7119f80u)));
  // 0x4c1bda: fstp dword ptr [esp + 0x34]
  W32((uint32_t)(esp+0x34u), rt_u32f((float)y1)); (void)0;
  // 0x4c1bde: fld dword ptr [esp + 0x2c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x2cu))));
  // 0x4c1be2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c1be3: fsub dword ptr [0x7119f88]
  { double v=(double)rt_f32(R32((uint32_t)(0x7119f88u))); y1=y1-v; }
  // 0x4c1be9: fstp dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y1)); (void)0;
  // 0x4c1bed: call 0x60bb60
  esp-=4; W32(esp,0x4c1bf2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c1bf2: fld dword ptr [esp + 0x3c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x3cu))));
  // 0x4c1bf6: fmul dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y2=y2*v; }
  // 0x4c1bfa: fld dword ptr [esp + 0x34]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x4c1bfe: fmul dword ptr [esp + 0x34]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x34u))); y3=y3*v; }
  // 0x4c1c02: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x4c1c04: fsqrt 
  y2=sqrt(y2);
  // 0x4c1c06: fst dword ptr [esp + 0x3c]
  W32((uint32_t)(esp+0x3cu), rt_u32f((float)y2));
  // 0x4c1c0a: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x4c1c0c: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4c1c10: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c1c11: fchs 
  y1=-y1;
  // 0x4c1c13: fst dword ptr [esp + 0x48]
  W32((uint32_t)(esp+0x48u), rt_u32f((float)y1));
  // 0x4c1c17: fadd dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y1=y1+v; }
  // 0x4c1c1a: fst dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y1));
  // 0x4c1c1d: fld dword ptr [esi + 0x64]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x64u))));
  // 0x4c1c20: fsub st(1)
  { double v=y1; y2=y2-v; }
  // 0x4c1c22: fstp dword ptr [esp + 0x44]
  W32((uint32_t)(esp+0x44u), rt_u32f((float)y2)); (void)0;
  // 0x4c1c26: fstp st(0)
  y1=y1; (void)0;
  // 0x4c1c28: fld dword ptr [esi + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x60u))));
  // 0x4c1c2b: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4c1c2d: fld dword ptr [esi + 0x68]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x4c1c30: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y2=y2-v; }
  // 0x4c1c33: fld st(1)
  { double v=y1; y3=(v); }
  // 0x4c1c35: fmul st(2)
  { double v=y1; y3=y3*v; }
  // 0x4c1c37: fld st(1)
  { double v=y2; y4=(v); }
  // 0x4c1c39: fmul st(2)
  { double v=y2; y4=y4*v; }
  // 0x4c1c3b: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x4c1c3d: fsqrt 
  y3=sqrt(y3);
  // 0x4c1c3f: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y3)); (void)0;
  // 0x4c1c43: fstp st(0)
  y2=y2; (void)0;
  // 0x4c1c45: fstp st(0)
  y1=y1; (void)0;
  // 0x4c1c47: call 0x60bae0
  esp-=4; W32(esp,0x4c1c4cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bae0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c1c4c: mov ecx, dword ptr [esp + 0x34]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x34u)));
  // 0x4c1c50: fsub dword ptr [esp + 0x3c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x3cu))); y1=y1-v; }
  // 0x4c1c54: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x4c1c57: fstp dword ptr [esp + 0x40]
  W32((uint32_t)(esp+0x40u), rt_u32f((float)y1)); (void)0;
  // 0x4c1c5b: fld dword ptr [esi + 0x60]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x60u))));
  // 0x4c1c5e: mov edx, dword ptr [esp + 0x40]
  edx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4c1c62: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4c1c64: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c1c65: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x4c1c69: fld dword ptr [esi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x64u))));
  // 0x4c1c6c: fsub dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y1=y1-v; }
  // 0x4c1c70: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x4c1c74: fld dword ptr [esi + 0x68]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x68u))));
  // 0x4c1c77: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y1=y1-v; }
  // 0x4c1c7a: fstp dword ptr [esp + 0x60]
  W32((uint32_t)(esp+0x60u), rt_u32f((float)y1)); (void)0;
  // 0x4c1c7e: call 0x60bb60
  esp-=4; W32(esp,0x4c1c83u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c1c83: fld dword ptr [esp + 0x60]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x60u))));
  // 0x4c1c87: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c1c8a: fmul dword ptr [esp + 0x38]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x38u))); y2=y2*v; }
  // 0x4c1c8e: mov dword ptr [edi + 0xc], 0x3f800000
  W32((uint32_t)(edi+0xcu),0x3f800000u);
  // 0x4c1c95: fld dword ptr [esp + 0x30]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4c1c99: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c1c9a: fmul dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y3=y3*v; }
  // 0x4c1c9e: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x4c1ca0: fld dword ptr [esp + 0x30]
  y3=((double)rt_f32(R32((uint32_t)(esp+0x30u))));
  // 0x4c1ca4: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y3=y3*v; }
  // 0x4c1ca8: faddp st(1)
  y2=y2+y3; (void)0;
  // 0x4c1caa: fsqrt 
  y2=sqrt(y2);
  // 0x4c1cac: fst dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2));
  // 0x4c1cb0: fmulp st(1)
  y1=y1*y2; (void)0;
  // 0x4c1cb2: fchs 
  y1=-y1;
  // 0x4c1cb4: fadd dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1+v; }
  // 0x4c1cb8: fstp dword ptr [edi + 4]
  W32((uint32_t)(edi+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4c1cbb: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4c1cbd: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c1cbe: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c1cc0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c1cc0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c1cc1: fld dword ptr [eax + 0x19c]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x19cu))));
  // 0x4c1cc7: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4c1cc9: fmul dword ptr [0x68efa4]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efa4u))); y1=y1*v; }
  // 0x4c1ccf: fabs 
  y1=fabs(y1);
  // 0x4c1cd1: fadd dword ptr [eax + 0x194]
  { double v=(double)rt_f32(R32((uint32_t)(eax+0x194u))); y1=y1+v; }
  // 0x4c1cd7: fadd dword ptr [0x68f050]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f050u))); y1=y1+v; }
  // 0x4c1cdd: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4c1ce1: call 0x4649f0
  esp-=4; W32(esp,0x4c1ce6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004649f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c1ce6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c1ce9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c1ceb: je 0x4c1cf5
  if ((fr==0)) goto L_004c1cf5;
  // 0x4c1ced: fld dword ptr [0x691f14]
  y1=((double)rt_f32(R32((uint32_t)(0x691f14u))));
  // 0x4c1cf3: jmp 0x4c1cfb
  goto L_004c1cfb;
L_004c1cf5:;
  // 0x4c1cf5: fld dword ptr [0x691f10]
  y1=((double)rt_f32(R32((uint32_t)(0x691f10u))));
L_004c1cfb:;
  // 0x4c1cfb: fld dword ptr [esp]
  y2=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4c1cff: mov eax, dword ptr [esp + 8]
  eax=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4c1d03: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4c1d06: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4c1d08: mov dword ptr [esp + 8], ecx
  W32((uint32_t)(esp+0x8u),ecx);
  // 0x4c1d0c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c1d0e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c1d11: jp 0x4c1d22
  if (pf) goto L_004c1d22;
  // 0x4c1d13: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c1d17: call 0x60d8e0
  esp-=4; W32(esp,0x4c1d1cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c1d1c: fmul dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y1=y1*v; }
  // 0x4c1d20: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4c1d21: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
L_004c1d22:;
  // 0x4c1d22: fstp st(0)
  y1=y1; (void)0;
  // 0x4c1d24: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
  // 0x4c1d28: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c1d2c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c1d2e: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c1d31: jne 0x4c1d3b
  if ((fr!=0)) goto L_004c1d3b;
  // 0x4c1d33: mov edx, dword ptr [esp + 8]
  edx=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4c1d37: mov dword ptr [esp], edx
  W32((uint32_t)(esp),edx);
L_004c1d3b:;
  // 0x4c1d3b: call 0x60d8e0
  esp-=4; W32(esp,0x4c1d40u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060d8e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c1d40: fmul dword ptr [esp]
  { double v=(double)rt_f32(R32((uint32_t)(esp))); y1=y1*v; }
  // 0x4c1d44: pop ecx
  { uint32_t v=R32(esp); esp+=4; ecx=(uint32_t)(v); }
  // 0x4c1d45: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004c1d50(CPU *c) {
  uint32_t ft0=c->ftop; double y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c1d50: sub esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c1d53: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c1d54: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c1d55: mov ebp, dword ptr [esp + 0x54]
  ebp=(uint32_t)(R32((uint32_t)(esp+0x54u)));
  // 0x4c1d59: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4c1d5b: test byte ptr [0x711a608], 0x20
  { uint32_t r=R8((uint32_t)(0x711a608u))&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c1d62: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c1d63: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c1d64: je 0x4c1d80
  if ((fr==0)) goto L_004c1d80;
  // 0x4c1d66: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c1d68: mov dword ptr [ebp + 0x1a4], eax
  W32((uint32_t)(ebp+0x1a4u),eax);
  // 0x4c1d6e: mov dword ptr [ebp + 0x1a8], eax
  W32((uint32_t)(ebp+0x1a8u),eax);
  // 0x4c1d74: mov dword ptr [ebp + 0x1ac], eax
  W32((uint32_t)(ebp+0x1acu),eax);
  // 0x4c1d7a: mov dword ptr [ebp + 0x1b0], eax
  W32((uint32_t)(ebp+0x1b0u),eax);
L_004c1d80:;
  // 0x4c1d80: mov eax, dword ptr [ebp + 0x53d8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x53d8u)));
  // 0x4c1d86: fld dword ptr [eax + 0x74]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x74u))));
  // 0x4c1d89: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c1d8a: fadd dword ptr [ebp + 0x1a8]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1a8u))); y1=y1+v; }
  // 0x4c1d90: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c1d93: call 0x60baa0
  esp-=4; W32(esp,0x4c1d98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c1d98: fstp dword ptr [esp + 0x38]
  W32((uint32_t)(esp+0x38u), rt_u32f((float)y1)); (void)0;
  // 0x4c1d9c: lea edi, [ebp + 0x164]
  edi=(uint32_t)((uint32_t)(ebp+0x164u));
  // 0x4c1da2: fld dword ptr [ebp + 0x53f0]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x53f0u))));
  // 0x4c1da8: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c1da9: fadd dword ptr [ebp + 0x1ac]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1acu))); y1=y1+v; }
  // 0x4c1daf: lea esi, [ebp + 0x5420]
  esi=(uint32_t)((uint32_t)(ebp+0x5420u));
  // 0x4c1db5: lea ecx, [esp + 0x28]
  ecx=(uint32_t)((uint32_t)(esp+0x28u));
  // 0x4c1db9: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c1dba: fstp dword ptr [esp + 0x4c]
  W32((uint32_t)(esp+0x4cu), rt_u32f((float)y1)); (void)0;
  // 0x4c1dbe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c1dbf: fld dword ptr [ebp + 0x53f4]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x53f4u))));
  // 0x4c1dc5: fadd dword ptr [ebp + 0x1ac]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1acu))); y1=y1+v; }
  // 0x4c1dcb: fstp dword ptr [esp + 0x54]
  W32((uint32_t)(esp+0x54u), rt_u32f((float)y1)); (void)0;
  // 0x4c1dcf: fld dword ptr [ebp + 0x53f8]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x53f8u))));
  // 0x4c1dd5: fadd dword ptr [ebp + 0x1b0]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1b0u))); y1=y1+v; }
  // 0x4c1ddb: fstp dword ptr [esp + 0x58]
  W32((uint32_t)(esp+0x58u), rt_u32f((float)y1)); (void)0;
  // 0x4c1ddf: fld dword ptr [ebp + 0x53fc]
  y1=((double)rt_f32(R32((uint32_t)(ebp+0x53fcu))));
  // 0x4c1de5: fadd dword ptr [ebp + 0x1b0]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x1b0u))); y1=y1+v; }
  // 0x4c1deb: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
  // 0x4c1def: call 0x5a1500
  esp-=4; W32(esp,0x4c1df4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a1500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c1df4: mov edx, dword ptr [ebp + 0x53fc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x53fcu)));
  // 0x4c1dfa: mov eax, dword ptr [ebp + 0x53f8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x53f8u)));
  // 0x4c1e00: mov ecx, dword ptr [ebp + 0x53f4]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x53f4u)));
  // 0x4c1e06: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4c1e08: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c1e09: mov edx, dword ptr [ebp + 0x53f0]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x53f0u)));
  // 0x4c1e0f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c1e10: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4c1e14: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c1e15: mov ecx, dword ptr [esp + 0x40]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x40u)));
  // 0x4c1e19: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c1e1a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c1e1b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c1e1c: lea edx, [esp + 0x88]
  edx=(uint32_t)((uint32_t)(esp+0x88u));
  // 0x4c1e23: lea ecx, [esp + 0x48]
  ecx=(uint32_t)((uint32_t)(esp+0x48u));
  // 0x4c1e27: call 0x4c02d0
  esp-=4; W32(esp,0x4c1e2cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004c02d0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c1e2c: fstp st(0)
  y1=y1; (void)0;
  // 0x4c1e2e: fld dword ptr [esp + 0x48]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x48u))));
  // 0x4c1e32: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c1e35: fabs 
  y1=fabs(y1);
  // 0x4c1e37: fld dword ptr [esp + 0x5c]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x4c1e3b: fabs 
  y2=fabs(y2);
  // 0x4c1e3d: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y2)); (void)0;
  // 0x4c1e41: fcom dword ptr [esp + 0x5c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x5cu))); rt_fcom(c, y1, v);  }
  // 0x4c1e45: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c1e47: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c1e4a: je 0x4c1e52
  if ((fr==0)) goto L_004c1e52;
  // 0x4c1e4c: fstp st(0)
  y1=y1; (void)0;
  // 0x4c1e4e: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
L_004c1e52:;
  // 0x4c1e52: fmul dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); y1=y1*v; }
  // 0x4c1e58: mov edx, dword ptr [ebp + 0x53d8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x53d8u)));
  // 0x4c1e5e: fadd dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1+v; }
  // 0x4c1e64: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4c1e68: fld dword ptr [edx + 0x7c]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x7cu))));
  // 0x4c1e6b: fmul dword ptr [0x691f18]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f18u))); y1=y1*v; }
  // 0x4c1e71: fld dword ptr [0x68ebc4]
  y2=((double)rt_f32(R32((uint32_t)(0x68ebc4u))));
  // 0x4c1e77: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4c1e79: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y2)); (void)0;
  // 0x4c1e7d: fld dword ptr [0x68eb40]
  y2=((double)rt_f32(R32((uint32_t)(0x68eb40u))));
  // 0x4c1e83: fmul st(1)
  { double v=y1; y2=y2*v; }
  // 0x4c1e85: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y2)); (void)0;
  // 0x4c1e89: fmul dword ptr [0x68f048]
  { double v=(double)rt_f32(R32((uint32_t)(0x68f048u))); y1=y1*v; }
  // 0x4c1e8f: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4c1e93: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4c1e95: fsub dword ptr [ebp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x60u))); y1=y1-v; }
  // 0x4c1e98: fld dword ptr [edi + 8]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4c1e9b: fsub dword ptr [ebp + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x68u))); y2=y2-v; }
  // 0x4c1e9e: fld st(0)
  { double v=y2; y3=(v); }
  // 0x4c1ea0: fmul st(1)
  { double v=y2; y3=y3*v; }
  // 0x4c1ea2: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4c1ea4: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4c1ea6: faddp st(1)
  y3=y3+y4; (void)0;
  // 0x4c1ea8: fsqrt 
  y3=sqrt(y3);
  // 0x4c1eaa: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y3)); (void)0;
  // 0x4c1eae: fstp st(0)
  y2=y2; (void)0;
  // 0x4c1eb0: fstp st(0)
  y1=y1; (void)0;
  // 0x4c1eb2: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x4c1eb6: fcomp dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c1eba: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c1ebc: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c1ebf: jne 0x4c1ecb
  if ((fr!=0)) goto L_004c1ecb;
  // 0x4c1ec1: mov dword ptr [esp + 0x5c], 0
  W32((uint32_t)(esp+0x5cu),0x0u);
  // 0x4c1ec9: jmp 0x4c1efe
  goto L_004c1efe;
L_004c1ecb:;
  // 0x4c1ecb: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x4c1ecf: fcomp dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c1ed3: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c1ed5: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c1ed8: jp 0x4c1ee4
  if (pf) goto L_004c1ee4;
  // 0x4c1eda: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4c1ede: mov dword ptr [esp + 0x5c], eax
  W32((uint32_t)(esp+0x5cu),eax);
  // 0x4c1ee2: jmp 0x4c1efe
  goto L_004c1efe;
L_004c1ee4:;
  // 0x4c1ee4: fld dword ptr [esp + 0x5c]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x5cu))));
  // 0x4c1ee8: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x4c1eec: fld dword ptr [esp + 0x14]
  y2=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4c1ef0: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y2=y2-v; }
  // 0x4c1ef4: fdivp st(1)
  y1=y1/y2; (void)0;
  // 0x4c1ef6: fmul dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1*v; }
  // 0x4c1efa: fstp dword ptr [esp + 0x5c]
  W32((uint32_t)(esp+0x5cu), rt_u32f((float)y1)); (void)0;
L_004c1efe:;
  // 0x4c1efe: fld dword ptr [esp + 0x34]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x34u))));
  // 0x4c1f02: mov ecx, dword ptr [ebp + 0x1a0]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1a0u)));
  // 0x4c1f08: fadd dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1+v; }
  // 0x4c1f0e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c1f0f: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4c1f13: call 0x60bb60
  esp-=4; W32(esp,0x4c1f18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c1f18: fmul dword ptr [esp + 0x60]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x60u))); y1=y1*v; }
  // 0x4c1f1c: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4c1f20: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c1f21: fstp dword ptr [esp + 0x1c]
  W32((uint32_t)(esp+0x1cu), rt_u32f((float)y1)); (void)0;
  // 0x4c1f25: call 0x60bb60
  esp-=4; W32(esp,0x4c1f2au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c1f2a: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x4c1f2e: fadd dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y1=y1+v; }
  // 0x4c1f32: fadd dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1+v; }
  // 0x4c1f34: lea edi, [ebx + 8]
  edi=(uint32_t)((uint32_t)(ebx+0x8u));
  // 0x4c1f37: fstp dword ptr [ebx]
  W32((uint32_t)(ebx), rt_u32f((float)y1)); (void)0;
  // 0x4c1f39: mov eax, dword ptr [ebp + 0x1a0]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1a0u)));
  // 0x4c1f3f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c1f40: call 0x60bb70
  esp-=4; W32(esp,0x4c1f45u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c1f45: fmul dword ptr [esp + 0x68]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x68u))); y1=y1*v; }
  // 0x4c1f49: mov ecx, dword ptr [esp + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4c1f4d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c1f4e: fstp dword ptr [esp + 0x6c]
  W32((uint32_t)(esp+0x6cu), rt_u32f((float)y1)); (void)0;
  // 0x4c1f52: call 0x60bb70
  esp-=4; W32(esp,0x4c1f57u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c1f57: fmul dword ptr [esp + 0x2c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x2cu))); y1=y1*v; }
  // 0x4c1f5b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c1f5c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4c1f5d: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c1f5e: fadd dword ptr [esp + 0x78]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x78u))); y1=y1+v; }
  // 0x4c1f62: fadd dword ptr [ebp + 0x16c]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x16cu))); y1=y1+v; }
  // 0x4c1f68: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4c1f6a: mov edx, dword ptr [ebp + 0x168]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x168u)));
  // 0x4c1f70: mov dword ptr [ebx + 4], edx
  W32((uint32_t)(ebx+0x4u),edx);
  // 0x4c1f73: mov eax, dword ptr [ebp + 0x53d8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x53d8u)));
  // 0x4c1f79: fld dword ptr [eax + 0x78]
  y1=((double)rt_f32(R32((uint32_t)(eax+0x78u))));
  // 0x4c1f7c: fadd dword ptr [ebp + 0x178]
  { double v=(double)rt_f32(R32((uint32_t)(ebp+0x178u))); y1=y1+v; }
  // 0x4c1f82: fstp dword ptr [ebp + 0x178]
  W32((uint32_t)(ebp+0x178u), rt_u32f((float)y1)); (void)0;
  // 0x4c1f88: call 0x5a1500
  esp-=4; W32(esp,0x4c1f8du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a1500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c1f8d: lea esi, [esp + 0x5c]
  esi=(uint32_t)((uint32_t)(esp+0x5cu));
  // 0x4c1f91: call 0x4bf520
  esp-=4; W32(esp,0x4c1f96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bf520(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c1f96: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c1f97: add ebp, 0x5460
  { uint32_t a=ebp, b=0x5460u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; ebp=(uint32_t)(r); }
  // 0x4c1f9d: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4c1f9e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c1f9f: call 0x5a1540
  esp-=4; W32(esp,0x4c1fa4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a1540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c1fa4: add esp, 0x28
  { uint32_t a=esp, b=0x28u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c1fa7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4c1fa8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4c1fa9: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4c1faa: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c1fab: add esp, 0x48
  { uint32_t a=esp, b=0x48u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c1fae: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c1fb0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c1fb0: mov eax, dword ptr [esi + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esi+0x10u)));
  // 0x4c1fb3: sub esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c1fb6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c1fb8: je 0x4c21b7
  if ((fr==0)) goto L_004c21b7;
  // 0x4c1fbe: mov eax, dword ptr [esi + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esi+0x14u)));
  // 0x4c1fc1: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4c1fc4: je 0x4c20e6
  if ((fa==fb)) goto L_004c20e6;
  // 0x4c1fca: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c1fcb: je 0x4c20d9
  if (zf) goto L_004c20d9;
  // 0x4c1fd1: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4c1fd4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c1fd6: jne 0x4c206d
  if ((fr!=0)) goto L_004c206d;
  // 0x4c1fdc: fld dword ptr [esi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x4c1fdf: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c1fe5: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c1fe7: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c1fea: jp 0x4c1ffa
  if (pf) goto L_004c1ffa;
  // 0x4c1fec: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4c1fee: call 0x464480
  esp-=4; W32(esp,0x4c1ff3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c1ff3: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c1ff6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c1ff8: jne 0x4c206d
  if ((fr!=0)) goto L_004c206d;
L_004c1ffa:;
  // 0x4c1ffa: fld dword ptr [esi + 0x1a0]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x1a0u))));
  // 0x4c2000: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c2001: fsub dword ptr [esi + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x1cu))); y1=y1-v; }
  // 0x4c2004: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c2007: call 0x60baa0
  esp-=4; W32(esp,0x4c200cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c200c: fabs 
  y1=fabs(y1);
  // 0x4c200e: fsub dword ptr [0x690628]
  { double v=(double)rt_f32(R32((uint32_t)(0x690628u))); y1=y1-v; }
  // 0x4c2014: fld dword ptr [0x68a868]
  y2=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4c201a: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c201d: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4c201f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c2021: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2024: jne 0x4c202e
  if ((fr!=0)) goto L_004c202e;
  // 0x4c2026: fstp st(0)
  y1=y1; (void)0;
  // 0x4c2028: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
L_004c202e:;
  // 0x4c202e: fmul dword ptr [0x690638]
  { double v=(double)rt_f32(R32((uint32_t)(0x690638u))); y1=y1*v; }
  // 0x4c2034: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c2035: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c2038: call 0x60bb70
  esp-=4; W32(esp,0x4c203du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c203d: fmul dword ptr [0x691f20]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f20u))); y1=y1*v; }
  // 0x4c2043: fadd dword ptr [0x68eb24]
  { double v=(double)rt_f32(R32((uint32_t)(0x68eb24u))); y1=y1+v; }
  // 0x4c2049: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c204d: fld dword ptr [esi + 0x1a0]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x1a0u))));
  // 0x4c2053: fsub dword ptr [esi + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x1cu))); y1=y1-v; }
  // 0x4c2056: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c2059: call 0x60bb60
  esp-=4; W32(esp,0x4c205eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c205e: fmul dword ptr [0x691f1c]
  { double v=(double)rt_f32(R32((uint32_t)(0x691f1cu))); y1=y1*v; }
  // 0x4c2064: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c2067: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c206b: jmp 0x4c207d
  goto L_004c207d;
L_004c206d:;
  // 0x4c206d: mov dword ptr [esp + 4], 0xc3c80000
  W32((uint32_t)(esp+0x4u),0xc3c80000u);
  // 0x4c2075: mov dword ptr [esp], 0
  W32((uint32_t)(esp),0x0u);
L_004c207d:;
  // 0x4c207d: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x4c2080: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c2081: call 0x60bb70
  esp-=4; W32(esp,0x4c2086u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c2086: fmul dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=y1*v; }
  // 0x4c208a: mov ecx, dword ptr [esi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x4c208d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c208e: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4c2092: call 0x60bb60
  esp-=4; W32(esp,0x4c2097u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c2097: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x4c209b: fadd dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1+v; }
  // 0x4c209f: fadd dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); y1=y1+v; }
  // 0x4c20a2: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4c20a4: mov edx, dword ptr [esi + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x4c20a7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c20a8: call 0x60bb60
  esp-=4; W32(esp,0x4c20adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c20ad: fmul dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=y1*v; }
  // 0x4c20b1: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x4c20b4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c20b5: fsubr dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); y1=v-y1; }
  // 0x4c20b8: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4c20bc: call 0x60bb70
  esp-=4; W32(esp,0x4c20c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c20c1: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x4c20c5: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c20c8: fadd dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=y1+v; }
  // 0x4c20cc: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c20cf: mov ecx, dword ptr [esi + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x4c20d2: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
  // 0x4c20d5: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c20d8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c20d9:;
  // 0x4c20d9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4c20da: call 0x5a2580
  esp-=4; W32(esp,0x4c20dfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_005a2580(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c20df: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c20e2: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c20e5: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c20e6:;
  // 0x4c20e6: mov eax, dword ptr [esi + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esi+0xcu)));
  // 0x4c20e9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c20eb: jne 0x4c2157
  if ((fr!=0)) goto L_004c2157;
  // 0x4c20ed: fld dword ptr [esi + 0x18]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x18u))));
  // 0x4c20f0: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c20f6: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c20f8: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c20fb: jp 0x4c210b
  if (pf) goto L_004c210b;
  // 0x4c20fd: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4c20ff: call 0x464480
  esp-=4; W32(esp,0x4c2104u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00464480(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4c2104: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c2107: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4c2109: jne 0x4c2157
  if ((fr!=0)) goto L_004c2157;
L_004c210b:;
  // 0x4c210b: fld dword ptr [esi + 0x1c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x1cu))));
  // 0x4c210e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c210f: fadd dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1+v; }
  // 0x4c2115: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c2116: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c2119: call 0x60baa0
  esp-=4; W32(esp,0x4c211eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c211e: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4c2122: mov ebx, dword ptr [esp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4c2126: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c2127: call 0x60bb60
  esp-=4; W32(esp,0x4c212cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c212c: fmul dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1*v; }
  // 0x4c2132: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c2133: fadd dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); y1=y1+v; }
  // 0x4c2136: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4c2138: call 0x60bb70
  esp-=4; W32(esp,0x4c213du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c213d: fmul dword ptr [0x68ed98]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed98u))); y1=y1*v; }
  // 0x4c2143: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c2146: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c2147: fadd dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); y1=y1+v; }
  // 0x4c214a: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c214d: mov edx, dword ptr [esi + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x4c2150: mov dword ptr [edi + 4], edx
  W32((uint32_t)(edi+0x4u),edx);
  // 0x4c2153: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c2156: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c2157:;
  // 0x4c2157: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x4c215a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c215b: call 0x60bb70
  esp-=4; W32(esp,0x4c2160u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c2160: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y1=y1*v; }
  // 0x4c2166: mov ecx, dword ptr [esi + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x4c2169: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c216a: fadd dword ptr [esi + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x20u))); y1=y1+v; }
  // 0x4c216d: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4c2171: call 0x60bb60
  esp-=4; W32(esp,0x4c2176u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c2176: fmul dword ptr [0x68ed18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed18u))); y1=y1*v; }
  // 0x4c217c: fsubr dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=v-y1; }
  // 0x4c2180: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4c2182: mov edx, dword ptr [esi + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x4c2185: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4c2186: call 0x60bb60
  esp-=4; W32(esp,0x4c218bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c218b: fmul dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); y1=y1*v; }
  // 0x4c2191: mov eax, dword ptr [esi + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x1cu)));
  // 0x4c2194: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4c2195: fsubr dword ptr [esi + 0x28]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x28u))); y1=v-y1; }
  // 0x4c2198: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y1)); (void)0;
  // 0x4c219c: call 0x60bb70
  esp-=4; W32(esp,0x4c21a1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c21a1: fmul dword ptr [0x68ed18]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ed18u))); y1=y1*v; }
  // 0x4c21a7: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c21aa: fsubr dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); y1=v-y1; }
  // 0x4c21ae: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c21b1: mov ecx, dword ptr [esi + 0x24]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x24u)));
  // 0x4c21b4: mov dword ptr [edi + 4], ecx
  W32((uint32_t)(edi+0x4u),ecx);
L_004c21b7:;
  // 0x4c21b7: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c21ba: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004c21c0(CPU *c) {
  uint32_t ft0=c->ftop; double y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4c21c0: sub esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c21c3: mov eax, dword ptr [esi + 0x53d8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x53d8u)));
  // 0x4c21c9: mov ecx, dword ptr [eax + 0x78]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x78u)));
  // 0x4c21cc: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4c21cd: call 0x60baa0
  esp-=4; W32(esp,0x4c21d2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baa0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c21d2: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c21d6: mov ecx, dword ptr [esi + 0x53d8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x53d8u)));
  // 0x4c21dc: mov al, byte ptr [0x711a608]
  eax=(eax&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x711a608u)))&0xffu);
  // 0x4c21e1: mov edx, dword ptr [ecx + 0x7c]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x7cu)));
  // 0x4c21e4: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c21e7: test al, 0x20
  { uint32_t r=(eax&0xffu)&0x20u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c21e9: mov dword ptr [esp + 8], edx
  W32((uint32_t)(esp+0x8u),edx);
  // 0x4c21ed: je 0x4c236e
  if ((fr==0)) goto L_004c236e;
  // 0x4c21f3: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4c21f5: mov dword ptr [esi + 0x1c4], eax
  W32((uint32_t)(esi+0x1c4u),eax);
  // 0x4c21fb: mov dword ptr [esi + 0x1c8], eax
  W32((uint32_t)(esi+0x1c8u),eax);
  // 0x4c2201: mov dword ptr [esi + 0x1cc], eax
  W32((uint32_t)(esi+0x1ccu),eax);
  // 0x4c2207: mov dword ptr [esi + 0x1d0], eax
  W32((uint32_t)(esi+0x1d0u),eax);
  // 0x4c220d: mov dword ptr [esi + 0x1b4], eax
  W32((uint32_t)(esi+0x1b4u),eax);
  // 0x4c2213: mov dword ptr [esi + 0x1b8], eax
  W32((uint32_t)(esi+0x1b8u),eax);
  // 0x4c2219: mov dword ptr [esi + 0x1bc], eax
  W32((uint32_t)(esi+0x1bcu),eax);
  // 0x4c221f: mov dword ptr [esi + 0x1c0], 0x3f800000
  W32((uint32_t)(esi+0x1c0u),0x3f800000u);
  // 0x4c2229: fld dword ptr [esi + 0x540c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x540cu))));
  // 0x4c222f: fsub dword ptr [esi + 0x5408]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x5408u))); y1=y1-v; }
  // 0x4c2235: fabs 
  y1=fabs(y1);
  // 0x4c2237: fstp dword ptr [esi + 0x1c4]
  W32((uint32_t)(esi+0x1c4u), rt_u32f((float)y1)); (void)0;
  // 0x4c223d: fld dword ptr [esi + 0x5414]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x5414u))));
  // 0x4c2243: fsub dword ptr [esi + 0x5410]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x5410u))); y1=y1-v; }
  // 0x4c2249: fabs 
  y1=fabs(y1);
  // 0x4c224b: fstp dword ptr [esi + 0x1cc]
  W32((uint32_t)(esi+0x1ccu), rt_u32f((float)y1)); (void)0;
  // 0x4c2251: fld dword ptr [0x691270]
  y1=((double)rt_f32(R32((uint32_t)(0x691270u))));
  // 0x4c2257: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c225b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c225d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2260: jp 0x4c2294
  if (pf) goto L_004c2294;
  // 0x4c2262: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c2266: fcomp dword ptr [0x691038]
  { double v=(double)rt_f32(R32((uint32_t)(0x691038u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c226c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c226e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2271: jp 0x4c2294
  if (pf) goto L_004c2294;
  // 0x4c2273: mov ecx, dword ptr [esi + 0x53d8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x53d8u)));
  // 0x4c2279: fld dword ptr [ecx + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x10u))));
  // 0x4c227c: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4c227e: fst dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2));
  // 0x4c2282: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4c2284: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c2286: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2289: jne 0x4c2349
  if ((fr!=0)) goto L_004c2349;
  // 0x4c228f: jmp 0x4c2343
  goto L_004c2343;
L_004c2294:;
  // 0x4c2294: fld dword ptr [0x691038]
  y1=((double)rt_f32(R32((uint32_t)(0x691038u))));
  // 0x4c229a: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c229e: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c22a0: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c22a3: jp 0x4c22d0
  if (pf) goto L_004c22d0;
  // 0x4c22a5: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c22a9: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c22af: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c22b1: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c22b4: jp 0x4c22d0
  if (pf) goto L_004c22d0;
  // 0x4c22b6: mov ecx, dword ptr [esi + 0x53d8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x53d8u)));
  // 0x4c22bc: fld dword ptr [ecx + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x10u))));
  // 0x4c22bf: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4c22c1: fst dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2));
  // 0x4c22c5: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4c22c7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c22c9: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c22cc: jne 0x4c2310
  if ((fr!=0)) goto L_004c2310;
  // 0x4c22ce: jmp 0x4c230a
  goto L_004c230a;
L_004c22d0:;
  // 0x4c22d0: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4c22d6: fcomp dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c22da: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c22dc: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c22df: jp 0x4c232b
  if (pf) goto L_004c232b;
  // 0x4c22e1: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c22e5: fcomp dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c22eb: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c22ed: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c22f0: jp 0x4c232b
  if (pf) goto L_004c232b;
  // 0x4c22f2: mov ecx, dword ptr [esi + 0x53d8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x53d8u)));
  // 0x4c22f8: fld dword ptr [ecx + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x10u))));
  // 0x4c22fb: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4c22fd: fst dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2));
  // 0x4c2301: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4c2303: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c2305: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2308: jp 0x4c2310
  if (pf) goto L_004c2310;
L_004c230a:;
  // 0x4c230a: fstp st(0)
  y1=y1; (void)0;
  // 0x4c230c: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
L_004c2310:;
  // 0x4c2310: fstp dword ptr [esi + 0x1b4]
  W32((uint32_t)(esi+0x1b4u), rt_u32f((float)y1)); (void)0;
  // 0x4c2316: fld dword ptr [ecx + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x14u))));
  // 0x4c2319: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x4c231c: fst dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2));
  // 0x4c2320: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4c2322: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c2324: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2327: jp 0x4c2368
  if (pf) goto L_004c2368;
  // 0x4c2329: jmp 0x4c2362
  goto L_004c2362;
L_004c232b:;
  // 0x4c232b: mov ecx, dword ptr [esi + 0x53d8]
  ecx=(uint32_t)(R32((uint32_t)(esi+0x53d8u)));
  // 0x4c2331: fld dword ptr [ecx + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x10u))));
  // 0x4c2334: fld dword ptr [ecx]
  y2=((double)rt_f32(R32((uint32_t)(ecx))));
  // 0x4c2336: fst dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2));
  // 0x4c233a: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4c233c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c233e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2341: jp 0x4c2349
  if (pf) goto L_004c2349;
L_004c2343:;
  // 0x4c2343: fstp st(0)
  y1=y1; (void)0;
  // 0x4c2345: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
L_004c2349:;
  // 0x4c2349: fstp dword ptr [esi + 0x1b4]
  W32((uint32_t)(esi+0x1b4u), rt_u32f((float)y1)); (void)0;
  // 0x4c234f: fld dword ptr [ecx + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x14u))));
  // 0x4c2352: fld dword ptr [ecx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ecx+0x4u))));
  // 0x4c2355: fst dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y2));
  // 0x4c2359: fcomp st(1)
  rt_fcom(c, y2, y1); (void)0;
  // 0x4c235b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c235d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2360: jne 0x4c2368
  if ((fr!=0)) goto L_004c2368;
L_004c2362:;
  // 0x4c2362: fstp st(0)
  y1=y1; (void)0;
  // 0x4c2364: fld dword ptr [esp]
  y1=((double)rt_f32(R32((uint32_t)(esp))));
L_004c2368:;
  // 0x4c2368: fstp dword ptr [esi + 0x1bc]
  W32((uint32_t)(esi+0x1bcu), rt_u32f((float)y1)); (void)0;
L_004c236e:;
  // 0x4c236e: fld dword ptr [ecx + 0x70]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x70u))));
  // 0x4c2371: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c2377: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c2379: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c237c: jnp 0x4c239e
  if (!pf) goto L_004c239e;
  // 0x4c237e: fld dword ptr [ecx + 0x74]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x74u))));
  // 0x4c2381: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c2387: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c2389: test ah, 0x44
  { uint32_t r=((eax>>8)&0xffu)&0x44u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c238c: jnp 0x4c239e
  if (!pf) goto L_004c239e;
  // 0x4c238e: mov eax, dword ptr [ecx + 0x70]
  eax=(uint32_t)(R32((uint32_t)(ecx+0x70u)));
  // 0x4c2391: mov ecx, dword ptr [ecx + 0x74]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0x74u)));
  // 0x4c2394: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4c2398: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4c239c: jmp 0x4c23bf
  goto L_004c23bf;
L_004c239e:;
  // 0x4c239e: lea edx, [esi + 0x1b4]
  edx=(uint32_t)((uint32_t)(esi+0x1b4u));
  // 0x4c23a4: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4c23a6: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4c23a9: mov dword ptr [esp + 0xc], eax
  W32((uint32_t)(esp+0xcu),eax);
  // 0x4c23ad: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4c23b0: mov dword ptr [esp + 0x10], ecx
  W32((uint32_t)(esp+0x10u),ecx);
  // 0x4c23b4: mov ecx, dword ptr [edx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4c23b7: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4c23bb: mov dword ptr [esp + 0x18], ecx
  W32((uint32_t)(esp+0x18u),ecx);
L_004c23bf:;
  // 0x4c23bf: fld dword ptr [esi + 0x164]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x164u))));
  // 0x4c23c5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c23c6: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x4c23ca: lea edx, [esi + 0x1c4]
  edx=(uint32_t)((uint32_t)(esi+0x1c4u));
  // 0x4c23d0: mov eax, dword ptr [edx]
  eax=(uint32_t)(R32((uint32_t)(edx)));
  // 0x4c23d2: mov ecx, dword ptr [edx + 4]
  ecx=(uint32_t)(R32((uint32_t)(edx+0x4u)));
  // 0x4c23d5: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c23d8: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4c23dc: mov dword ptr [esp + 0x28], eax
  W32((uint32_t)(esp+0x28u),eax);
  // 0x4c23e0: fld dword ptr [esi + 0x16c]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x16cu))));
  // 0x4c23e6: mov eax, dword ptr [edx + 8]
  eax=(uint32_t)(R32((uint32_t)(edx+0x8u)));
  // 0x4c23e9: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x4c23ed: mov dword ptr [esp + 0x2c], ecx
  W32((uint32_t)(esp+0x2cu),ecx);
  // 0x4c23f1: mov ecx, dword ptr [edx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(edx+0xcu)));
  // 0x4c23f4: mov dword ptr [esp + 0x30], eax
  W32((uint32_t)(esp+0x30u),eax);
  // 0x4c23f8: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4c23fb: mov dword ptr [esp + 0x34], ecx
  W32((uint32_t)(esp+0x34u),ecx);
  // 0x4c23ff: call 0x60baf0
  esp-=4; W32(esp,0x4c2404u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060baf0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c2404: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x4c2408: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c240b: fadd st(0), st(0)
  y1=y1+y1; 
  // 0x4c240d: fstp dword ptr [esp + 4]
  W32((uint32_t)(esp+0x4u), rt_u32f((float)y1)); (void)0;
  // 0x4c2411: fld dword ptr [0x691270]
  y1=((double)rt_f32(R32((uint32_t)(0x691270u))));
  // 0x4c2417: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c241b: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c241d: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2420: jp 0x4c24d1
  if (pf) goto L_004c24d1;
  // 0x4c2426: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4c242a: fcomp dword ptr [0x691038]
  { double v=(double)rt_f32(R32((uint32_t)(0x691038u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c2430: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c2432: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2435: jp 0x4c24d1
  if (pf) goto L_004c24d1;
  // 0x4c243b: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c243f: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c2445: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c2447: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c244a: jne 0x4c246f
  if ((fr!=0)) goto L_004c246f;
  // 0x4c244c: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4c2450: mov ebx, dword ptr [esp + 4]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c2454: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x4c2458: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c2459: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4c245d: call 0x60bb60
  esp-=4; W32(esp,0x4c2462u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c2462: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x4c2466: fsubr dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=v-y1; }
  // 0x4c246a: jmp 0x4c26da
  goto L_004c26da;
L_004c246f:;
  // 0x4c246f: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c2473: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c2479: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c247b: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c247e: jp 0x4c24c4
  if (pf) goto L_004c24c4;
  // 0x4c2480: mov ebx, dword ptr [esp + 4]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c2484: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c2485: call 0x60bb70
  esp-=4; W32(esp,0x4c248au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c248a: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x4c248e: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c248f: fsubr dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=v-y1; }
  // 0x4c2493: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4c2495: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4c2499: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x4c249d: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4c24a1: call 0x60bb60
  esp-=4; W32(esp,0x4c24a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c24a6: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x4c24aa: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c24ad: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c24ae: fchs 
  y1=-y1;
  // 0x4c24b0: fsubr dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=v-y1; }
  // 0x4c24b4: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c24b7: mov edx, dword ptr [esi + 0x88]
  edx=(uint32_t)(R32((uint32_t)(esi+0x88u)));
  // 0x4c24bd: mov dword ptr [edi + 4], edx
  W32((uint32_t)(edi+0x4u),edx);
  // 0x4c24c0: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c24c3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c24c4:;
  // 0x4c24c4: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4c24c8: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x4c24cc: jmp 0x4c2706
  goto L_004c2706;
L_004c24d1:;
  // 0x4c24d1: fld dword ptr [0x691038]
  y1=((double)rt_f32(R32((uint32_t)(0x691038u))));
  // 0x4c24d7: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c24db: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c24dd: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c24e0: jp 0x4c257d
  if (pf) goto L_004c257d;
  // 0x4c24e6: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4c24ea: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c24f0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c24f2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c24f5: jp 0x4c257d
  if (pf) goto L_004c257d;
  // 0x4c24fb: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c24ff: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c2505: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c2507: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c250a: jne 0x4c2546
  if ((fr!=0)) goto L_004c2546;
  // 0x4c250c: mov ebx, dword ptr [esp + 4]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c2510: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c2511: call 0x60bb70
  esp-=4; W32(esp,0x4c2516u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c2516: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x4c251a: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c251b: fsubr dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=v-y1; }
  // 0x4c251f: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4c2521: call 0x60bb60
  esp-=4; W32(esp,0x4c2526u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c2526: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x4c252a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c252d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c252e: fadd dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1+v; }
  // 0x4c2532: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x4c2536: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c2539: mov edx, dword ptr [esi + 0x88]
  edx=(uint32_t)(R32((uint32_t)(esi+0x88u)));
  // 0x4c253f: mov dword ptr [edi + 4], edx
  W32((uint32_t)(edi+0x4u),edx);
  // 0x4c2542: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c2545: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c2546:;
  // 0x4c2546: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c254a: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c2550: fld dword ptr [esp + 0x10]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x10u))));
  // 0x4c2554: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x4c2558: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4c255a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c255d: jp 0x4c2645
  if (pf) goto L_004c2645;
  // 0x4c2563: mov ebx, dword ptr [esp + 4]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c2567: fstp dword ptr [esp + 8]
  W32((uint32_t)(esp+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c256b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c256c: call 0x60bb60
  esp-=4; W32(esp,0x4c2571u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c2571: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x4c2575: fchs 
  y1=-y1;
  // 0x4c2577: fsubr dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=v-y1; }
  // 0x4c257b: jmp 0x4c25ce
  goto L_004c25ce;
L_004c257d:;
  // 0x4c257d: fld dword ptr [0x68a868]
  y1=((double)rt_f32(R32((uint32_t)(0x68a868u))));
  // 0x4c2583: fcomp dword ptr [esp + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c2587: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c2589: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c258c: jp 0x4c2660
  if (pf) goto L_004c2660;
  // 0x4c2592: fld dword ptr [esp + 8]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x8u))));
  // 0x4c2596: fcomp dword ptr [0x6900b8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6900b8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c259c: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c259e: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c25a1: jp 0x4c2660
  if (pf) goto L_004c2660;
  // 0x4c25a7: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c25ab: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c25b1: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c25b3: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c25b6: jne 0x4c25f2
  if ((fr!=0)) goto L_004c25f2;
  // 0x4c25b8: mov ebx, dword ptr [esp + 4]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c25bc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c25bd: call 0x60bb60
  esp-=4; W32(esp,0x4c25c2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c25c2: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x4c25c6: fadd dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1+v; }
  // 0x4c25ca: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
L_004c25ce:;
  // 0x4c25ce: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c25cf: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4c25d1: call 0x60bb70
  esp-=4; W32(esp,0x4c25d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c25d6: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1*v; }
  // 0x4c25da: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c25dd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c25de: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x4c25e2: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c25e5: mov edx, dword ptr [esi + 0x88]
  edx=(uint32_t)(R32((uint32_t)(esi+0x88u)));
  // 0x4c25eb: mov dword ptr [edi + 4], edx
  W32((uint32_t)(edi+0x4u),edx);
  // 0x4c25ee: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c25f1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c25f2:;
  // 0x4c25f2: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c25f6: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c25fc: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c25fe: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c2601: jp 0x4c263d
  if (pf) goto L_004c263d;
  // 0x4c2603: mov ebx, dword ptr [esp + 4]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c2607: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c2608: call 0x60bb70
  esp-=4; W32(esp,0x4c260du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c260d: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x4c2611: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c2612: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1+v; }
  // 0x4c2616: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4c2618: call 0x60bb60
  esp-=4; W32(esp,0x4c261du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c261d: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x4c2621: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c2624: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c2625: fsubr dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=v-y1; }
  // 0x4c2629: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x4c262d: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c2630: mov edx, dword ptr [esi + 0x88]
  edx=(uint32_t)(R32((uint32_t)(esi+0x88u)));
  // 0x4c2636: mov dword ptr [edi + 4], edx
  W32((uint32_t)(edi+0x4u),edx);
  // 0x4c2639: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c263c: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c263d:;
  // 0x4c263d: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4c2641: fadd dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1+v; }
L_004c2645:;
  // 0x4c2645: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4c2647: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c2648: fld dword ptr [esp + 0x24]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x24u))));
  // 0x4c264c: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
  // 0x4c2650: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c2653: mov edx, dword ptr [esi + 0x88]
  edx=(uint32_t)(R32((uint32_t)(esi+0x88u)));
  // 0x4c2659: mov dword ptr [edi + 4], edx
  W32((uint32_t)(edi+0x4u),edx);
  // 0x4c265c: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c265f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c2660:;
  // 0x4c2660: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c2664: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c266a: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c266c: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c266f: jne 0x4c26b3
  if ((fr!=0)) goto L_004c26b3;
  // 0x4c2671: mov ebx, dword ptr [esp + 4]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c2675: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c2676: call 0x60bb70
  esp-=4; W32(esp,0x4c267bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c267b: fmul dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1*v; }
  // 0x4c267f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c2680: fadd dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1+v; }
  // 0x4c2684: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4c2686: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4c268a: fsub dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1-v; }
  // 0x4c268e: fstp dword ptr [esp + 0x10]
  W32((uint32_t)(esp+0x10u), rt_u32f((float)y1)); (void)0;
  // 0x4c2692: call 0x60bb60
  esp-=4; W32(esp,0x4c2697u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c2697: fmul dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1*v; }
  // 0x4c269b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c269e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c269f: fsubr dword ptr [esp + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x4u))); y1=v-y1; }
  // 0x4c26a3: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c26a6: mov edx, dword ptr [esi + 0x88]
  edx=(uint32_t)(R32((uint32_t)(esi+0x88u)));
  // 0x4c26ac: mov dword ptr [edi + 4], edx
  W32((uint32_t)(edi+0x4u),edx);
  // 0x4c26af: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c26b2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c26b3:;
  // 0x4c26b3: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4c26b7: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4c26bd: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4c26bf: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4c26c2: jp 0x4c26fe
  if (pf) goto L_004c26fe;
  // 0x4c26c4: mov ebx, dword ptr [esp + 4]
  ebx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4c26c8: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c26c9: call 0x60bb60
  esp-=4; W32(esp,0x4c26ceu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb60(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c26ce: fmul dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1*v; }
  // 0x4c26d2: fsubr dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=v-y1; }
  // 0x4c26d6: fadd dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=y1+v; }
L_004c26da:;
  // 0x4c26da: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4c26db: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4c26dd: call 0x60bb70
  esp-=4; W32(esp,0x4c26e2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bb70(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4c26e2: fmul dword ptr [esp + 0x30]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x30u))); y1=y1*v; }
  // 0x4c26e6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c26e9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c26ea: fsubr dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y1=v-y1; }
  // 0x4c26ee: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c26f1: mov edx, dword ptr [esi + 0x88]
  edx=(uint32_t)(R32((uint32_t)(esi+0x88u)));
  // 0x4c26f7: mov dword ptr [edi + 4], edx
  W32((uint32_t)(edi+0x4u),edx);
  // 0x4c26fa: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c26fd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004c26fe:;
  // 0x4c26fe: fld dword ptr [esp + 0x20]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x20u))));
  // 0x4c2702: fadd dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1+v; }
L_004c2706:;
  // 0x4c2706: fstp dword ptr [edi]
  W32((uint32_t)(edi), rt_u32f((float)y1)); (void)0;
  // 0x4c2708: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4c2709: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4c270d: fsub dword ptr [esp + 0x24]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x24u))); y1=y1-v; }
  // 0x4c2711: fstp dword ptr [edi + 8]
  W32((uint32_t)(edi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4c2714: mov edx, dword ptr [esi + 0x88]
  edx=(uint32_t)(R32((uint32_t)(esi+0x88u)));
  // 0x4c271a: mov dword ptr [edi + 4], edx
  W32((uint32_t)(edi+0x4u),edx);
  // 0x4c271d: add esp, 0x2c
  { uint32_t a=esp, b=0x2cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4c2720: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}
