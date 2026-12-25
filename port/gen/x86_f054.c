#include "x86rt.h"
#include "x86_funcs.h"

void F_004a3f50(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a3f50: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a3f51: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a3f53: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4a3f56: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a3f59: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a3f5a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a3f5b: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4a3f5f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a3f60: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a3f61: mov dword ptr [esp + 0x14], 0
  W32((uint32_t)(esp+0x14u),0x0u);
  // 0x4a3f69: mov dword ptr [esp + 0x10], 0x49742400
  W32((uint32_t)(esp+0x10u),0x49742400u);
  // 0x4a3f71: call 0x470730
  esp-=4; W32(esp,0x4a3f76u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00470730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a3f76: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x4a3f79: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4a3f7c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a3f7f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a3f81: je 0x4a4099
  if ((fr==0)) goto L_004a4099;
  // 0x4a3f87: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4a3f8a: push 0x83e
  { uint32_t v=0x83eu; esp-=4; W32(esp,v); }
  // 0x4a3f8f: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4a3f93: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a3f94: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a3f95: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4a3f99: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a3f9a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a3f9b: call 0x4b1a10
  esp-=4; W32(esp,0x4a3fa0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a3fa0: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4a3fa4: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a3fa7: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a3fa9: je 0x4a3fb0
  if ((fr==0)) goto L_004a3fb0;
  // 0x4a3fab: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a3fae: jne 0x4a3ff2
  if ((fa!=fb)) goto L_004a3ff2;
L_004a3fb0:;
  // 0x4a3fb0: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4a3fb4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a3fb5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a3fb6: mov dword ptr [esp + 0x18], 1
  W32((uint32_t)(esp+0x18u),0x1u);
  // 0x4a3fbe: call 0x60bf30
  esp-=4; W32(esp,0x4a3fc3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a3fc3: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4a3fc5: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4a3fc7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a3fca: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4a3fcd: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2-v; }
  // 0x4a3fd0: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4a3fd3: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y3=y3-v; }
  // 0x4a3fd6: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4a3fd8: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4a3fda: fld st(3)
  { double v=y1; y5=(v); }
  // 0x4a3fdc: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4a3fde: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a3fe0: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a3fe2: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a3fe4: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a3fe6: fsqrt 
  y4=sqrt(y4);
  // 0x4a3fe8: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y4)); (void)0;
  // 0x4a3fec: fstp st(0)
  y3=y3; (void)0;
  // 0x4a3fee: fstp st(0)
  y2=y2; (void)0;
  // 0x4a3ff0: fstp st(0)
  y1=y1; (void)0;
L_004a3ff2:;
  // 0x4a3ff2: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4a3ff6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a3ff7: call 0x46fc30
  esp-=4; W32(esp,0x4a3ffcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a3ffc: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a3fff: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4001: je 0x4a4099
  if ((fr==0)) goto L_004a4099;
  // 0x4a4007: jmp 0x4a4010
  goto L_004a4010;
L_004a4010:;
  // 0x4a4010: push 0x83e
  { uint32_t v=0x83eu; esp-=4; W32(esp,v); }
  // 0x4a4015: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4a4019: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a401a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a401b: lea eax, [esp + 0x34]
  eax=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4a401f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a4020: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4021: call 0x4b1a10
  esp-=4; W32(esp,0x4a4026u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4026: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4a402a: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a402d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a402f: je 0x4a4036
  if ((fr==0)) goto L_004a4036;
  // 0x4a4031: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a4034: jne 0x4a4084
  if ((fa!=fb)) goto L_004a4084;
L_004a4036:;
  // 0x4a4036: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4a403a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a403c: jne 0x4a4168
  if ((fr!=0)) goto L_004a4168;
  // 0x4a4042: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4a4046: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a4047: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a4048: mov dword ptr [esp + 0x18], 1
  W32((uint32_t)(esp+0x18u),0x1u);
  // 0x4a4050: call 0x60bf30
  esp-=4; W32(esp,0x4a4055u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4055: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4a4057: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4a4059: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a405c: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4a405f: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2-v; }
  // 0x4a4062: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4a4065: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y3=y3-v; }
  // 0x4a4068: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4a406a: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4a406c: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a406e: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a4070: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4072: fld st(3)
  { double v=y1; y5=(v); }
  // 0x4a4074: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4a4076: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4078: fsqrt 
  y4=sqrt(y4);
  // 0x4a407a: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y4)); (void)0;
  // 0x4a407e: fstp st(0)
  y3=y3; (void)0;
  // 0x4a4080: fstp st(0)
  y2=y2; (void)0;
L_004a4082:;
  // 0x4a4082: fstp st(0)
  y1=y1; (void)0;
L_004a4084:;
  // 0x4a4084: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4a4088: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4089: call 0x46fc30
  esp-=4; W32(esp,0x4a408eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a408e: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4091: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4093: jne 0x4a4010
  if ((fr!=0)) goto L_004a4010;
L_004a4099:;
  // 0x4a4099: call 0x4bcf20
  esp-=4; W32(esp,0x4a409eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a409e: call 0x4bcf30
  esp-=4; W32(esp,0x4a40a3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a40a3: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4a40a5: cmp ebx, 0xffff
  { uint32_t a=ebx, b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a40ab: je 0x4a415d
  if ((fa==fb)) goto L_004a415d;
L_004a40b1:;
  // 0x4a40b1: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4a40b5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a40b6: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a40b7: call 0x4bce00
  esp-=4; W32(esp,0x4a40bcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bce00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a40bc: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4a40be: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y1=y1-v; }
  // 0x4a40c2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a40c5: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4a40c8: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2-v; }
  // 0x4a40cc: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4a40cf: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y3=y3-v; }
  // 0x4a40d3: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4a40d5: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4a40d7: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a40d9: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a40db: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a40dd: fld st(3)
  { double v=y1; y5=(v); }
  // 0x4a40df: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4a40e1: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a40e3: fsqrt 
  y4=sqrt(y4);
  // 0x4a40e5: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y4)); (void)0;
  // 0x4a40e9: fstp st(0)
  y3=y3; (void)0;
  // 0x4a40eb: fstp st(0)
  y2=y2; (void)0;
  // 0x4a40ed: fstp st(0)
  y1=y1; (void)0;
  // 0x4a40ef: fld dword ptr [esp + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x14u))));
  // 0x4a40f3: fcomp dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a40f7: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a40f9: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a40fc: jp 0x4a414a
  if (pf) goto L_004a414a;
  // 0x4a40fe: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4a4101: push 0x83e
  { uint32_t v=0x83eu; esp-=4; W32(esp,v); }
  // 0x4a4106: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4a410a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a410b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a410c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a410d: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4a4111: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a4112: call 0x4b1a10
  esp-=4; W32(esp,0x4a4117u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4117: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4a411b: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a411e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4120: je 0x4a4127
  if ((fr==0)) goto L_004a4127;
  // 0x4a4122: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a4125: jne 0x4a414a
  if ((fa!=fb)) goto L_004a414a;
L_004a4127:;
  // 0x4a4127: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4a412b: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4a412f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4130: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a4131: mov dword ptr [esp + 0x18], 2
  W32((uint32_t)(esp+0x18u),0x2u);
  // 0x4a4139: mov dword ptr [esp + 0x14], edx
  W32((uint32_t)(esp+0x14u),edx);
  // 0x4a413d: call 0x60bf30
  esp-=4; W32(esp,0x4a4142u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4142: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a4145: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4148: mov dword ptr [ecx], ebx
  W32((uint32_t)(ecx),ebx);
L_004a414a:;
  // 0x4a414a: call 0x4bcf30
  esp-=4; W32(esp,0x4a414fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a414f: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4a4151: cmp ebx, 0xffff
  { uint32_t a=ebx, b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a4157: jne 0x4a40b1
  if ((fa!=fb)) goto L_004a40b1;
L_004a415d:;
  // 0x4a415d: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4a4161: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a4162: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a4163: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a4164: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a4166: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a4167: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a4168:;
  // 0x4a4168: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4a416a: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x4a416e: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4a4171: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2-v; }
  // 0x4a4175: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4a4178: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y3=y3-v; }
  // 0x4a417c: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4a417e: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4a4180: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a4182: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a4184: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4186: fld st(3)
  { double v=y1; y5=(v); }
  // 0x4a4188: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4a418a: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a418c: fsqrt 
  y4=sqrt(y4);
  // 0x4a418e: fstp st(3)
  y1=y4; (void)0;
  // 0x4a4190: fstp st(0)
  y3=y3; (void)0;
  // 0x4a4192: fstp st(0)
  y2=y2; (void)0;
  // 0x4a4194: fcom dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v);  }
  // 0x4a4198: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4a419a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a419d: jp 0x4a4082
  if (pf) goto L_004a4082;
  // 0x4a41a3: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4a41a7: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4a41ab: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a41ac: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a41ad: call 0x60bf30
  esp-=4; W32(esp,0x4a41b2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a41b2: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a41b5: jmp 0x4a4084
  goto L_004a4084;
}

void F_004a41c0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a41c0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a41c1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a41c3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4a41c6: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a41c9: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a41cc: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a41cd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a41ce: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4a41d2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a41d3: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a41d4: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x4a41dc: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4a41e0: call 0x470730
  esp-=4; W32(esp,0x4a41e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00470730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a41e5: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4a41e8: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4a41eb: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a41ee: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a41f0: je 0x4a42d6
  if ((fr==0)) goto L_004a42d6;
  // 0x4a41f6: mov edx, dword ptr [ebp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a41f9: mov ebx, dword ptr [ebp + 0x18]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a41fc: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x4a41ff: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a4200: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a4201: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4202: lea ecx, [esp + 0x2c]
  ecx=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4a4206: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a4207: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a4208: call 0x4a39a0
  esp-=4; W32(esp,0x4a420du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a39a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a420d: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4210: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4212: je 0x4a4256
  if ((fr==0)) goto L_004a4256;
  // 0x4a4214: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a4218: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a4219: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a421a: call 0x60bf30
  esp-=4; W32(esp,0x4a421fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a421f: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4a4221: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4a4223: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4226: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4a4229: mov dword ptr [esp + 0x1c], 1
  W32((uint32_t)(esp+0x1cu),0x1u);
  // 0x4a4231: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x4a4234: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4a4237: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x4a423a: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4a423c: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4a423e: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4a4240: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4a4242: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4244: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a4246: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a4248: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a424a: fsqrt 
  y4=sqrt(y4);
  // 0x4a424c: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y4)); (void)0;
  // 0x4a4250: fstp st(0)
  y3=y3; (void)0;
  // 0x4a4252: fstp st(0)
  y2=y2; (void)0;
  // 0x4a4254: fstp st(0)
  y1=y1; (void)0;
L_004a4256:;
  // 0x4a4256: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a425a: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a425b: call 0x46fc30
  esp-=4; W32(esp,0x4a4260u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4260: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4263: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4265: je 0x4a42d6
  if ((fr==0)) goto L_004a42d6;
L_004a4267:;
  // 0x4a4267: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4a426b: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x4a426e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a426f: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a4270: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a4271: lea eax, [esp + 0x2c]
  eax=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4a4275: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a4276: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4277: call 0x4a39a0
  esp-=4; W32(esp,0x4a427cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a39a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a427c: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a427f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4281: je 0x4a42c5
  if ((fr==0)) goto L_004a42c5;
  // 0x4a4283: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a4287: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a4288: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a4289: call 0x60bf30
  esp-=4; W32(esp,0x4a428eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a428e: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4a4290: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4a4292: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4295: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4a4298: mov dword ptr [esp + 0x1c], 1
  W32((uint32_t)(esp+0x1cu),0x1u);
  // 0x4a42a0: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x4a42a3: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4a42a6: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x4a42a9: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4a42ab: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4a42ad: fld st(3)
  { double v=y1; y5=(v); }
  // 0x4a42af: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4a42b1: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a42b3: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a42b5: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a42b7: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a42b9: fsqrt 
  y4=sqrt(y4);
  // 0x4a42bb: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y4)); (void)0;
  // 0x4a42bf: fstp st(0)
  y3=y3; (void)0;
  // 0x4a42c1: fstp st(0)
  y2=y2; (void)0;
  // 0x4a42c3: fstp st(0)
  y1=y1; (void)0;
L_004a42c5:;
  // 0x4a42c5: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a42c9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a42ca: call 0x46fc30
  esp-=4; W32(esp,0x4a42cfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a42cf: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a42d2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a42d4: jne 0x4a4267
  if ((fr!=0)) goto L_004a4267;
L_004a42d6:;
  // 0x4a42d6: call 0x4bcf20
  esp-=4; W32(esp,0x4a42dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a42db: call 0x4bcf30
  esp-=4; W32(esp,0x4a42e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a42e0: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4a42e2: cmp ebx, 0xffff
  { uint32_t a=ebx, b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a42e8: je 0x4a4370
  if ((fa==fb)) goto L_004a4370;
  // 0x4a42ee: mov edi, edi
  edi=(uint32_t)(edi);
L_004a42f0:;
  // 0x4a42f0: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a42f4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a42f5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a42f6: call 0x4bce00
  esp-=4; W32(esp,0x4a42fbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bce00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a42fb: mov ecx, dword ptr [esp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4a42ff: mov edx, dword ptr [ebp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a4302: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x4a4305: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a4306: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a4307: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4308: lea ecx, [esp + 0x34]
  ecx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4a430c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a430d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a430e: call 0x4a39a0
  esp-=4; W32(esp,0x4a4313u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a39a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4313: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4316: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4318: je 0x4a4361
  if ((fr==0)) goto L_004a4361;
  // 0x4a431a: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a431e: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a431f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a4320: call 0x60bf30
  esp-=4; W32(esp,0x4a4325u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4325: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4a4327: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4a4329: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a432c: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4a432f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4332: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x4a4335: mov dword ptr [esp + 0x1c], 2
  W32((uint32_t)(esp+0x1cu),0x2u);
  // 0x4a433d: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4a4340: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x4a4343: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x4a4345: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4a4347: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4a4349: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a434b: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a434d: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a434f: fld st(3)
  { double v=y1; y5=(v); }
  // 0x4a4351: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4a4353: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4355: fsqrt 
  y4=sqrt(y4);
  // 0x4a4357: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y4)); (void)0;
  // 0x4a435b: fstp st(0)
  y3=y3; (void)0;
  // 0x4a435d: fstp st(0)
  y2=y2; (void)0;
  // 0x4a435f: fstp st(0)
  y1=y1; (void)0;
L_004a4361:;
  // 0x4a4361: call 0x4bcf30
  esp-=4; W32(esp,0x4a4366u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4366: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4a4368: cmp ebx, 0xffff
  { uint32_t a=ebx, b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a436e: jne 0x4a42f0
  if ((fa!=fb)) goto L_004a42f0;
L_004a4370:;
  // 0x4a4370: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4a4374: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a4375: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a4376: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a4377: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a4379: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a437a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a4380(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a4380: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a4381: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a4383: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4a4386: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4389: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x4a438c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a438d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a438e: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4a4392: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a4393: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a4394: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x4a439c: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4a43a0: call 0x470730
  esp-=4; W32(esp,0x4a43a5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00470730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a43a5: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x4a43a8: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4a43ab: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a43ae: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a43b0: je 0x4a44a3
  if ((fr==0)) goto L_004a44a3;
  // 0x4a43b6: mov edx, dword ptr [ebp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x4a43b9: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a43bc: mov ecx, dword ptr [ebp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a43bf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a43c0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a43c1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a43c2: lea edi, [esp + 0x2c]
  edi=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4a43c6: call 0x4a3a90
  esp-=4; W32(esp,0x4a43cbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3a90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a43cb: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a43ce: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a43d0: je 0x4a4417
  if ((fr==0)) goto L_004a4417;
  // 0x4a43d2: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4a43d5: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a43d9: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a43da: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a43db: call 0x60bf30
  esp-=4; W32(esp,0x4a43e0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a43e0: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4a43e2: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4a43e4: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a43e7: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4a43ea: mov dword ptr [esp + 0x18], 1
  W32((uint32_t)(esp+0x18u),0x1u);
  // 0x4a43f2: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x4a43f5: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4a43f8: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x4a43fb: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4a43fd: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4a43ff: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4a4401: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4a4403: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4405: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a4407: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a4409: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a440b: fsqrt 
  y4=sqrt(y4);
  // 0x4a440d: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y4)); (void)0;
  // 0x4a4411: fstp st(0)
  y3=y3; (void)0;
  // 0x4a4413: fstp st(0)
  y2=y2; (void)0;
  // 0x4a4415: fstp st(0)
  y1=y1; (void)0;
L_004a4417:;
  // 0x4a4417: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a441b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a441c: call 0x46fc30
  esp-=4; W32(esp,0x4a4421u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4421: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4424: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4426: je 0x4a44a3
  if ((fr==0)) goto L_004a44a3;
  // 0x4a4428: jmp 0x4a4430
  goto L_004a4430;
L_004a4430:;
  // 0x4a4430: mov ecx, dword ptr [esp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4a4434: mov edx, dword ptr [ebp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a4437: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a443a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a443b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a443c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a443d: lea edi, [esp + 0x2c]
  edi=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4a4441: call 0x4a3a90
  esp-=4; W32(esp,0x4a4446u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3a90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4446: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4449: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a444b: je 0x4a4492
  if ((fr==0)) goto L_004a4492;
  // 0x4a444d: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4a4450: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a4454: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a4455: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a4456: call 0x60bf30
  esp-=4; W32(esp,0x4a445bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a445b: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4a445d: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4a445f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4462: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4a4465: mov dword ptr [esp + 0x18], 1
  W32((uint32_t)(esp+0x18u),0x1u);
  // 0x4a446d: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x4a4470: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4a4473: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x4a4476: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4a4478: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4a447a: fld st(3)
  { double v=y1; y5=(v); }
  // 0x4a447c: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4a447e: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4480: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a4482: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a4484: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4486: fsqrt 
  y4=sqrt(y4);
  // 0x4a4488: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y4)); (void)0;
  // 0x4a448c: fstp st(0)
  y3=y3; (void)0;
  // 0x4a448e: fstp st(0)
  y2=y2; (void)0;
  // 0x4a4490: fstp st(0)
  y1=y1; (void)0;
L_004a4492:;
  // 0x4a4492: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a4496: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a4497: call 0x46fc30
  esp-=4; W32(esp,0x4a449cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a449c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a449f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a44a1: jne 0x4a4430
  if ((fr!=0)) goto L_004a4430;
L_004a44a3:;
  // 0x4a44a3: call 0x4bcf20
  esp-=4; W32(esp,0x4a44a8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a44a8: call 0x4bcf30
  esp-=4; W32(esp,0x4a44adu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a44ad: cmp eax, 0xffff
  { uint32_t a=eax, b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a44b2: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4a44b6: je 0x4a454c
  if ((fa==fb)) goto L_004a454c;
  // 0x4a44bc: jmp 0x4a44c2
  goto L_004a44c2;
L_004a44be:;
  // 0x4a44be: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_004a44c2:;
  // 0x4a44c2: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a44c6: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a44c7: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a44c8: call 0x4bce00
  esp-=4; W32(esp,0x4a44cdu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bce00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a44cd: mov edx, dword ptr [esp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4a44d1: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a44d4: mov ecx, dword ptr [ebp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a44d7: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a44d8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a44d9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a44da: lea edi, [esp + 0x34]
  edi=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4a44de: call 0x4a3a90
  esp-=4; W32(esp,0x4a44e3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3a90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a44e3: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a44e6: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a44e8: je 0x4a4538
  if ((fr==0)) goto L_004a4538;
  // 0x4a44ea: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4a44ed: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a44f1: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a44f2: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a44f3: call 0x60bf30
  esp-=4; W32(esp,0x4a44f8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a44f8: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4a44fa: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4a44fc: mov eax, dword ptr [esp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4a4500: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4a4503: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a4506: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x4a4509: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a450c: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4a450f: mov dword ptr [esp + 0x18], 2
  W32((uint32_t)(esp+0x18u),0x2u);
  // 0x4a4517: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x4a451a: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4a451c: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4a451e: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4a4520: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a4522: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a4524: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4526: fld st(3)
  { double v=y1; y5=(v); }
  // 0x4a4528: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4a452a: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a452c: fsqrt 
  y4=sqrt(y4);
  // 0x4a452e: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y4)); (void)0;
  // 0x4a4532: fstp st(0)
  y3=y3; (void)0;
  // 0x4a4534: fstp st(0)
  y2=y2; (void)0;
  // 0x4a4536: fstp st(0)
  y1=y1; (void)0;
L_004a4538:;
  // 0x4a4538: call 0x4bcf30
  esp-=4; W32(esp,0x4a453du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a453d: cmp eax, 0xffff
  { uint32_t a=eax, b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a4542: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4a4546: jne 0x4a44be
  if ((fa!=fb)) goto L_004a44be;
L_004a454c:;
  // 0x4a454c: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4a4550: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a4551: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a4552: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a4553: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a4555: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a4556: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a4560(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a4560: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a4561: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a4563: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4a4566: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4569: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x4a456c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a456d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a456e: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4a4572: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a4573: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a4574: mov dword ptr [esp + 0x20], 0
  W32((uint32_t)(esp+0x20u),0x0u);
  // 0x4a457c: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4a4580: call 0x470730
  esp-=4; W32(esp,0x4a4585u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00470730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4585: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4a4588: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4a458b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a458e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4590: je 0x4a4683
  if ((fr==0)) goto L_004a4683;
  // 0x4a4596: mov edx, dword ptr [ebp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x4a4599: mov ebx, dword ptr [ebp + 0x1c]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a459c: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a459f: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x4a45a2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a45a3: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a45a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a45a5: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a45a6: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4a45aa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a45ab: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a45ac: call 0x4a3bc0
  esp-=4; W32(esp,0x4a45b1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a45b1: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a45b4: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a45b6: je 0x4a45fa
  if ((fr==0)) goto L_004a45fa;
  // 0x4a45b8: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a45bc: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a45bd: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a45be: call 0x60bf30
  esp-=4; W32(esp,0x4a45c3u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a45c3: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4a45c5: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4a45c7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a45ca: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4a45cd: mov dword ptr [esp + 0x1c], 1
  W32((uint32_t)(esp+0x1cu),0x1u);
  // 0x4a45d5: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x4a45d8: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4a45db: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x4a45de: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4a45e0: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4a45e2: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4a45e4: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4a45e6: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a45e8: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a45ea: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a45ec: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a45ee: fsqrt 
  y4=sqrt(y4);
  // 0x4a45f0: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y4)); (void)0;
  // 0x4a45f4: fstp st(0)
  y3=y3; (void)0;
  // 0x4a45f6: fstp st(0)
  y2=y2; (void)0;
  // 0x4a45f8: fstp st(0)
  y1=y1; (void)0;
L_004a45fa:;
  // 0x4a45fa: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a45fe: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a45ff: call 0x46fc30
  esp-=4; W32(esp,0x4a4604u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4604: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4607: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4609: je 0x4a4683
  if ((fr==0)) goto L_004a4683;
  // 0x4a460b: jmp 0x4a4610
  goto L_004a4610;
L_004a4610:;
  // 0x4a4610: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4a4614: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a4617: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x4a461a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a461b: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a461c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a461d: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a461e: lea edx, [esp + 0x30]
  edx=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4a4622: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a4623: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a4624: call 0x4a3bc0
  esp-=4; W32(esp,0x4a4629u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4629: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a462c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a462e: je 0x4a4672
  if ((fr==0)) goto L_004a4672;
  // 0x4a4630: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a4634: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4635: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a4636: call 0x60bf30
  esp-=4; W32(esp,0x4a463bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a463b: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4a463d: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4a463f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4642: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4a4645: mov dword ptr [esp + 0x1c], 1
  W32((uint32_t)(esp+0x1cu),0x1u);
  // 0x4a464d: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x4a4650: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4a4653: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x4a4656: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4a4658: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4a465a: fld st(3)
  { double v=y1; y5=(v); }
  // 0x4a465c: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4a465e: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4660: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a4662: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a4664: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4666: fsqrt 
  y4=sqrt(y4);
  // 0x4a4668: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y4)); (void)0;
  // 0x4a466c: fstp st(0)
  y3=y3; (void)0;
  // 0x4a466e: fstp st(0)
  y2=y2; (void)0;
  // 0x4a4670: fstp st(0)
  y1=y1; (void)0;
L_004a4672:;
  // 0x4a4672: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a4676: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a4677: call 0x46fc30
  esp-=4; W32(esp,0x4a467cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a467c: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a467f: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4681: jne 0x4a4610
  if ((fr!=0)) goto L_004a4610;
L_004a4683:;
  // 0x4a4683: call 0x4bcf20
  esp-=4; W32(esp,0x4a4688u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4688: call 0x4bcf30
  esp-=4; W32(esp,0x4a468du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a468d: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4a468f: cmp ebx, 0xffff
  { uint32_t a=ebx, b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a4695: je 0x4a4728
  if ((fa==fb)) goto L_004a4728;
  // 0x4a469b: jmp 0x4a46a0
  goto L_004a46a0;
L_004a46a0:;
  // 0x4a46a0: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a46a4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a46a5: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a46a6: call 0x4bce00
  esp-=4; W32(esp,0x4a46abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bce00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a46ab: mov eax, dword ptr [esp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4a46af: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a46b2: mov edx, dword ptr [ebp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a46b5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a46b6: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x4a46b9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a46ba: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a46bb: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a46bc: lea ecx, [esp + 0x38]
  ecx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4a46c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a46c1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a46c2: call 0x4a3bc0
  esp-=4; W32(esp,0x4a46c7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a46c7: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a46ca: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a46cc: je 0x4a4715
  if ((fr==0)) goto L_004a4715;
  // 0x4a46ce: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a46d2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a46d3: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a46d4: call 0x60bf30
  esp-=4; W32(esp,0x4a46d9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a46d9: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4a46db: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4a46dd: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a46e0: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4a46e3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a46e6: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x4a46e9: mov dword ptr [esp + 0x1c], 2
  W32((uint32_t)(esp+0x1cu),0x2u);
  // 0x4a46f1: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4a46f4: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x4a46f7: mov dword ptr [eax], ebx
  W32((uint32_t)(eax),ebx);
  // 0x4a46f9: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4a46fb: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4a46fd: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a46ff: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a4701: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4703: fld st(3)
  { double v=y1; y5=(v); }
  // 0x4a4705: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4a4707: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4709: fsqrt 
  y4=sqrt(y4);
  // 0x4a470b: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y4)); (void)0;
  // 0x4a470f: fstp st(0)
  y3=y3; (void)0;
  // 0x4a4711: fstp st(0)
  y2=y2; (void)0;
  // 0x4a4713: fstp st(0)
  y1=y1; (void)0;
L_004a4715:;
  // 0x4a4715: call 0x4bcf30
  esp-=4; W32(esp,0x4a471au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a471a: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4a471c: cmp ebx, 0xffff
  { uint32_t a=ebx, b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a4722: jne 0x4a46a0
  if ((fa!=fb)) goto L_004a46a0;
L_004a4728:;
  // 0x4a4728: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4a472c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a472d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a472e: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a472f: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a4731: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a4732: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a4740(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a4740: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a4741: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a4743: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4a4746: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4749: mov eax, dword ptr [ebp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x4a474c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a474d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a474e: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4a4752: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a4753: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a4754: mov dword ptr [esp + 0x1c], 0
  W32((uint32_t)(esp+0x1cu),0x0u);
  // 0x4a475c: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4a4760: call 0x470730
  esp-=4; W32(esp,0x4a4765u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00470730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4765: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x4a4768: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4a476b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a476e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4770: je 0x4a4867
  if ((fr==0)) goto L_004a4867;
  // 0x4a4776: mov edx, dword ptr [ebp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x4a4779: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x4a477c: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a477f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a4780: mov edx, dword ptr [ebp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a4783: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4784: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a4785: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a4786: lea edi, [esp + 0x30]
  edi=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4a478a: call 0x4a3cc0
  esp-=4; W32(esp,0x4a478fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a478f: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4792: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4794: je 0x4a47db
  if ((fr==0)) goto L_004a47db;
  // 0x4a4796: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4a4799: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a479d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a479e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a479f: call 0x60bf30
  esp-=4; W32(esp,0x4a47a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a47a4: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4a47a6: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4a47a8: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a47ab: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4a47ae: mov dword ptr [esp + 0x18], 1
  W32((uint32_t)(esp+0x18u),0x1u);
  // 0x4a47b6: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x4a47b9: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4a47bc: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x4a47bf: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4a47c1: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4a47c3: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4a47c5: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4a47c7: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a47c9: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a47cb: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a47cd: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a47cf: fsqrt 
  y4=sqrt(y4);
  // 0x4a47d1: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y4)); (void)0;
  // 0x4a47d5: fstp st(0)
  y3=y3; (void)0;
  // 0x4a47d7: fstp st(0)
  y2=y2; (void)0;
  // 0x4a47d9: fstp st(0)
  y1=y1; (void)0;
L_004a47db:;
  // 0x4a47db: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a47df: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a47e0: call 0x46fc30
  esp-=4; W32(esp,0x4a47e5u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a47e5: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a47e8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a47ea: je 0x4a4867
  if ((fr==0)) goto L_004a4867;
  // 0x4a47ec: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004a47f0:;
  // 0x4a47f0: mov edx, dword ptr [esp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4a47f4: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x4a47f7: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a47fa: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a47fb: mov edx, dword ptr [ebp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a47fe: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a47ff: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a4800: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a4801: lea edi, [esp + 0x30]
  edi=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4a4805: call 0x4a3cc0
  esp-=4; W32(esp,0x4a480au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a480a: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a480d: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a480f: je 0x4a4856
  if ((fr==0)) goto L_004a4856;
  // 0x4a4811: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4a4814: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a4818: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4819: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a481a: call 0x60bf30
  esp-=4; W32(esp,0x4a481fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a481f: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4a4821: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4a4823: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4826: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4a4829: mov dword ptr [esp + 0x18], 1
  W32((uint32_t)(esp+0x18u),0x1u);
  // 0x4a4831: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x4a4834: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4a4837: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x4a483a: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4a483c: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4a483e: fld st(3)
  { double v=y1; y5=(v); }
  // 0x4a4840: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4a4842: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4844: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a4846: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a4848: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a484a: fsqrt 
  y4=sqrt(y4);
  // 0x4a484c: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y4)); (void)0;
  // 0x4a4850: fstp st(0)
  y3=y3; (void)0;
  // 0x4a4852: fstp st(0)
  y2=y2; (void)0;
  // 0x4a4854: fstp st(0)
  y1=y1; (void)0;
L_004a4856:;
  // 0x4a4856: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a485a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a485b: call 0x46fc30
  esp-=4; W32(esp,0x4a4860u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4860: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4863: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4865: jne 0x4a47f0
  if ((fr!=0)) goto L_004a47f0;
L_004a4867:;
  // 0x4a4867: call 0x4bcf20
  esp-=4; W32(esp,0x4a486cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a486c: call 0x4bcf30
  esp-=4; W32(esp,0x4a4871u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4871: cmp eax, 0xffff
  { uint32_t a=eax, b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a4876: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4a487a: je 0x4a4914
  if ((fa==fb)) goto L_004a4914;
  // 0x4a4880: jmp 0x4a4886
  goto L_004a4886;
L_004a4882:;
  // 0x4a4882: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
L_004a4886:;
  // 0x4a4886: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a488a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a488b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a488c: call 0x4bce00
  esp-=4; W32(esp,0x4a4891u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bce00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4891: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4a4895: mov ecx, dword ptr [ebp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x4a4898: mov edx, dword ptr [ebp + 0x1c]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a489b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a489c: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a489f: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a48a0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a48a1: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a48a2: lea edi, [esp + 0x38]
  edi=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4a48a6: call 0x4a3cc0
  esp-=4; W32(esp,0x4a48abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a48ab: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a48ae: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a48b0: je 0x4a4900
  if ((fr==0)) goto L_004a4900;
  // 0x4a48b2: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4a48b5: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a48b9: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a48ba: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a48bb: call 0x60bf30
  esp-=4; W32(esp,0x4a48c0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a48c0: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4a48c2: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4a48c4: mov edx, dword ptr [esp + 0x24]
  edx=(uint32_t)(R32((uint32_t)(esp+0x24u)));
  // 0x4a48c8: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4a48cb: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a48ce: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x4a48d1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a48d4: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4a48d7: mov dword ptr [esp + 0x18], 2
  W32((uint32_t)(esp+0x18u),0x2u);
  // 0x4a48df: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x4a48e2: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4a48e4: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4a48e6: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4a48e8: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a48ea: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a48ec: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a48ee: fld st(3)
  { double v=y1; y5=(v); }
  // 0x4a48f0: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4a48f2: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a48f4: fsqrt 
  y4=sqrt(y4);
  // 0x4a48f6: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y4)); (void)0;
  // 0x4a48fa: fstp st(0)
  y3=y3; (void)0;
  // 0x4a48fc: fstp st(0)
  y2=y2; (void)0;
  // 0x4a48fe: fstp st(0)
  y1=y1; (void)0;
L_004a4900:;
  // 0x4a4900: call 0x4bcf30
  esp-=4; W32(esp,0x4a4905u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4905: cmp eax, 0xffff
  { uint32_t a=eax, b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a490a: mov dword ptr [esp + 0x1c], eax
  W32((uint32_t)(esp+0x1cu),eax);
  // 0x4a490e: jne 0x4a4882
  if ((fa!=fb)) goto L_004a4882;
L_004a4914:;
  // 0x4a4914: mov eax, dword ptr [esp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4a4918: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a4919: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a491a: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a491b: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a491d: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a491e: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a4920(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a4920: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a4921: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a4923: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4a4926: sub esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4929: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a492a: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4a492e: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a492f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4930: call 0x470730
  esp-=4; W32(esp,0x4a4935u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00470730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4935: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4938: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a493a: jne 0x4a4942
  if ((fr!=0)) goto L_004a4942;
  // 0x4a493c: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a493d: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a493e: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a4940: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a4941: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a4942:;
  // 0x4a4942: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a4945: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4a4949: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a494a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a494b: call 0x60bf30
  esp-=4; W32(esp,0x4a4950u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4950: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4a4953: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4a4955: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4a4959: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4a495b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a495c: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4a495f: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2-v; }
  // 0x4a4962: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4a4965: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y3=y3-v; }
  // 0x4a4968: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4a496a: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4a496c: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4a496e: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4a4970: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4972: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a4974: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a4976: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4978: fsqrt 
  y4=sqrt(y4);
  // 0x4a497a: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y4)); (void)0;
  // 0x4a497e: fstp st(0)
  y3=y3; (void)0;
  // 0x4a4980: fstp st(0)
  y2=y2; (void)0;
  // 0x4a4982: fstp st(0)
  y1=y1; (void)0;
  // 0x4a4984: call 0x46fc30
  esp-=4; W32(esp,0x4a4989u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4989: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a498c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a498e: je 0x4a49ee
  if ((fr==0)) goto L_004a49ee;
L_004a4990:;
  // 0x4a4990: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4a4992: fsub dword ptr [esp + 0x10]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x10u))); y1=y1-v; }
  // 0x4a4996: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4a4999: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2-v; }
  // 0x4a499d: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4a49a0: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3-v; }
  // 0x4a49a4: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4a49a6: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4a49a8: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a49aa: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a49ac: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a49ae: fld st(3)
  { double v=y1; y5=(v); }
  // 0x4a49b0: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4a49b2: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a49b4: fsqrt 
  y4=sqrt(y4);
  // 0x4a49b6: fstp st(3)
  y1=y4; (void)0;
  // 0x4a49b8: fstp st(0)
  y3=y3; (void)0;
  // 0x4a49ba: fstp st(0)
  y2=y2; (void)0;
  // 0x4a49bc: fcom dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v);  }
  // 0x4a49c0: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4a49c2: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a49c5: jp 0x4a49db
  if (pf) goto L_004a49db;
  // 0x4a49c7: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4a49cb: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4a49cf: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a49d0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a49d1: call 0x60bf30
  esp-=4; W32(esp,0x4a49d6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a49d6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a49d9: jmp 0x4a49dd
  goto L_004a49dd;
L_004a49db:;
  // 0x4a49db: fstp st(0)
  y1=y1; (void)0;
L_004a49dd:;
  // 0x4a49dd: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4a49e1: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a49e2: call 0x46fc30
  esp-=4; W32(esp,0x4a49e7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a49e7: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a49ea: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a49ec: jne 0x4a4990
  if ((fr!=0)) goto L_004a4990;
L_004a49ee:;
  // 0x4a49ee: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a49ef: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4a49f4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a49f5: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a49f7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a49f8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a4a00(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a4a00: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a4a01: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a4a03: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4a4a06: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4a09: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a4a0a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a4a0b: lea eax, [esp + 0x14]
  eax=(uint32_t)((uint32_t)(esp+0x14u));
  // 0x4a4a0f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a4a10: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4a11: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4a4a13: call 0x470730
  esp-=4; W32(esp,0x4a4a18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00470730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4a18: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4a1b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4a1d: je 0x4a4b1f
  if ((fr==0)) goto L_004a4b1f;
  // 0x4a4a23: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4a4a26: mov edx, dword ptr [ebp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4a4a29: push 0x83e
  { uint32_t v=0x83eu; esp-=4; W32(esp,v); }
  // 0x4a4a2e: lea ecx, [esp + 0x1c]
  ecx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4a4a32: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a4a33: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a4a34: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a4a35: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4a4a39: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4a3a: call 0x4b1a10
  esp-=4; W32(esp,0x4a4a3fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4a3f: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4a4a43: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a4a46: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4a49: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4a4b: je 0x4a4a52
  if ((fr==0)) goto L_004a4a52;
  // 0x4a4a4d: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a4a50: jne 0x4a4a91
  if ((fa!=fb)) goto L_004a4a91;
L_004a4a52:;
  // 0x4a4a52: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4a4a56: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a4a57: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a4a58: call 0x60bf30
  esp-=4; W32(esp,0x4a4a5du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4a5d: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4a4a5f: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4a4a61: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4a64: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4a4a67: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x4a4a6c: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2-v; }
  // 0x4a4a6f: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4a4a72: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y3=y3-v; }
  // 0x4a4a75: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4a4a77: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4a4a79: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4a4a7b: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4a4a7d: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4a7f: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a4a81: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a4a83: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4a85: fsqrt 
  y4=sqrt(y4);
  // 0x4a4a87: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y4)); (void)0;
  // 0x4a4a8b: fstp st(0)
  y3=y3; (void)0;
  // 0x4a4a8d: fstp st(0)
  y2=y2; (void)0;
  // 0x4a4a8f: fstp st(0)
  y1=y1; (void)0;
L_004a4a91:;
  // 0x4a4a91: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4a4a95: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a4a96: call 0x46fc30
  esp-=4; W32(esp,0x4a4a9bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4a9b: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4a9e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4aa0: je 0x4a4b1f
  if ((fr==0)) goto L_004a4b1f;
L_004a4aa2:;
  // 0x4a4aa2: mov ecx, dword ptr [ebp + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4a4aa5: push 0x83e
  { uint32_t v=0x83eu; esp-=4; W32(esp,v); }
  // 0x4a4aaa: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4a4aae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4aaf: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a4ab0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a4ab1: lea edx, [esp + 0x38]
  edx=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4a4ab5: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a4ab6: call 0x4b1a10
  esp-=4; W32(esp,0x4a4abbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4abb: mov eax, dword ptr [esp + 0x3c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x3cu)));
  // 0x4a4abf: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4ac2: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4ac4: je 0x4a4acb
  if ((fr==0)) goto L_004a4acb;
  // 0x4a4ac6: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a4ac9: jne 0x4a4b0e
  if ((fa!=fb)) goto L_004a4b0e;
L_004a4acb:;
  // 0x4a4acb: test ebx, ebx
  { uint32_t r=ebx&ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4acd: jne 0x4a4b28
  if ((fr!=0)) goto L_004a4b28;
  // 0x4a4acf: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4a4ad3: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4ad4: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a4ad5: call 0x60bf30
  esp-=4; W32(esp,0x4a4adau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4ada: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4a4adc: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4a4ade: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4ae1: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4a4ae4: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x4a4ae9: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2-v; }
  // 0x4a4aec: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4a4aef: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y3=y3-v; }
  // 0x4a4af2: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4a4af4: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4a4af6: fld st(3)
  { double v=y1; y5=(v); }
  // 0x4a4af8: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4a4afa: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4afc: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a4afe: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a4b00: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4b02: fsqrt 
  y4=sqrt(y4);
  // 0x4a4b04: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y4)); (void)0;
  // 0x4a4b08: fstp st(0)
  y3=y3; (void)0;
  // 0x4a4b0a: fstp st(0)
  y2=y2; (void)0;
L_004a4b0c:;
  // 0x4a4b0c: fstp st(0)
  y1=y1; (void)0;
L_004a4b0e:;
  // 0x4a4b0e: lea edx, [esp + 0x18]
  edx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4a4b12: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a4b13: call 0x46fc30
  esp-=4; W32(esp,0x4a4b18u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4b18: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4b1b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4b1d: jne 0x4a4aa2
  if ((fr!=0)) goto L_004a4aa2;
L_004a4b1f:;
  // 0x4a4b1f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a4b20: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a4b21: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4a4b23: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a4b24: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a4b26: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a4b27: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a4b28:;
  // 0x4a4b28: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4a4b2a: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x4a4b2e: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4a4b31: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2-v; }
  // 0x4a4b35: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4a4b38: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y3=y3-v; }
  // 0x4a4b3c: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4a4b3e: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4a4b40: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a4b42: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a4b44: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4b46: fld st(3)
  { double v=y1; y5=(v); }
  // 0x4a4b48: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4a4b4a: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4b4c: fsqrt 
  y4=sqrt(y4);
  // 0x4a4b4e: fstp st(3)
  y1=y4; (void)0;
  // 0x4a4b50: fstp st(0)
  y3=y3; (void)0;
  // 0x4a4b52: fstp st(0)
  y2=y2; (void)0;
  // 0x4a4b54: fcom dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v);  }
  // 0x4a4b58: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4a4b5a: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a4b5d: jp 0x4a4b0c
  if (pf) goto L_004a4b0c;
  // 0x4a4b5f: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4a4b63: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4a4b67: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a4b68: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a4b69: call 0x60bf30
  esp-=4; W32(esp,0x4a4b6eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4b6e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4b71: jmp 0x4a4b0e
  goto L_004a4b0e;
}

void F_004a4b80(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a4b80: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a4b81: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a4b83: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4a4b86: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4b89: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a4b8a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a4b8b: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4a4b8f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a4b90: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4b91: call 0x470730
  esp-=4; W32(esp,0x4a4b96u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00470730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4b96: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4b99: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4b9b: jne 0x4a4ba4
  if ((fr!=0)) goto L_004a4ba4;
  // 0x4a4b9d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a4b9e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a4b9f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a4ba0: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a4ba2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a4ba3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a4ba4:;
  // 0x4a4ba4: mov ecx, dword ptr [ebp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a4ba7: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x4a4baa: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4a4bad: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4a4baf: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a4bb0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4bb1: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4a4bb5: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4a4bb8: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a4bb9: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4a4bbd: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a4bbe: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a4bbf: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4a4bc1: call 0x4a39a0
  esp-=4; W32(esp,0x4a4bc6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a39a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4bc6: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a4bc9: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4bcc: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4bce: je 0x4a4c0f
  if ((fr==0)) goto L_004a4c0f;
  // 0x4a4bd0: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4a4bd4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4bd5: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a4bd6: call 0x60bf30
  esp-=4; W32(esp,0x4a4bdbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4bdb: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4a4bdd: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4a4bdf: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4be2: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4a4be5: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x4a4bea: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x4a4bed: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4a4bf0: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x4a4bf3: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4a4bf5: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4a4bf7: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4a4bf9: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4a4bfb: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4bfd: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a4bff: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a4c01: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4c03: fsqrt 
  y4=sqrt(y4);
  // 0x4a4c05: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y4)); (void)0;
  // 0x4a4c09: fstp st(0)
  y3=y3; (void)0;
  // 0x4a4c0b: fstp st(0)
  y2=y2; (void)0;
  // 0x4a4c0d: fstp st(0)
  y1=y1; (void)0;
L_004a4c0f:;
  // 0x4a4c0f: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4a4c13: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a4c14: call 0x46fc30
  esp-=4; W32(esp,0x4a4c19u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4c19: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4c1c: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4c1e: je 0x4a4c8f
  if ((fr==0)) goto L_004a4c8f;
L_004a4c20:;
  // 0x4a4c20: mov edx, dword ptr [esp + 0xc]
  edx=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4a4c24: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x4a4c27: mov ecx, dword ptr [ebp + 0x10]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4a4c2a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a4c2b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4c2c: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a4c2d: lea edx, [esp + 0x1c]
  edx=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4a4c31: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a4c32: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a4c33: call 0x4a39a0
  esp-=4; W32(esp,0x4a4c38u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a39a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4c38: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4c3b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4c3d: je 0x4a4c7e
  if ((fr==0)) goto L_004a4c7e;
  // 0x4a4c3f: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4a4c43: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4c44: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a4c45: call 0x60bf30
  esp-=4; W32(esp,0x4a4c4au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4c4a: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4a4c4c: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4a4c4e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4c51: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4a4c54: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x4a4c59: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x4a4c5c: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4a4c5f: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x4a4c62: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4a4c64: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4a4c66: fld st(3)
  { double v=y1; y5=(v); }
  // 0x4a4c68: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4a4c6a: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4c6c: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a4c6e: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a4c70: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4c72: fsqrt 
  y4=sqrt(y4);
  // 0x4a4c74: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y4)); (void)0;
  // 0x4a4c78: fstp st(0)
  y3=y3; (void)0;
  // 0x4a4c7a: fstp st(0)
  y2=y2; (void)0;
  // 0x4a4c7c: fstp st(0)
  y1=y1; (void)0;
L_004a4c7e:;
  // 0x4a4c7e: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4a4c82: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a4c83: call 0x46fc30
  esp-=4; W32(esp,0x4a4c88u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4c88: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4c8b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4c8d: jne 0x4a4c20
  if ((fr!=0)) goto L_004a4c20;
L_004a4c8f:;
  // 0x4a4c8f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a4c90: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a4c91: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4a4c93: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a4c94: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a4c96: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a4c97: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a4ca0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a4ca0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a4ca1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a4ca3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4a4ca6: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4ca9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a4caa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a4cab: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4a4caf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a4cb0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4cb1: call 0x470730
  esp-=4; W32(esp,0x4a4cb6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00470730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4cb6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4cb9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4cbb: jne 0x4a4cc4
  if ((fr!=0)) goto L_004a4cc4;
  // 0x4a4cbd: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a4cbe: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a4cbf: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a4cc0: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a4cc2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a4cc3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a4cc4:;
  // 0x4a4cc4: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a4cc7: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a4cca: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4a4ccd: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4a4cd0: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4a4cd2: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a4cd3: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4a4cd7: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x4a4cda: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4cdb: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a4cdc: lea edi, [esp + 0x2c]
  edi=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4a4ce0: mov dword ptr [esp + 0x28], 0
  W32((uint32_t)(esp+0x28u),0x0u);
  // 0x4a4ce8: call 0x4a3a90
  esp-=4; W32(esp,0x4a4cedu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3a90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4ced: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4cf0: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4cf2: je 0x4a4d39
  if ((fr==0)) goto L_004a4d39;
  // 0x4a4cf4: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a4cf7: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a4cfb: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a4cfc: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a4cfd: call 0x60bf30
  esp-=4; W32(esp,0x4a4d02u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4d02: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4a4d04: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4a4d06: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4d09: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4a4d0c: mov dword ptr [esp + 0x1c], 1
  W32((uint32_t)(esp+0x1cu),0x1u);
  // 0x4a4d14: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x4a4d17: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4a4d1a: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x4a4d1d: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4a4d1f: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4a4d21: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4a4d23: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4a4d25: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4d27: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a4d29: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a4d2b: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4d2d: fsqrt 
  y4=sqrt(y4);
  // 0x4a4d2f: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y4)); (void)0;
  // 0x4a4d33: fstp st(0)
  y3=y3; (void)0;
  // 0x4a4d35: fstp st(0)
  y2=y2; (void)0;
  // 0x4a4d37: fstp st(0)
  y1=y1; (void)0;
L_004a4d39:;
  // 0x4a4d39: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a4d3d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4d3e: call 0x46fc30
  esp-=4; W32(esp,0x4a4d43u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4d43: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4d46: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4d48: je 0x4a4dc3
  if ((fr==0)) goto L_004a4dc3;
  // 0x4a4d4a: lea ebx, [ebx]
  ebx=(uint32_t)((uint32_t)(ebx));
L_004a4d50:;
  // 0x4a4d50: mov ecx, dword ptr [esp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4a4d54: mov edx, dword ptr [ebp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a4d57: mov eax, dword ptr [ebp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x4a4d5a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a4d5b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a4d5c: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4d5d: lea edi, [esp + 0x2c]
  edi=(uint32_t)((uint32_t)(esp+0x2cu));
  // 0x4a4d61: call 0x4a3a90
  esp-=4; W32(esp,0x4a4d66u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3a90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4d66: add esp, 0xc
  { uint32_t a=esp, b=0xcu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4d69: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4d6b: je 0x4a4db2
  if ((fr==0)) goto L_004a4db2;
  // 0x4a4d6d: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a4d70: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a4d74: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a4d75: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a4d76: call 0x60bf30
  esp-=4; W32(esp,0x4a4d7bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4d7b: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4a4d7d: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4a4d7f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4d82: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4a4d85: mov dword ptr [esp + 0x1c], 1
  W32((uint32_t)(esp+0x1cu),0x1u);
  // 0x4a4d8d: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x4a4d90: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4a4d93: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x4a4d96: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4a4d98: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4a4d9a: fld st(3)
  { double v=y1; y5=(v); }
  // 0x4a4d9c: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4a4d9e: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4da0: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a4da2: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a4da4: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4da6: fsqrt 
  y4=sqrt(y4);
  // 0x4a4da8: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y4)); (void)0;
  // 0x4a4dac: fstp st(0)
  y3=y3; (void)0;
  // 0x4a4dae: fstp st(0)
  y2=y2; (void)0;
  // 0x4a4db0: fstp st(0)
  y1=y1; (void)0;
L_004a4db2:;
  // 0x4a4db2: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a4db6: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a4db7: call 0x46fc30
  esp-=4; W32(esp,0x4a4dbcu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4dbc: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4dbf: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4dc1: jne 0x4a4d50
  if ((fr!=0)) goto L_004a4d50;
L_004a4dc3:;
  // 0x4a4dc3: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4a4dc7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a4dc8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a4dc9: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a4dca: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a4dcc: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a4dcd: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a4dd0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a4dd0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a4dd1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a4dd3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4a4dd6: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4dd9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a4dda: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a4ddb: lea eax, [esp + 0xc]
  eax=(uint32_t)((uint32_t)(esp+0xcu));
  // 0x4a4ddf: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a4de0: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4de1: call 0x470730
  esp-=4; W32(esp,0x4a4de6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00470730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4de6: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4de9: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4deb: jne 0x4a4df4
  if ((fr!=0)) goto L_004a4df4;
  // 0x4a4ded: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a4dee: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a4def: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a4df0: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a4df2: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a4df3: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a4df4:;
  // 0x4a4df4: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a4df7: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a4dfa: mov esi, dword ptr [ebp + 0xc]
  esi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4a4dfd: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4a4dff: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a4e00: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4a4e03: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4e04: mov dword ptr [esp + 0x14], ecx
  W32((uint32_t)(esp+0x14u),ecx);
  // 0x4a4e08: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x4a4e0b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a4e0c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a4e0d: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a4e11: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a4e12: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4e13: xor ebx, ebx
  { uint32_t r=ebx^ebx; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); ebx=(uint32_t)(r); }
  // 0x4a4e15: call 0x4a3bc0
  esp-=4; W32(esp,0x4a4e1au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4e1a: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a4e1d: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4e20: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4e22: je 0x4a4e63
  if ((fr==0)) goto L_004a4e63;
  // 0x4a4e24: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4a4e28: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a4e29: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a4e2a: call 0x60bf30
  esp-=4; W32(esp,0x4a4e2fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4e2f: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4a4e31: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4a4e33: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4e36: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4a4e39: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x4a4e3e: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x4a4e41: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4a4e44: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x4a4e47: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4a4e49: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4a4e4b: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4a4e4d: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4a4e4f: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4e51: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a4e53: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a4e55: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4e57: fsqrt 
  y4=sqrt(y4);
  // 0x4a4e59: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y4)); (void)0;
  // 0x4a4e5d: fstp st(0)
  y3=y3; (void)0;
  // 0x4a4e5f: fstp st(0)
  y2=y2; (void)0;
  // 0x4a4e61: fstp st(0)
  y1=y1; (void)0;
L_004a4e63:;
  // 0x4a4e63: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4a4e67: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a4e68: call 0x46fc30
  esp-=4; W32(esp,0x4a4e6du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4e6d: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4e70: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4e72: je 0x4a4ee7
  if ((fr==0)) goto L_004a4ee7;
L_004a4e74:;
  // 0x4a4e74: mov eax, dword ptr [esp + 0xc]
  eax=(uint32_t)(R32((uint32_t)(esp+0xcu)));
  // 0x4a4e78: mov ecx, dword ptr [ebp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a4e7b: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x4a4e7e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4e7f: mov eax, dword ptr [ebp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4a4e82: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a4e83: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a4e84: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4e85: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a4e89: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a4e8a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a4e8b: call 0x4a3bc0
  esp-=4; W32(esp,0x4a4e90u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4e90: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4e93: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4e95: je 0x4a4ed6
  if ((fr==0)) goto L_004a4ed6;
  // 0x4a4e97: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4a4e9b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a4e9c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a4e9d: call 0x60bf30
  esp-=4; W32(esp,0x4a4ea2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4ea2: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4a4ea4: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4a4ea6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4ea9: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4a4eac: mov ebx, 1
  ebx=(uint32_t)(0x1u);
  // 0x4a4eb1: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x4a4eb4: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4a4eb7: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x4a4eba: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4a4ebc: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4a4ebe: fld st(3)
  { double v=y1; y5=(v); }
  // 0x4a4ec0: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4a4ec2: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4ec4: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a4ec6: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a4ec8: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4eca: fsqrt 
  y4=sqrt(y4);
  // 0x4a4ecc: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y4)); (void)0;
  // 0x4a4ed0: fstp st(0)
  y3=y3; (void)0;
  // 0x4a4ed2: fstp st(0)
  y2=y2; (void)0;
  // 0x4a4ed4: fstp st(0)
  y1=y1; (void)0;
L_004a4ed6:;
  // 0x4a4ed6: lea eax, [esp + 0x10]
  eax=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4a4eda: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4edb: call 0x46fc30
  esp-=4; W32(esp,0x4a4ee0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4ee0: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4ee3: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4ee5: jne 0x4a4e74
  if ((fr!=0)) goto L_004a4e74;
L_004a4ee7:;
  // 0x4a4ee7: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a4ee8: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a4ee9: mov eax, ebx
  eax=(uint32_t)(ebx);
  // 0x4a4eeb: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a4eec: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a4eee: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a4eef: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a4e45(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a4e45: or cl, bl
  { uint32_t r=(ecx&0xffu)|(ebx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); ecx=(ecx&0xffffff00u)|((uint32_t)(r)&0xffu); }
  // 0x4a4e48: ret 0xcbd8
  esp+=52188u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a4ef0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a4ef0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a4ef1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a4ef3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4a4ef6: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4ef9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a4efa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a4efb: lea eax, [esp + 0x1c]
  eax=(uint32_t)((uint32_t)(esp+0x1cu));
  // 0x4a4eff: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a4f00: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4f01: call 0x470730
  esp-=4; W32(esp,0x4a4f06u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00470730(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4f06: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4f09: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4f0b: jne 0x4a4f14
  if ((fr!=0)) goto L_004a4f14;
  // 0x4a4f0d: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a4f0e: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a4f0f: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a4f10: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a4f12: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a4f13: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a4f14:;
  // 0x4a4f14: mov ecx, dword ptr [ebp + 0x20]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x4a4f17: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a4f1a: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4a4f1d: mov ebx, dword ptr [ebp + 0xc]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4a4f20: mov edx, ecx
  edx=(uint32_t)(ecx);
  // 0x4a4f22: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a4f23: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x4a4f26: mov dword ptr [esp + 0x1c], ecx
  W32((uint32_t)(esp+0x1cu),ecx);
  // 0x4a4f2a: mov ecx, dword ptr [ebp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a4f2d: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4f2e: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a4f2f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a4f30: lea edi, [esp + 0x30]
  edi=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4a4f34: mov dword ptr [esp + 0x2c], 0
  W32((uint32_t)(esp+0x2cu),0x0u);
  // 0x4a4f3c: call 0x4a3cc0
  esp-=4; W32(esp,0x4a4f41u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4f41: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4f44: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4f46: je 0x4a4f8d
  if ((fr==0)) goto L_004a4f8d;
  // 0x4a4f48: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a4f4b: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a4f4f: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4f50: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a4f51: call 0x60bf30
  esp-=4; W32(esp,0x4a4f56u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4f56: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4a4f58: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4a4f5a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4f5d: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4a4f60: mov dword ptr [esp + 0x1c], 1
  W32((uint32_t)(esp+0x1cu),0x1u);
  // 0x4a4f68: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x4a4f6b: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4a4f6e: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x4a4f71: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4a4f73: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4a4f75: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4a4f77: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4a4f79: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4f7b: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a4f7d: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a4f7f: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4f81: fsqrt 
  y4=sqrt(y4);
  // 0x4a4f83: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y4)); (void)0;
  // 0x4a4f87: fstp st(0)
  y3=y3; (void)0;
  // 0x4a4f89: fstp st(0)
  y2=y2; (void)0;
  // 0x4a4f8b: fstp st(0)
  y1=y1; (void)0;
L_004a4f8d:;
  // 0x4a4f8d: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a4f91: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a4f92: call 0x46fc30
  esp-=4; W32(esp,0x4a4f97u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4f97: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4f9a: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4f9c: je 0x4a5017
  if ((fr==0)) goto L_004a5017;
  // 0x4a4f9e: mov edi, edi
  edi=(uint32_t)(edi);
L_004a4fa0:;
  // 0x4a4fa0: mov edx, dword ptr [esp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(esp+0x18u)));
  // 0x4a4fa4: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a4fa7: mov ecx, dword ptr [ebp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a4faa: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a4fab: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x4a4fae: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4faf: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a4fb0: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a4fb1: lea edi, [esp + 0x30]
  edi=(uint32_t)((uint32_t)(esp+0x30u));
  // 0x4a4fb5: call 0x4a3cc0
  esp-=4; W32(esp,0x4a4fbau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4fba: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4fbd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a4fbf: je 0x4a5006
  if ((fr==0)) goto L_004a5006;
  // 0x4a4fc1: mov edi, dword ptr [ebp + 8]
  edi=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a4fc4: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a4fc8: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a4fc9: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a4fca: call 0x60bf30
  esp-=4; W32(esp,0x4a4fcfu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a4fcf: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4a4fd1: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4a4fd3: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a4fd6: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4a4fd9: mov dword ptr [esp + 0x1c], 1
  W32((uint32_t)(esp+0x1cu),0x1u);
  // 0x4a4fe1: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x4a4fe4: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4a4fe7: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x4a4fea: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4a4fec: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4a4fee: fld st(3)
  { double v=y1; y5=(v); }
  // 0x4a4ff0: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4a4ff2: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4ff4: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a4ff6: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a4ff8: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a4ffa: fsqrt 
  y4=sqrt(y4);
  // 0x4a4ffc: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y4)); (void)0;
  // 0x4a5000: fstp st(0)
  y3=y3; (void)0;
  // 0x4a5002: fstp st(0)
  y2=y2; (void)0;
  // 0x4a5004: fstp st(0)
  y1=y1; (void)0;
L_004a5006:;
  // 0x4a5006: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a500a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a500b: call 0x46fc30
  esp-=4; W32(esp,0x4a5010u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046fc30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5010: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a5013: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a5015: jne 0x4a4fa0
  if ((fr!=0)) goto L_004a4fa0;
L_004a5017:;
  // 0x4a5017: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4a501b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a501c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a501d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a501e: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a5020: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a5021: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a5030(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a5030: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a5031: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a5033: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4a5036: sub esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a5039: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a503a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a503b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a503c: call 0x4bcf20
  esp-=4; W32(esp,0x4a5041u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5041: call 0x4bcf30
  esp-=4; W32(esp,0x4a5046u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5046: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4a5048: cmp esi, 0xffff
  { uint32_t a=esi, b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a504e: jne 0x4a5059
  if ((fa!=fb)) goto L_004a5059;
  // 0x4a5050: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a5052: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a5053: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a5054: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a5055: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a5057: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a5058: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a5059:;
  // 0x4a5059: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4a505c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a505d: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a505e: call 0x4bce00
  esp-=4; W32(esp,0x4a5063u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bce00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5063: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4a5066: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4a5068: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a506b: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4a506d: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a5070: fld dword ptr [ebx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x4a5073: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2-v; }
  // 0x4a5076: fld dword ptr [ebx + 8]
  y3=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4a5079: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y3=y3-v; }
  // 0x4a507c: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x4a507e: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4a5080: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4a5082: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4a5084: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4a5086: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a5088: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a508a: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a508c: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a508e: fsqrt 
  y4=sqrt(y4);
  // 0x4a5090: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y4)); (void)0;
  // 0x4a5094: fstp st(0)
  y3=y3; (void)0;
  // 0x4a5096: fstp st(0)
  y2=y2; (void)0;
  // 0x4a5098: fstp st(0)
  y1=y1; (void)0;
  // 0x4a509a: call 0x4bcf30
  esp-=4; W32(esp,0x4a509fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a509f: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4a50a1: cmp esi, 0xffff
  { uint32_t a=esi, b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a50a7: je 0x4a511f
  if ((fa==fb)) goto L_004a511f;
  // 0x4a50a9: lea esp, [esp]
  esp=(uint32_t)((uint32_t)(esp));
L_004a50b0:;
  // 0x4a50b0: lea ecx, [esp + 0x10]
  ecx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4a50b4: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a50b5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a50b6: call 0x4bce00
  esp-=4; W32(esp,0x4a50bbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bce00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a50bb: fld dword ptr [ebx]
  y1=((double)rt_f32(R32((uint32_t)(ebx))));
  // 0x4a50bd: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x4a50c1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a50c4: fld dword ptr [ebx + 4]
  y2=((double)rt_f32(R32((uint32_t)(ebx+0x4u))));
  // 0x4a50c7: fsub dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); y2=y2-v; }
  // 0x4a50cb: fld dword ptr [ebx + 8]
  y3=((double)rt_f32(R32((uint32_t)(ebx+0x8u))));
  // 0x4a50ce: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y3=y3-v; }
  // 0x4a50d2: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4a50d4: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4a50d6: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a50d8: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a50da: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a50dc: fld st(3)
  { double v=y1; y5=(v); }
  // 0x4a50de: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4a50e0: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a50e2: fsqrt 
  y4=sqrt(y4);
  // 0x4a50e4: fstp st(3)
  y1=y4; (void)0;
  // 0x4a50e6: fstp st(0)
  y3=y3; (void)0;
  // 0x4a50e8: fstp st(0)
  y2=y2; (void)0;
  // 0x4a50ea: fcom dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); rt_fcom(c, y1, v);  }
  // 0x4a50ee: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4a50f0: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a50f3: jp 0x4a510e
  if (pf) goto L_004a510e;
  // 0x4a50f5: lea edx, [esp + 0x10]
  edx=(uint32_t)((uint32_t)(esp+0x10u));
  // 0x4a50f9: fstp dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1)); (void)0;
  // 0x4a50fd: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a50fe: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a50ff: call 0x60bf30
  esp-=4; W32(esp,0x4a5104u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5104: mov eax, dword ptr [ebp + 8]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a5107: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a510a: mov dword ptr [eax], esi
  W32((uint32_t)(eax),esi);
  // 0x4a510c: jmp 0x4a5110
  goto L_004a5110;
L_004a510e:;
  // 0x4a510e: fstp st(0)
  y1=y1; (void)0;
L_004a5110:;
  // 0x4a5110: call 0x4bcf30
  esp-=4; W32(esp,0x4a5115u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5115: mov esi, eax
  esi=(uint32_t)(eax);
  // 0x4a5117: cmp esi, 0xffff
  { uint32_t a=esi, b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a511d: jne 0x4a50b0
  if ((fa!=fb)) goto L_004a50b0;
L_004a511f:;
  // 0x4a511f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a5120: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a5121: mov eax, 1
  eax=(uint32_t)(0x1u);
  // 0x4a5126: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a5127: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a5129: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a512a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a5130(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a5130: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a5131: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a5133: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4a5136: sub esp, 0x44
  { uint32_t a=esp, b=0x44u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a5139: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a513a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a513b: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4a513d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a513e: mov dword ptr [esp + 0x10], esi
  W32((uint32_t)(esp+0x10u),esi);
  // 0x4a5142: call 0x4bcf20
  esp-=4; W32(esp,0x4a5147u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5147: call 0x4bcf30
  esp-=4; W32(esp,0x4a514cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a514c: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4a514e: cmp ebx, 0xffff
  { uint32_t a=ebx, b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a5154: je 0x4a5251
  if ((fa==fb)) goto L_004a5251;
  // 0x4a515a: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x4a515d: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
L_004a5160:;
  // 0x4a5160: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4a5164: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a5165: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a5166: call 0x4bce00
  esp-=4; W32(esp,0x4a516bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bce00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a516b: mov edx, dword ptr [ebp + 0x10]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4a516e: push 0x83e
  { uint32_t v=0x83eu; esp-=4; W32(esp,v); }
  // 0x4a5173: lea ecx, [esp + 0x24]
  ecx=(uint32_t)((uint32_t)(esp+0x24u));
  // 0x4a5177: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a5178: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5179: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a517a: lea eax, [esp + 0x40]
  eax=(uint32_t)((uint32_t)(esp+0x40u));
  // 0x4a517e: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a517f: call 0x4b1a10
  esp-=4; W32(esp,0x4a5184u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b1a10(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5184: mov eax, dword ptr [esp + 0x44]
  eax=(uint32_t)(R32((uint32_t)(esp+0x44u)));
  // 0x4a5188: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a518b: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a518d: je 0x4a5194
  if ((fr==0)) goto L_004a5194;
  // 0x4a518f: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a5192: jne 0x4a51e3
  if ((fa!=fb)) goto L_004a51e3;
L_004a5194:;
  // 0x4a5194: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4a5198: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a519a: jne 0x4a5201
  if ((fr!=0)) goto L_004a5201;
  // 0x4a519c: lea ecx, [esp + 0x18]
  ecx=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4a51a0: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a51a1: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a51a2: call 0x60bf30
  esp-=4; W32(esp,0x4a51a7u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a51a7: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4a51a9: fsub dword ptr [edi]
  { double v=(double)rt_f32(R32((uint32_t)(edi))); y1=y1-v; }
  // 0x4a51ab: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a51ae: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4a51b1: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a51b4: fsub dword ptr [edi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x4u))); y2=y2-v; }
  // 0x4a51b7: mov dword ptr [esp + 0x10], 1
  W32((uint32_t)(esp+0x10u),0x1u);
  // 0x4a51bf: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4a51c2: fsub dword ptr [edi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edi+0x8u))); y3=y3-v; }
  // 0x4a51c5: mov dword ptr [edx], ebx
  W32((uint32_t)(edx),ebx);
  // 0x4a51c7: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4a51c9: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4a51cb: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4a51cd: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4a51cf: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a51d1: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a51d3: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a51d5: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a51d7: fsqrt 
  y4=sqrt(y4);
  // 0x4a51d9: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y4)); (void)0;
  // 0x4a51dd: fstp st(0)
  y3=y3; (void)0;
  // 0x4a51df: fstp st(0)
  y2=y2; (void)0;
L_004a51e1:;
  // 0x4a51e1: fstp st(0)
  y1=y1; (void)0;
L_004a51e3:;
  // 0x4a51e3: call 0x4bcf30
  esp-=4; W32(esp,0x4a51e8u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a51e8: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4a51ea: cmp ebx, 0xffff
  { uint32_t a=ebx, b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a51f0: jne 0x4a5160
  if ((fa!=fb)) goto L_004a5160;
  // 0x4a51f6: mov eax, dword ptr [esp + 0x10]
  eax=(uint32_t)(R32((uint32_t)(esp+0x10u)));
  // 0x4a51fa: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a51fb: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a51fc: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a51fd: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a51ff: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a5200: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a5201:;
  // 0x4a5201: fld dword ptr [esi]
  y1=((double)rt_f32(R32((uint32_t)(esi))));
  // 0x4a5203: fsub dword ptr [esp + 0x18]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x18u))); y1=y1-v; }
  // 0x4a5207: fld dword ptr [esi + 4]
  y2=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4a520a: fsub dword ptr [esp + 0x1c]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x1cu))); y2=y2-v; }
  // 0x4a520e: fld dword ptr [esi + 8]
  y3=((double)rt_f32(R32((uint32_t)(esi+0x8u))));
  // 0x4a5211: fsub dword ptr [esp + 0x20]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x20u))); y3=y3-v; }
  // 0x4a5215: fld st(0)
  { double v=y3; y4=(v); }
  // 0x4a5217: fmul st(1)
  { double v=y3; y4=y4*v; }
  // 0x4a5219: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a521b: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a521d: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a521f: fld st(3)
  { double v=y1; y5=(v); }
  // 0x4a5221: fmul st(4)
  { double v=y1; y5=y5*v; }
  // 0x4a5223: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a5225: fsqrt 
  y4=sqrt(y4);
  // 0x4a5227: fstp st(3)
  y1=y4; (void)0;
  // 0x4a5229: fstp st(0)
  y3=y3; (void)0;
  // 0x4a522b: fstp st(0)
  y2=y2; (void)0;
  // 0x4a522d: fcom dword ptr [esp + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0x14u))); rt_fcom(c, y1, v);  }
  // 0x4a5231: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4a5233: test ah, 5
  { uint32_t r=((eax>>8)&0xffu)&0x5u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a5236: jp 0x4a51e1
  if (pf) goto L_004a51e1;
  // 0x4a5238: lea eax, [esp + 0x18]
  eax=(uint32_t)((uint32_t)(esp+0x18u));
  // 0x4a523c: fstp dword ptr [esp + 0x14]
  W32((uint32_t)(esp+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4a5240: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a5241: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a5242: call 0x60bf30
  esp-=4; W32(esp,0x4a5247u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5247: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a524a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a524d: mov dword ptr [ecx], ebx
  W32((uint32_t)(ecx),ebx);
  // 0x4a524f: jmp 0x4a51e3
  goto L_004a51e3;
L_004a5251:;
  // 0x4a5251: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a5252: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4a5254: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a5255: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a5256: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a5258: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a5259: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a5260(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a5260: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a5261: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a5263: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4a5266: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a5269: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a526a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a526b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a526c: call 0x4bcf20
  esp-=4; W32(esp,0x4a5271u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5271: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a5274: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4a5276: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x4a527a: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4a527e: call 0x4bcf30
  esp-=4; W32(esp,0x4a5283u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5283: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4a5285: cmp ebx, 0xffff
  { uint32_t a=ebx, b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a528b: je 0x4a5322
  if ((fa==fb)) goto L_004a5322;
  // 0x4a5291: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4a5294: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
L_004a5297:;
  // 0x4a5297: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a529b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a529c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a529d: call 0x4bce00
  esp-=4; W32(esp,0x4a52a2u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bce00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a52a2: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4a52a6: mov eax, dword ptr [ebp + 0x18]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a52a9: mov ecx, dword ptr [ebp + 0x14]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x4a52ac: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a52ad: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a52ae: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a52af: lea edx, [esp + 0x34]
  edx=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4a52b3: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a52b4: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a52b5: call 0x4a39a0
  esp-=4; W32(esp,0x4a52bau); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a39a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a52ba: add esp, 0x1c
  { uint32_t a=esp, b=0x1cu; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a52bd: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a52bf: je 0x4a5308
  if ((fr==0)) goto L_004a5308;
  // 0x4a52c1: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a52c5: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a52c6: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a52c7: call 0x60bf30
  esp-=4; W32(esp,0x4a52ccu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a52cc: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4a52ce: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4a52d0: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a52d3: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4a52d6: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a52d9: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x4a52dc: mov dword ptr [esp + 0x1c], 1
  W32((uint32_t)(esp+0x1cu),0x1u);
  // 0x4a52e4: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4a52e7: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x4a52ea: mov dword ptr [ecx], ebx
  W32((uint32_t)(ecx),ebx);
  // 0x4a52ec: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4a52ee: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4a52f0: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4a52f2: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4a52f4: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a52f6: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a52f8: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a52fa: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a52fc: fsqrt 
  y4=sqrt(y4);
  // 0x4a52fe: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y4)); (void)0;
  // 0x4a5302: fstp st(0)
  y3=y3; (void)0;
  // 0x4a5304: fstp st(0)
  y2=y2; (void)0;
  // 0x4a5306: fstp st(0)
  y1=y1; (void)0;
L_004a5308:;
  // 0x4a5308: call 0x4bcf30
  esp-=4; W32(esp,0x4a530du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a530d: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4a530f: cmp ebx, 0xffff
  { uint32_t a=ebx, b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a5315: jne 0x4a5297
  if ((fa!=fb)) goto L_004a5297;
  // 0x4a5317: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4a531b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a531c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a531d: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a531e: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a5320: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a5321: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a5322:;
  // 0x4a5322: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a5323: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4a5325: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a5326: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a5327: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a5329: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a532a: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a5330(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a5330: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a5331: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a5333: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4a5336: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a5339: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a533a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a533b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a533c: call 0x4bcf20
  esp-=4; W32(esp,0x4a5341u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5341: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x4a5344: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4a5346: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x4a534a: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4a534e: call 0x4bcf30
  esp-=4; W32(esp,0x4a5353u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5353: cmp eax, 0xffff
  { uint32_t a=eax, b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a5358: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4a535c: je 0x4a5405
  if ((fa==fb)) goto L_004a5405;
  // 0x4a5362: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x4a5365: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4a5368: jmp 0x4a5370
  goto L_004a5370;
L_004a536a:;
  // 0x4a536a: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4a536e: mov edi, edi
  edi=(uint32_t)(edi);
L_004a5370:;
  // 0x4a5370: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a5374: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a5375: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a5376: call 0x4bce00
  esp-=4; W32(esp,0x4a537bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bce00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a537b: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4a537f: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a5382: mov ecx, dword ptr [ebp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a5385: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a5386: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a5387: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a5388: lea edi, [esp + 0x34]
  edi=(uint32_t)((uint32_t)(esp+0x34u));
  // 0x4a538c: call 0x4a3a90
  esp-=4; W32(esp,0x4a5391u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3a90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5391: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a5394: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a5396: je 0x4a53e6
  if ((fr==0)) goto L_004a53e6;
  // 0x4a5398: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4a539b: lea edx, [esp + 0x20]
  edx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a539f: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a53a0: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a53a1: call 0x60bf30
  esp-=4; W32(esp,0x4a53a6u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a53a6: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4a53a8: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4a53aa: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4a53ae: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4a53b1: mov ecx, dword ptr [ebp + 8]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a53b4: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x4a53b7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a53ba: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4a53bd: mov dword ptr [esp + 0x1c], 1
  W32((uint32_t)(esp+0x1cu),0x1u);
  // 0x4a53c5: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x4a53c8: mov dword ptr [ecx], eax
  W32((uint32_t)(ecx),eax);
  // 0x4a53ca: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4a53cc: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4a53ce: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4a53d0: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4a53d2: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a53d4: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a53d6: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a53d8: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a53da: fsqrt 
  y4=sqrt(y4);
  // 0x4a53dc: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y4)); (void)0;
  // 0x4a53e0: fstp st(0)
  y3=y3; (void)0;
  // 0x4a53e2: fstp st(0)
  y2=y2; (void)0;
  // 0x4a53e4: fstp st(0)
  y1=y1; (void)0;
L_004a53e6:;
  // 0x4a53e6: call 0x4bcf30
  esp-=4; W32(esp,0x4a53ebu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a53eb: cmp eax, 0xffff
  { uint32_t a=eax, b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a53f0: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4a53f4: jne 0x4a536a
  if ((fa!=fb)) goto L_004a536a;
  // 0x4a53fa: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4a53fe: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a53ff: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a5400: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a5401: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a5403: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a5404: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a5405:;
  // 0x4a5405: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a5406: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4a5408: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a5409: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a540a: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a540c: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a540d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a5410(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a5410: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a5411: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a5413: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4a5416: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a5419: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a541a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a541b: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a541c: call 0x4bcf20
  esp-=4; W32(esp,0x4a5421u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5421: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x4a5424: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4a5426: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x4a542a: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4a542e: call 0x4bcf30
  esp-=4; W32(esp,0x4a5433u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5433: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4a5435: cmp ebx, 0xffff
  { uint32_t a=ebx, b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a543b: je 0x4a54da
  if ((fa==fb)) goto L_004a54da;
  // 0x4a5441: mov esi, dword ptr [ebp + 0x10]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4a5444: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
L_004a5447:;
  // 0x4a5447: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a544b: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a544c: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a544d: call 0x4bce00
  esp-=4; W32(esp,0x4a5452u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bce00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5452: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4a5456: mov eax, dword ptr [ebp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a5459: mov ecx, dword ptr [ebp + 0x18]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a545c: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a545d: mov edx, dword ptr [ebp + 0x14]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x4a5460: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a5461: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a5462: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a5463: lea eax, [esp + 0x38]
  eax=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4a5467: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5468: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a5469: call 0x4a3bc0
  esp-=4; W32(esp,0x4a546eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3bc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a546e: add esp, 0x20
  { uint32_t a=esp, b=0x20u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a5471: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a5473: je 0x4a54bc
  if ((fr==0)) goto L_004a54bc;
  // 0x4a5475: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a5479: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a547a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a547b: call 0x60bf30
  esp-=4; W32(esp,0x4a5480u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5480: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4a5482: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4a5484: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a5487: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4a548a: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a548d: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x4a5490: mov dword ptr [esp + 0x1c], 1
  W32((uint32_t)(esp+0x1cu),0x1u);
  // 0x4a5498: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4a549b: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x4a549e: mov dword ptr [edx], ebx
  W32((uint32_t)(edx),ebx);
  // 0x4a54a0: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4a54a2: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4a54a4: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4a54a6: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4a54a8: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a54aa: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a54ac: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a54ae: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a54b0: fsqrt 
  y4=sqrt(y4);
  // 0x4a54b2: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y4)); (void)0;
  // 0x4a54b6: fstp st(0)
  y3=y3; (void)0;
  // 0x4a54b8: fstp st(0)
  y2=y2; (void)0;
  // 0x4a54ba: fstp st(0)
  y1=y1; (void)0;
L_004a54bc:;
  // 0x4a54bc: call 0x4bcf30
  esp-=4; W32(esp,0x4a54c1u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a54c1: mov ebx, eax
  ebx=(uint32_t)(eax);
  // 0x4a54c3: cmp ebx, 0xffff
  { uint32_t a=ebx, b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a54c9: jne 0x4a5447
  if ((fa!=fb)) goto L_004a5447;
  // 0x4a54cf: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4a54d3: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a54d4: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a54d5: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a54d6: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a54d8: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a54d9: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a54da:;
  // 0x4a54da: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a54db: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4a54dd: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a54de: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a54df: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a54e1: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a54e2: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a54f0(CPU *c) {
  uint32_t ft0=c->ftop; double y5=0.0,y4=0.0,y3=0.0,y2=0.0,y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a54f0: push ebp
  { uint32_t v=ebp; esp-=4; W32(esp,v); }
  // 0x4a54f1: mov ebp, esp
  ebp=(uint32_t)(esp);
  // 0x4a54f3: and esp, 0xfffffff0
  { uint32_t r=esp&0xfffffff0u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esp=(uint32_t)(r); }
  // 0x4a54f6: sub esp, 0x24
  { uint32_t a=esp, b=0x24u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a54f9: push ebx
  { uint32_t v=ebx; esp-=4; W32(esp,v); }
  // 0x4a54fa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a54fb: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a54fc: call 0x4bcf20
  esp-=4; W32(esp,0x4a5501u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5501: mov eax, dword ptr [ebp + 0x24]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x24u)));
  // 0x4a5504: xor esi, esi
  { uint32_t r=esi^esi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); esi=(uint32_t)(r); }
  // 0x4a5506: mov dword ptr [esp + 0x1c], esi
  W32((uint32_t)(esp+0x1cu),esi);
  // 0x4a550a: mov dword ptr [esp + 0x18], eax
  W32((uint32_t)(esp+0x18u),eax);
  // 0x4a550e: call 0x4bcf30
  esp-=4; W32(esp,0x4a5513u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5513: cmp eax, 0xffff
  { uint32_t a=eax, b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a5518: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4a551c: je 0x4a55c9
  if ((fa==fb)) goto L_004a55c9;
  // 0x4a5522: mov esi, dword ptr [ebp + 0x14]
  esi=(uint32_t)(R32((uint32_t)(ebp+0x14u)));
  // 0x4a5525: mov ebx, dword ptr [ebp + 0x10]
  ebx=(uint32_t)(R32((uint32_t)(ebp+0x10u)));
  // 0x4a5528: jmp 0x4a5530
  goto L_004a5530;
L_004a552a:;
  // 0x4a552a: mov eax, dword ptr [esp + 0x14]
  eax=(uint32_t)(R32((uint32_t)(esp+0x14u)));
  // 0x4a552e: mov edi, edi
  edi=(uint32_t)(edi);
L_004a5530:;
  // 0x4a5530: lea ecx, [esp + 0x20]
  ecx=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a5534: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a5535: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a5536: call 0x4bce00
  esp-=4; W32(esp,0x4a553bu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bce00(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a553b: mov edx, dword ptr [esp + 0x20]
  edx=(uint32_t)(R32((uint32_t)(esp+0x20u)));
  // 0x4a553f: mov eax, dword ptr [ebp + 0x20]
  eax=(uint32_t)(R32((uint32_t)(ebp+0x20u)));
  // 0x4a5542: mov ecx, dword ptr [ebp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(ebp+0x1cu)));
  // 0x4a5545: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a5546: mov edx, dword ptr [ebp + 0x18]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x18u)));
  // 0x4a5549: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a554a: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a554b: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a554c: lea edi, [esp + 0x38]
  edi=(uint32_t)((uint32_t)(esp+0x38u));
  // 0x4a5550: call 0x4a3cc0
  esp-=4; W32(esp,0x4a5555u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a3cc0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5555: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a5558: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a555a: je 0x4a55aa
  if ((fr==0)) goto L_004a55aa;
  // 0x4a555c: mov edi, dword ptr [ebp + 0xc]
  edi=(uint32_t)(R32((uint32_t)(ebp+0xcu)));
  // 0x4a555f: lea eax, [esp + 0x20]
  eax=(uint32_t)((uint32_t)(esp+0x20u));
  // 0x4a5563: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a5564: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a5565: call 0x60bf30
  esp-=4; W32(esp,0x4a556au); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0060bf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a556a: fld dword ptr [edi]
  y1=((double)rt_f32(R32((uint32_t)(edi))));
  // 0x4a556c: fsub dword ptr [esi]
  { double v=(double)rt_f32(R32((uint32_t)(esi))); y1=y1-v; }
  // 0x4a556e: mov ecx, dword ptr [esp + 0x1c]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4a5572: fld dword ptr [edi + 4]
  y2=((double)rt_f32(R32((uint32_t)(edi+0x4u))));
  // 0x4a5575: mov edx, dword ptr [ebp + 8]
  edx=(uint32_t)(R32((uint32_t)(ebp+0x8u)));
  // 0x4a5578: fsub dword ptr [esi + 4]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x4u))); y2=y2-v; }
  // 0x4a557b: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a557e: fld dword ptr [edi + 8]
  y3=((double)rt_f32(R32((uint32_t)(edi+0x8u))));
  // 0x4a5581: mov dword ptr [esp + 0x1c], 1
  W32((uint32_t)(esp+0x1cu),0x1u);
  // 0x4a5589: fsub dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); y3=y3-v; }
  // 0x4a558c: mov dword ptr [edx], ecx
  W32((uint32_t)(edx),ecx);
  // 0x4a558e: fld st(2)
  { double v=y1; y4=(v); }
  // 0x4a5590: fmul st(3)
  { double v=y1; y4=y4*v; }
  // 0x4a5592: fld st(1)
  { double v=y3; y5=(v); }
  // 0x4a5594: fmul st(2)
  { double v=y3; y5=y5*v; }
  // 0x4a5596: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a5598: fld st(2)
  { double v=y2; y5=(v); }
  // 0x4a559a: fmul st(3)
  { double v=y2; y5=y5*v; }
  // 0x4a559c: faddp st(1)
  y4=y4+y5; (void)0;
  // 0x4a559e: fsqrt 
  y4=sqrt(y4);
  // 0x4a55a0: fstp dword ptr [esp + 0x18]
  W32((uint32_t)(esp+0x18u), rt_u32f((float)y4)); (void)0;
  // 0x4a55a4: fstp st(0)
  y3=y3; (void)0;
  // 0x4a55a6: fstp st(0)
  y2=y2; (void)0;
  // 0x4a55a8: fstp st(0)
  y1=y1; (void)0;
L_004a55aa:;
  // 0x4a55aa: call 0x4bcf30
  esp-=4; W32(esp,0x4a55afu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004bcf30(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a55af: cmp eax, 0xffff
  { uint32_t a=eax, b=0xffffu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a55b4: mov dword ptr [esp + 0x14], eax
  W32((uint32_t)(esp+0x14u),eax);
  // 0x4a55b8: jne 0x4a552a
  if ((fa!=fb)) goto L_004a552a;
  // 0x4a55be: mov eax, dword ptr [esp + 0x1c]
  eax=(uint32_t)(R32((uint32_t)(esp+0x1cu)));
  // 0x4a55c2: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a55c3: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a55c4: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a55c5: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a55c7: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a55c8: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a55c9:;
  // 0x4a55c9: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a55ca: mov eax, esi
  eax=(uint32_t)(esi);
  // 0x4a55cc: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a55cd: pop ebx
  { uint32_t v=R32(esp); esp+=4; ebx=(uint32_t)(v); }
  // 0x4a55ce: mov esp, ebp
  esp=(uint32_t)(ebp);
  // 0x4a55d0: pop ebp
  { uint32_t v=R32(esp); esp+=4; ebp=(uint32_t)(v); }
  // 0x4a55d1: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a55e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a55e0: fld dword ptr [esp + 4]
  y1=((double)rt_f32(R32((uint32_t)(esp+0x4u))));
  // 0x4a55e4: sub esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a55e7: fmul dword ptr [0x6915f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x6915f0u))); y1=y1*v; }
  // 0x4a55ed: fst dword ptr [esp + 0xc]
  W32((uint32_t)(esp+0xcu), rt_u32f((float)y1));
  // 0x4a55f1: fstp qword ptr [esp]
  W64((uint32_t)(esp), rt_u64f(y1)); (void)0;
  // 0x4a55f4: call 0x6634a0
  esp-=4; W32(esp,0x4a55f9u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_006634a0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a55f9: fsubr dword ptr [esp + 0xc]
  { double v=(double)rt_f32(R32((uint32_t)(esp+0xcu))); y1=v-y1; }
  // 0x4a55fd: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a5600: fcom dword ptr [0x68a8f0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a8f0u))); rt_fcom(c, y1, v);  }
  // 0x4a5606: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(1)))&0xffffu);
  // 0x4a5608: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a560b: jne 0x4a5613
  if ((fr!=0)) goto L_004a5613;
  // 0x4a560d: fsub dword ptr [0x68a754]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a754u))); y1=y1-v; }
L_004a5613:;
  // 0x4a5613: fmul dword ptr [0x691260]
  { double v=(double)rt_f32(R32((uint32_t)(0x691260u))); y1=y1*v; }
  // 0x4a5619: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(1))&7u;c->st[(ft0+(-1))&7u]=y1; return;
}

void F_004a5620(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a5620: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5621: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a5625: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4a5628: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a562b: je 0x4a569e
  if ((fa==fb)) goto L_004a569e;
  // 0x4a562d: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a562e: jne 0x4a56be
  if (!zf) goto L_004a56be;
  // 0x4a5634: call 0x496500
  esp-=4; W32(esp,0x4a5639u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496500(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5639: cmp al, 1
  { uint32_t a=(eax&0xffu), b=0x1u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffu; cf=(uint32_t)(t>>8)&1u; of=(((a^b)&(a^r))>>7)&1u; zf=(r==0);sf=(r>>7)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a563b: jne 0x4a568a
  if ((fa!=fb)) goto L_004a568a;
  // 0x4a563d: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a563e: call 0x496510
  esp-=4; W32(esp,0x4a5643u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5643: movzx eax, al
  eax=(uint32_t)((eax&0xffu));
  // 0x4a5646: lea eax, [eax + eax*2]
  eax=(uint32_t)((uint32_t)(eax+eax*2u));
  // 0x4a5649: shl eax, 2
  { uint32_t n=0x2u, a=eax, r; { r=(a<<n)&0xffffffffu; cf=(a>>(32u-n))&1u; of=((r>>31)&1u)^cf; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); } }
  // 0x4a564c: mov edi, 0x6c9934
  edi=(uint32_t)(0x6c9934u);
  // 0x4a5651: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5652: sub edi, eax
  { uint32_t a=edi, b=eax; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; edi=(uint32_t)(r); }
  // 0x4a5654: call 0x473b20
  esp-=4; W32(esp,0x4a5659u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5659: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a565a: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a565b: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a565d: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a565f: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5660: call 0x474260
  esp-=4; W32(esp,0x4a5665u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5665: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a5668: call 0x496510
  esp-=4; W32(esp,0x4a566du); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00496510(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a566d: test al, al
  { uint32_t r=(eax&0xffu)&(eax&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a566f: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a5670: jne 0x4a568a
  if ((fr!=0)) goto L_004a568a;
  // 0x4a5672: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x4a5675: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a5676: fadd dword ptr [0x690624]
  { double v=(double)rt_f32(R32((uint32_t)(0x690624u))); y1=y1+v; }
  // 0x4a567c: fstp dword ptr [esp]
  W32((uint32_t)(esp), rt_u32f((float)y1)); (void)0;
  // 0x4a567f: call 0x4a55e0
  esp-=4; W32(esp,0x4a5684u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004a55e0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(1))&7u;y1=c->st[(ft0+(-1))&7u];
  // 0x4a5684: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
  // 0x4a5687: add esp, 4
  { uint32_t a=esp, b=0x4u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004a568a:;
  // 0x4a568a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a568b: call 0x46e300
  esp-=4; W32(esp,0x4a5690u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e300(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5690: add esi, 0x10
  { uint32_t a=esi, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esi=(uint32_t)(r); }
  // 0x4a5693: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5694: call 0x46e320
  esp-=4; W32(esp,0x4a5699u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_0046e320(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5699: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a569c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a569d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a569e:;
  // 0x4a569e: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a569f: call 0x473b20
  esp-=4; W32(esp,0x4a56a4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a56a4: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a56a5: push 0x6c9928
  { uint32_t v=0x6c9928u; esp-=4; W32(esp,v); }
  // 0x4a56aa: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a56ac: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a56ae: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a56af: call 0x474260
  esp-=4; W32(esp,0x4a56b4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a56b4: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4a56b7: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a56ba: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a56bb: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
L_004a56be:;
  // 0x4a56be: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a56bf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a56c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a56c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a56c1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a56c5: push 0x4a5620
  { uint32_t v=0x4a5620u; esp-=4; W32(esp,v); }
  // 0x4a56ca: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a56cb: call 0x474180
  esp-=4; W32(esp,0x4a56d0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a56d0: push 0x4a1ae0
  { uint32_t v=0x4a1ae0u; esp-=4; W32(esp,v); }
  // 0x4a56d5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a56d6: call 0x474190
  esp-=4; W32(esp,0x4a56dbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a56db: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a56de: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a56df: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a5700(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a5700: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a5710(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a5710: mov eax, dword ptr [0xb7f6dc]
  eax=(uint32_t)(R32((uint32_t)(0xb7f6dcu)));
  // 0x4a5715: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a5720(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a5720: mov ecx, dword ptr [esp + 4]
  ecx=(uint32_t)(R32((uint32_t)(esp+0x4u)));
  // 0x4a5724: mov edx, dword ptr [ecx + 0x7c]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x7cu)));
  // 0x4a5727: xor eax, eax
  { uint32_t r=eax^eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a5729: cmp edx, 3
  { uint32_t a=edx, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a572c: sete al
  eax=(eax&0xffffff00u)|((uint32_t)(((fa==fb)?1u:0u))&0xffu);
  // 0x4a572f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a5730(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a5730: call 0x4e0520
  esp-=4; W32(esp,0x4a5735u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e0520(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a5735: mov eax, dword ptr [0x712c26c]
  eax=(uint32_t)(R32((uint32_t)(0x712c26cu)));
  // 0x4a573a: cmp eax, 3
  { uint32_t a=eax, b=0x3u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a573d: je 0x4a5760
  if ((fa==fb)) goto L_004a5760;
  // 0x4a573f: cmp eax, 0xcd
  { uint32_t a=eax, b=0xcdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a5744: je 0x4a5750
  if ((fa==fb)) goto L_004a5750;
  // 0x4a5746: mov word ptr [0x712c3fa], 0
  W16((uint32_t)(0x712c3fau),0x0u);
  // 0x4a574f: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
L_004a5750:;
  // 0x4a5750: mov ax, 3
  eax=(eax&0xffff0000u)|((uint32_t)(0x3u)&0xffffu);
  // 0x4a5754: mov dword ptr [0x712c3fc], 0x476fd800
  W32((uint32_t)(0x712c3fcu),0x476fd800u);
  // 0x4a575e: jmp 0x4a576e
  goto L_004a576e;
L_004a5760:;
  // 0x4a5760: mov ax, 1
  eax=(eax&0xffff0000u)|((uint32_t)(0x1u)&0xffffu);
  // 0x4a5764: mov dword ptr [0x712c3fc], 0xc76e4800
  W32((uint32_t)(0x712c3fcu),0xc76e4800u);
L_004a576e:;
  // 0x4a576e: mov cl, byte ptr [0x712c66e]
  ecx=(ecx&0xffffff00u)|((uint32_t)(R8((uint32_t)(0x712c66eu)))&0xffu);
  // 0x4a5774: test cl, cl
  { uint32_t r=(ecx&0xffu)&(ecx&0xffu); fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a5776: mov word ptr [0x712c3fa], ax
  W16((uint32_t)(0x712c3fau),(eax&0xffffu));
  // 0x4a577c: je 0x4a5791
  if ((fr==0)) goto L_004a5791;
  // 0x4a577e: mov ecx, dword ptr [0x712c3fc]
  ecx=(uint32_t)(R32((uint32_t)(0x712c3fcu)));
  // 0x4a5784: movzx edx, ax
  edx=(uint32_t)((eax&0xffffu));
  // 0x4a5787: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a5788: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a5789: call 0x4e04b0
  esp-=4; W32(esp,0x4a578eu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_004e04b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a578e: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004a5791:;
  // 0x4a5791: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a57e0(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a57e0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a57e1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a57e5: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4a57e8: sub eax, 0
  { uint32_t a=eax, b=0x0u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a57eb: je 0x4a5964
  if ((fa==fb)) goto L_004a5964;
  // 0x4a57f1: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a57f2: je 0x4a5805
  if (zf) goto L_004a5805;
  // 0x4a57f4: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a57f5: jne 0x4a5980
  if (!zf) goto L_004a5980;
  // 0x4a57fb: call 0x4ed3f0
  esp-=4; W32(esp,0x4a5800u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004ed3f0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5800: inc dword ptr [esi + 0x7c]
  { uint32_t r=(R32((uint32_t)(esi+0x7cu))+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); W32((uint32_t)(esi+0x7cu),r); }
  // 0x4a5803: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a5804: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a5805:;
  // 0x4a5805: cmp dword ptr [0x712c26c], 0xcd
  { uint32_t a=R32((uint32_t)(0x712c26cu)), b=0xcdu; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a580f: jne 0x4a5869
  if ((fa!=fb)) goto L_004a5869;
  // 0x4a5811: mov eax, dword ptr [0x715d0b8]
  eax=(uint32_t)(R32((uint32_t)(0x715d0b8u)));
  // 0x4a5816: test ah, 8
  { uint32_t r=((eax>>8)&0xffu)&0x8u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a5819: jne 0x4a5869
  if ((fr!=0)) goto L_004a5869;
  // 0x4a581b: test ah, 0x10
  { uint32_t r=((eax>>8)&0xffu)&0x10u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a581e: je 0x4a5869
  if ((fr==0)) goto L_004a5869;
  // 0x4a5820: fld dword ptr [0x712c3fc]
  y1=((double)rt_f32(R32((uint32_t)(0x712c3fcu))));
  // 0x4a5826: fadd dword ptr [0x68ebdc]
  { double v=(double)rt_f32(R32((uint32_t)(0x68ebdcu))); y1=y1+v; }
  // 0x4a582c: fcomp dword ptr [esi + 8]
  { double v=(double)rt_f32(R32((uint32_t)(esi+0x8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a582f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a5831: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a5834: jne 0x4a5869
  if ((fr!=0)) goto L_004a5869;
  // 0x4a5836: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x4a5839: fcomp dword ptr [0x6915fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x6915fcu))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a583f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a5841: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a5844: je 0x4a5856
  if ((fr==0)) goto L_004a5856;
  // 0x4a5846: fld dword ptr [esi + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x14u))));
  // 0x4a5849: fcomp dword ptr [0x6915f8]
  { double v=(double)rt_f32(R32((uint32_t)(0x6915f8u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a584f: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a5851: test ah, 0x41
  { uint32_t r=((eax>>8)&0xffu)&0x41u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a5854: jp 0x4a5869
  if (pf) goto L_004a5869;
L_004a5856:;
  // 0x4a5856: mov dword ptr [0xb7f6dc], 1
  W32((uint32_t)(0xb7f6dcu),0x1u);
L_004a5860:;
  // 0x4a5860: mov dword ptr [esi + 0x7c], 2
  W32((uint32_t)(esi+0x7cu),0x2u);
  // 0x4a5867: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a5868: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a5869:;
  // 0x4a5869: mov eax, dword ptr [0xb7f6dc]
  eax=(uint32_t)(R32((uint32_t)(0xb7f6dcu)));
  // 0x4a586e: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a5870: jne 0x4a5860
  if ((fr!=0)) goto L_004a5860;
  // 0x4a5872: mov eax, dword ptr [0x712c45c]
  eax=(uint32_t)(R32((uint32_t)(0x712c45cu)));
  // 0x4a5877: mov ecx, dword ptr [0x712c460]
  ecx=(uint32_t)(R32((uint32_t)(0x712c460u)));
  // 0x4a587d: mov edx, dword ptr [0x712c464]
  edx=(uint32_t)(R32((uint32_t)(0x712c464u)));
  // 0x4a5883: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a5884: mov eax, dword ptr [0x712c468]
  eax=(uint32_t)(R32((uint32_t)(0x712c468u)));
  // 0x4a5889: push ecx
  { uint32_t v=ecx; esp-=4; W32(esp,v); }
  // 0x4a588a: push edx
  { uint32_t v=edx; esp-=4; W32(esp,v); }
  // 0x4a588b: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a588c: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a588d: call 0x454540
  esp-=4; W32(esp,0x4a5892u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00454540(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5892: movzx eax, word ptr [0x712c3fa]
  eax=(uint32_t)(R16((uint32_t)(0x712c3fau)));
  // 0x4a5899: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a589c: dec eax
  { uint32_t a=eax; uint32_t r=(a-1u)&0xffffffffu; of=(a==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a589d: je 0x4a5901
  if (zf) goto L_004a5901;
  // 0x4a589f: sub eax, 2
  { uint32_t a=eax, b=0x2u; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; eax=(uint32_t)(r); }
  // 0x4a58a2: jne 0x4a593b
  if ((fa!=fb)) goto L_004a593b;
  // 0x4a58a8: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4a58ae: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4a58b0: mov dword ptr [esi], edx
  W32((uint32_t)(esi),edx);
  // 0x4a58b2: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4a58b7: mov ecx, dword ptr [eax + 4]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x4u)));
  // 0x4a58ba: mov dword ptr [esi + 4], ecx
  W32((uint32_t)(esi+0x4u),ecx);
  // 0x4a58bd: fld dword ptr [0x712c3fc]
  y1=((double)rt_f32(R32((uint32_t)(0x712c3fcu))));
  // 0x4a58c3: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4a58c9: fsub dword ptr [edx + 8]
  { double v=(double)rt_f32(R32((uint32_t)(edx+0x8u))); y1=y1-v; }
  // 0x4a58cc: fadd dword ptr [0x712c3fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c3fcu))); y1=y1+v; }
  // 0x4a58d2: fstp dword ptr [esi + 8]
  W32((uint32_t)(esi+0x8u), rt_u32f((float)y1)); (void)0;
  // 0x4a58d5: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4a58db: fld dword ptr [ecx + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(ecx+0x14u))));
  // 0x4a58de: fcomp dword ptr [0x68a868]
  { double v=(double)rt_f32(R32((uint32_t)(0x68a868u))); rt_fcom(c, y1, v); (void)0; }
  // 0x4a58e4: fnstsw ax
  eax=(eax&0xffff0000u)|((uint32_t)(rt_fnstsw_t(c,ft0-(0)))&0xffffu);
  // 0x4a58e6: test ah, 1
  { uint32_t r=((eax>>8)&0xffu)&0x1u; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>7)&1u;pf=PF(r);  }
  // 0x4a58e9: jne 0x4a58f6
  if ((fr!=0)) goto L_004a58f6;
  // 0x4a58eb: fld dword ptr [0x690624]
  y1=((double)rt_f32(R32((uint32_t)(0x690624u))));
  // 0x4a58f1: fsub dword ptr [ecx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x14u))); y1=y1-v; }
  // 0x4a58f4: jmp 0x4a5938
  goto L_004a5938;
L_004a58f6:;
  // 0x4a58f6: fld dword ptr [0x691270]
  y1=((double)rt_f32(R32((uint32_t)(0x691270u))));
  // 0x4a58fc: fsub dword ptr [ecx + 0x14]
  { double v=(double)rt_f32(R32((uint32_t)(ecx+0x14u))); y1=y1-v; }
  // 0x4a58ff: jmp 0x4a5938
  goto L_004a5938;
L_004a5901:;
  // 0x4a5901: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4a5906: fld dword ptr [0x712c3fc]
  y1=((double)rt_f32(R32((uint32_t)(0x712c3fcu))));
  // 0x4a590c: fsub dword ptr [eax]
  { double v=(double)rt_f32(R32((uint32_t)(eax))); y1=y1-v; }
  // 0x4a590e: fadd dword ptr [0x712c3fc]
  { double v=(double)rt_f32(R32((uint32_t)(0x712c3fcu))); y1=y1+v; }
  // 0x4a5914: fstp dword ptr [esi]
  W32((uint32_t)(esi), rt_u32f((float)y1)); (void)0;
  // 0x4a5916: mov ecx, dword ptr [0x712c100]
  ecx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4a591c: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4a591f: mov dword ptr [esi + 4], edx
  W32((uint32_t)(esi+0x4u),edx);
  // 0x4a5922: mov eax, dword ptr [0x712c100]
  eax=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4a5927: mov ecx, dword ptr [eax + 8]
  ecx=(uint32_t)(R32((uint32_t)(eax+0x8u)));
  // 0x4a592a: mov dword ptr [esi + 8], ecx
  W32((uint32_t)(esi+0x8u),ecx);
  // 0x4a592d: mov edx, dword ptr [0x712c100]
  edx=(uint32_t)(R32((uint32_t)(0x712c100u)));
  // 0x4a5933: fld dword ptr [edx + 0x14]
  y1=((double)rt_f32(R32((uint32_t)(edx+0x14u))));
  // 0x4a5936: fchs 
  y1=-y1;
L_004a5938:;
  // 0x4a5938: fstp dword ptr [esi + 0x14]
  W32((uint32_t)(esi+0x14u), rt_u32f((float)y1)); (void)0;
L_004a593b:;
  // 0x4a593b: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4a593d: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4a593f: lea eax, [esi + 0x60]
  eax=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x4a5942: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4a5944: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4a5947: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4a594a: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4a594d: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4a5950: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x4a5953: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x4a5956: fld dword ptr [esi + 0x64]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x64u))));
  // 0x4a5959: fsub dword ptr [0x6915f4]
  { double v=(double)rt_f32(R32((uint32_t)(0x6915f4u))); y1=y1-v; }
  // 0x4a595f: fstp dword ptr [esi + 0x64]
  W32((uint32_t)(esi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x4a5962: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a5963: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
L_004a5964:;
  // 0x4a5964: push 1
  { uint32_t v=0x1u; esp-=4; W32(esp,v); }
  // 0x4a5966: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5967: call 0x473a90
  esp-=4; W32(esp,0x4a596cu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473a90(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a596c: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4a596f: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a5972: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a5973: mov dword ptr [0xb7f6dc], 0
  W32((uint32_t)(0xb7f6dcu),0x0u);
  // 0x4a597d: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
L_004a5980:;
  // 0x4a5980: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a5981: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a5990(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a5990: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5991: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a5995: push 0x4a57e0
  { uint32_t v=0x4a57e0u; esp-=4; W32(esp,v); }
  // 0x4a599a: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a599b: call 0x474180
  esp-=4; W32(esp,0x4a59a0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a59a0: push 0x4a5700
  { uint32_t v=0x4a5700u; esp-=4; W32(esp,v); }
  // 0x4a59a5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a59a6: call 0x474190
  esp-=4; W32(esp,0x4a59abu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a59ab: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a59ae: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a59af: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a59c0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a59c0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a59c1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a59c5: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4a59c8: test eax, eax
  { uint32_t r=eax&eax; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r);  }
  // 0x4a59ca: jne 0x4a59de
  if ((fr!=0)) goto L_004a59de;
  // 0x4a59cc: push 0
  { uint32_t v=0x0u; esp-=4; W32(esp,v); }
  // 0x4a59ce: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a59cf: call 0x473990
  esp-=4; W32(esp,0x4a59d4u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00473990(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a59d4: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4a59d7: add esp, 8
  { uint32_t a=esp, b=0x8u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a59da: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a59db: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
L_004a59de:;
  // 0x4a59de: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a59df: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}

void F_004a5a70(CPU *c) {
  uint32_t ft0=c->ftop; double y1=0.0; 
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a5a70: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5a71: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a5a75: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4a5a78: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a5a79: xor edi, edi
  { uint32_t r=edi^edi; fr=r; cf=0; of=0; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); edi=(uint32_t)(r); }
  // 0x4a5a7b: cmp eax, edi
  { uint32_t a=eax, b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a5a7d: jne 0x4a5b51
  if ((fa!=fb)) goto L_004a5b51;
  // 0x4a5a83: cmp dword ptr [esi + 0x2dc], edi
  { uint32_t a=R32((uint32_t)(esi+0x2dcu)), b=edi; uint64_t t=(uint64_t)a-b-0; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^b)&(a^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r;  }
  // 0x4a5a89: je 0x4a5aa2
  if ((fa==fb)) goto L_004a5aa2;
  // 0x4a5a8b: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5a8c: call 0x473b20
  esp-=4; W32(esp,0x4a5a91u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00473b20(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5a91: push eax
  { uint32_t v=eax; esp-=4; W32(esp,v); }
  // 0x4a5a92: push 0x6c9940
  { uint32_t v=0x6c9940u; esp-=4; W32(esp,v); }
  // 0x4a5a97: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a5a98: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a5a99: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5a9a: call 0x474260
  esp-=4; W32(esp,0x4a5a9fu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_00474260(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5a9f: add esp, 0x18
  { uint32_t a=esp, b=0x18u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
L_004a5aa2:;
  // 0x4a5aa2: mov ecx, esi
  ecx=(uint32_t)(esi);
  // 0x4a5aa4: mov edx, dword ptr [ecx]
  edx=(uint32_t)(R32((uint32_t)(ecx)));
  // 0x4a5aa6: lea eax, [esi + 0x60]
  eax=(uint32_t)((uint32_t)(esi+0x60u));
  // 0x4a5aa9: mov dword ptr [eax], edx
  W32((uint32_t)(eax),edx);
  // 0x4a5aab: mov edx, dword ptr [ecx + 4]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x4u)));
  // 0x4a5aae: mov dword ptr [eax + 4], edx
  W32((uint32_t)(eax+0x4u),edx);
  // 0x4a5ab1: mov edx, dword ptr [ecx + 8]
  edx=(uint32_t)(R32((uint32_t)(ecx+0x8u)));
  // 0x4a5ab4: mov ecx, dword ptr [ecx + 0xc]
  ecx=(uint32_t)(R32((uint32_t)(ecx+0xcu)));
  // 0x4a5ab7: mov dword ptr [eax + 8], edx
  W32((uint32_t)(eax+0x8u),edx);
  // 0x4a5aba: mov dword ptr [eax + 0xc], ecx
  W32((uint32_t)(eax+0xcu),ecx);
  // 0x4a5abd: mov dword ptr [esi + 0x64], 0xc2480000
  W32((uint32_t)(esi+0x64u),0xc2480000u);
  // 0x4a5ac4: mov dword ptr [esi + 0x180], edi
  W32((uint32_t)(esi+0x180u),edi);
  // 0x4a5aca: mov dword ptr [esi + 0x184], edi
  W32((uint32_t)(esi+0x184u),edi);
  // 0x4a5ad0: mov dword ptr [esi + 0x188], edi
  W32((uint32_t)(esi+0x188u),edi);
  // 0x4a5ad6: mov byte ptr [0xb7f6e0], 1
  W8((uint32_t)(0xb7f6e0u),0x1u);
  // 0x4a5add: mov dword ptr [0xb7f6e4], 4
  W32((uint32_t)(0xb7f6e4u),0x4u);
  // 0x4a5ae7: mov dword ptr [0xb7f6e8], edi
  W32((uint32_t)(0xb7f6e8u),edi);
  // 0x4a5aed: mov byte ptr [0xb7f6e1], 3
  W8((uint32_t)(0xb7f6e1u),0x3u);
  // 0x4a5af4: mov edx, dword ptr [esi]
  edx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4a5af6: mov dword ptr [0xb7f6f0], edx
  W32((uint32_t)(0xb7f6f0u),edx);
  // 0x4a5afc: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4a5aff: fsub dword ptr [0x69060c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69060cu))); y1=y1-v; }
  // 0x4a5b05: fstp dword ptr [0xb7f6f4]
  W32((uint32_t)(0xb7f6f4u), rt_u32f((float)y1)); (void)0;
  // 0x4a5b0b: mov eax, dword ptr [esi + 8]
  eax=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4a5b0e: mov dword ptr [0xb7f6f8], eax
  W32((uint32_t)(0xb7f6f8u),eax);
  // 0x4a5b13: mov dword ptr [0xb7f6fc], 0x3f800000
  W32((uint32_t)(0xb7f6fcu),0x3f800000u);
  // 0x4a5b1d: mov dword ptr [0xb7f700], 0
  W32((uint32_t)(0xb7f700u),0x0u);
  // 0x4a5b27: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4a5b2a: fsub dword ptr [0x691600]
  { double v=(double)rt_f32(R32((uint32_t)(0x691600u))); y1=y1-v; }
  // 0x4a5b30: mov dword ptr [0xb7f708], 0
  W32((uint32_t)(0xb7f708u),0x0u);
  // 0x4a5b3a: mov dword ptr [0xb7f70c], 0x432f0000
  W32((uint32_t)(0xb7f70cu),0x432f0000u);
  // 0x4a5b44: fstp dword ptr [0xb7f704]
  W32((uint32_t)(0xb7f704u), rt_u32f((float)y1)); (void)0;
  // 0x4a5b4a: mov eax, dword ptr [esi + 0x7c]
  eax=(uint32_t)(R32((uint32_t)(esi+0x7cu)));
  // 0x4a5b4d: inc eax
  { uint32_t r=(eax+1u)&0xffffffffu; of=(r==0x80000000u); zf=(r==0);sf=(r>>31)&1u;pf=PF(r); eax=(uint32_t)(r); }
  // 0x4a5b4e: mov dword ptr [esi + 0x7c], eax
  W32((uint32_t)(esi+0x7cu),eax);
L_004a5b51:;
  // 0x4a5b51: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4a5b54: mov ecx, dword ptr [esi]
  ecx=(uint32_t)(R32((uint32_t)(esi)));
  // 0x4a5b56: fsub dword ptr [0x68efe0]
  { double v=(double)rt_f32(R32((uint32_t)(0x68efe0u))); y1=y1-v; }
  // 0x4a5b5c: mov edx, dword ptr [esi + 8]
  edx=(uint32_t)(R32((uint32_t)(esi+0x8u)));
  // 0x4a5b5f: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a5b60: mov dword ptr [esi + 0x60], ecx
  W32((uint32_t)(esi+0x60u),ecx);
  // 0x4a5b63: fstp dword ptr [esi + 0x64]
  W32((uint32_t)(esi+0x64u), rt_u32f((float)y1)); (void)0;
  // 0x4a5b66: mov dword ptr [esi + 0x68], edx
  W32((uint32_t)(esi+0x68u),edx);
  // 0x4a5b69: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4a5b6c: push edi
  { uint32_t v=edi; esp-=4; W32(esp,v); }
  // 0x4a5b6d: fsub dword ptr [0x69060c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69060cu))); y1=y1-v; }
  // 0x4a5b73: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5b74: push 0xb7f6e0
  { uint32_t v=0xb7f6e0u; esp-=4; W32(esp,v); }
  // 0x4a5b79: push 0xb7f6e0
  { uint32_t v=0xb7f6e0u; esp-=4; W32(esp,v); }
  // 0x4a5b7e: fstp dword ptr [0xb7f6f4]
  W32((uint32_t)(0xb7f6f4u), rt_u32f((float)y1)); (void)0;
  // 0x4a5b84: fld dword ptr [esi + 4]
  y1=((double)rt_f32(R32((uint32_t)(esi+0x4u))));
  // 0x4a5b87: fsub dword ptr [0x69026c]
  { double v=(double)rt_f32(R32((uint32_t)(0x69026cu))); y1=y1-v; }
  // 0x4a5b8d: fstp dword ptr [0xb7f704]
  W32((uint32_t)(0xb7f704u), rt_u32f((float)y1)); (void)0;
  // 0x4a5b93: call 0x4b33b0
  esp-=4; W32(esp,0x4a5b98u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; F_004b33b0(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;ft0=(c->ftop+(0))&7u;
  // 0x4a5b98: add esp, 0x14
  { uint32_t a=esp, b=0x14u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a5b9b: pop edi
  { uint32_t v=R32(esp); esp+=4; edi=(uint32_t)(v); }
  // 0x4a5b9c: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a5b9d: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi;c->ftop=(ft0-(0))&7u; return;
}

void F_004a5ba0(CPU *c) {
  uint8_t *const mb = g_mem;
  uint32_t eax=c->eax,ecx=c->ecx,edx=c->edx,ebx=c->ebx,esp=c->esp,ebp=c->ebp,esi=c->esi,edi=c->edi;
  uint32_t cf=0,zf=0,sf=0,of=0,pf=0,fa=0,fb=0,fr=0;
  (void)cf;(void)zf;(void)sf;(void)of;(void)pf;(void)fa;(void)fb;(void)fr;(void)mb;
  // 0x4a5ba0: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5ba1: mov esi, dword ptr [esp + 8]
  esi=(uint32_t)(R32((uint32_t)(esp+0x8u)));
  // 0x4a5ba5: push 0x4a59c0
  { uint32_t v=0x4a59c0u; esp-=4; W32(esp,v); }
  // 0x4a5baa: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5bab: call 0x474190
  esp-=4; W32(esp,0x4a5bb0u); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474190(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a5bb0: push 0x4a5a70
  { uint32_t v=0x4a5a70u; esp-=4; W32(esp,v); }
  // 0x4a5bb5: push esi
  { uint32_t v=esi; esp-=4; W32(esp,v); }
  // 0x4a5bb6: call 0x474180
  esp-=4; W32(esp,0x4a5bbbu); c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; F_00474180(c); eax=c->eax;ecx=c->ecx;edx=c->edx;ebx=c->ebx;esp=c->esp;ebp=c->ebp;esi=c->esi;edi=c->edi;
  // 0x4a5bbb: add esp, 0x10
  { uint32_t a=esp, b=0x10u; uint64_t t=(uint64_t)a+b; uint32_t r=(uint32_t)t&0xffffffffu; cf=(uint32_t)(t>>32)&1u; of=(((a^r)&(b^r))>>31)&1u; zf=(r==0);sf=(r>>31)&1u;pf=PF(r); fa=a; fb=b; fr=r; esp=(uint32_t)(r); }
  // 0x4a5bbe: pop esi
  { uint32_t v=R32(esp); esp+=4; esi=(uint32_t)(v); }
  // 0x4a5bbf: ret 
  esp+=4u; c->eax=eax;c->ecx=ecx;c->edx=edx;c->ebx=ebx;c->esp=esp;c->ebp=ebp;c->esi=esi;c->edi=edi; return;
}
